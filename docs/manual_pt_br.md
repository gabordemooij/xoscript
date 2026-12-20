# Noções básicas

{{messages}}


Bem-vindo ao XOScript
O projeto XOScript tem como objetivo criar uma linguagem de script simples e auditável.
Simples não significa necessariamente fácil.
Uma linguagem de programação familiar pode ser mais fácil de usar do que o XOScript.
Aqui, simplicidade significa outra coisa:
ser capaz de formar um modelo mental completo da linguagem e do seu comportamento.

O XOScript foi projetado para caber na sua cabeça.
Sua gramática e o número de conceitos são deliberadamente reduzidos.
Não existem classes; os objetos podem ser estendidos diretamente.
Os objetos são passados por referência, a cópia é explícita
e as funções têm um único ponto de saída.

Algumas dessas escolhas diferem bastante das linguagens mais comuns.
O XOScript não tem, por exemplo, um sistema de tipos e usa escopo dinâmico.
As mensagens que não podem ser tratadas são ignoradas em vez de gerarem uma exceção.
Essas escolhas têm consequências e não se destinam a eliminar erros.
Elas servem para manter o modelo subjacente da linguagem pequeno e coerente.

O XOScript também pode ser localizado, o que permite expressar regras de negócio
em uma linguagem natural e, eventualmente, compartilhá-las com partes interessadas sem formação técnica.

Auditabilidade significa aplicar a mesma filosofia à implementação.
O runtime é escrito em C, com um pequeno lexer, parser e tree walker escritos à mão.
A biblioteca padrão e o runtime refletem em grande parte a estrutura da linguagem,
o que torna a relação entre o código XOScript e a sua implementação relativamente direta.

Os testes também estão estreitamente ligados à documentação.
Cada método deve ter um teste associado que possa ser incorporado ao manual,
o que ajuda a manter a documentação sincronizada com a implementação.

O XOScript não pretende competir com as linguagens mais comuns em
recursos ou familiaridade. Ele explora um objetivo diferente:
um ambiente de programação que um programador consiga entender como um todo.

A esperança é que uma linguagem pequena e uma implementação
pequena tornem viável entender o software
do byte ao objeto, da sintaxe ao runtime, e escrever código com
confiança, porque você entende tanto o que acontece no
script quanto o que acontece nos bastidores.

A arquitetura de uma instalação de servidor xoscript
é simples, mas flexível.

{{architecture.png}}

Para usar o xoscript como linguagem de servidor, você precisa instalar o
plugin de servidor em uma pasta chamada /mods/server. 

Isso acontece porque preferimos
separar a linguagem base dos recursos específicos de servidor,
ao contrário, por exemplo, do PHP ou do Python. Caso contrário, teríamos que
distribuir tudo e mais um pouco para todo mundo sem nenhum propósito, o que é simplesmente absurdo.
Você também pode instalar outros módulos, se quiser. O sistema é muito
flexível.

Além disso, algumas funções são mais bem implementadas na própria linguagem
de script, como os templates e o gerenciamento de sessões, por isso também
distribuímos as bibliotecas template.xo e webtools.xo para sua conveniência.
O motivo de tudo isso é que não sabemos como você pretende
usar o xoscript. Você pode usá-lo como linguagem de script do lado do servidor,
mas também para GUIs, dispositivos embarcados ou simplesmente processamento em lote.
Mesmo que você o use como linguagem de script do lado do servidor (que é
atualmente um dos principais casos de uso), talvez queira
usar um mecanismo de templates ou um gerenciador de sessões diferente.
Quem somos nós para decidir que você deve usar os nossos?

Uma das vantagens de usar o nosso próprio mecanismo de templates é que
você não precisa aprender nenhuma sintaxe adicional para criar templates.
O mecanismo de templates padrão que acompanha o xoscript separa 100%
a apresentação da lógica. Em vez de uma sintaxe especial
de templates, ele usa simplesmente um sistema muito flexível de marcadores de posição.
Para mais informações, consulte o capítulo Servidor.

Observe que, se você não quiser usar o mecanismo de templates padrão nem
as webtools padrão, é claro que terá de fornecer
os seus próprios.

Se você executa o seu servidor web em um chroot, jail ou outro tipo de sandbox,
também precisa instalar as dependências do xo nesse ambiente; você pode
ver de quais bibliotecas precisa com o ldd (consulte a manpage do Linux ou do BSD).
Se quiser usar comandos de shell nos seus scripts xo, copie também um shell
(como bash ou ksh) para esse ambiente.

Também queremos destacar que levamos a retrocompatibilidade muito a sério.
Existe até um recurso especial de retrocompatibilidade chamado
'version'. Em geral, o nosso objetivo é que o seu código funcione para sempre. Assim,
você nunca terá de atualizar o seu código para continuar compatível com versões mais recentes
do xoscript. O nosso objetivo é: escrever uma vez, executar para sempre.

O restante deste manual é dedicado a explicar em detalhes a linguagem de
programação xoscript. O scripting de servidor é abordado no capítulo
chamado Servidor. Se você é um programador experiente, talvez queira
pular alguns capítulos, porque alguns são um pouco detalhados demais ou
muito parecidos com as práticas gerais de programação. Assim, para quem
já tem experiência com várias outras linguagens de programação,
o melhor é tratar este manual como um guia de referência.

## Instalação no Linux

Baixe o apache2 e o mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Baixe o xoscript.
Substitua X pelo número de versão correto!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Copie os arquivos para a webroot e para /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Edite a configuração do apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Substitua Virtualhost por:

```
<VirtualHost *:80>
    <Directory /var/www/html>
        Options +ExecCGI
        AllowOverride All
        AddHandler cgi-script .xo
        Require all granted
    </Directory>
    DocumentRoot /var/www/html
</VirtualHost>
```

Crie uma página de teste:

```
sudo nano /var/www/html/test.xo
```

e escreva um pequeno programa de teste:

```
#!/bin/xo
Server inicializar.
Programa usar: ['webtools.xo'].
>> web := Documento-Web novo.
web emitir: ['Hello World'].
```

Permita que o apache2 execute o seu programa via CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Reinicie o apache2:

```
sudo systemctl restart apache2
```

Abra a sua página de teste no navegador:

```
http://localhost/test.xo
```

Você deverá ver:

```
Hello World
```


## Instalação no OpenBSD

Edite /etc/httpd.conf e adicione:


```
server "mydomain.com" {
    listen on * port 80
    root "/htdocs/mydomain/"

    location "*.xo" {
        fastcgi
        fastcgi socket "/run/slowcgi.sock"   # inside chroot
    }
}
```

Se quiser usar SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Para proteger a troca de chaves contra ataques quânticos,
selecione a cifra mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Adicione o binário xo e os mods, bem como todas as dependências, ao
chroot (descubra quais são com o ldd).

## Executar exemplos


Para executar um dos programas de exemplo do pacote:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Por exemplo, para executar o exemplo FizzBuzz no Linux:

```
./example.sh fizzbuzz Linux
```

Para executar o mesmo exemplo no OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Para executar o exemplo com uma compilação limpa:

```
./example.sh fizzbuzz OBSD clean
```

## Testes unitários

Para executar os testes unitários:

```
./runtests.sh
```

Para executar os testes unitários sem compilar (apenas testar):

```
./runtests.sh nobuild
```

## Compilação

Para compilar a partir do código-fonte no Linux:

```
make clean
ISO="en" make
```

No OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Para compilar o plugin de servidor no Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Para compilar o plugin de servidor no OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Olá mundo

Depois de baixar o arquivo para o seu computador, você pode extraí-lo
e iniciar o xo com o seguinte comando:

```
xo
```

Para executar um XOScript, salve o programa em um arquivo com o sufixo
-xo (opcional). Em seguida, digite o nome do arquivo do seu programa
depois do comando XOScript:

```
xo myprogram.xo
```

Quando você executa um comando XOScript usando o arquivo do seu programa como
parâmetro, o xo lê e executa esse arquivo.

{{note}}
Você também pode iniciar o seu programa arrastando-o para o ícone do xo.
{{/note}}

{{warning}}
Em alguns sistemas, é preciso conceder antes ao xo permissão para carregar
bibliotecas dinâmicas.
{{/warning}}

Diz a tradição que o primeiro programa em qualquer nova linguagem
de programação seja uma espécie de saudação ao mundo. Em XOScript, um
programa **Hello world** desse tipo fica assim:

@test598

Quando esse texto é salvo em um arquivo, por exemplo hello.xo, ele pode ser executado da
seguinte forma: .

xo hello.xo

Hello world


Você pode ver o resultado do programa na janela preta mostrada acima.
Ao longo deste manual, a mesma visualização será usada para mostrar
o resultado.

{{note}}
Saída é escrito com S maiúsculo.
Em geral, os objetos começam com letra maiúscula,
a menos que funcionem como uma instância (não têm métodos
próprios, apenas dados). Isso reflete as convenções de classe e
instância de outras linguagens de programação.
{{/note}}


## Sintaxe 

O XOScript é uma linguagem de programação *puramente* *orientada a objetos*. Isso significa
que o xoscript considera que tudo é um objeto, portanto não existem
outros *tipos de dados*. Existem basicamente três ações fundamentais
em um programa escrito em XOScript: *atribuir*, *enviar mensagens*
e *responder*. A troca de mensagens entre objetos é a parte essencial de
um programa XOScript. As três ações estão ilustradas
abaixo:


Ação                 | Exemplo
-------------------- | --------
atribuir             |  \>\> x := 1. 
mensagens unárias    | x par?.
mensagem binária     | 1 + 2.
mensagem de palavra-chave | x de: 0 comprimento: 10.
resposta             | <- answer.  


Este capítulo dá a você uma visão geral da linguagem XOScript
e descreve os seus princípios básicos. O XOScript é uma linguagem pequena,
baseada em três ações (veja a ilustração) que se traduzem em
aproximadamente seis regras gramaticais. É tudo o que é preciso para dominar a
linguagem.

Não se preocupe se as coisas não ficarem óbvias de imediato: todos os
elementos serão explorados no próximo capítulo (3) e as regras básicas serão
repetidas. O presente capítulo serve, no entanto, principalmente como uma introdução
geral à linguagem. Os princípios básicos serão brevemente
explicados e ilustrados com vários exemplos relevantes. Os detalhes
que faltam serão descritos mais adiante.

Os comentários em XOScript começam com o símbolo \#. Assim, a linha seguinte
será ignorada:

```
# isto é apenas um comentário
```

## Variáveis

Para atribuir
uma variável, usa-se o símbolo de declaração de variáveis: >>. O nome de uma
variável pode conter todos os sinais, exceto: <-, :=, espaços em branco,
pontos, vírgulas, dois-pontos, aspas [' '] e parênteses ().
Além disso, uma variável não pode ocupar várias linhas. Observe
que uma variável não pode começar com um número nem com um sinal de menos.

Estes são exemplos de variáveis válidas:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dólar'].
>> +plus := Sim.
>> senha-usuário := ['Psst!'].
```

Estes são exemplos de variáveis inválidas:


```
>> -123 := ['número negativo'].
>> password of usuário := ['Confidencial'].
>> password.of:usuário := ['Confidencial'].
>> ,x := 10.
```

{{note}}
Você não precisa escapar nenhum caractere
(incluindo apóstrofos, aspas e delimitadores
de strings) em um
literal de string, desde que isso não
cause ambiguidade para o lexer.
{{/note}}

Depois que uma variável é declarada, ela pode ser usada livremente. Isso significa
que só é necessário usar o símbolo de declaração na primeira vez
que você usa a variável (a declaração).

Mais concretamente, você não pode simplesmente começar a atribuir um valor à
sua variável *(x := 2)*, pois precisa primeiro declarar a variável *(\>\>
x := 2)*. No entanto, depois de declarada, você pode alterar o seu valor
sem usar o símbolo de declaração *(\>\> x := 2. x := 3.)*.

Observe que é obrigatório atribuir um valor a uma variável no momento da
declaração. Ao contrário de outras linguagens de programação, não é permitido
declarar uma variável sem valor. É essencial associar explicitamente
cada variável a um valor inicial. Ainda assim, você pode perfeitamente inicializar
a variável com o objeto **Nulo**. Nesse caso, a variável pode ser
considerada vazia *(\>\> x := Nulo.)*. Resumindo, declarar uma
variável sem valor inicial não é permitido. Assim,

```
>> x.
```

é inválido e gerará uma mensagem de erro.

{{note}}
O xoscript usa escopo dinâmico de variáveis; para
mais detalhes, consulte o capítulo Funções.
{{/note}}


## Literais

O XOScript considera que tudo é um objeto, ou seja, todos os números, strings
e trechos de código. Os números, como 1, 2, 100, -999 e 1,234, são
objetos Número. Todos os textos entre aspas simples são objetos
String. Todos os trechos de código agrupados entre chaves {...} são
objetos Código.

Literal         | Objeto raiz  | Exemplo
--------------- | ------------ | ----------
números         | Número       | 1,2,3... 
strings         | String       | \['hello'\]
função          | Código       | { 1 + 2. }.
                
     
Objetos como números e strings sempre têm origem em um objeto
raiz. Por exemplo, todos os números derivam do objeto **Número**. Todas as
strings derivam de **String** e todos os trechos de código de **Código**. Por
sua vez, todos esses objetos derivam de **Objeto**, que é, de fato, o
objeto raiz de todos os objetos.


## Mensagens

Programar em XOScript significa basicamente
enviar mensagens a objetos. A notação geral para enviar uma mensagem a
um objeto é a seguinte:

```
<object> <message>
```

Para saber se o número **2**, por exemplo, é par, a
mensagem **par?** é enviada ao objeto **2**:

```
2 par?
```

A resposta será **Sim** (mais uma vez, um objeto). As mensagens desconhecidas são
normalmente ignoradas pelos objetos, portanto não ocorre nenhum erro. Alguns objetos (por exemplo,
números ou strings) respondem a uma mensagem desconhecida de uma forma padrão
(mais sobre isso adiante).

Um objeto pode receber três tipos de mensagens. 

Tipo             | Número de argumentos
---------------- | -------------------
Unária           | 0      
Binária          | 1     
Palavra-chave    | 1+    


Em primeiro lugar, existem as **mensagens
unárias**, veja o exemplo acima, que não têm argumentos. Em segundo lugar,
existem as **mensagens de palavra-chave**, que têm um ou mais argumentos,
por exemplo:

```
>> x := Número entre: 1 e: 10.
```

Neste caso, a mensagem **entre:e:** é enviada a **Número**, que
é o objeto raiz de todos os números. O resultado será um número aleatório
entre 1 e 10. Por fim, existem as **mensagens binárias**, que têm
apenas um caractere e um argumento:

```
2 + 3
```

Isso parece uma soma matemática, mas na verdade é apenas mais uma mensagem. A
mensagem **+** é enviada a **2**, com o argumento **3**, o que retorna
a resposta **5**. As mensagens binárias podem ser escritas sem dois-pontos.

As mensagens binárias podem ser encadeadas:

```
>> x := 3 + 2 - 1.
```

Neste trecho, **+ 2** é primeiro enviado ao objeto **Número** **3**, o que
resulta no objeto Número **5**, depois do que **-1** é enviado a esse
número. Leitores atentos notarão, com razão, a discrepância que
esse protocolo apresenta em relação à ordem matemática convencional dos
operadores. O XOScript ignora a ordem matemática em favor da
coerência do seu sistema de mensagens. Consequentemente, a soma:

```
2 + 3 * 5 = 25
```

e não 17.

Isso é intencional. Parênteses podem ser usados para alterar a ordem:

```
2 + (3 * 5) = 17
```

A maioria dos objetos retorna a si mesma como resultado de uma determinada
mensagem. Isso é útil, pois incentiva a continuação do diálogo com esse
objeto por meio do envio de uma mensagem seguinte:

```
Saída escrever:
[' olá '] trim maiúsculas.
```

```
OLá
```

Aqui, duas mensagens são enviadas ao objeto **String**: **trim**, seguida
de **maiúsculas**.

No trecho seguinte, é necessário usar uma vírgula para indicar
que vem uma nova mensagem. Caso contrário, o XOScript ficará confuso.

```
Saída escrever: ['Hello!'], stop.
```

Primeiro, a mensagem **escrever:** é enviada ao símbolo do lápis, seguida de
**stop**. Sem a vírgula, o XOScript acharia que você quer enviar
**stop** à **string** **Hello!**, um exercício inútil.

A ordem de processamento das mensagens é a seguinte: da esquerda para a direita;
começa pelas mensagens entre parênteses, seguidas das mensagens unárias. Depois,
as mensagens binárias e, por fim, as mensagens de palavra-chave. Veja o exemplo
abaixo:

```
Saída escrever: 0.5 arredondado + (2 - 1), stop.
```

O XOScript sempre lê da esquerda para a direita: primeiro, a mensagem **escrever:**
é enviada a Saída e é seguida da mensagem **stop**. Dentro do
próprio argumento, o XOScript lê da esquerda para a direita, portanto **0.5 arredondado**
e depois **+**.

{{note}}
A mensagem stop acrescenta um caractere de nova linha à string.
O nome dessa mensagem se inspira nos sistemas de telégrafo.
As mensagens nos sistemas de telégrafo 
costumavam usar a palavra STOP para marcar o fim de uma frase
(já que a pontuação era pouco confiável ou cara).
{{/note}}

Além disso, **arredondado** tem precedência sobre **+**, porque é uma
**mensagem unária**. Por causa dos parênteses, **2 - 1** é calculado
primeiro, depois do que **1** é somado ao resultado de **0.5 arredondado** (1).

Todo o processo dá o resultado **2**, que é também a resposta
escrita. Depois da vírgula vem a mensagem stop, que move o cursor
para uma nova linha. Naturalmente, a melhor forma de entender completamente a ordem
dos programas XOScript é com a prática.

Vale a pena observar que, em XOScript, ao contrário de muitas outras linguagens
de programação, os espaços em branco são uma parte fundamental da sintaxe. Em
especial no caso das mensagens binárias, os espaços em branco podem causar alguma
confusão. Sempre use um espaço em branco depois de uma mensagem binária. Você não pode
juntar um número diretamente à mensagem, por exemplo: 

```
3 + 2
```

é diferente de 

```
3 +2
```

O primeiro exemplo (**3 + 2**) envia a
mensagem **+** ao número **3**, com o número **2** como argumento. O
resultado, neste caso, será **5**. No segundo exemplo (**3 +2**),
a mensagem unária **+2** é enviada ao número **3**. Dependendo do
contexto, isso pode dar um resultado bem diferente.

## Métodos inexistentes

Enviar uma mensagem a um objeto invoca a função que foi
associada a esse objeto com o nome dessa mensagem. Se você enviar uma mensagem
que não é compreendida, o objeto receptor ignora a sua mensagem
e retorna, em vez disso, uma referência a si mesmo para continuar a comunicação.
Isso se chama passagem tolerante de mensagens.

Exemplo:

```
Saída escrever: Objeto blah, stop.
```

Isso não dará erro. Simplesmente escreverá o texto **Objeto**.


## Fluxo de controle

Em XOScript não são necessárias regras gramaticais separadas para *loops* e
*ifs*. Uma instrução if é apenas uma simples mensagem **sim:** ou **não:**
enviada a um objeto **Sim** ou a um objeto **Não**:

```
2 par? sim: {
	Saída escrever: ['Dois é um número par'], stop.
}.
```
No exemplo anterior, a mensagem **sim:** é enviada a **Sim** (a
resposta à pergunta: 2 é um número par?). Como argumento, é enviado um
trecho de código adicional: um objeto **Código**. Essa função escreve na
tela que 2 é, de fato, um número par.

Também não são necessárias regras de escrita separadas para um *loop*. Para
executar um trecho de código três vezes, basta enviar **\*** com o argumento
**3** a esse **Código**:

@test5

Neste trecho de código, **i** é o índice. Assim, na primeira vez que o Código
é executado, **i** é igual a 0, na vez seguinte **i** = 1 e
assim por diante.

Vejamos outro exemplo. Quando é preciso imprimir uma tabela de conversão
de *kJ* (quilojoule) para *kcal* (quilocaloria) em passos de 100,
a notação correta é a seguinte:

@test599

Aqui, o número da linha atual é passado para o parâmetro
**:line**. No início de uma função, são definidos os parâmetros
da função. Os parâmetros não usados permanecem vazios (**Nulo**). Os parâmetros são
sempre colocados no início da função, logo depois da chave
de abertura, e são precedidos de dois-pontos.

A mensagem **enquanto:** é uma combinação de um *loop* e de uma *condição*.
Duas funções podem ser ligadas por meio da mensagem **enquanto:**. A função receptora
continua sendo executada até que a função depois dos dois-pontos dê um resultado
negativo. Exemplo:

@test600

No trecho de código ilustrado acima, **1** é somado a **x** enquanto
**x** for menor que **5**. Quando isso deixa de ser verdade, a segunda
função responde com **Não** e, consequentemente, a execução da
primeira função termina. Observe que **x** foi definido fora da
função e é uma variável global. Para saber mais sobre as regras de escopo,
consulte o capítulo sobre Funções.

## Interpolação de strings

A lista *kJ/kcal* poderia ficar mais
apresentável. De preferência, a lista seria assim:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Quando você converte o resultado desejado em um template, a sua notação
poderia ser:

```
number1 kJ ➞ number2 kcal
```

Isso significa que **number1** representa o valor em kJ e **number2** o
valor em kcal. É assim que funciona a interpolação de strings em XOScript. Não
são necessárias regras gramaticais separadas para isso em XOScript. Basta enviar
a palavra que deve ser substituída ao texto, com o texto de substituição
como argumento:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

O resultado:

```
100 kj ➞ 23.9 kcal
```

Essa regra de substituição funciona para todas as mensagens não definidas recebidas
por um objeto **string**. Cada mensagem que não é reconhecida pelo
objeto **string** é interpretada da seguinte forma: *substituir o texto da mensagem
pelo texto do argumento da mensagem.* Você pode adaptar o
programa da seguinte forma:


@test601


Para evitar confusão sobre quais mensagens podem ou não ser usadas como
substituição, o melhor é introduzir um marcador de template como &lt; &gt;
para os segmentos de texto do template que
devem ser substituídos.

## Valores de retorno

Para responder a uma mensagem, usa-se a seta de
retorno (*<-*). O exemplo seguinte ilustra como criar uma tarefa
para calcular uma porcentagem:

@test602

Depois que a tarefa é definida e atribuída à variável **percentage**,
a mensagem **aplicar:e:** é enviada com os argumentos **100** e **7**.

Isso executa a tarefa aplicada a **100** e **7**, ou seja, 7% de 100.
Com a seta de retorno, a resposta é devolvida da tarefa ao
programa principal.

## Estender

Embora este código seja válido, ele tem uma desvantagem,
porque é preciso lembrar a ordem dos argumentos. Então, por que não
escrevê-lo assim: *7 percent of: 100 *? Isso pareceria muito mais
*natural*. Para tornar isso possível, precisamos adaptar o objeto pai de
**7**, que é o objeto **Número**, para que ele entenda a
mensagem **percent of:**. Isso se consegue enviando **em:fazer:** ao
objeto Número, da seguinte forma:

@test603

Como a porcentagem é, neste caso, o próprio número, nos referimos a ele com
a palavra-chave *isto*. Resumindo, o símbolo isto significa: *envie esta
mensagem para mim mesmo*.

# Objetos

{{messages}}

Além de ajustar e expandir objetos existentes, você também pode criar
novos objetos simplesmente enviando a mensagem **novo**. Suponha que
você queira criar um objeto fatura que imponha uma sequência de
numeração; nesse caso, você precisa primeiro de um objeto fatura.

Sabendo que cada objeto deriva de outro objeto que, por sua vez,
acaba tendo origem no objeto raiz de todos os objetos, chamado Objeto,
é preciso escolher em qual desses outros objetos o seu
novo objeto vai se basear. O seu novo objeto herda todas as propriedades do
objeto em que se baseia, ou seja, daquele ao qual a mensagem **novo**
foi inicialmente enviada.

Neste exemplo, prefere-se um objeto bastante neutro, sem muitas
propriedades herdadas. Isso torna a escolha fácil, porque nesse
caso o novo objeto pode se basear no próprio objeto raiz, que é
**Objeto**. A notação do sistema de faturamento desejado será então a
seguinte:

@test604

O número da fatura atual é armazenado no objeto, e é por isso que a
palavra-chave **prop** é colocada na frente dele. Isso se chama *propriedade*;
mais detalhes adiante.

Algumas empresas preferem incluir o ano nos números das
faturas. Nesse caso, você pode criar um novo objeto fatura baseado em um
objeto fatura anterior, mas que dá ao seu usuário a possibilidade de
indicar um ano específico:

@test605

Não é necessário escrever de novo a implementação da mensagem **número**,
já que ela é herdada do **objeto fatura** escrito
anteriormente; consequentemente, o código antigo pode ser reutilizado. O XOScript não tem conceitos
como classes e outros conceitos relacionados. Isso significa que os objetos só
podem herdar de outros objetos, o que também se chama *herança
prototípica*.

Voltemos agora às propriedades. As propriedades de um objeto só podem ser acessadas
de *dentro da hierarquia do objeto*, portanto essas propriedades
não podem ser vistas por outros objetos.

Ao contrário de outras linguagens de programação, todas as propriedades dos objetos são
visíveis exclusivamente para o objeto que criou a propriedade e para
os objetos derivados. 

Uma técnica muito usada é utilizar um objeto como uma espécie de *planta*,
como acontece, por exemplo, com as faturas vistas anteriormente.
Outro bom exemplo é o **Point**. Imagine que você cria um
programa de computador que faz cálculos usando pontos em um mapa. Você pode
desenvolver o objeto **Point**, com as propriedades de uma
coordenada x e de uma coordenada y, que serão disponibilizadas ao
mundo exterior por meio de mensagens:

@test606

A mensagem **=** compara os dois pontos usando a mensagem **e:**. A
primeira comparação resulta em um **Sim** ou em um **Não**. Esses são objetos
booleanos. Quando você envia a mensagem **e:** a um objeto Sim e o
objeto argumento depois dos dois-pontos também é **Sim**,
recebe de novo **Sim** como resposta. Quando um deles é **Não**,
recebe a resposta **Não**. Observe que um ponto não consegue ler as coordenadas do
outro. É necessário enviar uma mensagem ao outro ponto para pedir
esses dados: **x-coordinate** e **y-coordinate**. Afinal, como já foi
explicado, as propriedades só podem ser obtidas de dentro
da própria família do objeto. 

Observe que a mensagem **=** é usada aqui para fazer a comparação
dos pontos. Outra mensagem também poderia ter sido usada, como
**is:** ou **equal:**; no entanto, reutilizar o caractere **=** pareceu
adequado neste caso.

## Herança

Você pode reutilizar código escrito anteriormente para criar uma hierarquia
de objetos. Por exemplo:

```
>> Animal := Objeto novo.
>> Cachorro := Animal novo.
>> Poodle := Cachorro novo.
```

Neste caso, **Dog** herda todo o comportamento e todas as propriedades
de **Animal** e, por sua vez, o objeto **Animal** herda todo o comportamento de
**Objeto**, o objeto raiz de todos os objetos.


## Sobrescrita


No exemplo seguinte, é criado um novo tipo de lista:
**Combination**, em que se garante que cada elemento é único. As
funções da lista são reutilizadas por meio da herança:

@test607

Observe como o segundo **red** é excluído da lista.

Ocasionalmente, pode ser necessário sobrescrever um comportamento de um objeto.
Por exemplo, quando ao somar números é preciso levar em conta as unidades de
medida. No exemplo seguinte, é criado o objeto **Size**.
Esse objeto retorna um número que, durante a soma, leva
em conta a unidade do número a ser somado. O objeto **Número**
verifica se se trata de *polegadas* ou de *pés*. O código
poderia ser parecido com o seguinte:

@test608

## Recursão

No exemplo anterior, o **sinal** de mais é sobrescrito. Observe
que, no fim, a soma final ainda precisa ser feita, o que, de fato,
acontece na linha seguinte:

```
>> réplica := isto + (número x fator).
```

Mas como o XOScript percebe que esse **sinal** de mais se refere à
lógica original da soma?** Por exemplo, outra interpretação
poderia ser que o XOScript enviasse repetidamente a mesma mensagem ao mesmo
objeto, o que, por sua vez, resultaria em um **loop infinito**. Obviamente,
não é essa a intenção. Assim que você envia uma mensagem a um objeto
que executaria exatamente o mesmo código, o XOScript percebe,
neste caso, que a mensagem subjacente, sobrescrita, é a desejada. Assim, o seu
programa fica automaticamente protegido contra esse tipo de loop
infinito. No entanto, quando o seu objetivo é de fato executar a mesma função a partir da
função atual, é necessário enviar primeiro a mensagem
**recursivo**. Nesse caso, o resultado será um loop
infinito. Existem, no entanto, aplicações úteis para tarefas recursivas; por
exemplo, suponha que você queira calcular o fatorial de um determinado
número. Nesse caso, basta adicionar a mensagem **factorial** a
Número:

@test609

Isso exige recursão. De fato, a tarefa associada à
mensagem **factorial** precisa ser executada novamente dentro dessa função.
Assim, é necessário invocar a função factorial a partir da própria
função factorial. Por regra, o XOScript impede essa rotina,
devido ao risco de acabar em um loop infinito. Por esse motivo,
é fundamental preceder a mensagem com a palavra **recursivo**. Isso
serve para informar ao XOScript que é sua
intenção executar a mesma tarefa e que você não cometeu um erro.

## Objetos semelhantes a classes

Embora o xoscript não ofereça classes, imitar um comportamento
semelhante ao de classes é trivial. Basta sobrescrever a mensagem novo.

```
>> Animal := Objeto novo.
Animal em: ['novo'] fazer: {
	<- isto novo inicializar.
}.

Animal em: ['inicializar'] fazer: {
	prop som := ['?'].
	prop patas  := 4.
}.
```

No trecho de código acima, criamos um objeto chamado Animal.
Esse objeto serve de *planta* para todo tipo de animal,
como cães e gatos. O objeto pai Animal é escrito
com A maiúsculo para indicar que se trata de um objeto semelhante a uma classe.
Em seguida, sobrescrevemos a mensagem novo escrevendo o nosso próprio método novo.
Neste caso, ele envia a mensagem novo a isto, seguida da mensagem
inicializar. Como o xoscript bloqueia a recursão por padrão, isso não provoca
um loop infinito. Em vez disso, envia a mensagem novo ao objeto
pai (Objeto), o que resulta em uma nova instância de Animal. Assim, criamos
um novo objeto baseado no mesmo objeto para o qual criamos o nosso método novo.
Isso é perfeitamente válido. Também enviamos a mensagem inicializar, que garante
que o objeto Animal tenha valores padrão para as suas propriedades. Por padrão,
um animal tem 4 patas e o som é desconhecido (daí o ponto de interrogação).
Para criar uma nova instância do nosso Animal, poderíamos simplesmente escrever:

```
>> a := Animal novo.
```

Agora obtemos uma nova instância de Animal com 4 patas, som desconhecido e
um método inicializar. Assim como em outras linguagens OOP, também podemos
estender o nosso Animal:

```
>> Cachorro := Animal novo.
Cachorro em: ['inicializar'] fazer: {
	isto inicializar.
	prop som := ['late'].
}.
```

Podemos testar isso facilmente adicionando um método string:

```
Animal em: ['string'] fazer: {
	<- prop patas string + prop som.
}.
```

Vamos juntar tudo:

@test13


Criar um objeto que é colocado em um determinado estado inicial é um
problema frequente. Suponha que seja preciso criar um objeto **Rectangle**
para calcular o perímetro e a área. Uma notação possível seria:


```
>> Retângulo := Objeto novo.

Retângulo em: ['área'] fazer: {
	<- prop comprimento * prop largura.
}.
```

Obviamente, definir um comprimento e uma largura é um pré-requisito. Para isso,
podem ser adicionadas as mensagens **comprimento:** e **width:**:


```
Retângulo em: ['length:'] fazer: { :comprimento
	prop comprimento := comprimento.
}.

Retângulo em: ['width:'] fazer: { :largura
	prop largura := largura.
}.

```

Esse retângulo pode então ser usado da seguinte forma:


```
>> retângulo := Retângulo novo length: 2, width: 3.
Saída escrever: retângulo área.
```

No entanto, se as definições iniciais de comprimento e largura forem esquecidas,
ocorre uma mensagem de erro:

```
>> retângulo := Retângulo novo.
Saída escrever: retângulo área.
```

produz o seguinte erro:

```
Chave não encontrada: comprimento
```

Para evitar isso, é preferível que um retângulo tenha
sempre um comprimento e uma largura iniciais, por exemplo 0. Assim, neste
caso, é necessário **sobrescrever** a mensagem **novo**.

@test610

Se sobrescrevermos a mensagem novo, estamos basicamente imitando uma **classe**.

O mundo do XOScript está repleto de uma diversidade de objetos que estão
disponíveis para o seu programa desde o início. Nos próximos capítulos,
todos esses objetos centrais serão abordados.

## Snapshots

Você pode salvar um objeto (junto com o seu estado atual) em disco com:

```
meuobjeto save-as: ['saved.bin'].
```

Para carregar o objeto de volta do disco:

```
>> meuobjeto := Objeto load-from: ['saved.bin'].
```

Os snapshots podem ser usados para salvar um determinado estado ou para melhorar o desempenho.
Carregar um snapshot evita o lexing, o parsing e a configuração do aplicativo.
Além disso, no futuro, vantagens de desempenho adicionais poderão ser introduzidas
com os snapshots, como a otimização de certos padrões ou a detecção e
otimização de caminhos críticos.

{{warning}}
Os snapshots são um recurso experimental; não os use em produção.
Para ativar os recursos experimentais, compile com -D EXPERIMENTS.
{{/warning}}


@test712

# Objeto Nulo

{{messages}}

O objeto Nulo
representa o vazio, ou melhor ainda, a ausência de informação. Às
vezes, você receberá esse objeto como resposta a uma mensagem, quando
o resultado é **nada**. A pergunta mais essencial
que você pode fazer ao objeto **Nulo** é: **Nulo?**. A
resposta será sempre **Sim**.

```
Saída escrever: Nulo Nulo?.
```

resultado:

```
Sim
```

Qualquer objeto que não seja **Nulo** responderá com **Não**. O
trecho de código acima pode parecer um pouco filosófico, mas o objeto **Nulo**
certamente tem aplicações extremamente práticas. Por exemplo,
você receberá o objeto Nulo como resposta se pedir um
elemento de uma lista que não existe. Você também pode usar o objeto Nulo
se quiser declarar uma variável, mas ainda não quiser especificar um
valor. Em vez disso, basta **atribuir** o valor especial **Nulo**. Em
XOScript não é permitido declarar uma variável sem valor, como:


```
>> valor.
```

Em vez disso, você precisa escrever o seguinte:

```
>> valor := Nulo.
```

@api_None_base

# Booleanos

{{messages}}

Ao contrário da maioria das linguagens de programação populares na época em que este texto foi escrito,
o XOScript oferece apenas um único objeto Sim e um único objeto
Não. Para esclarecer, cada vez que você escreve **Sim**, isso não significa que
um novo objeto foi criado. Em vez disso, você sempre usa uma referência. Isso
significa que, quando você escreve o seguinte:

\>\> x := Sim.

O **x** se refere ao objeto **Sim**. O código condicional e os loops também
verificam essa referência. Em XOScript, o significado de **Sim** e **Não**
não é fixo. Na verdade, um programa XOScript fica bastante abalado com uma
instrução como esta:

Sim := Não.

O resultado de tais ações é indefinido; no entanto, continua sendo uma ação
válida e, portanto, formalmente permitida. Além disso, existe um objeto
Boleano, que é o objeto raiz de **Sim** e de **Não**, já que ambos
derivam desse objeto raiz. O próprio objeto Boleano, no entanto,
não tem nenhuma aplicação prática.

## Armadilhas

Tome cuidado ao usar **e:** e **ou:**

```
Saída escrever: (Não or: Sim or: Sim), stop.
Saída escrever: (Não ou: Sim, ou: Sim), stop.
```

Dá

```
Não
Sim
```
porque a mensagem **ou:** aceita apenas 1 argumento. A primeira mensagem
envia **ou:ou:** a Não, que não existe, portanto o objeto ignora
a mensagem e retorna a si mesmo (Não). Por outro lado, a segunda linha
envia **ou:** seguida de outro **ou:** (usando um símbolo de encadeamento, ou seja, uma vírgula: ,).


@api_Boolean_base

# Números

{{messages}}

Cada vez que você escreve um número, por exemplo 9, -10 ou 3,12, o XOScript
converte esse número, nos bastidores, em um objeto **Número**. Você pode
enviar mensagens a esse objeto Número, ou pode atribuir o número
a uma variável e enviar mensagens a ela depois:

```
10 par?

>> notaDeDez := 10.
notaDeDez par?

```

Ambas as notações são válidas. O objeto Número responde às seguintes
mensagens...

A maioria dessas mensagens dispensa explicação e permite executar
operações matemáticas ou comparações.

{{note}}
Observe que você pode usar ≤ ≥ ≠ × e ÷ em vez dos seus equivalentes ASCII.
É uma questão de preferência.
{{/note}}

A diferença entre as mensagens matemáticas binárias (+) e
as suas variantes de palavra-chave (adicionar:) é que as primeiras retornam
um novo número, que é o resultado da operação, enquanto com as
segundas é o próprio objeto que é modificado. Isso é ilustrado no
exemplo seguinte:

@test597

No exemplo acima, b = 4 e a = 3. Com **adicionar: 2**, o valor
de a é aumentado em 2, enquanto **+ 3** cria um novo número que é
igual a a + 3. O mesmo vale para outras operações matemáticas, por exemplo,
multiplicações. Ao usar o símbolo de multiplicação, você recebe um
novo objeto como resposta. Se usar a mensagem **multiplicar-por:**,
você multiplica o próprio número.

Com a mensagem **entre:e:**, por exemplo em: **Número
entre: X e: Y**, você obtém um número entre X e Y. Dessa
forma, qualquer número aleatório pode ser gerado:

```
>> a := Número entre: 1 e: 10.
Saída escrever: a, stop.
```

A partir da versão 1.4, o gerador de números aleatórios embutido no xoscript é,
até onde sabemos, criptograficamente seguro.

Você pode associar um **qualificar** a um número, por exemplo, **6
maçãs**. Cada mensagem que não é reconhecida por um
número é considerada um qualificador. Você pode obter o qualificador de
um número por meio da mensagem qualificar:

Um qualificador é basicamente um objeto de texto que é armazenado com o objeto
Número. O qualificador também é escrito depois do número em uma
instrução **escrever:**. Os qualificadores podem ser usados, por exemplo, para somar valores
em moedas diferentes. Ao somar os valores, você pode consultar
os qualificadores. O exemplo de programa seguinte ilustra esse
princípio com uma calculadora de moedas históricas (já que a taxa
de câmbio se mantém razoavelmente estável!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Strings

{{messages}}

Cada vez que um texto é colocado entre **colchetes e aspas** ['...'],
o XOScript cria um novo objeto string. No entanto, certifique-se
de usar as aspas corretas. A aspa no
início do texto é diferente da que está no fim (isso permite
usar o apóstrofo sem precisar escapá-lo).

## UTF8

As strings em xoscript normalmente contêm texto codificado em utf8. Embora
seja tecnicamente possível ter conteúdo binário ou não utf8 em uma
string, recomenda-se o uso de blobs para isso. Os blobs são
disponibilizados pelo plugin de servidor (veja o capítulo ffi).
Em geral, os blobs/ffi são disponibilizados
por plugin/plataforma, já que estão ligados à plataforma
e à arquitetura (ffi/blobs). O núcleo da linguagem de script procura
ser o mais independente de plataforma possível.

## Conversão de tipos

Você pode criar uma cópia de qualquer objeto
com um tipo diferente usando as seguintes mensagens:

Mensagem | Resultado
-------- | ------
número   | Converte em um número
string   | Converte em uma string
boleano  | Converte em um booleano
  
Valem as seguintes **regras**:

mensagem | Nulo      | Boleano            | Número                | Texto     | Outro              
-------- | --------- | --------           | --------              | --------  | --------
boleano  | Não       | n/a                | 0→Não senão→Sim       | Sim       | Geralmente Sim
número   | 0         | Não→0 Sim→1        | n/a                   | ['n']→n   | Geralmente 1
string   | ['Nulo']  | ['Não']/['Sim']    | ['n']                 | n/a       | Depende

## Copiar

Os valores em XOScript são sempre passados **por referência**. Em outras linguagens
isso depende do tipo de valor; em XOScript só existe uma forma,
por referência. O XOScript nunca faz uma cópia de um valor. Para copiar um objeto,
você precisa enviar a mensagem **copiar**. 

@test611

Aqui, você poderia esperar que o resultado fosse Dolly, em vez
de Donny. No entanto, não é o caso, já que ambos os nomes se referem ao mesmo
objeto. Quando se trabalha com um loop, acontece algo parecido:

@test612

Na verdade, o XOScript usa **sempre** referências, portanto, em **:quantity**,
o loop ilustrado acima também indica a referência ao elemento
da lista.

Para copiar um objeto, você precisa especificar essa ação
**explicitamente**:

@test613

Ao enviar a mensagem unária **copiar** a uma string, o objeto
retorna uma cópia desse mesmo objeto string. É possível copiar objetos
Número, objetos booleanos, listas e mapas da mesma forma.

Você também pode definir a sua própria implementação de cópia; isso é até uma
necessidade se você criar os seus próprios objetos. A implementação
padrão de copiar para uma lista faz uma cópia rasa: cria uma
nova lista com os mesmos elementos.

@test614

Neste caso, 4 é adicionado apenas à cópia.
No entanto, como a cópia é rasa, os objetos em ambas as listas
são os mesmos.

@test615

Assim, se acrescentarmos 2 a cada nome na cópia, a lista
original também é afetada.

Para resolver isso, precisamos fazer uma **cópia profunda**. Uma ação de cópia desse tipo
para uma lista poderia ser composta da seguinte forma:

@test616

Observe também a mensagem recursivo; é necessário enviar essa mensagem
antes da mensagem copiar.

É essencial levar em conta que, embora uma cópia de um objeto
muitas vezes tenha a mesma aparência do original, na verdade
nunca será o mesmo. O objeto raiz define uma mensagem **igual:**,
que pode ser usada para comparar a identidade de objetos. Veja o
exemplo seguinte:

@test617

## Conversão implícita

O XOScript usa **conversão implícita** para converter objetos. Para escrever uma
lista na tela, o XOScript envia, por exemplo, a mensagem
*string* internamente à lista. Isso pode ser muito útil
se você quiser escrever uma lista como uma lista separada por vírgulas. A
mensagem *string* pode ser sobrescrita: 

@test620

@api_String_base
@api_Format_base


## Strings de servidor

Os seguintes recursos de String são adicionados pelo
plugin Servidor.

@api_String_server

# Funções

{{messages}}

Você pode agrupar código entre { e }; ele passa então a ser uma função.
Em xoscript às vezes também usamos o termo tarefa ou simplesmente
bloco de código.

Você pode executar uma função enviando a mensagem *iniciar*.


```
{ Saída escrever: 123, stop. } iniciar.
```

Se a sua função recebe argumentos, use **aplicar:**.

```
{ :a Saída escrever: a, stop. } aplicar: a.
```

Veja também os exemplos abaixo.
Devido à arquitetura simples, uma função só pode ter
um ponto de retorno. Para evitar sobrecarga ou aninhamento excessivo de
condições, você pode usar um procedimento (o que equivale a usar o
sinal de multiplicação com o argumento 1):

```
{
  (a = 1) sim: { x := 1. }, parar.
  (a = 2) sim: { x := 2. }, parar.
} procedimento.
```

Dessa forma, (a = 2) não é avaliado se a = 1.
Além disso, assim você não precisa de mensagens sim aninhadas.
Sempre que se pegar aninhando condições, pense
na mensagem procedimento. Ela pode deixar o seu código
mais fácil de ler.


Aqui está uma armadilha importante:

```
{
	Não não: {
		Saída escrever: ['Encerrar o laço.'].
	}, parar.
	
	Saída escrever: ['Não me mostre.'].

} procedimento.

```

Neste caso, o texto 'Dont show me' será mostrado,
porque **parar** é enviado a Não. Se você quiser executar
um parar, ele precisa ser enviado como mensagem a **Sim**.
 

```
{
	Não não sim: {
		Saída escrever: ['Encerrar o laço.'].
	}, parar.
	
	Saída escrever: ['Não me mostre.'].

} procedimento.

```

Funcionará como esperado.

## Exceções

As exceções podem ser tratadas assim:

```
{ Tarefa 1 } pegar: { Tarefa 2 }, iniciar.
```

Você também pode provocar intencionalmente um erro no seu programa e,
desse modo, ativar o bloco de tratamento. Isso é feito enviando a
mensagem **erro:** à tarefa atual, como mostra a
ilustração seguinte:

```
{
este-bloco-de-código erro: ['Eita!'].
} pegar: { :engano
Saída escrever: engano.
}, iniciar.
```

## Injetar valores

O XOScript oferece às tarefas a possibilidade de injetar valores. Veja
a tarefa abaixo:

```
>> envio := {
	Boletim destinatário: prop recipient.
}.
envio setar: ['recipient']
valor: ['info@recipient.org'].
envio iniciar.
```


Esta ilustração apresenta uma tarefa imaginária que envia uma newsletter
para um endereço de e-mail ou **recipient**. Esse destinatário pode ser injetado
na tarefa, de fora e antes de a tarefa ser iniciada, enviando a
mensagem **setar:valor:** à tarefa. Dessa forma, o valor de
**recipient** é predefinido na tarefa. Esse valor também pode ser alterado
e a tarefa pode depois ser executada novamente. Esse é um método útil quando se usam
objetos Task.

## Funções vazias

Tarefas vazias não são permitidas. Em teoria, uma tarefa vazia seria
assim: **{}**; no entanto, o XOScript considera isso um erro de linguagem. Se
você quiser declarar uma tarefa vazia, pode usar o objeto Nulo:

```
>> tarefa := Nulo.
```

Embora isso não seja uma tarefa de verdade, mas sim um objeto Nulo, ainda
assim é possível enviar a ele uma mensagem iniciar:

```
>> réplica := tarefa iniciar.
```

Na verdade, isso é o mesmo que:

```
>> réplica := Nulo iniciar.
```

Como o objeto **Nulo** não reconhece a mensagem **iniciar**,
ele retorna a si mesmo como resposta, portanto a resposta volta a ser **Nulo**.
Assim, não há necessidade de ter uma tarefa vazia. Graças ao design
elegante da linguagem de programação XOScript, você pode simplesmente usar o objeto
Nulo para isso.

## Escopo dinâmico

Quando um Código precisa de uma variável mas não a encontra,
ele verifica as variáveis do Código que o **chamou**
e continua procurando ao longo da cadeia de Códigos.
Esse processo de busca continua até a variável ser encontrada.
Se a variável continuar sem ser encontrada, surge uma mensagem de erro. Esse método de busca de uma
variável se chama **escopo dinâmico**.

Para ilustrar esse princípio:

@test618

@api_Code_base

# Objeto raiz

{{messages}}

O objeto chamado **Objeto** é o objeto raiz de todos os objetos em
XOScript e oferece os recursos centrais da linguagem. 

A mensagem enviada com mais frequência
é **em:fazer:**, que expande os recursos de um objeto. Essa
mensagem é recebida pelo objeto raiz, que então associa a
tarefa especificada à mensagem e, desse modo, expande o objeto
derivado.

## Métodos catch-all

Normalmente, se você enviar uma mensagem que não corresponde a
um método do objeto, ela é ignorada. No entanto, você pode especificar
os chamados **métodos mágicos** ou métodos **catch-all**, que são
invocados se a mensagem não for compreendida pelo objeto.

Existem 4 métodos catch-all disponíveis. Cada mensagem corresponde
a um número específico de argumentos.

Mensagem catch-all     | Número de argumentos
---------------------- | -------------------
responder:             | 0
responder:e:           | 1
responder:e:e:         | 2
responder:e:e:e:       | 3


@test619

## Mensagens programáticas

Em vez de enviar uma mensagem diretamente a um objeto, também é possível
enviá-la por meio de uma variável. Para isso, usa-se a mensagem
**menssagem:argumentos:**. 

@test396

@api_Object_base

# Listas

{{messages}}

O XOScript conhece dois tipos de coleções: *listas* e *mapas*.
As **listas** são enumerações de objetos em uma *ordem fixa*. Os mapas não têm
ordem; em vez disso, parecem uma legenda que associa uma chave (ou termo) ao
valor correspondente. As listas são comparáveis aos arrays (PHP, Java, C)
e às listas (Python). Os mapas são comparáveis aos arrays associativos (PHP) ou
aos dicionários (Python) de outras linguagens de programação. Para criar
uma nova Listar, escreva:

```
>> fibonacci := Listar novo.
```

Essa lista vazia pode ser preenchida com **acrescentar:**:

```
fibonacci acrescentar: 0.
fibonacci acrescentar: 1.
fibonacci acrescentar: 1.
fibonacci acrescentar: 2.
fibonacci acrescentar: 3.
fibonacci acrescentar: 5.
fibonacci acrescentar: 8.
fibonacci acrescentar: 13.
```

Se escrevermos a lista na tela:

```
Saída escrever: fibonacci, stop.
```

Veremos:

```
Listar ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Em vez de acrescentar, você também pode usar ; para adicionar elementos a uma lista:


```
>> fibonacci := Listar novo ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Os pontos e vírgulas (;) são todos mensagens binárias que colocam um
valor na lista.

## Encadeamento

Suponha que você tenha uma lista como:

```
>> x := Listar novo ; 1 ; 2 ; 3.
```

Se quiser apagar o primeiro e o último elemento, a sua
mensagem seria:

```
x corte-esq corte-dir.
```

Infelizmente, a notação anterior não funciona corretamente. A
mensagem **corte-esq** retorna o primeiro elemento da lista, que,
por sua vez, se torna o receptor da mensagem **corte-dir**. Assim, a
mensagem **corte-dir** não é enviada a **x**, mas sim a 1. Uma
possível solução para esse problema seria criar duas frases
separadas, como: 

```
x corte-esq.
x corte-dir.
```

No entanto, isso é bastante pouco prático, especialmente quando é preciso
apagar mais de dois elementos. Por isso, o XOScript oferece uma
estrutura de mensagens alternativa para esse tipo de situação. Nas
estruturas de mensagens **alternativas**, as respostas dos objetos são ignoradas
e você sempre recebe de volta o objeto receptor como resposta.
Uma estrutura de mensagens **alternativa** é iniciada enviando a
mensagem **fazer** a um objeto e a estrutura de mensagens **alternativa**
pode ser encerrada enviando a mensagem **pronto**. No
exemplo ilustrado, isso poderia ser aplicado da seguinte forma:

```
>> x := Listar novo ; 1 ; 2 ; 3.
x fazer corte-esq corte-dir pronto.
```

@api_List_collections

# Mapas

{{messages}}

**Tanto Listar quanto Mapa são coleções. No entanto, ao contrário de uma
lista, um mapa **não tem** ordem. Outra diferença entre os dois
é que um mapa é composto por pares de objetos. Um objeto funciona como entrada (ou
palavra-chave) para buscar o outro objeto. Um bom exemplo de uma
lista desse tipo é uma lista de preços, como:


```
>> cardápio := Mapa novo
	colocar: ['£5'] em: ['torta de maçã'],
	colocar: ['£6'] em: ['bolo de cenoura'],
	colocar: ['£3'] em: ['fudge'].
```

Assim como em uma lista, a mensagem colocar:em:
é usada para adicionar um objeto a uma lista. A diferença é que, ao contrário de
uma lista, dois objetos são associados. O primeiro objeto é, assim como
em uma lista, o objeto que você vai armazenar na lista. O segundo
objeto não é a sua posição na coleção, mas sim a **entrada**
que permite obter o objeto anterior mais tarde. Em
resumo, um mapa funciona um pouco como um dicionário: por meio da palavra-chave
encontra-se o significado. Por exemplo, para obter da
lista acima o preço de um fudge:

```
>> price := cardápio em: ['fudge'].
```

Você também pode usar a notação concisa:

```
>> price := cardápio ? ['fudge'].
```

Se as entradas que você usa para armazenar objetos não tiverem espaços
(e não colidirem com outras mensagens predefinidas),
a notação seguinte também pode ser usada:

```
>> cardápio := Mapa novo
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Sem dúvida, a notação acima se lê de forma um pouco mais natural.
Para consultar o preço de um
fudge, pode ser usada a seguinte notação simplificada:

```
>> price := cardápio fudge.
```

@api_Dict_collections

# Arquivo

{{messages}}

O objeto **Arquivo** oferece um acesso básico ao sistema de arquivos.
Você pode usar esse objeto para ler arquivos inteiros de uma só vez para uma variável,
ou gravar variáveis em arquivos de uma só vez. A leitura linha por linha
também é suportada. Essas são as operações de I/O de arquivos mais comuns
em uma linguagem de script. As operações de arquivos avançadas exigem o
uso de FFI por meio do plugin de servidor ou de um plugin de IO separado.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data/Hora

{{messages}}

Para uma representação estruturada da hora e da data, o XOScript usa o
objeto **Momento**. Se um novo objeto Momento for escrito na tela, a
data e a hora atuais são mostradas:

```
Saída escrever: Momento novo, stop.
```

Pode dar algo como:

```
2020-10-10 12:16:39
```

Também é fácil ler os componentes individuais da hora. Assim, por
exemplo, se for necessário saber apenas o ano atual, a mensagem
**ano** pode ser enviada ao momento e, por sua vez, a resposta será um
objeto Número que contém apenas o ano:

```
>> m := Momento novo.
Saída escrever: m ano, stop.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

O objeto Programa representa o aplicativo em execução. Esse objeto
oferece recursos para executar comandos do sistema, incluir subprogramas,
ler argumentos e muito mais. Todas as funções relacionadas ao sistema.

## StdOut

Saída é o objeto de saída padrão. Ele tem basicamente dois métodos:
**escrever:** e **stop**. A mensagem escrever: é usada para enviar uma string
para o stdout; a mensagem stop escreve um caractere de nova linha.
Em vez de **stop**, você também pode usar \\n.

Exemplo:

```
Saída escrever: ['Hello World'], stop.
```

resultado:

```
Hello World
```

## Módulos/Plugins

O mundo do XOScript pode ser expandido com novos objetos de sistema por meio da
instalação de módulos. Um novo objeto de sistema pode ser adicionado ao mundo do
XOScript colocando o arquivo do módulo (normalmente um arquivo com o sufixo .so)
na pasta mods. 

Quando você envia uma mensagem ao objeto oferecido pelo
módulo de plugin, ele é carregado automaticamente pelo XOScript.

Você também pode escrever plugins. Os plugins são escritos na
linguagem de programação C. Você encontra um plugin de exemplo no pacote
do código-fonte, em src/plugins/example.


## Reflexão

Existem várias formas de explorar
o sistema durante a execução do programa. O XOScript tem alguns métodos para
detectar quais objetos estão presentes e a quais mensagens esses objetos
respondem. Em primeiro lugar, é possível perguntar a cada objeto de que **tipo** ele é;
no entanto, os tipos em XOScript são maleáveis e, por isso, pouco confiáveis.

Também é possível perguntar ao objeto Programa se um
determinado objeto já está presente no programa:

```
Programa Ferramenta sim: { ... }.
```

No caso de um nome de objeto
composto por um único símbolo, o melhor é usar a
notação seguinte para evitar confusão:

```
Programa encontre: ['X'], sim: { ... }.
```

Além de perguntar por objetos, também é possível perguntar ao
objeto Programa por mensagens. Por exemplo, é possível perguntar se o
objeto **Número** conhece a mensagem **entre:e:**, da forma
ilustrada abaixo:

```
Programa Number: ['between:and:'], stop.
```

@api_Program_system

# servidor

{{messages}}

O plugin Servidor do xoscript oferece recursos para
criar aplicações do lado do servidor. Para carregar o plugin
de servidor, use:

```
Server inicializar.
```

Para sua conveniência, também é recomendável carregar
os arquivos webtools.xo e template.xo.

```
Programa usar: ['webtools.xo'].
Programa usar: ['template.xo'].

```

## Configurações do servidor

Você pode definir as seguintes configurações do servidor:

```
	# são dados valores padrão
	# então, se você não definir nada, são
	# usados estes valores...

	Programa 
	configurar: ['max-campos']
	valor: 40.

	Programa 
	configurar: ['max-conteudo']
	valor: 2000000. # 2MB

	Programa 
	configurar: ['max-time']
	valor: 5000. # 5sec

```

## Olá mundo

Aqui está um programa web muito simples que você pode usar com um
servidor CGI padrão, como Apache2, NGINX, OpenHTTPD ou qualquer outro
servidor conhecido.

```
#!/bin/xo

Server inicializar.
Programa usar: ['webtools.xo'].

>> doc-web := Documento-Web novo.

doc-web emitir: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Se você não quiser usar o objeto Documento-Web, não tem problema, mas
nesse caso precisa escrever os cabeçalhos HTTP manualmente:

```
#!/bin/xo
Saída escrever: ['Content-type: text/html; charset=utf-8 \n\n'], stop.
Saída escrever: ['olá mundo!'], stop.
``` 

## Requisição

O objeto Requisição-HTTP pode ser usado para obter dados GET/POST/COOKIE e
UPLOAD:

```
>> requisição  := Requisição-HTTP novo.
>> search   := requisição get: ['search']. # ?search=books
>> password := requisição post: ['password']. # do formulário
>> selecionados := requisição get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> selecionados := requisição post-lista: ['sel[]'].
>> cookie   := requisição cookie: ['session-id'].
>> upload   := requisição upload: ['file'].
>> caminhotemp := upload ? 1.
>> nomearquivo := upload ? 0.
```

## Maxpost/length

O número máximo padrão de campos POST é 40 e o tamanho máximo padrão
do conteúdo é 2MB. Para configurar valores diferentes por script:

```
Programa configurar: ['max-conteudo'] valor: 1. 
Programa configurar: ['max-campos'] valor: 1. 
```

{{note}}
Se o tamanho do conteúdo exceder o máximo, o
processo é encerrado, porque já não podemos ter certeza
de que o payload é seguro.
{{/note}}

O limite maxtime determina o tempo máximo em ms
para ler o stdin/os dados POST.

```
Programa configurar: ['max-time'] valor: 5000. # 5sec
```

Isso vale apenas para a leitura de I/O do POST, o que impede
ataques do tipo slowloris. Se você quiser realmente limitar o
tempo de execução de qualquer operação, use Programa tempo-max:.

## Banco de dados

O objeto Database pode ser usado para consultar MariaDB/MySQL.
Para se conectar a um banco de dados, faça:

```
>> bd := MariaDB novo host: ['localhost'],
	usuário: ['xo'],
	senha: ['pass123'],
	nome-database: ['xobase'],
	conectar.

```

Para inserir um registro, use:

```
>> parametros := bd consulta: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametros: ( Listar novo ; ['abc'] ; 12.35 ; 6 ). # consultas parametrizadas

{  parametros executar. bd commit. }
pegar: { :e bd rollback.  }, iniciar.
```

Observe que o xoscript funciona *apenas* com transações e nunca faz autocommit.
Se não for possível desativar o autocommit, você receberá um erro de conexão.
Sempre use parameter binding nas consultas; nunca concatene a entrada do usuário diretamente
ao SQL.

Obtenha o id inserido da seguinte forma:

```
Saída escrever: ['INSERIDO: '] + parametros insert-id, stop. # insert id
```

Para buscar registros:

```
>> parametros :=
bd
	consulta: ['SELECT * FROM book order by id desc limit 2'], 
	buscar: { :fileira 
		Saída escrever: fileira id + [' '] + fileira description + [': '] + fileira price, stop.
	}. # obter linhas

```

## Sessões

Para persistência, você pode salvar e obter dados de um objeto de sessão.
Primeiro, crie um novo **Documento-Web**. O objeto Documento-Web reúne
a requisição, os cabeçalhos, o HTML e a sessão. Isso acontece porque, sempre que
você visita um site com o seu navegador, só vê o HTML. Mas o
Documento-Web completo também é composto por **cabeçalhos**. Por exemplo,
a maioria das respostas HTTP inclui um cabeçalho como Content-type:text/html para
indicar ao navegador que os dados seguintes devem ser exibidos como HTML
(e não, por exemplo, baixados como um arquivo). As sessões são uma forma de
armazenar dados do usuário entre requisições. Para acompanhar esses dados, precisamos
definir um cookie, e esse cookie também é definido por meio de um cabeçalho. É por isso que
tudo se junta no Documento-Web (porque é o documento completo,
que contém tanto os cabeçalhos quanto o HTML ou outros dados).


```
# Primeiro criamos uma nova instância de Documento-Web
>> web := Documento-Web novo.

# Agora iniciamos uma sessão, isto vai gerar um Cabeçalho para um cookie e
# criar um arquivo para salvar seus dados, associado a esse cookie
>> aSessão := web iniciar-sessão.

# Agora podemos tratar a sessão como um Mapa
aSessão userid: 123.
```

Para destruir a sessão (ao fazer logout):

```
web destruir-sessão.
```

## Cabeçalhos

O Documento-Web também permite definir outros cabeçalhos conhecidos.
Por exemplo, se você quiser redirecionar o usuário para outra URL:

```
web ir-para: ['/other.html'].
```

Nos bastidores, esse comando também gera o cabeçalho HTTP a ser enviado
junto com os seus outros dados ou HTML, para indicar ao navegador que navegue
para o endereço de destino especificado.

Para adicionar um cabeçalho personalizado:

```
web cabeçalho: ( 
	Cabeçalho-HTTP novo
	chave: ['Content-Length']
	valor: 400
).
```

Para mostrar uma página 404:

```
web não-encontrado: ['Opaa..'].
```


## Templates

O sistema de templates padrão é muito simples. Você não precisa aprender
uma nova sintaxe de templates. Além disso, o mecanismo de templates garante uma verdadeira separação
entre a apresentação e a lógica de negócio.

Para criar um template a partir de um arquivo:

```
>> tpl := web modelo: ['templates/ux.tpl'].
```

O sistema de templates usa marcadores. 
Existem três tipos de marcadores: marcadores de recorte, marcadores de colagem e
marcadores de posição. A ideia básica é muito simples: você recorta
áreas identificadas por marcadores de recorte e pode colá-las
em áreas identificadas por marcadores de colagem. Você pode injetar strings em
marcadores de posição.

Assim, por exemplo, dado o template seguinte, vamos colocar a
gema na caixa de joias e acrescentar uma etiqueta de preço.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Você pode fazer isso da seguinte forma:

```
>> gem := tpl cortar: ['gem'], copiar.
gem price: 99.
tpl colar: gem em: ['jewels'].
web emitir: tpl depurar.
```

A última linha simplesmente envia o template como string para o cliente,
junto com os cabeçalhos HTTP necessários.

Resultado:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Para servir com segurança arquivos enviados pelos usuários, você pode usar o passthru:

```
>> enviado := ['smile.gif'].
Server passagem: enviado prefixo: ['/uploads/images/'].
Programa fim.
```

Isso serve o conteúdo enviado pelo usuário com o tipo mime
adequado. Apenas os tipos mime de uma lista de permissões são suportados:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF e SVG.
Os arquivos SVG, ZIP e GZIP são enviados como download, porque um SVG
pode conter scripts que, de outro modo, seriam executados no seu domínio.
Esse método impede ataques TOCTOU, path traversal, 
execução de código malicioso (injeção), ataques com symlinks,
ataques DDoS (limite de arquivo = 50MB), ataques de sniffing e 
vários outros problemas de segurança.


## JSON

Para codificar um objeto como JSON:

```
>> json := ( JSON jsonificar: ( 
	Mapa novo colocar: ( 
		Listar novo ; 1 ; 2 ; 3
	) em: ['abc']
)).
```

Para decodificar JSON em um objeto xoscript:

```
>> dic := ((JSON objeto: json) abc ? 1).
```

JSON com mais de 100 níveis de aninhamento é rejeitado como inválido.

Para emitir diretamente um Mapa como json com os cabeçalhos corretos:

```
web json: dic.
```


## Regex

Você pode usar expressões regulares criando um padrão.
Por exemplo, para encontrar os hrefs e targets dos links:

```
Padrão novo: ['href="([^"]+)" target="([^"]+)"'].
```

Agora, aplique o padrão à string de entrada da seguinte forma:

```
exprReg corresponder: assunto fazer: { :m :x .... }
```

Exemplo completo:

```
>> assunto := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> exprReg := Padrão novo: ['href="([^"]+)" target="([^"]+)"'].
>> resultado  := exprReg corresponder: assunto fazer: { :m :x
	Saída escrever: m, stop.
	Saída escrever: x, stop.
	<- ['XXX'].
}.
Saída escrever: resultado, stop.
```

## Rede

Use o objeto Rede para fazer uma requisição web.
O objeto Rede sempre envia uma requisição POST, a menos que você envie Nulo como
dados; nesse caso, ele envia uma requisição GET.


```
Rede 
post: Nulo 
para: ['https://redbeanphp.com'].
```

## Criptografia

O plugin de servidor inclui criptografia baseada em XChaCha20 e Argon2.

Exemplo:

```
>> cifrado := Cofre encriptar: ['hello'] chave: ['world'].
>> decifrado := Cofre desencriptar: cifrado chave: ['world'].
```

## Tokens

Para gerar um token criptograficamente seguro com um comprimento específico:

```
>> meutok := Cofre token: 40.
```

Isso gera um token de 40 caracteres.

## Formatação

O objeto Formato permite formatar dados, por exemplo preencher com espaços ou
acrescentar zeros. Ele usa a sintaxe do printf.

```
>> fmt := Formato novo: ['%06.0f'].
fmt aplicar: 56. # dá 000056
```

Um formato pode conter uma conversão, e ela precisa corresponder ao valor;
caso contrário, você recebe um erro:

- `aplicar:` com uma string: `%s`
- `aplicar:` com um número: `%f`, `%e`, `%g` ou `%a`
- `aplicar-int:` com um número: `%d`, `%i`, `%o`, `%u`, `%x` ou `%c`

Os valores de uma requisição são strings. Para formatar um valor como número,
converta-o primeiro:

```
fmt aplicar: (requisição get: ['amount']) número.
```

## Codificadores

Vários codificadores e decodificadores estão disponíveis.
O codificador de url prepara uma url para ser usada em HTML como link:

```
['https://example.com?q='] + (Server url-codificar: ['a=6&b=1 2']).
```

Para injetar com segurança a entrada do usuário no seu HTML sem correr o risco de
injeções XSS, sempre use:

```
Server html-codificar: ['<inofensivo>'].
```

Observe que o mecanismo de templates sempre faz codificação html
quando escreve em um marcador de posição. Por isso, se você usar o sistema de templates,
não precisa usar isso.

## Envio de e-mail

Para enviar um e-mail, use a biblioteca mailtools.xo.

Exemplo:

```
Server inicializar.
Programa usar: ['mailtools.xo'].

>> e-mail := Email-HTML novo.
>> img := e-mail anexar: ( Arquivo novo: ['myimage.png'] ).

e-mail
remetente: ['xo@xoscript.com'] nome: ['xo'],
destinatário: ( Listar novo ; ['xo2@xoscript.com'] ),
assunto: ['xoxo'],
corpo: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), enviar.

```



## Vinculação

Com a mensagem ligar: você pode vincular uma biblioteca externa ao
seu programa por meio da libffi. Para mais detalhes, consulte o capítulo sobre ffi.


@api_Request_http
@api_URL_http
@api_Pattern_pattern
@api_Maria-DB_mariadb
@api_Maria-Query_mariadb
@api_Net_net
@api_Vault_vault
@api_Server_server
@api_JSON_json

# ffi

{{messages}}

A FFI é oferecida por plataforma/plugin, porque está
ligada à arquitetura do sistema subjacente, algo que o
núcleo não deve fazer.
O plugin de servidor oferece uma implementação de ffi/blob compatível.
Por padrão, o núcleo se conecta à plataforma de destino
por meio de stdin/stdout, serviços limitados de I/O de arquivos e do shell (Programa comando-do-sistema:).
A integração auxiliar é oferecida pelos ffi/blobs por meio de plugins
voltados para aplicações, como o plugin de servidor.

FFI significa Foreign Function Interface. Ela permite usar recursos escritos por outras pessoas em
diferentes linguagens de programação, disponibilizados por meio de arquivos DLL, SO ou Dylib. Podem
ser funções muito variadas, e há uma enorme gama de recursos disponíveis por esse método.
Vamos começar com um exemplo:

```
Server ligar: (
 Listar novo ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Listar novo ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s livre.
```

O resultado desse código é que você verá o seguinte na linha de comando:
FFI has 3 letters.
Você provavelmente está pensando: "Isso é muito código para algo tão simples."
Afinal, não poderíamos resolver isso com um comando Gui show? A resposta é um sonoro sim!
Mas este exemplo serve apenas para ilustrar.
A FFI normalmente é usada para tarefas mais complexas, mas essas não dão bons
exemplos, por isso escolhi algo trivial.

Os argumentos do método ligar:

- Argumento nº 1: O arquivo DLL ou SO que você quer usar.
- Argumento nº 2: A função desse arquivo que você quer vincular.
- Argumento nº 3: Uma lista com os nomes dos tipos de dados dos argumentos da função.
- Argumento nº 4: O nome do tipo de retorno da função.
- Argumento nº 5: O nome do objeto ao qual você quer vincular essa função (se não existir, ele é criado
automaticamente).
- Argumento nº 6: A mensagem à qual essa função deve ser vinculada.

No exemplo acima, queremos vincular a função printf da libc.so. Você encontra os nomes dos
tipos de dados na documentação do software ao qual está se vinculando. Os tipos disponíveis são:
void, pointer, float, double, int, uint, char, uchar, intX e uintX,
em que X pode ser 8, 16, 32 ou 64.

Esses tipos se referem ao número de bytes necessários para armazenar os dados. Para o printf, vinculamos a um
novo objeto chamado Printf e à mensagem template:number:. A função externa é traduzida
para o dialeto XOScript antes de ser usada. A mensagem template:number: espera um
buffer com o texto do template como primeiro parâmetro. Criamos esse buffer com um objeto Blob, que
permite alocar memória manualmente. Você é responsável por liberar essa memória depois,
com a mensagem livre.

Você pode preencher um blob de memória de várias formas. No nosso exemplo, nós o preenchemos com texto, por isso usamos a
mensagem utf8: (UTF-8 é uma codificação para converter texto em bytes). Você também pode preencher um blob com
bytes:, passando uma lista de valores de bytes. Para ler o conteúdo de um blob, use de:comprimento:.
Você recebe os bytes de volta como uma lista. Você pode até criar uma struct de C com um Blob por meio da
mensagem estrutura:, passando uma sequência de tipos C. Isso pode ser necessário ao chamar uma função
C de uma biblioteca de software externa que espera um ponteiro para uma struct.

{warning}
Você precisa liberar os blobs manualmente.
Os blobs não são limpos pelo garbage collector.
{/warning}

Como os blobs podem ser trocados com funções externas de bibliotecas,
eles não podem ser coletados automaticamente pelo garbage collector (podem continuar sendo usados por
funções externas, ou essas funções externas podem querer liberá-los
elas mesmas). Por isso, você precisa liberar os blobs manualmente, se necessário.

Para liberar um blob, use:

```
meublob livre.
```

Para liberar uma struct, use:

```
minhaestrut estruturalivre livre.
```

Assim, no caso de uma struct, é preciso enviar duas mensagens, estruturalivre e livre, para
desalocar o bloco de memória.

@api_Blob_fficonnect
