# Conceptos básicos

{{messages}}


Benvido a XOScript
O proxecto XOScript ten como obxectivo crear unha linguaxe de scripting sinxela e auditable.
Sinxelo non significa necesariamente fácil.
Unha linguaxe de programación coñecida pode resultar máis fácil de usar ca XOScript.
Aquí, a sinxeleza significa outra cousa:
ser capaz de formar un modelo mental completo da linguaxe e do seu comportamento.

XOScript está deseñado para caber na túa cabeza.
A súa gramática e o seu número de conceptos son deliberadamente pequenos.
Non hai clases; os obxectos pódense estender directamente.
Os obxectos pásanse por referencia, a copia é explícita
e as funcións teñen un único punto de saída.

Algunhas destas decisións difiren notablemente das linguaxes máis habituais.
XOScript non ten sistema de tipos, por exemplo, e usa ámbito dinámico.
As mensaxes que non se poden atender ignóranse en lugar de producir unha excepción.
Estas decisións teñen consecuencias e non pretenden eliminar os erros.
Pretenden manter pequeno e coherente o modelo subxacente da linguaxe.

XOScript tamén se pode localizar, o que fai posible expresar regras
de negocio nunha lingua natural e, potencialmente, compartilas con partes interesadas sen perfil técnico.

A auditabilidade significa aplicar a mesma filosofía á implementación.
O entorno de execución está escrito en C, cun pequeno analizador léxico, un analizador sintáctico e un percorredor de árbores escritos a man.
A biblioteca estándar e o entorno de execución reflicten en boa medida a estrutura da linguaxe,
o que fai que a relación entre o código XOScript e a súa implementación sexa relativamente directa.

As probas tamén están estreitamente ligadas á documentación.
Cada método debería ter unha proba asociada que se poida incorporar ao manual,
o que axuda a manter a documentación sincronizada coa implementación.

XOScript non pretende competir coas linguaxes máis habituais en
funcionalidades nin en familiaridade. Explora un obxectivo diferente:
un entorno de programación que un desenvolvedor poida comprender no seu conxunto.

A esperanza é que unha linguaxe pequena e unha
implementación pequena fagan viable comprender o software
desde o byte ata o obxecto, desde a sintaxe ata o entorno de execución, e escribir código con
confianza porque comprendes tanto o que sucede no
script como o que sucede por debaixo.

A arquitectura dunha instalación de servidor de xoscript
é sinxela, pero flexible.

{{architecture.png}}

Para usar xoscript como linguaxe de servidor, cómpre instalar o
complemento de servidor nun cartafol chamado /mods/server. 

Isto é así porque preferimos
desacoplar a linguaxe principal das funcionalidades específicas de servidor,
a diferenza, por exemplo, de PHP ou Python. Doutro xeito teriamos que distribuír
a todo o mundo absolutamente de todo sen ningún propósito, o que simplemente non ten sentido.
Tamén podes instalar outros módulos se queres. O sistema é moi
flexible.

Ademais, algunhas funcións impleméntanse mellor na propia linguaxe
de scripting, como os modelos e a xestión de sesións, polo que tamén
distribuímos as bibliotecas template.xo e webtools.xo para a túa comodidade.
O motivo de todo isto é que non sabemos como queres
usar xoscript. Podes usalo como linguaxe de scripting do lado do servidor,
pero tamén para interfaces gráficas, dispositivos embebidos ou simplemente procesamento por lotes.
Mesmo se o usas como linguaxe de scripting do lado do servidor (que é
actualmente un dos principais casos de uso), quizais queiras
usar un motor de modelos diferente ou un xestor de sesións diferente.
Quen somos nós para decidir que tes que usar os nosos?

Con todo, unha das vantaxes de usar o noso propio motor de modelos é que
non tes que aprender sintaxe adicional para crear modelos.
O motor de modelos predeterminado que se distribúe con xoscript separa ao 100%
a presentación e a lóxica. En lugar dunha sintaxe especial de
modelos, simplemente usa un sistema moi flexible de marcadores de ocos.
Para máis información, consulta o capítulo Servidor.

Ten en conta que, se non queres usar o motor de modelos predeterminado nin
as webtools predeterminadas, nin que dicir ten que tes que proporcionar
os teus propios.

Se executas o teu servidor web nun chroot, jail ou outro tipo de illamento (sandbox),
tamén cómpre instalar as dependencias de xo nese entorno; podes
ver que bibliotecas necesitas usando ldd (consulta a páxina man de Linux ou BSD).
Se queres usar ordes de shell nos teus scripts xo, copia tamén un shell
(como bash ou ksh) a ese entorno.

Tamén queremos sinalar que nos tomamos moi en serio a compatibilidade cara atrás.
Mesmo existe unha funcionalidade especial de compatibilidade cara atrás chamada
'version'. En xeral, pretendemos que o teu código funcione para sempre. Así, nunca
terás que actualizar o teu código para que siga sendo compatible con versións máis novas
de xoscript. O noso obxectivo é: escríbeo unha vez, execútao para sempre.

O resto deste manual está dedicado a explicar en detalle a linguaxe de
programación xoscript. O scripting de servidor trátase no capítulo
chamado Servidor. Se es un desenvolvedor de software con experiencia, quizais queiras
saltar algúns capítulos, porque algúns son demasiado detallados ou
son moi semellantes ás prácticas xerais de programación. Así que, se
xa tes experiencia con varias outras linguaxes de programación,
é mellor que trates este manual como unha guía de referencia.

## Instalación en Linux

Descarga apache2 e mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Descarga xoscript.
Substitúe X polo número de versión correcto!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Copia os ficheiros á raíz web e a /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Edita a configuración de apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Substitúe Virtualhost por:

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

Crea unha páxina de proba:

```
sudo nano /var/www/html/test.xo
```

e escribe un pequeno programa de proba:

```
#!/bin/xo
Server inicializar.
Programa usar: ['webtools.xo'].
>> web := Documento-Web novo.
web emitir: ['Hello World'].
```

Permite que apache2 execute o teu programa mediante CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Reinicia apache2:

```
sudo systemctl restart apache2
```

Vai á túa páxina de proba no navegador:

```
http://localhost/test.xo
```

Deberías ver:

```
Hello World
```


## Instalación en OpenBSD

Edita /etc/httpd.conf e engade:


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

Se queres usar SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Para protexer o intercambio de chaves fronte á computación cuántica,
selecciona o cifrado mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Engade o binario xo e os mods, así como calquera dependencia, ao
chroot (descóbreas con ldd).

## Executar exemplos


Para executar un dos programas de exemplo do paquete:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Por exemplo, para executar o exemplo FizzBuzz en Linux:

```
./example.sh fizzbuzz Linux
```

Para executar o mesmo exemplo en OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Para executar o exemplo cunha compilación limpa:

```
./example.sh fizzbuzz OBSD clean
```

## Probas unitarias

Para executar as probas unitarias:

```
./runtests.sh
```

Para executar as probas unitarias sen compilar (só probar):

```
./runtests.sh nobuild
```

## Compilación

Para compilar desde o código fonte en Linux:

```
make clean
ISO="en" make
```

En OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Para compilar o complemento de servidor en Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Para compilar o complemento de servidor en OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Ola mundo

Unha vez transferido ao teu ordenador, podes extraer o ficheiro
e iniciar xo coa seguinte orde:

```
xo
```

Para executar un XOScript, garda o programa como ficheiro engadindo o sufixo
-xo (opcional). Ademais, insire o nome de ficheiro do teu programa
despois da orde de XOScript:

```
xo myprogram.xo
```

Cando executas unha orde de XOScript usando o ficheiro do teu programa como
parámetro, xo lerá e executará o ficheiro do teu programa.

{{note}}
Tamén podes iniciar o teu programa arrastrándoo ata a icona de xo.
{{/note}}

{{warning}}
Nalgúns sistemas cómpre conceder previamente a xo permisos para cargar
bibliotecas dinámicas.
{{/warning}}

A tradición di que o primeiro programa en calquera linguaxe de
programación nova debe ser unha especie de saúdo ao mundo. En XOScript, un
programa **Ola mundo** así ten este aspecto:

@test598

Cando este texto se garda nun ficheiro, por exemplo hello.xo, pódese executar
do seguinte xeito: .

xo hello.xo

Hello world


Podes ver a saída do programa na xanela negra mostrada arriba.
Ao longo deste manual empregarase a mesma representación para mostrar
a saída.

{{note}}
Saída escríbese cun S maiúsculo.
En xeral, os obxectos comezan por letra maiúscula
salvo que actúen como instancia (non teñen métodos
propios, só datos). Isto reflicte as convencións de clase fronte a instancia
noutras linguaxes de programación.
{{/note}}


## Sintaxe 

XOScript é unha linguaxe de programación *orientada a obxectos* *pura*. Isto significa
que xoscript considera que todo é un obxecto, polo que non hai
outros *tipos de datos*. Basicamente hai tres accións rutineiras fundamentais
nun programa escrito en XOScript: *asignar*, *enviar mensaxes*
e *responder*. O intercambio de mensaxes entre obxectos é a parte clave dun
programa XOScript. As tres accións rutineiras ilústranse
a continuación:


Acción          | Exemplo
--------------- | --------
asignar         |  \>\> x := 1. 
mensaxes unarias | x par?.
mensaxe binaria | 1 + 2.
mensaxe de palabra clave | x de: 0 lonxitude: 10.
resposta        | <- resposta.  


Este capítulo darache unha impresión xeral da linguaxe XOScript
e describe os seus principios básicos. XOScript é unha linguaxe pequena
baseada en tres accións (ver ilustración) que se traducen en
aproximadamente seis regras gramaticais. Iso é todo o que fai falta para dominar a
linguaxe.

Non te preocupes se as cousas non che resultan obvias de inmediato: todas as pezas
exploraranse no seguinte capítulo (3) e as regras básicas
repetiranse. Este capítulo, porén, serve principalmente como introdución
xeral á linguaxe. Os principios básicos explicaranse brevemente
e ilustraranse con varios exemplos relevantes. Os detalles que falten
expoñeranse máis adiante.

Os comentarios en XOScript van precedidos dun símbolo \#. Así, a seguinte liña
ignorarase:

```
# isto é só un comentario
```

## Variables

Para asignar
unha variable úsase o símbolo de declaración de variable: >>. O nome dunha
variable pode conter todos os signos agás: <-, :=, espazos en branco,
puntos, comas, dous puntos, comiñas [' '] e parénteses ().
Ademais, unha variable non pode ocupar varias liñas. Ten en conta
que unha variable non pode comezar por un número nin por un signo menos.

Estes son exemplos de variables válidas:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dólar'].
>> +plus := Certo.
>> clave-de-usuario := ['Chisss!'].
```

Son variables non válidas, por exemplo:


```
>> -123 := ['número negativo'].
>> password of oUsuario := ['Confidencial'].
>> password.of:oUsuario := ['Confidencial'].
>> ,x := 10.
```

{{note}}
Non tes que escapar ningún carácter
(incluídas comiñas, comiñas dobres e delimitadores
de texto) nun
literal de texto mentres non
cause ambigüidade para o analizador léxico.
{{/note}}

Unha vez declarada unha variable, pódese usar libremente. Isto significa
que só é necesario usar o símbolo de declaración a primeira vez
que usas a variable (a declaración).

Para ser máis concretos, non podes comezar sen máis a asignarlle un valor á
túa variable *(x := 2)*, xa que primeiro debes declarar a variable *(\>\>
x := 2)*. Porén, unha vez declarada, podes cambiar o seu valor
sen usar o símbolo de declaración*(\>\> x := 2. x := 3.)*.

Ten en conta que é obrigatorio asignar un valor a unha variable no momento de
declarala. A diferenza doutras linguaxes de programación, non se permite
declarar unha variable sen valor. É imprescindible vincular explicitamente
cada variable a un valor inicial. Non obstante, podes inicializar
a variable co obxecto **Nada**. Neste caso, a variable pode
considerarse baleira *(\>\> x := Nada.)*. En resumo, non se permite declarar unha
variable sen valor inicial. Así,

```
>> x.
```

non é válido e producirá unha mensaxe de erro.

{{note}}
xoscript usa ámbito dinámico para as variables; para
máis detalles consulta o capítulo Funcións.
{{/note}}


## Literais

XOScript considera que todo é un obxecto; é dicir, todos os números, textos
e fragmentos de código. Os números, como 1, 2, 100, -999 e 1,234, son
obxectos Número. Todos os textos entre comiñas simples son obxectos
Texto. Todos os fragmentos de código agrupados entre chaves {...} son
obxectos Función.

Literal         | Obxecto raíz | Exemplo
--------------- | ------------ | ----------
números         | Número       | 1,2,3... 
textos          | Texto        | \['ola'\]
función         | Función      | { 1 + 2. }.
                
     
Os obxectos, como os números e os textos, sempre teñen a súa orixe nun obxecto
raíz. Por exemplo, todos os números derivan do obxecto **Número**. Todos
os textos derivan de **Texto** e todos os fragmentos de código de **Función**. Á
súa vez, todos estes obxectos proceden de **Obxecto**, que é, de feito, o
obxecto raíz de todos os obxectos.


## Mensaxes

Programar en XOScript consiste basicamente en
enviar mensaxes a obxectos. A notación xeral para enviar unha mensaxe a
un obxecto é a seguinte:

```
<object> <message>
```

Para saber se o número **2**, por exemplo, é un número par, envíase a
mensaxe **par?** ao obxecto **2**:

```
2 par?
```

A resposta será **Certo** (de novo, un obxecto). As mensaxes descoñecidas
adoitan ser ignoradas polos obxectos; polo tanto, non se produce ningún erro. Algúns obxectos (por exemplo,
números ou textos) responden a unha mensaxe descoñecida dun xeito predefinido
(máis sobre isto máis adiante).

Un obxecto pode recibir tres tipos de mensaxes. 

Tipo            | Número de argumentos
--------------- | -------------------
Unaria          | 0      
Binaria         | 1     
Palabra clave   | 1+    


En primeiro lugar, están as **mensaxes
unarias**, como no exemplo anterior, que non teñen argumentos. En segundo lugar,
están as **mensaxes de palabra clave**, que teñen un ou varios argumentos,
por exemplo:

```
>> x := Número entre: 1 e: 10.
```

Neste caso a mensaxe **entre:e:** envíase a **Número**, que
é o obxecto raíz de todos os números. O resultado será un número aleatorio
entre 1 e 10. Por último, están as **mensaxes binarias**, que teñen
só un carácter e un argumento:

```
2 + 3
```

Isto parece unha suma matemática, pero en realidade é só outra mensaxe. A
mensaxe **+** envíase a **2**, co argumento **3**, o que devolverá
a resposta **5**. As mensaxes binarias pódense escribir sen dous puntos.

As mensaxes binarias pódense encadear:

```
>> x := 3 + 2 - 1.
```

Neste fragmento, primeiro envíase **+ 2** ao obxecto **Número** **3**, o que
dá como resultado o obxecto Número **5**, despois do cal se envía **-1** a este
número. Os lectores observadores farán ben en notar a discrepancia que
mostra este protocolo respecto da orde matemática convencional dos
operadores. XOScript ignora a orde matemática en favor da
coherencia do seu sistema de mensaxes. Como resultado, a suma:

```
2 + 3 * 5 = 25
```

non 17.

Isto é así por deseño. Pódense usar parénteses para modificar a orde:

```
2 + (3 * 5) = 17
```

A maioría dos obxectos devólvense a si mesmos como resultado en resposta a unha
mensaxe. Isto é útil porque favorece continuar o diálogo con ese
obxecto enviándolle unha mensaxe a continuación:

```
Saída escribir:
[' ola '] recortar maiúsculas.
```

```
OLA
```

Aquí envíanse dúas mensaxes ao obxecto **Texto**: **recortar**, seguida
de **maiúsculas**.

No seguinte fragmento, é necesario usar unha coma para indicar
que chega unha mensaxe nova. Se non, XOScript confundirase.

```
Saída escribir: ['Hello!'], salto-de-liña.
```

Primeiro, a mensaxe **escribir:** envíase ao símbolo do lapis, seguida de
**salto-de-liña**. Sen a coma, XOScript pensaría que queres enviar
**salto-de-liña** ao **texto** **Hello!**, un exercicio inútil.

A orde de procesamento das mensaxes é a seguinte: de esquerda a dereita;
comézase polas mensaxes entre parénteses, seguidas das mensaxes unarias. Despois,
as mensaxes binarias e, por último, as mensaxes de palabra clave. Mira o exemplo
seguinte:

```
Saída escribir: 0.5 arredondar + (2 - 1), salto-de-liña.
```

XOScript sempre le de esquerda a dereita: primeiro, a mensaxe **escribir:**
envíase a Saída e despois vén a mensaxe **salto-de-liña**. Dentro do propio
argumento, XOScript le de esquerda a dereita, polo que primeiro **0.5 arredondar**
e despois **+**.

{{note}}
A mensaxe salto-de-liña engade un carácter de nova liña ao texto.
O nome orixinal desta mensaxe (stop) está inspirado nos sistemas de telégrafo.
As mensaxes nos sistemas de telégrafo 
usaban a miúdo a palabra STOP para marcar o final dunha frase
(xa que a puntuación era pouco fiable ou custosa).
{{/note}}

Ademais, **arredondar** ten prioridade sobre **+**, porque é unha
**mensaxe unaria**. Dadas as parénteses, **2 - 1** calcúlase
primeiro, e despois súmase **1** ao resultado de **0.5 arredondar** (1).

Todo o proceso dará como resultado **2**, que tamén é a resposta
escrita. Despois da coma vén a mensaxe salto-de-liña, que move o cursor
a unha nova liña. Por suposto, a mellor maneira de comprender por completo a orde
dos programas XOScript é coa práctica.

Cómpre sinalar que en XOScript, a diferenza de moitas outras linguaxes
de programación, os espazos en branco son unha parte fundamental da sintaxe. En
particular, no caso das mensaxes binarias, os espazos poden causar certa
confusión. Usa sempre un espazo despois dunha mensaxe binaria. Non podes
pegar directamente un número á mensaxe, por exemplo: 

```
3 + 2
```

é diferente de 

```
3 +2
```

O primeiro exemplo (**3 + 2**) envía a
mensaxe **+** ao número **3**, co número **2** como argumento. O
resultado, neste caso, será **5**. No segundo exemplo (**3 +2**),
envíase a mensaxe unaria **+2** ao número **3**. Segundo o
contexto, iso pode dar un resultado moi diferente.

## Métodos inexistentes

Enviar unha mensaxe a un obxecto invoca a función que se
asociou a ese obxecto con ese nome de mensaxe. Se envías unha mensaxe
que non se entende, o obxecto receptor ignorará a túa mensaxe
e devolverá no seu lugar unha referencia a si mesmo para continuar a comunicación.
Isto chámase paso de mensaxes tolerante.

Exemplo:

```
Saída escribir: Obxecto blah, salto-de-liña.
```

Isto non dará ningún erro. Simplemente imprimirá o texto **Obxecto**.


## Fluxo de control

En XOScript non fan falta regras gramaticais separadas para *bucles* e
*condicionais*. Unha sentenza condicional é simplemente unha mensaxe **certo:** ou **falso:**
enviada a un obxecto **Certo** ou a un obxecto **Falso**:

```
2 par? certo: {
	Saída escribir: ['Dous é un número par'], salto-de-liña.
}.
```
No exemplo anterior, a mensaxe **certo:** envíase a **Certo** (a
resposta á pregunta: é 2 un número par?). Como argumento envíase ademais un
fragmento de código: un obxecto **Función**. Esta función escribe na
pantalla que 2 é, de feito, un número par.

Tampouco fan falta regras de escritura separadas para un *bucle*. Para
executar un fragmento de código tres veces, simplemente envía **\*** co argumento
**3** a esa **Función**:

@test5

Neste fragmento de código **i** é o índice. Así, a primeira vez que se executa a Función,
**i** vale 0, a seguinte vez que se executa, **i** = 1, e
así sucesivamente.

Consideremos outro exemplo. Cando hai que imprimir unha táboa de conversión
de *kJ* (quilojoule) a *kcal* (quilocaloría) en pasos de 100,
a notación correcta é a seguinte:

@test599

Aquí, o número da liña actual transmítese ao parámetro
**:line**. Ao comezo dunha función defínense os parámetros da
función. Os parámetros sen usar quedan baleiros (**Nada**). Os parámetros
sempre se colocan ao comezo da función, xusto despois da chave
de apertura, e van precedidos de dous puntos.

A mensaxe **mentres:** é unha combinación dun *bucle* e unha *condición*.
Pódense ligar dúas funcións mediante a mensaxe **mentres:**. A función receptora
seguirá executándose ata que a función despois dos dous puntos dea un resultado
negativo. Exemplo:

@test600

No fragmento de código ilustrado arriba súmase **1** a **x** mentres
**x** sexa menor que **5**. Cando xa non é así, a segunda
función responderá con **Falso** e, en consecuencia, a execución da
primeira función rematará. Ten en conta que **x** se definiu fóra da
función e é unha variable global. Para saber máis sobre as regras de ámbito,
consulta o capítulo sobre Funcións.

## Interpolación de textos

A lista *kJ/kcal* podería quedar máis
presentable. Preferiblemente, a lista sería así:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Se convertes a saída preferida nun modelo, a súa notación
podería ser:

```
number1 kJ ➞ number2 kcal
```

Isto significa que **number1** representa o valor en kJ e **number2** o
valor en kcal. Así funciona a interpolación de textos en XOScript. Non
fan falta regras gramaticais separadas para isto en XOScript. Simplemente envía
ao texto a palabra que hai que substituír, co texto substituto como
argumento:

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

Esta regra de substitución funciona para cada mensaxe non definida que recibe
un obxecto **texto**. Cada mensaxe que o obxecto **texto** non recoñece
interpretarase do seguinte xeito: *substitúe o texto da mensaxe
polo texto do argumento da mensaxe.* Podes adaptar o
programa do seguinte xeito:


@test601


Para evitar confusións sobre que mensaxe se pode ou non usar como
substituto, o mellor é introducir un marcador de modelo como &lt; &gt;
para os segmentos de texto do modelo que
haxa que substituír.

## Valores de retorno

Para responder a unha mensaxe úsase a frecha de retorno
(*<-*). O seguinte exemplo ilustra como crear unha tarefa
para calcular unha porcentaxe:

@test602

Despois de que a tarefa se definise e se asignase á variable **percentage**,
envíase a mensaxe **aplicar:e:** cos argumentos **100** e **7**.

Isto executará a tarefa aplicada a **100** e **7**, é dicir, o 7% de 100.
Mediante a frecha de retorno, a resposta devólvese desde a tarefa
ao programa principal.

## Estender

Aínda que este código é válido, ten un inconveniente,
porque hai que lembrar a orde dos argumentos. Entón, por que non
escribilo así: *7 percent of: 100 *? Iso parecería moito máis
*natural*. Para facelo posible, temos que adaptar o obxecto pai de
**7**, que é o obxecto **Número**, para que entenda a
mensaxe **percent of:**. Isto conséguese enviando **en:facer:** ao
obxecto Número, así:

@test603

Como a porcentaxe é, neste caso, o propio número, referímonos a eu,
a palabra clave *eu*. En resumo, o símbolo eu significa: *envía esta
mensaxe a min mesmo*.

# Obxectos

{{messages}}

Ademais de axustar e ampliar obxectos existentes, tamén podes crear
ti mesmo obxectos novos simplemente enviando a mensaxe **novo**. Supón que
queres crear un obxecto factura que impoña unha secuencia de
numeración; nese caso, primeiro necesitarás un obxecto factura.

Sabendo que cada obxecto deriva doutro obxecto que, á súa vez,
procede en última instancia do obxecto raíz de todos os obxectos, chamado Obxecto,
hai que escoller en cal deses outros obxectos se baseará
o teu novo obxecto. O teu novo obxecto herda todas as propiedades do
obxecto no que se basea, é dicir, daquel ao que se enviou
inicialmente a mensaxe **novo**.

Neste exemplo prefírese un obxecto bastante neutro, sen demasiadas
propiedades herdadas. Isto facilita a elección, porque nese
caso o novo obxecto pode basearse no propio obxecto raíz, que é
**Obxecto**. A notación do sistema de facturas previsto será entón a
seguinte:

@test604

O número de factura actual gárdase no obxecto; por iso hai
unha palabra clave **propio** colocada diante del. Isto chámase *propiedade*;
máis adiante darémosche máis detalles.

Algunhas empresas prefiren incorporar o ano aos números de
factura. Neste caso, podes crear un novo obxecto factura baseado nun
obxecto factura anterior, pero que lle ofreza ao seu usuario a posibilidade de
introducir un ano concreto:

@test605

Non é necesario escribir de novo a implementación da mensaxe **número**,
xa que se herda do **obxecto factura** escrito
anteriormente; en consecuencia, pódese reutilizar código antigo. XOScript carece de conceptos
como as clases e outros conceptos relacionados. Isto significa que os obxectos só poden
herdar doutros obxectos, o que tamén se coñece como *herdanza
prototípica*.

Agora, volvamos ás propiedades. Ás propiedades dun obxecto só se pode acceder
desde *dentro da xerarquía do obxecto*, polo que estas propiedades
non as poden percibir outros obxectos.

A diferenza doutras linguaxes de programación, todas as propiedades dos obxectos son
visibles exclusivamente para o obxecto que creou a propiedade e para os
obxectos derivados. 

Unha técnica moi empregada consiste en usar un obxecto como unha especie de *modelo base*,
como ocorre, por exemplo, coas facturas comentadas antes.
Outro bo exemplo é **Point**. Digamos que creas un
programa informático que fai cálculos usando puntos nun mapa. Podes
desenvolver o obxecto **Point**, que contén as propiedades dunha
coordenada x e dunha coordenada y, que se porán á disposición do
mundo exterior mediante mensaxes:

@test606

A mensaxe **=** compara os dous puntos usando a mensaxe **e:**. A
primeira comparación dá como resultado un **Certo** ou un **Falso**. Estes son obxectos
booleanos. Cando envías a mensaxe **e:** a un obxecto Certo e o
obxecto argumento despois dos dous puntos tamén é **Certo**, recibirás
de novo como resposta **Certo**. Cando calquera dos dous é **Falso**,
recibirás a resposta **Falso**. Ten en conta que un punto non pode ler as coordenadas do
outro. É necesario enviar unha mensaxe ao outro punto para pedirlle
eses datos: **x-coordinate** e **y-coordinate**. Ao fin e ao cabo, como xa
se explicou, as propiedades só se poden obter desde dentro da
propia familia de obxectos. 

Ten en conta que aquí se usa a mensaxe **=** para realizar a comparación
de puntos. Igualmente, podería terse usado unha mensaxe diferente, como:
**is:** ou **equal:**; porén, reutilizar o carácter **=** pareceu
axeitado neste caso.

## Herdanza

Podes reutilizar código escrito previamente para crear unha xerarquía
de obxectos. Por exemplo:

```
>> Animal := Obxecto novo.
>> Can := Animal novo.
>> Caniche := Can novo.
```

Neste caso, **Dog** herda todo o comportamento e as propiedades
de **Animal** e, á súa vez, o obxecto **Animal** herda todo o comportamento de
**Obxecto**, o obxecto raíz de todos os obxectos.


## Sobrescritura


No seguinte exemplo créase un novo tipo de lista:
**Combination**, na que se garante que cada elemento é único. As
funcións da lista reutilízanse mediante a herdanza:

@test607

Observa como o segundo **red** queda excluído da lista.

Ás veces pode ser necesario sobrescribir un comportamento dun obxecto.
Por exemplo, cando ao sumar números hai que ter en conta as unidades
de medida. No seguinte exemplo créase o obxecto **Size**.
Este obxecto devolve un número que, durante a suma, ten
en conta a unidade do número que se vai sumar. O obxecto **Número**
comproba se se trata de *polgadas* ou de *pés*. O código de programación
podería parecerse ao seguinte:

@test608

## Recursión

No exemplo anterior, sobrescríbese o **signo** máis. Ten en conta
que, ao final, a suma definitiva aínda ten que facerse, o que, de feito,
ten lugar na seguinte liña:

```
>> contestación := eu + (número x factor).
```

Agora ben, como entende XOScript que este **signo** máis se refire á
lóxica orixinal da suma?** Por exemplo, outra interpretación
podería ser que XOScript envíe repetidamente a mesma mensaxe ao mesmo
obxecto, o que, á súa vez, daría lugar a un **bucle infinito**. Claramente,
esa non é a intención. En canto envías a un obxecto unha mensaxe
que executaría exactamente o mesmo código, XOScript decatarase de que,
neste caso, se refire á mensaxe subxacente sobrescrita. Así, o teu
programa queda protexido automaticamente contra esta forma de bucles
infinitos. Porén, cando o teu obxectivo é realmente executar a mesma función desde a
función actual, será necesario enviar primeiro a mensaxe
**recursivo**. Neste caso, o resultado será un bucle
infinito. Con todo, hai aplicacións útiles para as tarefas recursivas; por
exemplo, supón que queres calcular o factorial dun número
dado. Nese caso, simplemente engade a mensaxe **factorial** a
Número:

@test609

Isto require recursión. De feito, a tarefa que está ligada á
mensaxe **factorial** debe executarse de novo dentro desa función.
Así, é necesario invocar a función factorial desde dentro da propia
función factorial. Por regra xeral, XOScript impedirá esta rutina,
polo risco de acabar nun bucle infinito. Por este motivo,
é fundamental preceder a mensaxe da palabra **recursivo**. Isto
faise para que XOScript saiba que a túa
intención é executar a mesma tarefa e que non cometiches un erro.

## Obxectos semellantes a clases

Aínda que xoscript non ofrece clases, imitar un comportamento
semellante ao das clases é trivial. Simplemente sobrescribe a mensaxe novo.

```
>> Animal := Obxecto novo.
Animal en: ['novo'] facer: {
	<- eu novo inicializar.
}.

Animal en: ['inicializar'] facer: {
	propio son := ['?'].
	propio patas  := 4.
}.
```

No fragmento de código anterior, creamos un obxecto chamado Animal.
Este obxecto serve de *modelo base* para todo tipo de animais,
como cans e gatos. O obxecto pai Animal escríbese
cun A maiúsculo para indicar que é un obxecto semellante a unha clase.
A continuación sobrescribimos a mensaxe novo escribindo o noso propio método novo.
Neste caso envía unha mensaxe novo a eu, seguida da mensaxe
init. Como xoscript bloquea a recursión por defecto, isto non provocará
un bucle infinito. En lugar diso, enviará a mensaxe novo ao obxecto
pai (Obxecto), o que dá como resultado unha nova instancia de Animal. Así, creamos
un novo obxecto baseado no mesmo obxecto para o que creamos o noso método novo.
Isto é perfectamente válido. Agora tamén enviamos a mensaxe init, que garante
que o obxecto Animal teña valores predeterminados para as súas propiedades. Por defecto,
un animal ten 4 patas e o son é descoñecido (de aí o signo de interrogación).
Para crear unha nova instancia do noso Animal, poderiamos simplemente escribir:

```
>> a := Animal novo.
```

Agora obtemos unha nova instancia de Animal con 4 patas, son descoñecido e
un método init. Igual que noutras linguaxes orientadas a obxectos, tamén podemos
estender o noso Animal:

```
>> Can := Animal novo.
Can en: ['inicializar'] facer: {
	eu inicializar.
	propio son := ['ladra'].
}.
```

Podemos probalo facilmente engadindo un método texto:

```
Animal en: ['texto'] facer: {
	<- propio patas texto + propio son.
}.
```

Xuntémolo todo:

@test13


Crear un obxecto que estea nun estado inicial determinado é un problema
frecuente. Supón que hai que crear un obxecto **Rectangle**
para calcular o perímetro e a área. Unha notación posible sería:


```
>> Rectángulo := Obxecto novo.

Rectángulo en: ['área'] facer: {
	<- propio lonxitude * propio anchura.
}.
```

Obviamente, establecer unha lonxitude e unha anchura é unha condición previa. Con ese
fin, pódense engadir as mensaxes **lonxitude:** e **width:**:


```
Rectángulo en: ['length:'] facer: { :lonxitude
	propio lonxitude := lonxitude.
}.

Rectángulo en: ['width:'] facer: { :anchura
	propio anchura := anchura.
}.

```

Este rectángulo pódese usar entón do seguinte xeito:


```
>> rectángulo := Rectángulo novo length: 2, width: 3.
Saída escribir: rectángulo área.
```

Porén, se se esquecen os valores iniciais de lonxitude e anchura,
producirase unha mensaxe de erro:

```
>> rectángulo := Rectángulo novo.
Saída escribir: rectángulo área.
```

producirá o seguinte erro:

```
Non se atopou a clave:lonxitude
```

Para evitalo, é preferible que un rectángulo teña
sempre unha lonxitude e unha anchura iniciais, por exemplo 0. Así, neste
caso, é necesario **sobrescribir** a mensaxe **novo**.

@test610

Se sobrescribimos a mensaxe novo, basicamente estamos imitando unha **clase**.

O mundo de XOScript está cheo dunha diversidade de obxectos que están
dispoñibles para o teu programa desde o principio. Nos seguintes capítulos
trataranse todos estes obxectos fundamentais.

## Instantáneas

Podes gardar un obxecto (xunto co seu estado actual) no disco con:

```
meuobxecto save-as: ['saved.bin'].
```

Para volver cargar o obxecto desde o disco:

```
>> meuobxecto := Obxecto load-from: ['saved.bin'].
```

As instantáneas pódense usar para gardar un estado determinado ou para mellorar o rendemento.
Cargar unha instantánea evita a análise léxica, a análise sintáctica e a configuración da aplicación.
Ademais, no futuro poderían introducirse beneficios de rendemento adicionais
coas instantáneas, como a optimización de certos patróns ou a detección e
optimización das rutas máis usadas.

{{warning}}
As instantáneas son unha funcionalidade experimental; non as uses en produción.
Para activar as funcionalidades experimentais, compila con -D EXPERIMENTS.
{{/warning}}


@test712

# Obxecto Nada

{{messages}}

O obxecto Nada
representa o baleiro ou, mellor dito, a ausencia de información. En
ocasións recibirás este obxecto como resposta a unha mensaxe,
cando o resultado sexa **nada**. A pregunta máis esencial
que lle podes facer ao obxecto **Nada** é: **Nada?**. A
resposta será sempre **Certo**.

```
Saída escribir: Nada Nada?.
```

resultado:

```
Certo
```

Calquera obxecto distinto de **Nada** responderá con **Falso**. O
fragmento de código anterior pode parecer algo filosófico, pero o obxecto **Nada**
ten sen dúbida aplicacións extremadamente prácticas. Por exemplo,
recibirás o obxecto Nada como resposta se pides un
elemento dunha lista que non existe. Tamén podes usar o obxecto Nada
se queres declarar unha variable pero aínda non queres especificar un
valor. En lugar diso, simplemente **asignas** o valor especial **Nada**. En
XOScript non se permite declarar unha variable sen valor, como:


```
>> valor.
```

En lugar diso, tes que escribir o seguinte:

```
>> valor := Nada.
```

@api_None_base

# Booleanos

{{messages}}

A diferenza da maioría das linguaxes de programación populares no momento de escribir isto,
XOScript proporciona un único obxecto Certo e un único obxecto
Falso. Para aclaralo: cada vez que escribes **Certo**, iso non implica que
se cree un obxecto novo. En lugar diso, sempre usas unha referencia. Isto
significa que, cando escribes o seguinte:

\>\> x := Certo.

**x** refírese ao obxecto **Certo**. O código condicional e os bucles tamén
verifican esta referencia. En XOScript, o significado de **Certo** e **Falso**
non é fixo. De feito, un programa XOScript queda bastante alterado ante unha
sentenza coma esta:

Certo := Falso.

O resultado de tales accións non está definido; con todo, segue sendo unha acción
válida e, polo tanto, formalmente permitida. Ademais, existe un obxecto
Booleano, que é o obxecto raíz tanto de **Certo** como de **Falso**, xa que ambos
son derivados do obxecto raíz. O propio obxecto Booleano, porén,
non ten ningunha aplicación práctica.

## Trampas

Ten coidado ao usar **e:** e **ou:**

```
Saída escribir: (Falso or: Certo or: Certo), salto-de-liña.
Saída escribir: (Falso ou: Certo, ou: Certo), salto-de-liña.
```

Produce

```
Falso
Certo
```
porque a mensaxe **ou:** só admite 1 argumento. A primeira mensaxe
envía **ou:ou:** a Falso, que non existe, polo que o obxecto ignora
a mensaxe e devólvese a si mesmo (Falso). Pola contra, a segunda liña
envía **ou:** seguida doutra **ou:** (usando un símbolo de encadeamento, é dicir, unha coma: ,).


@api_Boolean_base

# Números

{{messages}}

Cada vez que escribes un número, por exemplo 9, -10 ou 3,12, por detrás
da pantalla XOScript converterá eses números nun obxecto **Número**.
Podes enviar mensaxes a este obxecto Número, ou podes asignar o número
a unha variable e enviarlle mensaxes despois:

```
10 par?

>> billeteDeDez := 10.
billeteDeDez par?

```

Ambas as notacións son válidas. O obxecto Número responde ás seguintes
mensaxes...

A maioría destas mensaxes explícanse por si soas e permiten realizar
operacións matemáticas ou comparacións.

{{note}}
Ten en conta que podes usar ≤ ≥ ≠ × e ÷ en lugar dos seus equivalentes ASCII.
É unha cuestión de preferencia.
{{/note}}

A diferenza entre as mensaxes matemáticas binarias (+) e
as súas variantes de palabra clave (sumar:) é que as primeiras devolven
un número novo, que é o resultado da operación, mentres que coas
segundas se modifica o propio obxecto. Isto ilústrase no
seguinte exemplo:

@test597

No exemplo anterior, b = 4 e a = 3. Con **sumar: 2** o valor
de a increméntase en 2, mentres que **+ 3** crea un número novo que é
igual a a + 3. O mesmo se aplica a outras operacións matemáticas, por exemplo,
as multiplicacións. Se usas o símbolo de multiplicación, recibirás un
obxecto novo como resposta. Se usas a mensaxe **multiplicar-por:**,
multiplicarás o propio número.

Coa mensaxe **entre:e:**, por exemplo en: **Número
entre: X e: Y**, obterás un número entre X e Y. Deste
xeito pódese xerar calquera número aleatorio:

```
>> a := Número entre: 1 e: 10.
Saída escribir: a, salto-de-liña.
```

Desde a versión 1.4, o xerador de números aleatorios integrado en xoscript é
criptograficamente seguro, ata onde sabemos.

Podes engadir un **cualificador** a un número, por exemplo, **6
apples**. Cada mensaxe que un número non recoñece
considérase un cualificador. Podes obter o cualificador dun
número mediante a mensaxe cualificador:

Un cualificador é basicamente un obxecto Texto que se garda co obxecto
Número. O cualificador tamén se imprime despois do número nunha
instrución **escribir:**. Os cualificadores poderían usarse, por exemplo, para sumar importes
en moedas mesturadas. Ao sumar os importes, podes consultar
os cualificadores. O seguinte exemplo de programa ilustra este
principio usando unha calculadora de moedas histórica (xa que o tipo de cambio
segue sendo razoablemente estable!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Textos

{{messages}}

Cada vez que se coloca un texto entre **corchetes e comiñas** ['...'],
XOScript crea para ti un novo obxecto texto. Porén, asegúrate
de usar as comiñas correctas. A comiña do
comezo do texto é diferente da do final (isto permíteche
usar a comiña simple sen ter que escapala).

## UTF8

Os textos en xoscript adoitan conter texto codificado en utf8. Aínda que
tecnicamente é posible ter contido binario ou non utf8 nun
texto, recoméndase usar blobs para iso. Os blobs
proporciónaos o complemento de servidor (ver capítulo ffi).
En xeral, os blobs/ffi proporciónanse
por complemento/plataforma, xa que están ligados á plataforma
e á arquitectura (ffi/blobs). O núcleo da linguaxe de scripting procura
ser tan independente da plataforma como sexa posible.

## Conversión de tipos

Podes crear unha copia de calquera obxecto
cun tipo diferente usando as seguintes mensaxes:

Mensaxe | Resultado
------- | ------
número  | Converte nun número
texto   | Converte nun texto
booleano | Converte nun booleano
  
**Aplícanse** as seguintes regras:

mensaxe  | Nada      | Booleano           | Número                | Texto     | Outro              
-------- | --------- | --------           | --------              | --------  | --------
booleano | Falso     | n/d                | 0→Falso resto→Certo   | Certo     | Case sempre Certo
número   | 0         | Falso→0 Certo→1    | n/d                   | ['n']→n | Case sempre 1
texto    | ['Nada']  | ['Falso']/['Certo'] | ['n']                | n/d       | Depende

## Copia

En XOScript os valores pásanse sempre **por referencia**. Noutras linguaxes
depende do tipo de valor; en XOScript só hai unha maneira:
por referencia. XOScript nunca fai unha copia dun valor. Para copiar un obxecto,
tes que enviar a mensaxe **copiar**. 

@test611

Aquí quizais esperases que a saída fose Dolly, en lugar
de Donny. Porén, non é así, xa que ambos os nomes se refiren ao mesmo
obxecto. Ao traballar cun bucle ocorre algo semellante:

@test612

De feito, XOScript usa **sempre** referencias, polo que en **:quantity**
o bucle ilustrado arriba tamén indica a referencia ao elemento
da lista.

Para copiar un obxecto, tes que indicar esta acción
**explicitamente**:

@test613

Ao enviar a mensaxe unaria **copiar** a un texto, o obxecto
devolve unha copia dese mesmo obxecto texto. Do mesmo xeito pódense copiar obxectos
Número, obxectos booleanos, listas e dicionarios.

Tamén podes definir a túa propia implementación de copia; isto é mesmo unha
necesidade se creas os teus propios obxectos. A implementación
predeterminada de copiar para unha lista fai unha copia superficial: crea unha
lista nova cos mesmos elementos.

@test614

Neste caso, o 4 engádese só á copia.
Porén, como a copia é superficial, os obxectos de ambas as listas
son os mesmos.

@test615

Así, se engadimos 2 a cada nome da copia, a lista
orixinal tamén se ve afectada.

Para remedialo, necesitamos facer unha **copia profunda**. Unha acción de copia así
para unha lista podería compoñerse do seguinte xeito:

@test616

Ten en conta tamén a mensaxe recursivo; é necesario enviar esta mensaxe
antes da mensaxe copiar.

É fundamental ter presente que, aínda que a copia dun obxecto
adoita ter o mesmo aspecto ca o orixinal, de feito
nunca será o mesmo. O obxecto raíz define unha mensaxe **equal:**,
que se pode usar para comparar a identidade dos obxectos. Bótalle unha ollada ao
seguinte exemplo:

@test617

## Conversión implícita

XOScript usa a **conversión implícita** para converter obxectos. Para imprimir unha
lista na pantalla, XOScript enviará, por exemplo, a mensaxe
*texto* internamente á lista. Isto pode resultar moi útil
se queres imprimir unha lista como lista separada por comas. A
mensaxe *texto* pódese sobrescribir: 

@test620

@api_String_base
@api_Format_base


## Textos de servidor

As seguintes funcionalidades de Texto engádeas o
complemento Server.

@api_String_server

# Funcións

{{messages}}

Podes agrupar código entre { e }; entón convértese nunha función.
En xoscript tamén usamos ás veces o termo tarefa ou simplemente
bloque de código.

Podes executar unha función enviándolle a mensaxe *iniciar*.


```
{ Saída escribir: 123, salto-de-liña. } iniciar.
```

Se a túa función admite argumentos, usa **aplicar:**.

```
{ :a Saída escribir: a, salto-de-liña. } aplicar: a.
```

Consulta tamén os exemplos de máis abaixo.
Debido á arquitectura simplista, unha función só pode ter
un punto de retorno. Para evitar sobrecarga ou un aniñamento excesivo de
condicións, podes usar un procedemento (que é o mesmo que usar o
signo de multiplicación co argumento 1):

```
{
  (a = 1) certo: { x := 1. }, interromper.
  (a = 2) certo: { x := 2. }, interromper.
} procedemento.
```

Deste xeito, (a = 2) non se avaliará se a = 1.
Ademais, así non necesitas mensaxes certo aniñadas.
Sempre que te vexas aniñando condicións, pensa
na mensaxe procedemento. Pode facer que o teu código
sexa máis fácil de ler.


Aquí tes unha trampa importante:

```
{
	Falso falso: {
		Saída escribir: ['Remata o bucle.'].
	}, interromper.
	
	Saída escribir: ['Non me amoses.'].

} procedemento.

```

Neste caso, mostrarase o texto 'Dont show me'.
Porque **interromper** envíase a Falso. Se queres executar
unha interrupción, hai que enviala como mensaxe a **Certo**.
 

```
{
	Falso non certo: {
		Saída escribir: ['Remata o bucle.'].
	}, interromper.
	
	Saída escribir: ['Non me amoses.'].

} procedemento.

```

Funcionará como se espera.

## Excepcións

As excepcións pódense xestionar así:

```
{ Tarefa 1 } capturar: { Tarefa 2 }, iniciar.
```

Tamén podes provocar intencionadamente un erro no teu programa e,
ao facelo, activar o bloque xestor. Isto faise enviando a
mensaxe **erro:** á tarefa actual, como se mostra na seguinte
ilustración:

```
{
esta-tarefa erro: ['Ui!'].
} capturar: { :equivocación
Saída escribir: equivocación.
}, iniciar.
```

## Inxectar valores

XOScript ofrece para as tarefas a opción de inxectar valores. Agora, bótalle unha ollada
á tarefa seguinte:

```
>> envío := {
	Boletín destinatario: propio recipient.
}.
envío establecer: ['recipient']
valor: ['info@recipient.org'].
envío iniciar.
```


Esta ilustración presenta unha tarefa imaxinaria que envía un boletín
a un enderezo de correo electrónico ou **recipient**. Este destinatario pódese inxectar
na tarefa, desde fóra e antes de iniciala, enviando a
mensaxe **establecer:valor:** á tarefa. Deste xeito, o valor de
**recipient** queda preestablecido na tarefa. Este valor tamén se pode modificar
e despois volver executar a tarefa. Este é un método útil cando se usan
obxectos Task.

## Funcións baleiras

Non se permiten tarefas baleiras. En teoría, unha tarefa baleira tería este
aspecto: **{}**; porén, XOScript considérao un erro da linguaxe. Se
queres declarar unha tarefa baleira, podes usar o obxecto Nada:

```
>> tarefa := Nada.
```

Aínda que isto non é unha tarefa real, senón un obxecto Nada, pódeselle
enviar igualmente unha mensaxe iniciar:

```
>> contestación := tarefa iniciar.
```

De feito, isto é o mesmo que:

```
>> contestación := Nada iniciar.
```

Como o obxecto **Nada** non recoñece a mensaxe **iniciar**,
devolverase a si mesmo como resposta, polo que a resposta volve ser **Nada**.
Así, non hai necesidade de ter unha tarefa baleira. Grazas ao elegante
deseño da linguaxe de programación XOScript, podes usar simplemente o obxecto
Nada para isto.

## Ámbito dinámico

Cando unha Función necesita unha variable pero non a atopa,
comprobará as variables da Función que a **chamou**
e seguirá comprobando cara arriba na cadea de Funcións.
Este proceso de busca continúa ata que se atopa a variable.
Se aínda así non se atopa a variable, aparecerá unha mensaxe de erro. Este método de buscar unha
variable chámase **ámbito dinámico**.

Para ilustrar este principio:

@test618

@api_Code_base

# Obxecto raíz

{{messages}}

O obxecto chamado **Obxecto** é o obxecto raíz de todos os obxectos en
XOScript e proporciona as funcionalidades fundamentais da linguaxe. 

A mensaxe que se envía con máis frecuencia
é **en:facer:**, que amplía as funcionalidades dun obxecto. Esta
mensaxe recíbea o obxecto raíz, que en consecuencia liga a
tarefa indicada á mensaxe e, deste xeito, amplía o obxecto
derivado.

## Métodos comodín

Normalmente, se envías unha mensaxe que non se corresponde con
ningún método do obxecto, ignórase. Porén, podes especificar
os chamados **métodos máxicos** ou métodos **comodín**, que se
invocarán se o obxecto non entende a mensaxe.

Hai 4 métodos comodín dispoñibles. Cada mensaxe corresponde a
un número concreto de argumentos.

Mensaxe comodín      | Número de argumentos
-------------------- | -------------------
responder:           | 0
responder:e:         | 1
responder:e:e:       | 2
responder:e:e:e:     | 3


@test619

## Mensaxes programáticas

En lugar de enviar unha mensaxe directamente a un obxecto, tamén se pode
enviar a través dunha variable. Para iso, úsase a mensaxe
**mensaxe:argumentos:**. 

@test396

@api_Object_base

# Listas

{{messages}}

XOScript coñece dous tipos de coleccións: *listas* e *dicionarios*.
As **listas** son enumeracións de obxectos nunha *orde fixa*. Os dicionarios non teñen
orde; en cambio, semellan unha lenda formada por unha chave (ou termo) e o seu
valor correspondente. As listas son comparables aos arrays (PHP, Java, C)
e ás listas (Python). Os dicionarios son comparables aos arrays asociativos (PHP) ou
aos dicionarios (Python) doutras linguaxes de programación. Para crear
unha nova Lista escribe:

```
>> fibonacci := Lista novo.
```

Esta lista baleira pódese encher usando **engadir-ao-final:** :

```
fibonacci engadir-ao-final: 0.
fibonacci engadir-ao-final: 1.
fibonacci engadir-ao-final: 1.
fibonacci engadir-ao-final: 2.
fibonacci engadir-ao-final: 3.
fibonacci engadir-ao-final: 5.
fibonacci engadir-ao-final: 8.
fibonacci engadir-ao-final: 13.
```

Se escribimos a lista na pantalla:

```
Saída escribir: fibonacci, salto-de-liña.
```

Veremos:

```
Lista ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

En lugar de engadir-ao-final tamén podes usar ; para engadir elementos a unha lista:


```
>> fibonacci := Lista novo ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Os puntos e coma (;) son todos mensaxes binarias que poñen un
valor na lista.

## Encadeamento

Supón que tes unha lista como:

```
>> x := Lista novo ; 1 ; 2 ; 3.
```

Se queres eliminar o primeiro e o último elemento, a túa
mensaxe sería:

```
x quitar-primeiro quitar-último.
```

Por desgraza, a notación anterior non funcionará correctamente. A
mensaxe **quitar-primeiro** devolve o primeiro elemento da lista, que,
á súa vez, se converterá no receptor da mensaxe **quitar-último**. Así, a
mensaxe **quitar-último** non se envía a **x**, senón a 1. Unha
posible solución a este problema sería crear dúas
sentenzas separadas, como: 

```
x quitar-primeiro.
x quitar-último.
```

Porén, isto é bastante pouco práctico, en particular cando necesitas
eliminar máis de dous elementos. Por iso, XOScript ofrece unha
estrutura de mensaxes alternativa para este tipo de situacións. Nas
estruturas de mensaxes **alternativas**, ignóranse as respostas dos obxectos
e recibes unha e outra vez o obxecto receptor como resposta.
Unha estrutura de mensaxes **alternativa** iníciase enviando a
mensaxe **facer** a un obxecto, e a estrutura de mensaxes **alternativa**
pódese rematar enviando a mensaxe **feito**. No
exemplo ilustrado, isto podería aplicarse do seguinte xeito:

```
>> x := Lista novo ; 1 ; 2 ; 3.
x facer quitar-primeiro quitar-último feito.
```

@api_List_collections

# Dicionarios

{{messages}}

**Tanto Lista como Dicionario son coleccións. Porén, a diferenza dunha
lista, un dicionario **non ten** orde. Outra distinción entre ambos
é que un dicionario consta de parellas de obxectos. Un obxecto actúa como entrada (ou
palabra clave) para buscar o outro obxecto. Un bo exemplo de
lista é unha lista de prezos, como:


```
>> menú := Dicionario novo
	poñer: ['£5'] en: ['torta de mazá'],
	poñer: ['£6'] en: ['bolo de cenoria'],
	poñer: ['£3'] en: ['fudge'].
```

Do mesmo xeito que nunha lista, a mensaxe poñer:en:
úsase para engadir un obxecto a unha lista. A diferenza é que, ao contrario
que nunha lista, líganse dous obxectos. O primeiro obxecto é, igual
que nunha lista, o obxecto que gardarás na lista. O segundo
obxecto non é a súa posición dentro da colección, senón a **entrada**
que permite recuperar o obxecto anterior máis adiante. En
resumo, un dicionario funciona un pouco como un dicionario de palabras: usando a palabra clave
pódese atopar o significado. Por exemplo, para obter da
lista mencionada arriba o prezo dun doce de leite (fudge):

```
>> price := menú en: ['fudge'].
```

Tamén podes usar a notación abreviada:

```
>> price := menú ? ['fudge'].
```

Se as entradas que usas para gardar os obxectos non teñen espazos
(e non coinciden con outras mensaxes predefinidas),
tamén se pode usar a seguinte notación:

```
>> menú := Dicionario novo
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Sen dúbida, a notación anterior lese de forma un pouco máis natural.
Para consultar o prezo dun
doce de leite (fudge), pódese usar a seguinte notación simplificada:

```
>> price := menú fudge.
```

@api_Dict_collections

# Ficheiro

{{messages}}

O obxecto **Ficheiro** proporciona acceso básico ao sistema de ficheiros.
Podes usar este obxecto para ler ficheiros enteiros nunha variable dunha
soa vez, ou escribir variables en ficheiros dunha soa vez. Tamén se admite
a lectura liña a liña. Estas son as operacións de E/S de ficheiros máis habituais
nunha linguaxe de scripting. As operacións avanzadas con ficheiros requiren
o uso de FFI a través do complemento de servidor ou dun complemento de E/S separado.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data/Hora

{{messages}}

Para unha representación estruturada da hora e da data, XOScript usa o
obxecto **Momento**. Se se imprime na pantalla un novo obxecto Momento,
móstranse a data e a hora actuais:

```
Saída escribir: Momento novo, salto-de-liña.
```

Podería dar como resultado algo como:

```
2020-10-10 12:16:39
```

Tamén é fácil ler os compoñentes individuais da hora. Así, por
exemplo, se só é necesario saber o ano actual, pódese enviar a mensaxe
**ano** ao momento e, á súa vez, a resposta será un
obxecto Número que contén unicamente o ano:

```
>> m := Momento novo.
Saída escribir: m ano, salto-de-liña.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

O obxecto Programa representa a aplicación en execución. Este obxecto
ofrece funcionalidade para executar ordes do sistema, incluír subprogramas,
ler argumentos e máis. Todas as funcións relacionadas co sistema.

## StdOut

Saída é o obxecto de saída estándar. Basicamente ten dous métodos:
**escribir:** e **salto-de-liña**. A mensaxe escribir: úsase para enviar un texto
a stdout; a mensaxe salto-de-liña imprime un carácter de nova liña.
En lugar de **salto-de-liña** tamén podes usar \\n.

Exemplo:

```
Saída escribir: ['Hello World'], salto-de-liña.
```

resultado:

```
Hello World
```

## Módulos/Complementos

O mundo de XOScript pódese ampliar con novos obxectos do sistema
instalando módulos. Pódese engadir un novo obxecto do sistema ao mundo de
XOScript colocando o ficheiro do módulo (normalmente un ficheiro co sufixo .so
) no cartafol mods. 

Cando envías unha mensaxe ao obxecto que se pon á disposición mediante o
módulo complemento, XOScript cargarao automaticamente.

Tamén podes escribir complementos ti mesmo. Os complementos escríbense na
linguaxe de programación C. Podes atopar un complemento de exemplo no paquete
de código fonte, en src/plugins/example.


## Reflexión

Hai varias maneiras de explorar o
sistema durante a execución do programa. XOScript dispón dalgúns métodos para
detectar que obxectos están presentes e a que mensaxes responden
eses obxectos. En primeiro lugar, pódeselle preguntar a calquera obxecto de que **tipo** é;
porén, os tipos en XOScript son maleables e, polo tanto, pouco fiables.

Tamén é posible preguntarlle ao obxecto Programa se un
obxecto dado xa está presente no programa:

```
Programa Ferramenta certo: { ... }.
```

No caso dun nome de obxecto
que consta dun único símbolo, o mellor é usar a
seguinte notación para evitar confusións:

```
Programa atopar: ['X'], certo: { ... }.
```

Ademais de preguntar por obxectos, tamén é posible preguntarlle ao
obxecto Programa por mensaxes. Por exemplo, pódeselle preguntar se o
obxecto **Número** coñece a mensaxe **entre:e:**, tal e
como se ilustra a continuación:

```
Programa Number: ['between:and:'], salto-de-liña.
```

@api_Program_system

# Servidor

{{messages}}

O complemento Server de xoscript ofrece funcionalidade para
crear aplicacións do lado do servidor. Para cargar o complemento
de servidor usa:

```
Server inicializar.
```

Para a túa comodidade, tamén se recomenda cargar
os ficheiros webtools.xo e template.xo.

```
Programa usar: ['webtools.xo'].
Programa usar: ['template.xo'].

```

## Configuración do servidor

Podes establecer as seguintes opcións do servidor:

```
	# dánse valores por defecto
	# así que se non estableces nada úsanse
	# estes valores...

	Programa 
	configuración: ['max-postfields']
	valor: 40.

	Programa 
	configuración: ['max-contentlength']
	valor: 2000000. # 2MB

	Programa 
	configuración: ['max-time']
	valor: 5000. # 5sec

```

## Ola mundo

Aquí tes un programa web moi sinxelo que podes usar cun
servidor CGI estándar como Apache2, NGINX, OpenHTTPD ou calquera outro
servidor coñecido.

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

Se non queres usar o obxecto Documento-Web, non pasa nada, pero
entón tes que escribir ti mesmo as cabeceiras HTTP:

```
#!/bin/xo
Saída escribir: ['Content-type: text/html; charset=utf-8 \n\n'], salto-de-liña.
Saída escribir: ['ola mundo!'], salto-de-liña.
``` 

## Petición

O obxecto Petición-HTTP pódese usar para obter datos GET/POST/COOKIE e
UPLOAD:

```
>> petición  := Petición-HTTP novo.
>> search   := petición get: ['search']. # ?search=books
>> password := petición post: ['password']. # do formulario
>> seleccionados := petición get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> seleccionados := petición post-lista: ['sel[]'].
>> cookie   := petición cookie: ['session-id'].
>> subida   := petición upload: ['file'].
>> rutatemp := subida ? 1.
>> nomeficheiro := subida ? 0.
```

## Maxpost/length

O número máximo predeterminado de campos post é 40 e a lonxitude máxima
predeterminada do contido é 2MB. Para configuralo de forma diferente en cada script:

```
Programa configuración: ['max-contentlength'] valor: 1. 
Programa configuración: ['max-postfields'] valor: 1. 
```

{{note}}
Se a lonxitude do contido supera o máximo, o
proceso remátase, porque xa non podemos estar seguros
de que a carga útil sexa segura.
{{/note}}

O límite maxtime determina o tempo máximo en ms
para ler stdin/postdata.

```
Programa configuración: ['max-time'] valor: 5000. # 5sec
```

Isto só se aplica á lectura de E/S do post, o que impide
ataques de tipo slowloris. Se realmente queres limitar o
tempo de execución de calquera operación, usa Programa alarma:.

## Base de datos

O obxecto de base de datos pódese usar para consultar MariaDB/MySQL.
Para conectarte a unha base de datos fai:

```
>> bd := Maria-DB novo anfitrión: ['localhost'],
	usuario: ['xo'],
	contrasinal: ['pass123'],
	nome-base: ['xobase'],
	conectar.

```

Para inserir un rexistro usa:

```
>> parámetros-de-busca := bd consulta: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parámetros: ( Lista novo ; ['abc'] ; 12.35 ; 6 ). # consultas con parámetros

{  parámetros-de-busca executar. bd confirmar. }
capturar: { :e bd desfacer.  }, iniciar.
```

Ten en conta que xoscript *só* traballa con transaccións e nunca confirma automaticamente (autocommit).
Se non se pode desactivar o autocommit, recibirás un erro de conexión.
Usa sempre a vinculación de parámetros nas consultas; nunca engadas directamente a entrada do usuario
ao SQL.

Obtén o id inserido así:

```
Saída escribir: ['INSERIDO: '] + parámetros-de-busca insert-id, salto-de-liña. # id de inserción
```

Para obter rexistros:

```
>> parámetros-de-busca :=
bd
	consulta: ['SELECT * FROM book order by id desc limit 2'], 
	obter: { :fila 
		Saída escribir: fila id + [' '] + fila description + [': '] + fila price, salto-de-liña.
	}. # obter filas

```

## Sesións

Para a persistencia podes gardar e obter datos dun obxecto de sesión.
Primeiro crea un novo **Documento-Web**. O obxecto Documento-Web reúne
a petición, as cabeceiras, o HTML e a sesión. Isto é así porque, sempre que
visitas un sitio web co teu navegador, só ves o HTML. Pero o
Documento-Web completo tamén consta de **Cabeceiras**. Por exemplo,
a maioría das respostas HTTP inclúen unha cabeceira como: Content-type:text/html para
indicarlle ao navegador que os datos que seguen deben representarse como HTML
(e non descargarse como un ficheiro, por exemplo). As sesións son unha maneira de
gardar datos do usuario entre peticións. Para facer o seguimento destes datos necesitamos
establecer unha cookie, e esta cookie tamén se establece mediante unha cabeceira. Por iso
todo se xunta no Documento-Web (porque é o documento
completo que contén tanto as cabeceiras como o HTML ou outros datos).


```
# Primeiro creamos unha nova instancia de Documento-Web
>> web := Documento-Web novo.

# Agora iniciamos unha sesión, isto xerará unha cabeceira para unha cookie e
# creará un ficheiro para gardar os teus datos, asociado a esa cookie
>> aSesión := web iniciar-sesión.

# Agora podemos tratar aSesión coma un Dicionario
aSesión userid: 123.
```

Para destruír a sesión (ao pechar a sesión do usuario):

```
web destruír-sesión.
```

## Cabeceiras

O Documento-Web tamén che permite establecer outras cabeceiras coñecidas.
Por exemplo, se queres redirixir o usuario a outro URL:

```
web ir-a: ['/other.html'].
```

Internamente, esta orde tamén xera a cabeceira HTTP que se envía
xunto cos teus outros datos ou HTML para indicarlle ao navegador que navegue
ao enderezo de destino indicado.

Para engadir unha cabeceira personalizada:

```
web cabeceira: ( 
	Cabeceira-HTTP novo
	chave: ['Content-Length']
	valor: 400
).
```

Para mostrar unha páxina 404:

```
web non-atopado: ['Vaia..'].
```


## Modelos

O sistema de modelos predeterminado é moi sinxelo. Non tes que aprender
unha nova sintaxe de modelos. Ademais, o motor de modelos garante unha separación real
entre a presentación e a lóxica de negocio.

Para crear un modelo a partir dun ficheiro:

```
>> tpl := web modelo: ['templates/ux.tpl'].
```

O sistema de modelos usa marcadores. 
Hai tres tipos de marcadores: marcadores de corte, marcadores de pegado e
marcadores de oco. A idea básica é moi sinxela: recortas
áreas identificadas por marcadores de corte e podes pegalas en
áreas identificadas por marcadores de pegado. Podes inxectar textos en
marcadores de oco.

Así, por exemplo, dado o seguinte modelo, poñamos a
xema no xoieiro e engadamos unha etiqueta de prezo.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```
Podes facelo do seguinte xeito:

```
>> gem := tpl cortar: ['gem'], copiar.
gem price: 99.
tpl pegar: gem en: ['jewels'].
web emitir: tpl depurar.
```

A última liña simplemente envía o modelo como texto ao cliente
xunto coas cabeceiras HTTP necesarias.

Resultado:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Para servir de forma segura ficheiros subidos polos usuarios podes recorrer a passthru:

```
>> subido := ['smile.gif'].
Server transmitir: subido prefixo: ['/uploads/images/'].
Programa final.
```

Isto servirá o contido subido polo usuario co tipo mime
axeitado. Só se admiten tipos mime da lista branca:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF e SVG.
Os ficheiros SVG, ZIP e GZIP envíanse como descarga, porque un SVG
pode conter scripts que doutro xeito se executarían no teu dominio.
Este método impide ataques TOCTOU, percorridos de rutas (path traversal), 
execución de código malicioso (inxección), ataques mediante ligazóns simbólicas,
ataques DDoS (límite de ficheiro = 50MB), ataques de sniffing e 
outros diversos problemas de seguridade.


## JSON

Para codificar un obxecto como JSON:

```
>> json := ( JSON jsonify: ( 
	Dicionario novo poñer: ( 
		Lista novo ; 1 ; 2 ; 3
	) en: ['abc']
)).
```

Para descodificar JSON nun obxecto xoscript:

```
>> dic := ((JSON obxecto: json) abc ? 1).
```

O JSON con máis de 100 niveis de aniñamento rexéitase por non válido.

Para emitir directamente un Dicionario como json coas cabeceiras correctas:

```
web json: dic.
```


## Expresións regulares

Podes usar expresións regulares creando un patrón.
Por exemplo, para atopar os href e os target das hiperligazóns:

```
Patrón novo: ['href="([^"]+)" target="([^"]+)"'].
```

Agora, aplica o patrón ao texto de entrada así:

```
exprReg coincidencia: asunto facer: { :m :x .... }
```

Exemplo completo:

```
>> asunto := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> exprReg := Patrón novo: ['href="([^"]+)" target="([^"]+)"'].
>> resultado  := exprReg coincidencia: asunto facer: { :m :x
	Saída escribir: m, salto-de-liña.
	Saída escribir: x, salto-de-liña.
	<- ['XXX'].
}.
Saída escribir: resultado, salto-de-liña.
```

## Redes

Usa o obxecto Rede para facer unha petición web.
O obxecto Rede sempre envía unha petición POST, salvo que envíes Nada como
datos; nese caso enviará unha petición GET.


```
Rede 
post: Nada 
a: ['https://redbeanphp.com'].
```

## Cifrado

O complemento de servidor inclúe cifrado baseado en XChaCha20 e Argon2.

Exemplo:

```
>> cifrado := Caixa-forte cifrar: ['hello'] chave: ['world'].
>> descifrado := Caixa-forte descifrar: cifrado chave: ['world'].
```

## Tokens

Para xerar un token criptograficamente seguro dunha lonxitude concreta:

```
>> meutok := Caixa-forte token: 40.
```

Isto xerará un token de 40 caracteres.

## Formato

O obxecto Formato permite dar formato aos datos, como encher con espazos ou
engadir ceros. Usa a sintaxe de printf.

```
>> fmt := Formato novo: ['%06.0f'].
fmt aplicar: 56. # dá 000056
```

Un formato pode conter unha conversión e ten que axustarse ao valor;
se non, obterás un erro:

- `aplicar:` cun texto: `%s`
- `aplicar:` cun número: `%f`, `%e`, `%g` ou `%a`
- `aplicar-enteiro:` cun número: `%d`, `%i`, `%o`, `%u`, `%x` ou `%c`

Os valores dunha petición son textos. Para darlle formato a un como número,
convérteo primeiro:

```
fmt aplicar: (petición get: ['amount']) número.
```

## Codificadores

Hai dispoñibles varios codificadores e descodificadores.
O codificador de url prepara un url para usalo en HTML como ligazón:

```
['https://example.com?q='] + (Server url-codificar: ['a=6&b=1 2']).
```

Para inxectar con seguridade a entrada do usuario no teu HTML sen arriscarte a
inxeccións XSS, usa sempre:

```
Server html-codificar: ['<inofensivo>'].
```

Ten en conta que o motor de modelos sempre realiza a codificación html
se escribes nun marcador de oco. Así, se usas o sistema de modelos,
non tes que usar isto.

## Correo

Para enviar un correo usa a biblioteca mailtools.xo.

Exemplo:

```
Server inicializar.
Programa usar: ['mailtools.xo'].

>> correo-e := Correo-HTML novo.
>> img := correo-e anexar: ( Ficheiro novo: ['myimage.png'] ).

correo-e
remitente: ['xo@xoscript.com'] nome: ['xo'],
destinatario: ( Lista novo ; ['xo2@xoscript.com'] ),
asunto: ['xoxo'],
corpo: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), enviar.

```



## Ligazóns

Coa mensaxe ligar: podes ligar unha biblioteca externa ao
teu programa usando libffi. Para máis detalles, consulta o capítulo sobre ffi.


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

FFI proporciónase por plataforma/complemento porque está
ligado á arquitectura do sistema subxacente, algo que o
núcleo non debe facer.
O complemento de servidor ofrece unha implementación de ffi/blob conforme.
Por defecto, o núcleo conéctase á plataforma de destino
mediante stdin/stdout, servizos limitados de E/S de ficheiros e o shell (Programa sistema:).
A integración auxiliar proporciónana os ffi/blobs mediante complementos
centrados na aplicación, como o complemento de servidor.

FFI significa Foreign Function Interface (interface de funcións externas). Permíteche usar funcionalidades escritas por outras persoas en
diferentes linguaxes de programación, proporcionadas mediante ficheiros DLL, ficheiros SO ou ficheiros Dylib. Poden
ser funcións moi variadas, e mediante este método hai dispoñible unha enorme gama de funcionalidades.
Comecemos cun exemplo:

```
Server ligar: (
 Lista novo ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lista novo ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s liberar.
```

O resultado deste código é que verás o seguinte na liña de ordes:
FFI has 3 letters.
Agora probablemente estás pensando: "Isto é moito código para algo tan sinxelo."
Quero dicir, non poderiamos resolver isto cunha orde Gui show? A resposta é un rotundo si!
Pero isto pretende ser un exemplo ilustrativo.
FFI úsase normalmente para tarefas máis complexas, pero esas non son bos
exemplos, así que escollín algo trivial.

Os argumentos do método ligar:

- Argumento n.º 1: O ficheiro DLL ou SO que queres usar.
- Argumento n.º 2: A función dese ficheiro que queres ligar.
- Argumento n.º 3: Unha lista cos nomes dos tipos de datos dos argumentos da función.
- Argumento n.º 4: O nome do tipo de retorno da función.
- Argumento n.º 5: O nome do obxecto ao que queres ligar esta función (se non existe, crearase
automaticamente).
- Argumento n.º 6: A mensaxe á que se debe ligar esta función.

No exemplo anterior, queremos ligar a función printf de libc.so. Podes atopar os nomes dos tipos
de datos na documentación do software ao que te ligas. Os tipos dispoñibles son:
void, pointer, float, double, int, uint, char, uchar, intX e uintX,
onde X pode ser 8, 16, 32 ou 64.

Estes tipos fan referencia ao número de bytes necesarios para gardar os datos. Para printf, ligámonos a un
novo obxecto chamado Printf e á mensaxe template:number:. Tradúcese a función externa
ao dialecto de XOScript antes de usala. A mensaxe template:number: espera un
búfer co texto do modelo como primeiro parámetro. Creamos este búfer usando un obxecto Blob, que
permite reservar memoria manualmente. Es responsable de liberar despois esta memoria
coa mensaxe liberar.

Podes encher un blob de memoria de varias maneiras. No noso exemplo, enchémolo con texto, así que usamos a
mensaxe utf8: (UTF-8 é unha codificación para converter texto en bytes). Tamén podes encher un blob con
bytes:, pasando unha lista de valores de bytes. Para ler o contido dun blob, usa de:lonxitude:.
Recibirás os bytes de volta como lista. Mesmo podes crear un struct de C cun Blob usando a
mensaxe struct:, pasando unha secuencia de tipos de C. Isto pode ser necesario ao chamar a unha función
de C dunha biblioteca de software externa que espera un punteiro a un struct.

{warning}
Tes que liberar os blobs ti mesmo.
O colector de lixo non borra os blobs.
{/warning}

Como os blobs se poden intercambiar con funcións externas de bibliotecas,
non se poden recoller automaticamente como lixo (poden seguir en uso por parte de
funcións externas, ou esas funcións externas poden querer liberalos
elas mesmas). Polo tanto, tes que liberar os blobs ti mesmo se é necesario.

Para liberar un blob usa:

```
meublob liberar.
```

Para liberar un struct usa:

```
miñaestrut liberar-struct liberar.
```

Así, para un struct tes que enviar dúas mensaxes: liberar-struct e liberar para
desasignar o bloque de memoria.

@api_Blob_fficonnect
