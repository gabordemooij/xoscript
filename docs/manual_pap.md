# Base

> **E manual aki a ser tradusí outomátikamente. Un hende ku ta papia i skirbi Papiamentu mester kontrolá e pa eror.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Bon bini na XOScript
E proyekto XOScript tin komo meta pa krea un lenguahe di script ku ta simpel i ku por ser kontrolá (auditá).
Simpel no ta nesesariamente nifiká fásil.
Un lenguahe di programashon konosí por ta mas fásil pa usa ku XOScript.
Aki, simplisidat ta nifiká algu otro:
por forma un modelo mental kompleto di e lenguahe i su komportashon.

XOScript a ser diseñá pa kabe den bo kabes.
Su gramátika i e kantidat di konsepto ta chikí a propósito.
No tin klase; bo por ekstendé ophetonan direktamente.
Ophetonan ta wòrdu pasá pa referensia, kopiamentu ta eksplísito,
i funshonnan tin un solo punto di salida.

Algun di e eskohonan aki ta difer basta for di e lenguahenan mas usá.
Por ehempel, XOScript no tin sistema di tipo, i e ta usa *dynamic scoping* (alkanse dinámiko).
Mensahenan ku no por ser atendí ta wòrdu ignorá en bes di produsí un èksepshon.
E eskohonan aki tin konsekuensia i nan no tin komo meta pa eliminá eror.
Nan meta ta pa tene e modelo básiko di e lenguahe chikí i konsistente.

XOScript por wòrdu lokalisá tambe, loke ta hasi posibel pa ekspresá reglanan
di negoshi den un idioma natural i potensialmente kompartí nan ku partisipantenan no-téknico.

Auditabilidat ta nifiká apliká e mesun filosofia na e implementashon.
E runtime ta skirbí na C, ku un lexer, parser i tree walker chikí, skirbí na man.
E biblioteka estándar i e runtime ta refleho na gran parti e struktura di e lenguahe,
loke ta hasi e relashon entre kódigo di XOScript i su implementashon relativamente direkto.

E testnan tambe ta konektá estrechamente ku e dokumentashon.
Kada método mester tin un test asosiá ku por wòrdu inkorporá den e manual,
loke ta yuda tene e dokumentashon sinkronisá ku e implementashon.

XOScript no tin e intenshon di kompetí ku e lenguahenan mas usá riba
funshonalidat òf familiaridat. E ta eksplorá un otro meta:
un ambiente di programashon ku un desaroyadó por komprondé komo un tur.

E speransa ta ku un lenguahe chikí i un
implementashon chikí ta hasi práktiko pa komprondé software
for di byte te opheto, for di sintaksis te runtime, i pa skirbi kódigo ku
konfiansa, pasobra bo ta komprondé tantu loke ta pasa den
e script komo loke ta pasa bou di kapòt.

E arkitektura di un instalashon di server di xoscript
ta simpel, pero fleksibel.

{{architecture.png}}

Pa usa xoscript komo lenguahe di server, bo mester instalá e
plugin di server den un mapa yamá /mods/server. 

Esaki ta pasobra nos ta gusta
separá e lenguahe base for di funshonalidatnan spesífiko pa server,
kontrali na por ehempel PHP òf Python. Sino nos lo mester a manda
henter e kushina (*kitchen sink*) sin motibu na tur hende, loke ta simplemente boboso.
Bo por instalá otro módulo tambe si bo ke. E sistema ta hopi
fleksibel.

Tambe algun funshon ta mihó implementá den e lenguahe di script
mes, manera plantia (templating) i maneho di seshon, p'esei adishonalmente nos
ta manda e bibliotekanan template.xo i webtools.xo pa bo konbeniensia.
E motibu pa tur esaki ta ku nos no sa kon bo ke
usa xoscript. Bo por us'é komo lenguahe di script na banda di server,
pero tambe pa GUI, aparatonan embedded òf simplemente pa prosesamentu den lote (batch).
Asta si bo ta us'é komo lenguahe di script na banda di server (loke ta
awor aki un di e usonan prinsipal), bo por ke usa tòg
un otro motor di plantia òf un otro manehadó di seshon.
Ken nos ta pa disidí ku bo mester usa esun di nos?

Un di e ventahanan di usa nos mes motor di plantia ta sinembargo ku
bo no mester siña sintaksis adishonal pa krea plantia.
E motor di plantia standart ku ta bini huntu ku xoscript ta usa 100%
separashon entre presentashon i lógika. En bes di sintaksis spesial
di plantia, e ta simplemente usa un sistema hopi fleksibel di marka di lugá (slot).
Pa mas informashon, wak e kapítulo Server.

Tene na kuenta ku, si bo no ke usa e motor di plantia standart òf
e webtools standart, ta bai sin bisa ku bo mester proveé
bo mes.

Si bo ta kore bo webserver den un chroot, jail òf otro tipo di sandbox,
bo mester instalá tambe e dependensianan di xo den e ambiente ei; bo por
mira kua biblioteka bo mester usando ldd (wak e manpage di Linux òf BSD).
Si bo ke usa komando di shell den bo xo-scriptnan, kopia tambe un shell
(manera bash òf ksh) den e ambiente aki.

Nos ke remarká tambe ku nos ta tuma kompatibilidat ku vershon anterior hopi na serio.
Tin asta un funshonalidat spesial di kompatibilidat ku vershon anterior yamá
'version'. En general, nos meta ta pa bo kódigo kore pa semper. Asina, bo lo
nunka mester aktualisá bo kódigo pa keda kompatibel ku vershon mas nobo
di xoscript. Nos meta ta: skirbi un biaha, kore pa semper.

E resto di e manual aki ta dediká na splika e lenguahe di programashon
xoscript den detaye. Script di server ta wòrdu trata den e kapítulo
yamá Server. Si bo ta un desaroyadó di software ku eksperensia, kisas bo ke
salta algun kapítulo, pasobra algun di nan ta un tiki mas detayá òf
ta hopi pareu ku práktikanan general di programashon. Pues pa esnan di boso
ku tin eksperensia kaba ku vários otro lenguahe di programashon,
ta mihó trata e manual aki komo un guia di referensia.

## Instalashon riba Linux

Download apache2 i mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Download xoscript.
Remplasá X pa e number di vershon korekto!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopia e archivonan na e webroot i /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Editá bo konfigurashon di apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Remplasá Virtualhost pa:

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

Krea un página di prueba:

```
sudo nano /var/www/html/test.xo
```

i skirbi un programa chikí di prueba:

```
#!/bin/xo
Server prepará.
Programa usa: ['webtools.xo'].
>> web := Dokumento-Web nobo.
web saka: ['Hello World'].
```

Permití apache2 pa ehekutá bo programa via CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Restart apache2:

```
sudo systemctl restart apache2
```

Bai na bo página di prueba den e browser:

```
http://localhost/test.xo
```

Bo mester mira:

```
Hello World
```


## Instalashon riba OpenBSD

Editá /etc/httpd.conf, agregá:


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

Si bo ke usa SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Pa protehá e intercambio di yabi kontra komputadó kuántiko,
selektá e cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Agregá e binario xo i e modnan, i tambe tur dependensia den e
chroot (buska nan ku ldd).

## Kore ehempelnan


Pa kore un di e programanan di ehempel den e pakete:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Por ehempel, pa kore e ehempel FizzBuzz riba Linux:

```
./example.sh fizzbuzz Linux
```

Pa kore e mesun ehempel riba OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Pa kore e ehempel ku un build limpi:

```
./example.sh fizzbuzz OBSD clean
```

## Test di unidat

Pa kore e testnan di unidat:

```
./runtests.sh
```

Pa kore e test di unidat sin build (solamente test):

```
./runtests.sh nobuild
```

## Build

Pa build for di e kódigo fuente riba Linux:

```
make clean
ISO="en" make
```

Riba OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Pa build e plugin di server riba Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Pa build e plugin di server riba OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Despues ku e archivo a wòrdu transferí na bo komputadó, bo por saka e archivo
for di e pakete i start xo usando e komando aki:

```
xo
```

Pa kore un XOScript, warda e programa komo archivo, agregando e sufiho
-xo (opshonal). Ademas, pone e nòmber di archivo di bo programa
despues di e komando di XOScript:

```
xo myprogram.xo
```

Ora bo kore un komando di XOScript usando bo archivo di programa komo
parameter, xo lo lesa i ehekutá bo archivo di programa.

{{note}}
Bo por start bo programa tambe dor di hal'é riba e pictograma di xo.
{{/note}}

{{warning}}
Riba algun sistema bo mester duna xo permiso di antemano pa karga bibliotekanan
dinámiko.
{{/warning}}

Tradishon ta dikta ku e promé programa den kualke lenguahe di programashon
nobo mester ta un tipo di saludo na mundu. Den XOScript, un
programa **Hello world** asina ta parse asin'aki:

@test598

Ora e teksto aki wòrdu wardá den un archivo, por ehempel hello.xo, e por wòrdu ehekutá
asina: .

xo hello.xo

Hello world


Bo por mira e resultado di e programa den e bentana pretu mustrá ariba.
Den henter e manual aki, e mesun visualisashon lo wòrdu usá pa mustra
e resultado.

{{note}}
Salida ta wòrdu skirbí ku un S grandi.
En general ophetonan ta kuminsá ku un lèter grandi,
ménos si e ta aktua komo un instansia (no tin método
propio, solamente dato). Esaki ta refleho e konvenshonnan
di klase kontra instansia den otro lenguahe di programashon.
{{/note}}


## Sintaksis 

XOScript ta un lenguahe di programashon *puramente* *orientá na opheto*. Esaki ta nifiká
ku xoscript ta konsiderá tur kos komo un opheto, p'esei no tin
otro *tipo di dato*. Esensialmente tin tres akshon rutinario básiko
den un programa skirbí na XOScript: *asigná*, *manda mensahe*
i *kontestá*. Intercambio di mensahe entre ophetonan ta e parti klave di un
programa di XOScript. E tres akshon rutinario individual ta ilustrá
aki bou:


Akshon          | Ehempel
--------------- | --------
asigná          |  \>\> x := 1. 
mensahe unario  | x par?.
mensahe binario | 1 + 2.
mensahe di palabra klave | x kuminsá: 0 largura: 10.
kontesta        | <- answer.  


E kapítulo aki lo duna bo un impreshon general di e lenguahe XOScript
i ta deskribí su prinsipionan básiko. XOScript ta un lenguahe chikí i
ta fundá riba tres akshon (wak ilustrashon) ku ta tradusí den
aproksimadamente seis regla di gramátika. Esei ta tur loke ta nesesario pa domina e
lenguahe.

No preokupá si kosnan no ta mesora kla pa bo: tur e piedanan di
konstrukshon lo wòrdu eksplorá den e siguiente kapítulo (3) i e reglanan básiko lo
wòrdu ripití. E kapítulo aktual, sinembargo, ta sirbi prinsipalmente komo un
introdukshon general na e lenguahe. E prinsipionan básiko lo wòrdu splika
kortiku i ilustrá ku vários ehempel relevante. Tur detaye ku ta falta
lo wòrdu deskribí na un momento mas despues.

Komentario den XOScript ta kuminsá ku e símbolo \#. Pues e liña aki
lo wòrdu ignorá:

```
# esaki ta djis un komentario
```

## Variabelnan

Pa asigná
un variabel bo ta usa e símbolo di deklarashon di variabel: >>. E nòmber di un
variabel por kontené tur señal ménos: <-, :=, espasio blanku,
punto, koma, dos punto, komia [' '], i parentesis ().
Ademas, un variabel no por konsistí di vários liña. Tene na kuenta
ku un variabel no por kuminsá ku un number òf un señal di ménos.

Esakinan ta ehempel di variabel válido:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dòler'].
>> +plus := Bèrdat.
>> kontraseña-di-usuario := ['Pssst!'].
```

Variabelnan inválido ta por ehempel:


```
>> -123 := ['number negativo'].
>> password of usuario := ['Konfidensial'].
>> password.of:usuario := ['Konfidensial'].
>> ,x := 10.
```

{{note}}
Bo no mester escape ningun karakter
(inkluyendo komia, komia dobel, límite
di teksto) den
un teksto literal, sempre ku esaki no
kousa ambigwedat pa e lexer.
{{/note}}

Despues ku un variabel a wòrdu deklará, bo por us'é libremente. Esaki ta nifiká
ku ta nesesario pa usa e símbolo di deklarashon solamente e promé biaha
ku bo ta usa e variabel (e deklarashon).

Pa ta mas spesífiko, bo no por simplemente kuminsá asigná un balor na
bo variabel *(x := 2)*, pasobra bo mester deklará e variabel promé *(\>\>
x := 2)*. Sinembargo, una bes deklará, bo tin permiso di kambia su balor
sin usa e símbolo di deklarashon*(\>\> x := 2. x := 3.)*.

Tene na kuenta ku ta obligatorio pa asigná un balor na un variabel na momento di
deklar'é. Kontrali na otro lenguahe di programashon, bo no tin permiso
di deklará un variabel sin balor. Ta esensial pa eksplísitamente mara
kada variabel na un balor inisial. Toch, sinti bo liber pa inisialisá
e variabel ku e opheto **Nada**. Den e kaso aki, e variabel por wòrdu
konsiderá bashí *(\>\> x := Nada.)*. En resumen, deklará un
variabel sin balor inisial no ta permití. Pues,

```
>> x.
```

ta inválido i lo duna un mensahe di eror.

{{note}}
xoscript ta usa *dynamic scoping* (alkanse dinámiko) di variabelnan; pa
detaye, konsultá e kapítulo Funshonnan.
{{/note}}


## Literalnan

XOScript ta konsiderá tur kos komo un opheto; esta, tur number, teksto
i fragmento di kódigo. Numbernan, manera 1, 2, 100, -999 i 1,234 ta
ophetonan Number. Tur teksto entre komia simpel ta ophetonan
Teksto. Tur fragmento di kódigo agrupá entre bracket krul {...} ta
ophetonan Funshon.

Literal         | Opheto rais  | Ehempel
--------------- | ------------ | ----------
number          | Number       | 1,2,3... 
teksto          | Teksto       | \['hello'\]
funshon         | Funshon      | { 1 + 2. }.
                
     
Ophetonan manera number i teksto semper tin nan orígen den un opheto
rais. Por ehempel, tur number ta derivá for di e opheto **Number**. Tur
teksto ta derivá for di **Teksto** i tur fragmento di kódigo for di **Funshon**. Na
su turno, tur e ophetonan aki ta deriva for di **Opheto**, kende ta, en realidat, e
opheto rais di tur opheto.


## Mensahenan

Programá den XOScript ta nifiká basikamente
manda mensahe na ophetonan. E notashon general pa manda un mensahe na
un opheto ta lo siguiente:

```
<object> <message>
```

Pa sa si e number **2**, por ehempel, ta un number par, e
mensahe **par?** ta wòrdu mandá na e opheto **2**:

```
2 par?
```

E kontesta lo ta **Bèrdat** (atrobe un opheto). Mensahenan deskonosí ta
usualmente wòrdu ignorá pa ophetonan; pues no lo tin eror. Algun opheto (por ehempel
number òf teksto) ta reakshoná riba un mensahe deskonosí den un forma predefiní
(mas tokante e tema aki despues).

Un opheto por risibí tres tipo di mensahe. 

Tipo            | Kantidat di argumento
--------------- | -------------------
Unario          | 0      
Binario         | 1     
Palabra klave   | 1+    


Promé, tin **mensahe
unario**, wak e ehempel ariba, ku ta sin argumento. Di dos,
tin **mensahe di palabra klave**, ku tin un òf mas argumento,
por ehempel:

```
>> x := Number entre: 1 ku: 10.
```

Den e kaso aki e mensahe **entre:ku:** ta wòrdu mandá na **Number**, kende
ta e opheto rais di tur number. E resultado lo ta un number na suerte
entre 1 i 10. Finalmente, tin **mensahe binario**, ku tin
solamente un karakter i un argumento:

```
2 + 3
```

Esaki ta parse un suma matemátiko, pero en realidat e ta djis un otro mensahe. E
mensahe **+** ta wòrdu mandá na **2**, ku argumento **3**, i e ta duna
kontesta **5**. Mensahenan binario por wòrdu skirbí sin dos punto.

Mensahenan binario por wòrdu enkadená:

```
>> x := 3 + 2 - 1.
```

Den e fragmento aki **+ 2** ta wòrdu mandá promé na e opheto **Number** **3**, loke
ta resultá den e opheto Number **5**, despues di kua **-1** ta wòrdu mandá na e
number aki. Lesadónan atento tin rason di nota e diskrepansia ku
e protokòl aki ta mustra kompará ku e órden matemátiko konvenshonal di
operadónan. XOScript ta ignorá e órden matemátiko a fabor di
konsistensia den su sistema di mensahe. Komo resultado, e suma:

```
2 + 3 * 5 = 25
```

no 17.

Esaki ta asina a propósito. Parentesis por wòrdu usá pa kambia e órden:

```
2 + (3 * 5) = 17
```

Mayoria opheto ta duna nan mes bek komo resultado ora nan risibí un sierto
mensahe. Esaki ta yudante, pasobra e ta stimulá mas diálogo ku e
opheto aki dor di mand'é un siguiente mensahe:

```
Salida skirbi:
[' halo '] kita-espasio lèter-grandi.
```

```
HALO
```

Aki, dos mensahe ta wòrdu mandá na e opheto **Teksto**: **kita-espasio**, siguí
pa **lèter-grandi**.

Den e siguiente fragmento, e uso di un koma ta nesesario pa indiká
ku un mensahe nobo ta bini. Sino, XOScript lo bira konfundí.

```
Salida skirbi: ['Hello!'], liña-nobo.
```

Promé, e mensahe **skirbi:** ta wòrdu mandá na e símbolo di lapis, siguí pa
**liña-nobo**. Sin e koma, XOScript lo pensa ku bo ke manda
**liña-nobo** na e **teksto** **Hello!**, un ehersisio inútil.

E órden di prosesamentu di mensahenan ta lo siguiente: di robes pa drechi;
kuminsá ku mensahenan entre parentesis, siguí pa mensahenan unario. Despues,
mensahenan binario i finalmente mensahenan di palabra klave. Wak e ehempel
aki bou:

```
Salida skirbi: 0.5 rondia + (2 - 1), liña-nobo.
```

XOScript semper ta lesa di robes pa drechi: promé, e mensahe **skirbi:**
ta wòrdu mandá na Salida i e ta siguí pa e mensahe **liña-nobo**. Den e
argumento mes, XOScript ta lesa di robes pa drechi, pues **0.5 rondia**
i despues **+**.

{{note}}
E mensahe liña-nobo ta agregá un karakter di liña nobo na e teksto.
E nòmber orihinal di e mensahe aki (stop) ta inspirá pa sistemanan di telégrafo.
Mensahenan den sistemanan di telégrafo
hopi biaha tabata usa e palabra STOP pa marka e fin di un frase
(pasobra puntuashon tabata no konfiabel òf karu).
{{/note}}

Ademas, **rondia** tin prioridat riba **+**, pasobra e ta un
**mensahe unario**. Dor di e parentesis, **2 - 1** ta wòrdu kalkulá
promé, despues di kua **1** ta wòrdu sumá na e resultado di **0.5 rondia** (1).

E proseso kompleto lo duna e resultado **2**, kende ta tambe e kontesta
skirbí. Despues di e koma ta sigui e mensahe liña-nobo, ku ta move e kursor
na un liña nobo. Natural, e mihó manera pa komprondé kompletamente e órden
di programanan di XOScript ta ku práktika.

Ta bal la pena nota ku den XOScript, kontrali na hopi otro lenguahe
di programashon, espasio blanku ta un parti fundamental di su sintaksis. Spesialmente
ora ta trata di mensahenan binario, espasio blanku por kousa algun
konfushon. Semper usa un espasio blanku despues di un mensahe binario. Bo no por
pega un number direktamente na e mensahe, por ehempel: 

```
3 + 2
```

ta diferente di 

```
3 +2
```

E promé ehempel (**3 + 2**) ta manda e
mensahe **+** na e number **3**, ku komo argumento e number **2**. E
resultado, den e kaso aki, lo ta **5**. Den e di dos ehempel (**3 +2**),
e mensahe unario **+2** ta wòrdu mandá na number **3**. Dependiendo di e
konteksto esaki por duna un resultado hopi diferente.

## Métodonan ku no ta eksistí

Manda un mensahe na un opheto ta invoká e funshon ku a wòrdu
mará na e opheto aki bou di e nòmber di mensahe ei. Si bo manda un mensahe
ku no ta wòrdu komprondí, e opheto ku ta risibié lo ignorá bo mensahe
i duna un referensia na su mes en bes, pa mas komunikashon.
Esaki ta yamá *tolerant message passing* (pasamentu di mensahe tolerante).

Ehempel:

```
Salida skirbi: Opheto blah, liña-nobo.
```

Esaki no lo duna un eror. E lo simplemente imprimí e teksto **Opheto**.


## Flou di kontrol

Den XOScript no tin mester di reglanan di gramátika separá pa *lus* i
*if*. Un if-statement ta djis un simpel mensahe **bèrdat:** òf **falsu:**
na un opheto **Bèrdat** òf un opheto **Falsu**:

```
2 par? bèrdat: {
	Salida skirbi: ['Dos ta un number par'], liña-nobo.
}.
```
Den e ehempel anterior, e mensahe **bèrdat:** ta wòrdu mandá na **Bèrdat** (e
kontesta na e pregunta: 2 ta un number par?). Komo argumento un
fragmento di kódigo adishonal ta wòrdu mandá huntu: un opheto **Funshon**. E funshon aki ta skirbi riba
e pantaya ku 2 ta, en realidat, un number par.

Tampoko no tin mester di reglanan di skirbimentu separá pa un *lus*. Pa
ehekutá un fragmento di kódigo tres biaha, simplemente manda **\*** ku argumento
**3** na e **Funshon** ei:

@test5

Den e fragmento di kódigo aki **i** ta e índise. Pues e promé biaha ku e Funshon
ta wòrdu ehekutá, **i** ta igual na 0, e siguiente biaha ku e ta wòrdu ehekutá, **i** = 1 i
asina sigui.

Laga nos konsiderá un otro ehempel. Ora un tabel di konvershon mester wòrdu
imprimí for di *kJ* (kilojoule) pa *kcal* (kilokaloria) na pasonan di 100,
wak aki bou pa e notashon korekto:

@test599

Aki, e number di e liña aktual ta wòrdu transmití na e parameter
**:line**. Na kuminsamentu di un funshon, e parameternan di e funshon ta wòrdu
definí. Parameternan no usá ta keda bashí (**Nada**). Parameternan ta
semper wòrdu poné na kuminsamentu di e funshon, direktamente despues di e promé
bracket krul, i nan ta wòrdu presedé pa dos punto.

E mensahe **mientras:** ta un kombinashon di un *lus* i un *kondishon*.
Dos funshon por wòrdu konektá usando e mensahe **mientras:**. E funshon ku ta risibí
lo sigui kore te ora e funshon despues di e dos punto duna un resultado
negativo. Ehempel:

@test600

Den e fragmento di kódigo ilustrá ariba **1** ta wòrdu sumá na **x** tanten
ku **x** ta ménos ku **5**. Ora esaki no ta e kaso mas, e di dos
funshon lo kontestá ku **Falsu**; konsekuentemente, e ehekushon di e
promé funshon lo terminá. Tene na kuenta ku **x** a wòrdu definí pafó di e
funshon i ta un variabel global. Pa siña mas tokante reglanan di alkanse (scoping),
konsultá e kapítulo tokante Funshonnan.

## Interpolashon di teksto

E lista *kJ/kcal* por wòrdu hasí mas
presentabel. Preferiblemente, e lista lo ta asin'aki:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Ora bo konvertí e resultado preferí den un plantia, su notashon
por ta:

```
number1 kJ ➞ number2 kcal
```

Esaki ta nifiká ku **number1** ta representá e balor di kJ i **number2** e
balor di kcal. Asina interpolashon di teksto ta funshoná den XOScript. No
tin mester di reglanan di gramátika separá pa esaki den XOScript. Simplemente manda
e palabra ku mester wòrdu remplasá na e teksto, ku e teksto sustituto komo
argumento:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

E resultado:

```
100 kj ➞ 23.9 kcal
```

E regla di sustitushon aki ta funshoná pa kada mensahe no definí ku un
opheto **teksto** risibí. Kada mensahe ku e opheto **teksto** no ta
rekonosé, lo wòrdu interpretá asin'aki: *remplasá e teksto di e mensahe
pa e teksto den e argumento di e mensahe.* Bo por adaptá e
programa asin'aki:


@test601


Pa evitá konfushon tokante kua mensahe por òf no por wòrdu usá komo
sustituto, ta mihó introdusí un marka di plantia manera &lt; &gt;
pa e segmentonan di teksto den e plantia ku
mester wòrdu remplasá.

## Balornan di retorno

Pa kontestá un mensahe ta usa e flecha di retorno
(*<-*). E siguiente ehempel ta ilustrá kon pa krea un tarea
pa kalkulá un porsentahe:

@test602

Despues ku e tarea a wòrdu definí i asigná na e variabel **percentage**,
e mensahe **apliká:i:** ta wòrdu mandá ku argumentonan **100** i **7**.

Esaki lo ehekutá e tarea apliká na **100** i **7**, esta, 7% di 100.
Usando e flecha di retorno, e kontesta ta wòrdu duná bek for di e tarea na
e programa prinsipal.

## Ekstendé

Aunke e kódigo aki ta válido, e tin un desventaha,
pasobra mester kòrda e órden di e argumentonan. Pues, dikon no
skirbi e asin'aki: *7 percent of: 100 *? Esei lo parse hopi mas
*natural*. Pa hasi esaki posibel, nos mester adaptá e opheto mayor di
**7**, kende ta e opheto **Number**, pa e komprondé e
mensahe **percent of:**. Esaki por wòrdu logra dor di manda **ora:hasi:** na
e opheto Number, asin'aki:

@test603

Komo e porsentahe ta, den e kaso aki, e number mes, nos ta referí na mes,
e palabra klave *mes*. En resumen, e símbolo mes ta nifiká: *manda e
mensahe aki na ami-mes*.

# Ophetonan

{{messages}}

Ademas di adaptá i ekspandé ophetonan eksistente, bo por krea tambe
ophetonan nobo bo mes, simplemente dor di manda e mensahe **nobo**. Suponé ku bo
ke krea un opheto di faktura ku ta obligá un sekuensia di
numerashon; den e kaso ei, promé bo lo mester un opheto di faktura.

Sabiendo ku kada opheto ta deriva for di un otro opheto, kende na su turno
finalmente ta originá for di e opheto rais di tur opheto yamá Opheto,
mester hasi un eskoho tokante riba kua di e otro ophetonan ei bo
opheto nobo lo ta fundá. Bo opheto nobo ta heredá tur propiedat di
e opheto riba kua e ta fundá, esta, esun na kua e mensahe **nobo**
a wòrdu mandá originalmente.

Den e ehempel aki un opheto mas bien neutral ta preferí, un sin
hopi propiedat heredá. Esaki ta ofresé un eskoho fásil, pasobra den e kaso
ei e opheto nobo por ta basá riba e opheto rais mes, kende ta
**Opheto**. E notashon di e sistema di faktura deseá lo ta anto
asin'aki:

@test604

E number di faktura aktual ta wòrdu wardá den e opheto; p'esei
e palabra klave **propio** ta poné dilanti di dje. Esaki ta yamá un *propiedat*;
mas detaye lo sigui.

Algun negoshi ta preferá pa inkorporá e aña den e numbernan
di faktura. Den e kaso aki, bo por krea un opheto di faktura nobo fundá riba un
opheto di faktura anterior, pero ku ta ofresé su usuario e posibilidat di
drenta un aña spesífiko:

@test605

No tin mester di skirbi e implementashon pa e mensahe **number**
atrobe, pasobra e ta heredá for di e **opheto di faktura** skirbí
anteriormente; konsekuentemente, kódigo bieu por wòrdu reusá. XOScript no tin
konseptonan manera klase i otro konsepto relashoná. Esaki ta nifiká ku ophetonan
por heredá solamente for di otro opheto, tambe konosí komo *herensia
prototípiko*.

Awor, pa bolbe na propiedatnan. Propiedatnan di un opheto por wòrdu atkansá
solamente *for di aden di e hierarkia di opheto*, pues e propiedatnan aki
no por wòrdu mirá pa otro opheto.

Kontrali na otro lenguahe di programashon, tur propiedat di ophetonan ta
eksklusivamente visibel pa e opheto ku a krea e propiedat i pa
ophetonan derivá. 

Un téknika usá hopi ta pa usa un opheto komo un tipo di *plan di konstrukshon* (blueprint),
loke ta, por ehempel, e kaso ku e fakturanan trata anteriormente.
Un otro bon ehempel ta e **Point**. Laga nos bisa ku bo ta krea un
programa di komputadó ku ta hasi kálkulo usando puntonan riba un mapa. Bo
por desaroyá e opheto **Point** ku ta kontené e propiedatnan di un
koordinada x i un koordinada y, ku lo wòrdu hasí disponibel pa
e mundu eksterno via mensahe:

@test606

E mensahe **=** ta kompará e dos puntonan usando e mensahe **i:**. E
promé komparashon ta resultá den un **Bèrdat** òf un **Falsu**. Esakinan ta
ophetonan boleano. Ora bo manda e mensahe **i:** na un opheto Bèrdat, i e
opheto di argumento despues di e dos punto ta igualmente **Bèrdat**, anto bo ta
risibí atrobe komo kontesta **Bèrdat**. Ora un di nan ta **Falsu**, bo ta
risibí e kontesta **Falsu**. Tene na kuenta ku un punto no por lesa e koordinadanan di
e otro. Ta nesesario pa manda un mensahe na e otro punto pa pidi
e datonan aki: **x-coordinate** i **y-coordinate**. Al fin i al kabo, manera
a wòrdu splika kaba, propiedatnan por wòrdu konsultá solamente for di aden di
e famia di opheto mes. 

Tene na kuenta ku e mensahe **=** ta wòrdu usá aki pa ehekutá e komparashon
di punto. Igualmente, por a usa un otro mensahe, manera:
**is:** òf **equal:**, pero reusá e karakter **=** a parse
apropiá den e kaso aki.

## Herensia

Bo por reusá kódigo skirbí anteriormente pa krea un hierarkia
di opheto. Por ehempel:

```
>> Bestia := Opheto nobo.
>> Kachó := Bestia nobo.
>> Pudel := Kachó nobo.
```

Den e kaso aki, **Dog** ta heredá tur komportashon i propiedat
di **Animal** i, na su turno, e opheto **Animal** ta heredá tur komportashon di
**Opheto**, e opheto rais di tur opheto.


## Sobreskirbi (overriding)


Den e siguiente ehempel un tipo nobo di lista ta wòrdu krea:
**Combination**, den kua ta wòrdu garantisá ku kada elemento ta úniko. E
funshonnan di e lista ta wòrdu reusá via herensia:

@test607

Wak kon e di dos **red** ta wòrdu ekskluí for di e lista.

Tin biaha, por ta nesesario pa sobreskirbi un komportashon di un opheto.
Por ehempel, ora ta suma number i mester tene kuenta ku unidatnan di
medida. Den e siguiente ehempel e opheto **Size** ta wòrdu
krea. E opheto aki ta duna bek un number ku, durante e suma, ta tene
kuenta ku e unidat di e number ku ta wòrdu sumá. E opheto **Number**
ta kontrolá si ta trata di *inches* òf *foot*. E kódigo di programashon
por parse lo siguiente:

@test608

## Rekursion

Den e ehempel anterior, e **señal** di plus ta wòrdu sobreskirbí. Tene na kuenta
ku finalmente e suma final ainda mester wòrdu hasí, loke, en realidat,
ta tuma lugá riba e siguiente liña:

```
>> kontesta := mes + (number x faktor).
```

Awor, kon XOScript ta komprondé ku e **señal** di plus aki ta referí na
e lógika orihinal di suma?** Por ehempel, un otro interpretashon
lo por ta ku XOScript lo manda e mesun mensahe repetidamente na e mesun
opheto, loke na su turno lo resultá den un **lus sin fin**. Kla, esaki
no ta e intenshon. Asina ku bo manda un mensahe na un opheto,
ku lo ehekutá eksaktamente e mesun kódigo, XOScript lo realisá,
den e kaso aki, ku ta e mensahe sobreskirbí bou di dje ta ment. Pues, bo
programa ta outomátikamente protehá kontra e forma aki di lus
sin fin. Sinembargo, ora bo meta ta realmente pa kore e mesun funshon for di e
funshon aktual, lo ta nesesario pa promé manda e mensahe
**rekursivo**. Den e kaso aki, e resultado lo ta un lus
infinito. Toch tin aplikashonnan útil pa tareanan rekursivo, por
ehempel, suponé ku bo ke kalkulá e faktorial di un number
duná. Den e kaso ei, simplemente agregá e mensahe **factorial** na
Number:

@test609

Esaki ta pidi rekursion. En realidat, e tarea ku ta konektá ku e
mensahe **factorial** mester wòrdu ehekutá atrobe den e funshon ei.
Pues, ta nesesario pa invoká e funshon factorial for di aden di e
funshon factorial mes. Komo regla, XOScript lo impedí e rutina aki,
pasobra di e riesgo di terminá den un lus infinito. P'e motibu aki,
ta vital pa pone e palabra **rekursivo** dilanti di e mensahe. Esaki
ta wòrdu hasí pa hasi XOScript konsiente di e echo ku ta bo
intenshon pa ehekutá e mesun tarea, i ku bo no a hasi un eror.

## Ophetonan ku ta funshoná manera klase

Aunke xoscript no ta ofresé klase, imitá komportashon manera di klase
ta trivial. Simplemente sobreskirbi e mensahe nobo.

```
>> Bestia := Opheto nobo.
Bestia ora: ['nobo'] hasi: {
	<- mes nobo prepará.
}.

Bestia ora: ['prepará'] hasi: {
	propio zonido := ['?'].
	propio pianan  := 4.
}.
```

Den e fragmento di kódigo ariba, nos ta krea un opheto yamá Animal.
E opheto aki ta sirbi komo un *plan di konstrukshon* pa tur sorto di bestia
manera kachó i pushi. E opheto mayor Animal ta skirbí
ku un A grandi pa indiká ku esaki ta un opheto manera klase.
Despues nos ta sobreskirbi e mensahe nobo dor di skirbi nos mes método nobo.
Den e kaso aki e ta manda un mensahe nobo na mes, siguí pa e mensahe
init. Pasobra xoscript ta bloká rekursion por standart, esaki lo no kousa
un lus infinito. En bes, e lo manda e mensahe nobo na e opheto
mayor (Opheto), loke ta resultá den un instansia nobo di Animal. Pues nos ta krea
un opheto nobo, basá riba e mesun opheto pa kua nos a krea nos método nobo.
Esaki ta kompletamente válido. Awor nos ta manda tambe e mensahe init; esaki ta sigurá
ku e opheto Animal tin balornan standart pa su propiedatnan. Por standart
un bestia tin 4 pia i e zonido ta deskonosí (p'esei e signo di pregunta).
Pa krea un instansia nobo di nos Animal, nos por simplemente bisa:

```
>> a := Bestia nobo.
```

Awor nos ta haña un instansia nobo di Animal ku 4 pia, zonido deskonosí i
un método init. Meskos ku den otro lenguahe OOP nos por tambe
ekstendé nos Animal:

```
>> Kachó := Bestia nobo.
Kachó ora: ['prepará'] hasi: {
	mes prepará.
	propio zonido := ['ta lat'].
}.
```

Nos por test esaki fásilmente dor di agregá un método teksto:

```
Bestia ora: ['teksto'] hasi: {
	<- propio pianan teksto + propio zonido.
}.
```

Laga nos pone tur kos huntu:

@test13


Krea un opheto ku ta wòrdu poné den un estado inisial duná ta presentá un
problema frekuente. Suponé ku un opheto **Rectangle** mester wòrdu krea,
pa kalkulá perímetro i área. Un notashon posibel lo ta:


```
>> Rektángulo := Opheto nobo.

Rektángulo ora: ['área'] hasi: {
	<- propio largura * propio hanchura.
}.
```

Obviamente, fiha un largura i un hanchura ta un kondishon previo. Pa e
propósito ei, e mensahenan **largura:** i **width:** por wòrdu agregá:


```
Rektángulo ora: ['length:'] hasi: { :largura
	propio largura := largura.
}.

Rektángulo ora: ['width:'] hasi: { :hanchura
	propio hanchura := hanchura.
}.

```

E rektángulo aki por wòrdu usá anto asin'aki:


```
>> rektángulo := Rektángulo nobo length: 2, width: 3.
Salida skirbi: rektángulo área.
```

Sinembargo, si e konfigurashonnan inisial di largura i hanchura wòrdu lubidá,
un mensahe di eror lo aparesé:

```
>> rektángulo := Rektángulo nobo.
Salida skirbi: rektángulo área.
```

lo produsí e siguiente eror:

```
Mi No a topa e clave: largura
```

Pa preveni esaki, ta preferibel pa un rektángulo
semper tin un largura i hanchura inisial, por ehempel 0. Pues, den e
kaso aki, ta nesesario pa **sobreskirbi** e mensahe **nobo**.

@test610

Si nos sobreskirbi e mensahe nobo, basikamente nos ta imitá un **klase**.

E mundu di XOScript ta yen di un diversidat di opheto, ku ta
disponibel pa bo programa for di kuminsamentu. Den e siguiente kapítulonan,
tur e ophetonan base aki lo wòrdu trata.

## Snapshots

Bo por warda un opheto (huntu ku su estado aktual) riba disko ku:

```
miopheto save-as: ['saved.bin'].
```

Pa karga e opheto bek for di disko:

```
>> miopheto := Opheto load-from: ['saved.bin'].
```

Snapshots por wòrdu usá pa warda un sierto estado òf pa mehorá rendimentu.
Karga un snapshot ta evitá lexing, parsing i e preparashon di e aplikashon.
Tambe, den futuro, benefisionan adishonal di rendimentu por wòrdu introdusí
ku snapshots, manera optimisashon di sierto patronchi òf deteckshon i
optimisashon di *hot paths* (kamindanan kaliente).

{{warning}}
Snapshots ta un funshonalidat eksperimental, no usa nan den produkshon.
Pa aktivá funshonalidatnan eksperimental, kompilá ku -D EXPERIMENTS.
{{/warning}}


@test712

# Opheto Nada

{{messages}}

E opheto Nada
ta representá bashí, òf mihó ainda, e ousensia di informashon. Tin
biaha, bo lo risibí e opheto aki komo kontesta riba un mensahe, den
kaso ku e resultado ta **nada**. E pregunta mas esensial
ku bo por hasi e opheto **Nada** ta: **Nada?**. E
kontesta lo ta semper **Bèrdat**.

```
Salida skirbi: Nada Nada?.
```

resultado:

```
Bèrdat
```

Kualke opheto otro ku **Nada** lo kontestá ku **Falsu**. E
fragmento di kódigo ariba por parse un tiki filosófiko, pero e opheto **Nada**
sigur tin aplikashonnan ekstremadamente práktiko. Por ehempel, bo
lo risibí e opheto Nada komo kontesta si bo pidi un
elemento di lista ku no ta eksistí. Bo por usa e opheto Nada tambe
si bo ke deklará un variabel, pero bo no ke spesifiká un balor
ainda. En bes, bo ta simplemente **asigná** e balor spesial **Nada**. Den
XOScript no ta permití pa deklará un variabel sin balor, manera:


```
>> balor.
```

En bes, bo mester skirbi lo siguiente:

```
>> balor := Nada.
```

@api_None_base

# Boleanonan

{{messages}}

Kontrali na mayoria lenguahe di programashon popular na momento di skirbi esaki,
XOScript ta proveé solamente un úniko opheto Bèrdat i un úniko opheto
Falsu. Pa aklará, kada biaha ku bo skirbi **Bèrdat**, esei no ta nifiká ku
un opheto nobo a wòrdu krea. En bes, bo ta semper usa un referensia. Esaki
ta nifiká ku ora bo skirbi lo siguiente:

\>\> x := Bèrdat.

E **x** ta referí na e opheto **Bèrdat**. Kódigo kondishonal i lusnan tambe
ta verifiká e referensia aki. Den XOScript, e nifikashon di **Bèrdat** i **Falsu**
no ta fiho. En realidat, un programa di XOScript ta wòrdu bastante sagudí pa
un statement manera esaki:

Bèrdat := Falsu.

E resultado di akshonnan asina no ta definí, pero e ta keda un
akshon válido i p'esei formalmente permití. Ademas, tin un opheto
Boleano, ku ta e opheto rais di tantu **Bèrdat** komo **Falsu**, pasobra tur dos
ta derivado di e opheto rais. E opheto Boleano mes, sinembargo,
no ta ofresé ningun aplikashon práktiko.

## Trampanan

Tene kuidou ku uso di **i:** i **òf:**

```
Salida skirbi: (Falsu or: Bèrdat or: Bèrdat), liña-nobo.
Salida skirbi: (Falsu òf: Bèrdat, òf: Bèrdat), liña-nobo.
```

Ta duna

```
Falsu
Bèrdat
```
pasobra e mensahe **òf:** ta tuma solamente 1 argumento. E promé mensahe
ta manda **òf:òf:** na Falsu, kual no ta eksistí, pues e opheto ta ignorá
e mensahe i ta duna su mes bek (Falsu). Na otro banda, e di dos liña
ta manda **òf:** siguí pa un otro **òf:** (usando un símbolo di kadena, esta un koma: ,).


@api_Boolean_base

# Numbernan

{{messages}}

Kada biaha ku bo skirbi un number, por ehempel 9, -10, òf 3,12, patras di
e pantaya XOScript lo konvertí e numbernan aki den un opheto **Number**. Bo
por manda mensahe na e opheto Number aki, òf bo por asigná e number
na un variabel i manda mensahe despues:

```
10 par?

>> bilchiDiDies := 10.
bilchiDiDies par?

```

Tur dos notashon ta válido. E opheto Number ta reakshoná riba e siguiente
mensahenan...

Mayoria di e mensahenan aki ta splika nan mes i ta permití bo ehekutá
operashonnan matemátiko òf komparashon.

{{note}}
Tene na kuenta ku bo por usa ≤ ≥ ≠ × i ÷ en bes di nan ekivalente ASCII.
Esaki ta un kuestion di preferensia.
{{/note}}

E diferensia entre mensahenan matemátiko binario (+) i
nan variashon di palabra klave (suma:) ta ku e promé ta duna bek
un number nobo, kende ta e resultado di e operashon, miéntras ku ku
e último e opheto mes ta wòrdu modifiká. Esaki ta ilustrá den e
siguiente ehempel:

@test597

Den e ehempel ariba, b = 4 i a = 3. Ku **suma: 2** e balor
di a ta subi ku 2, miéntras ku **+ 3** ta krea un number nobo ku ta
igual na a + 3. Mesun kos ta konta pa otro proseso matemátiko, por ehempel
multiplikashon. Usando e símbolo di multiplikashon, bo lo risibí un
opheto nobo komo kontesta. Den kaso ku bo usa e mensahe **multipliká-ku:**,
bo lo multipliká e number mes.

Ku e mensahe **entre:ku:**, por ehempel den: **Number
entre: X ku: Y**, bo lo haña un number entre X i Y. Na e
manera aki, kualke number na suerte por wòrdu generá:

```
>> a := Number entre: 1 ku: 10.
Salida skirbi: a, liña-nobo.
```

For di vershon 1.4, e generadó di number na suerte inkorporá den xoscript ta
kriptográfikamente sigur segun nos mihó konosementu.

Bo por mara un **unidat-di-number** na un number, por ehempel, **6
apples**. Kada mensahe ku un number no ta rekonosé
lo wòrdu konsiderá un unidat-di-number. Bo por konsultá e unidat-di-number di
un number por medio di e mensahe unidat-di-number:

Un unidat-di-number ta basikamente un opheto di Teksto ku ta wòrdu wardá huntu ku e opheto
Number. E unidat-di-number ta wòrdu imprimí tambe despues di e number den un
asignashon **skirbi:**. Unidat-di-number por wòrdu usá pa suma montonan
den monedanan meskla, por ehempel. Ora bo suma e montonan, bo por pidi
e unidat-di-numbernan. E siguiente ehempel di programa ta ilustrá e
prinsipio aki usando un kalkuladó di moneda históriko (pasobra e tipo di
kambio ta keda razonablemente stabil!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Tekstonan

{{messages}}

Kada biaha ku un teksto ta wòrdu poné entre **bloke i komia** ['...'] ,
XOScript lo krea un opheto di teksto nobo pa bo. Sinembargo, sigurá
ku bo ta usa e komianan korekto. E komia na
kuminsamentu di e teksto ta diferente for di esun na final (esaki ta permití bo
usa e komia simpel sin mester di escape e).

## UTF8

Tekstonan den xoscript usualmente ta kontené teksto kodifiká den utf8. Aunke
téknikamente ta posibel pa tin kontenido binario òf no-utf8 den
un teksto, ta rekomendá pa usa blobs p'esei. Blobs ta
wòrdu proveé pa e plugin di server (wak kapítulo ffi).
En general blobs/ffi ta wòrdu proveé
riba base di plugin/plataforma, pasobra nan ta mará na e plataforma
i arkitektura (ffi/blobs). E núkleo di e lenguahe di script ta purba
keda mas independiente di plataforma posibel.

## Konvershon di tipo (casting)

Bo por krea un kopia di kada opheto
ku un otro tipo usando e siguiente mensahenan:

Mensahe | Resultado
------- | ------
number  | Ta konvertí na un number
teksto  | Ta konvertí na un teksto
boleano | Ta konvertí na un boleano
  
E siguiente reglanan ta **apliká**:

mensahe  | Nada      | Boleano            | Number                | Teksto    | Otro              
-------- | --------- | --------           | --------              | --------  | --------
boleano  | Falsu     | n/a                | 0→Falsu otro→Bèrdat   | Bèrdat    | Mayoria biaha Bèrdat
number   | 0         | Falsu→0 Bèrdat→1 | n/a                     | ['n']→n | Mayoria biaha 1
teksto   | ['Nada']  | ['Falsu']/['Bèrdat'] | ['n']               | n/a       | Ta dependé

## Kopia

Balornan den XOScript ta semper wòrdu pasá **pa referensia**. Den otro lenguahe
esei ta dependé di e tipo di balor; den XOScript tin solamente un manera,
pa referensia. XOScript nunka ta hasi un kopia di un balor. Pa kopia un opheto,
bo mester manda e mensahe **kopia**. 

@test611

Aki, kisas bo lo a spera ku e resultado lo ta Dolly, en bes
di Donny. Sinembargo, esaki no ta e kaso, pasobra tur dos nòmber ta referí na e mesun
opheto. Ora bo ta traha ku un lus, algu similar ta sosodé:

@test612

En realidat, XOScript ta usa referensia **semper**, pues riba **:quantity**
e lus ilustrá ariba tambe ta indiká e referensia na e elemento
den e lista.

Pa kopia un opheto, bo mester spesifiká e akshon aki
**eksplísitamente**:

@test613

Dor di manda e mensahe unario **kopia** na un teksto, e opheto
ta duna bek un kopia di e mesun opheto di teksto. Ta posibel pa kopia ophetonan
Number, ophetonan boleano, lista i dikshonario den e mesun forma.

Bo por definí tambe bo mes implementashon di kopia; esaki ta asta un
nesesidat si bo krea bo mes ophetonan. E implementashon
standart di kopia pa un lista ta hasi un kopia superfisial (shallow copy); e ta krea un
lista nobo ku e mesun elementonan.

@test614

Den e kaso aki, 4 ta wòrdu agregá solamente na e kopia.
Sinembargo, pasobra e kopia ta superfisial, e ophetonan den tur dos lista
ta e mesun.

@test615

Pues si nos agregá 2 na kada nòmber den e kopia, e lista
orihinal ta wòrdu afektá tambe.

Pa remediá esaki nos mester hasi un **kopia profundo** (deep copy). Un akshon di kopia asina
pa un lista por wòrdu kompuesto asin'aki:

@test616

Tambe, nota e mensahe rekursivo; ta nesesario pa manda e mensahe aki
promé ku e mensahe kopia.

Ta esensial pa tene na mente ku aunke un kopia di un opheto
hopi biaha tin e mesun aparensia ku e orihinal, en realidat e lo
nunka ta e mesun. E opheto rais ta definí un mensahe **equal:**,
ku por wòrdu usá pa kompará e identidat di ophetonan. Wak e
siguiente ehempel:

@test617

## Konvershon implísito

XOScript ta usa **konvershon implísito** pa konvertí ophetonan. Pa imprimí un
lista riba pantaya, XOScript lo, por ehempel, manda e mensahe
*teksto* internamente na e lista. Esaki por resultá hopi útil, den
kaso ku bo ke imprimí un lista komo un lista separá pa koma. E
mensahe *teksto* por wòrdu sobreskirbí: 

@test620

@api_String_base
@api_Format_base


## Tekstonan di server

E siguiente funshonalidatnan di Teksto ta wòrdu agregá pa e
plugin di Server.

@api_String_server

# Funshonnan

{{messages}}

Bo por agrupá kódigo entre { i }; e ta bira anto un funshon.
Den xoscript nos ta usa tambe tin biaha e término tarea, òf simplemente
bloke di kódigo.

Bo por kore un funshon dor di manda e mensahe *kuminsá*.


```
{ Salida skirbi: 123, liña-nobo. } kuminsá.
```

Si bo funshon ta tuma argumento, usa **apliká:**.

```
{ :a Salida skirbi: a, liña-nobo. } apliká: a.
```

Wak tambe e ehempelnan aki bou.
Pasobra di e arkitektura simplístiko, un funshon por tin solamente
un punto di retorno. Pa evitá kargo adishonal (overhead) òf demasiado anidamentu pa
kondishon, bo por usa un prosedura (loke ta meskos ku usa e
señal di multiplikashon ku argumento 1):

```
{
  (a = 1) bèrdat: { x := 1. }, stòp-lus.
  (a = 2) bèrdat: { x := 2. }, stòp-lus.
} prosedura.
```

Na e manera aki, (a = 2) lo no wòrdu evaluá si a = 1.
Tambe, asina bo no mester mensahenan bèrdat: anidá.
Kada biaha ku bo haña bo mes ta anidá kondishon, pensa
riba e mensahe prosedura. E por hasi bo kódigo
mas fásil pa lesa.


Aki tin un trampa importante:

```
{
	Falsu falsu: {
		Salida skirbi: ['Terminá e lus.'].
	}, stòp-lus.
	
	Salida skirbi: ['No mustra mi.'].

} prosedura.

```

Den e kaso aki, e teksto 'Dont show me' lo wòrdu mustrá.
Pasobra **stòp-lus** ta wòrdu mandá na Falsu. Si bo ke ehekutá
un stòp-lus, e mester wòrdu mandá komo mensahe na **Bèrdat**.
 

```
{
	Falsu kontrali bèrdat: {
		Salida skirbi: ['Terminá e lus.'].
	}, stòp-lus.
	
	Salida skirbi: ['No mustra mi.'].

} prosedura.

```

Lo funshoná manera spera.

## Èksepshonnan

Èksepshonnan por wòrdu manehá asin'aki:

```
{ Tarea 1 } kapta: { Tarea 2 }, kuminsá.
```

Bo por tambe kousa un eror intenshonalmente den bo programa; i
asina aktivá e bloke manehadó. Esaki ta wòrdu hasí dor di manda e
mensahe **eror:** na e tarea aktual, manera mustrá den e siguiente
ilustrashon:

```
{
e-tarea-aki eror: ['Oei!'].
} kapta: { :ekivokashon
Salida skirbi: ekivokashon.
}, kuminsá.
```

## Inyektá balor

XOScript ta ofresé pa tareanan e opshon di inyektá balor. Awor, wak
e tarea aki bou:

```
>> envio := {
	Boletin pa-risibidó: propio recipient.
}.
envio pone: ['recipient']
balor: ['info@recipient.org'].
envio kuminsá.
```


E ilustrashon aki ta presentá un tarea imaginario, ku ta manda un boletin
na un adrès di email òf **recipient**. E risibidó aki por wòrdu inyektá
den e tarea, for di pafó i promé ku e tarea kuminsá, dor di manda e
mensahe **pone:balor:** na e tarea. Asina, e balor di
**recipient** ta wòrdu fihá di antemano den e tarea. E balor aki por wòrdu modifiká tambe
i e tarea por wòrdu kore atrobe despues. Esaki ta un método útil ora bo ta usa
ophetonan Task.

## Funshonnan bashí

Tareanan bashí no ta permití. Na teoria un tarea bashí lo parse
asin'aki: **{}**, pero XOScript ta konsiderá esaki un eror di lenguahe. Si bo
ke deklará un tarea bashí, bo por usa e opheto Nada:

```
>> tarea := Nada.
```

Aunke esaki no ta un tarea real, sino un opheto Nada, un mensahe kuminsá
por wòrdu mandá toch:

```
>> kontesta := tarea kuminsá.
```

En realidat esaki ta meskos ku:

```
>> kontesta := Nada kuminsá.
```

Pasobra e opheto **Nada** no ta rekonosé e mensahe **kuminsá**, e
lo duna su mes bek komo kontesta, i e kontesta ta keda atrobe **Nada**.
Pues, no tin nesesidat di tin un tarea bashí. Danki na e diseño
elegante di e lenguahe di programashon XOScript, bo por simplemente usa e opheto
Nada p'esei.

## Alkanse dinámiko (Dynamic Scoping)

Ora un Funshon mester di un variabel pero no por hañ'é,
e lo kontrolá e variabelnan di e Funshon ku a **yam'é**,
i sigui kontrolá ariba den e kadena di Funshonnan.
E proseso di buskeda aki ta sigui te ora e variabel wòrdu hañá.
Si e variabel ainda no wòrdu hañá, un mensahe di eror lo aparesé. E método aki di buska un
variabel ta yamá **Alkanse dinámiko** (Dynamic Scoping).

Pa ilustrá e prinsipio aki:

@test618

@api_Code_base

# Opheto rais

{{messages}}

E opheto yamá **Opheto** ta e opheto rais di tur opheto den
XOScript i e ta proveé e funshonalidatnan base di e lenguahe. 

E mensahe mandá mas frekuentemente
ta **ora:hasi:**, ku ta ekspandé e funshonalidatnan di un opheto. E
mensahe aki ta wòrdu risibí pa e opheto rais, kende konsekuentemente ta konektá e
tarea spesifiká ku e mensahe, i asina ta ekspandé e opheto
derivá.

## Métodonan ku ta kapta tur kos (catch-all)

Normalmente si bo manda un mensahe ku no ta korespondé ku
un método den e opheto, e ta wòrdu ignorá. Sinembargo, bo por spesifiká
asina yamá **métodonan mágiko** òf métodonan **catch-all** ku lo
wòrdu invoká si e opheto no ta komprondé e mensahe.

Tin 4 método catch-all disponibel. Kada mensahe ta kuadra ku
un kantidat spesífiko di argumento.

Mensahe catch-all    | Kantidat di argumento
-------------------- | -------------------
kontestá:            | 0
kontestá:i:          | 1
kontestá:i:i:        | 2
kontestá:i:i:i:      | 3


@test619

## Mensahenan programátiko

En bes di manda un mensahe direktamente na un opheto, e por wòrdu
mandá tambe via un variabel. Pa hasi esaki, bo ta usa e mensahe
**mensahe:argumentonan:**. 

@test396

@api_Object_base

# Listanan

{{messages}}

XOScript ta konosé dos tipo di kolekshon: *lista* i *dikshonario*.
**Listanan** ta enumerashon di ophetonan den un *órden fiho*. Dikshonarionan no tin
órden; en bes, nan ta parse un leyenda ku un yabi (òf término) i su
balor korespondiente. Listanan ta komparabel ku arrays (PHP, Java, C)
i lists (Python). Dikshonarionan ta komparabel ku arrays asosiativo (PHP) òf
dictionaries (Python) den otro lenguahe di programashon. Pa krea
un Lista nobo, skirbi:

```
>> fibonacci := Lista nobo.
```

E lista bashí aki por wòrdu yená usando **agregá-na-fin:** :

```
fibonacci agregá-na-fin: 0.
fibonacci agregá-na-fin: 1.
fibonacci agregá-na-fin: 1.
fibonacci agregá-na-fin: 2.
fibonacci agregá-na-fin: 3.
fibonacci agregá-na-fin: 5.
fibonacci agregá-na-fin: 8.
fibonacci agregá-na-fin: 13.
```

Si nos skirbi e lista riba pantaya:

```
Salida skirbi: fibonacci, liña-nobo.
```

Nos lo mira:

```
Lista ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

En bes di agregá-na-fin: bo por usa tambe ; pa agregá elementonan na un lista:


```
>> fibonacci := Lista nobo ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

E punto-komanan (;) tur ta mensahe binario ku ta pone un
balor den e lista.

## Enkadenamentu

Suponé ku bo tin un lista manera:

```
>> x := Lista nobo ; 1 ; 2 ; 3.
```

Si bo ke kita e promé i e último elemento, anto bo
mensahe lo ta:

```
x kita-promé kita-último.
```

Desafortunadamente, e notashon anterior lo no funshoná korektamente. E
mensahe **kita-promé** ta duna bek e promé elemento di e lista, kende,
na su turno, lo bira e risibidó di e mensahe **kita-último**. Pues, e
mensahe **kita-último** no ta wòrdu mandá na **x**, sino na 1. Un
solushon posibel pa e problema aki lo ta pa krea dos
frase separá, manera: 

```
x kita-promé.
x kita-último.
```

Sinembargo, esaki ta mas bien poko práktiko, spesialmente ora bo mester
kita mas ku dos elemento. P'esei, XOScript ta ofresé un
struktura di mensahe alternativo pa e tipo di situashon aki. Den
strukturanan di mensahe **alternativo**, e kontestanan di ophetonan ta wòrdu ignorá
i bo ta haña bek e opheto ku ta risibí, kada biaha atrobe, komo kontesta.
Un struktura di mensahe **alternativo** ta kuminsá dor di manda e
mensahe **hasi** na un opheto, i e struktura di mensahe **alternativo**
por wòrdu terminá dor di manda e mensahe **kla**. Den e
ehempel ilustrá, esaki por wòrdu apliká asin'aki:

```
>> x := Lista nobo ; 1 ; 2 ; 3.
x hasi kita-promé kita-último kla.
```

@api_List_collections

# Dikshonarionan

{{messages}}

**Tantu Lista komo Dikshonario ta kolekshon. Sinembargo, kontrali na un
lista, un dikshonario **no tin** órden. Un otro diferensia entre e dos
ta ku un dikshonario ta konsistí di parenan di opheto. Un opheto ta aktua komo yabi (òf
palabra klave) pa buska e otro opheto. Un bon ehempel di un
lista ta un lista di preis, manera:


```
>> menu := Dikshonario nobo
	pone: ['£5'] na: ['torta di apel'],
	pone: ['£6'] na: ['bolo di wortel'],
	pone: ['£3'] na: ['fudge'].
```

Similar na un lista, e mensahe pone:na:
ta wòrdu usá pa agregá un opheto na un lista. E diferensia ta ku, kontrali na
un lista, dos opheto ta wòrdu konektá. E promé opheto ta, similar
na un lista, e opheto ku bo lo warda den un lista. E di dos
opheto no ta su posishon den e kolekshon, sino e **yabi**
ku ta permití pa e opheto anterior wòrdu buská bek na un momento mas despues. En
resumen, un dikshonario ta funshoná un tiki manera un dikshonario di palabra; pues, usando e palabra klave
bo por haña e nifikashon. Por ehempel, pa haña for di e
lista menshoná ariba e preis di un fudge:

```
>> price := menu na: ['fudge'].
```

Bo por usa tambe e notashon kortiku:

```
>> price := menu ? ['fudge'].
```

Si e yabinan ku bo ta usa pa warda ophetonan ta sin espasio
(i no ta choka ku otro mensahe predefiní),
bo por usa tambe e siguiente notashon:

```
>> menu := Dikshonario nobo
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Sin duda e notashon ariba ta lesa un tiki mas natural.
Pa pidi e preis di un
fudge, e siguiente notashon simplifiká por wòrdu usá:

```
>> price := menu fudge.
```

@api_Dict_collections

# Archivo

{{messages}}

E opheto **Archivo** ta proveé akseso básiko na e sistema di archivo.
Bo por usa e opheto aki pa lesa archivonan kompleto den un variabel
un biaha, òf skirbi variabelnan na archivo un biaha. Lesamentu liña pa liña
tambe ta soportá. Esakinan ta e operashonnan di I/O di archivo mas komun
den un lenguahe di script. Operashonnan avansá di archivo ta rekerí
uso di FFI via e plugin di server òf un plugin di IO separá.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Fecha/Ora

{{messages}}

Pa un representashon strukturá di tempu i fecha, XOScript ta usa e
opheto **Momento**. Den kaso ku un opheto Momento nobo wòrdu imprimí riba pantaya, e
fecha i ora aktual ta wòrdu mustrá:

```
Salida skirbi: Momento nobo, liña-nobo.
```

Por resultá den algu manera:

```
2020-10-10 12:16:39
```

Ta fásil tambe pa lesa e komponentenan individual di tempu. Pues, por
ehempel, si ta nesesario solamente pa sa e aña aktual, e mensahe
**aña** por wòrdu mandá na e momento i, na su turno, e kontesta lo ta un
opheto Number ku ta kontené solamente e aña:

```
>> m := Momento nobo.
Salida skirbi: m aña, liña-nobo.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

E opheto Programa ta representá e app ku ta kore aktualmente. E opheto aki
ta ofresé funshonalidat pa ehekutá komando di sistema, inkluí sub-programa,
lesa argumento i mas. Tur funshon relashoná ku sistema.

## StdOut

Salida ta e opheto di salida standart. Basikamente e tin dos método:
**skirbi:** i **liña-nobo**. E mensahe skirbi: ta wòrdu usá pa manda un teksto
na stdout; e mensahe liña-nobo ta imprimí un karakter di liña nobo.
En bes di **liña-nobo** bo por usa tambe \\n.

Ehempel:

```
Salida skirbi: ['Hello World'], liña-nobo.
```

resultado:

```
Hello World
```

## Módulonan/Plugins

E mundu di XOScript por wòrdu ekspandí ku ophetonan di sistema nobo, dor di
instalá módulonan . Un opheto di sistema nobo por wòrdu agregá na e mundu di
XOScript dor di pone e archivo di módulo (usualmente un archivo ku e sufiho .so
) den e mapa mods. 

Ora bo manda un mensahe na e opheto ku ta wòrdu hasí disponibel via e
módulo di plugin, XOScript lo kar'é outomátikamente.

Bo por skirbi plugins bo mes tambe. Plugins ta skirbí den e
lenguahe di programashon C. Bo por haña un plugin di ehempel den e pakete di
kódigo fuente bou di src/plugins/example.


## Refleksion

Tin vários manera pa
eksplorá e sistema durante ehekushon di programa. XOScript tin un par di método pa
detektá kua opheto ta presente i riba kua mensahe e ophetonan aki ta
reakshoná. Promé, bo por puntra kada opheto ki **tipo** e ta,
pero tiponan den XOScript ta moldeabel i p'esei no konfiabel.

Ta posibel tambe pa puntra e opheto Programa si un
opheto duná ta presente kaba den e programa:

```
Programa Erramentu bèrdat: { ... }.
```

Den kaso di un nòmber di
opheto ku ta konsistí di un solo símbolo, ta mihó pa apliká e
siguiente notashon pa evitá konfushon:

```
Programa buska: ['X'], bèrdat: { ... }.
```

Ademas di puntra tokante ophetonan, ta igualmente posibel pa puntra e
opheto Programa tokante mensahenan. Por ehempel, bo por puntr'é si e
opheto **Number** ta konosé e mensahe **entre:ku:**, den e forma
manera ilustrá aki bou:

```
Programa Number: ['between:and:'], liña-nobo.
```

@api_Program_system

# server

{{messages}}

E plugin di Server den xoscript ta ofresé funshonalidat pa
krea aplikashonnan na banda di server. Pa karga e plugin
di server, usa:

```
Server prepará.
```

Pa bo konbeniensia ta rekomendá tambe pa karga
e archivonan webtools.xo i template.xo.

```
Programa usa: ['webtools.xo'].
Programa usa: ['template.xo'].

```

## Konfigurashon di server

Bo por fiha e siguiente konfigurashonnan di server:

```
	# balornan standard ta duná
	# pues si bo no pone nada, e
	# balornan aki ta wòrdu usá...

	Programa 
	konfigurashon: ['max-postfields']
	balor: 40.

	Programa 
	konfigurashon: ['max-contentlength']
	balor: 2000000. # 2MB

	Programa 
	konfigurashon: ['max-time']
	balor: 5000. # 5sec

```

## Hello World

Aki tin un programa di web hopi simpel ku bo por usa ku un
server CGI standart manera Apache2, NGINX, OpenHTTPD òf kualke otro
server konosí.

```
#!/bin/xo

Server prepará.
Programa usa: ['webtools.xo'].

>> dokumento-di-web := Dokumento-Web nobo.

dokumento-di-web saka: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Si bo no ke usa e opheto Dokumento-Web, ta bon, pero
anto bo mester skirbi e encabesamentunan HTTP bo mes:

```
#!/bin/xo
Salida skirbi: ['Content-type: text/html; charset=utf-8 \n\n'], liña-nobo.
Salida skirbi: ['halo mundu!'], liña-nobo.
``` 

## Petishon

E opheto Petishon-HTTP por wòrdu usá pa haña dato di GET/POST/COOKIE i
UPLOAD:

```
>> petishon-http  := Petishon-HTTP nobo.
>> search   := petishon-http get: ['search']. # ?search=books
>> password := petishon-http post: ['password']. # for di formulario
>> selekshoná := petishon-http get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> selekshoná := petishon-http post-lista: ['sel[]'].
>> cookie   := petishon-http cookie: ['session-id'].
>> subimentu   := petishon-http upload: ['file'].
>> rutatemp := subimentu ? 1.
>> nòmberarchivo := subimentu ? 0.
```

## Maxpost/largura

E kantidat máksimo standart di kampo di post ta 40 i e largura máksimo standart
di kontenido ta 2MB. Pa konfigurá esaki diferente pa kada script:

```
Programa konfigurashon: ['max-contentlength'] balor: 1. 
Programa konfigurashon: ['max-postfields'] balor: 1. 
```

{{note}}
Si e largura di kontenido pasa e máksimo, e
proseso ta wòrdu mata, pasobra nos no por ta sigur mas
ku e payload ta sigur.
{{/note}}

E límite maxtime ta determiná e tempu máksimo den ms
pa lesa stdin/postdata.

```
Programa konfigurashon: ['max-time'] balor: 5000. # 5sec
```

Esaki ta apliká solamente na e lesamentu di I/O di e post, i ta preveni
atakenan manera slowloris. Si bo realmente ke limitá e
tempu di ehekushon di kualke operashon, usa Programa límite-di-tempu:.

## Base di dato

E opheto Database por wòrdu usá pa hasi konsulta na MariaDB/MySQL.
Pa konektá ku un base di dato, hasi:

```
>> bd := Maria-DB nobo anfitrion: ['localhost'],
	nòmber-di-usuario: ['xo'],
	kontraseña: ['pass123'],
	nòmber-di-base: ['xobase'],
	konektá.

```

Pa inserta un registro, usa:

```
>> parameternan-di-buskeda := bd konsulta: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parameternan: ( Lista nobo ; ['abc'] ; 12.35 ; 6 ). # konsultanan ku parameter

{  parameternan-di-buskeda ehekutá. bd konfirmá. }
kapta: { :e bd bolbe-atras.  }, kuminsá.
```

Tene na kuenta ku xoscript ta traha *solamente* ku transakshon i nunka ta hasi autocommit.
Si autocommit no por wòrdu desaktivá, bo lo haña un eror di konekshon.
Semper usa parameter binding pa konsulta; nunka agregá input di usuario direktamente
na e SQL.

Haña e id insertá asin'aki:

```
Salida skirbi: ['INSERTÁ: '] + parameternan-di-buskeda insert-id, liña-nobo. # insert id
```

Pa trese registro:

```
>> parameternan-di-buskeda :=
bd
	konsulta: ['SELECT * FROM book order by id desc limit 2'], 
	trese: { :fila 
		Salida skirbi: fila id + [' '] + fila description + [': '] + fila price, liña-nobo.
	}. # trese filanan

```

## Seshonnan

Pa persistensia bo por warda i trese dato for di un opheto di seshon.
Promé krea un **Dokumento-Web** nobo. E opheto Dokumento-Web ta uni
e petishon, encabesamentunan, HTML i seshon. Esaki ta pasobra, kada biaha ku bo
bishitá un website ku bo browser, bo ta mira solamente e HTML. Pero
e Dokumento-Web kompleto ta konsistí tambe di **Headers** (encabesamentunan). Por ehempel,
mayoria kontesta HTTP ta inkluí un encabesamentu manera: Content-type:text/html pa
bisa e browser ku e dato ku ta sigui mester wòrdu mustrá komo HTML
(i no por ehempel wòrdu download manera un archivo). Seshonnan ta un manera pa
warda dato di usuario entre petishonnan. Pa tene kuenta di e dato aki nos mester
fiha un cookie; e cookie aki tambe ta wòrdu fihá via un Header. Ta p'esei
tur kos ta bini huntu den e Dokumento-Web (pasobra e ta e
dokumento kompleto ku ta kontené tantu encabesamentunan komo HTML òf otro dato).


```
# Promé nos ta traha un instansia nobo di Dokumento-Web
>> web := Dokumento-Web nobo.

# Awor nos ta kuminsá un seshon, esaki lo generá un Encabesamentu pa un cookie i
# krea un archivo pa warda bo datonan, asosiá ku e cookie ei
>> mi-seshon := web kuminsá-seshon.

# Awor nos por trata mi-seshon manera un Dikshonario
mi-seshon userid: 123.
```

Pa destruí e seshon (ora di log out):

```
web destrui-seshon.
```

## Encabesamentunan

E Dokumento-Web ta permití bo tambe fiha otro encabesamentu konosí.
Por ehempel, si bo ke manda e usuario na un otro URL:

```
web bai-na: ['/other.html'].
```

Bou di kapòt, e komando aki ta generá tambe e encabesamentu HTTP pa manda
huntu ku bo otro dato òf HTML, pa instruí e browser pa navegá
na e adrès di destino spesifiká.

Pa agregá un encabesamentu personalisá:

```
web encabesamentu: ( 
	Encabesamentu-HTTP nobo
	yabi: ['Content-Length']
	balor: 400
).
```

Pa mustra un página 404:

```
web no-a-haña: ['Oei..'].
```


## Plantianan

E sistema di plantia standart ta hopi simpel. Bo no mester siña
un sintaksis di plantia nobo. Tambe, e motor di plantia ta garantisá separashon
real entre presentashon i lógika di negoshi.

Pa krea un plantia for di un archivo:

```
>> tpl := web plantia: ['templates/ux.tpl'].
```

E sistema di plantia ta usa marka.
Tin tres tipo di marka: marka di korta, marka di pega i
marka di lugá (slot). E idea básiko ta realmente simpel: bo ta korta saka
áreanan identifiká pa marka di korta i bo por pega nan na
áreanan identifiká pa marka di pega. Bo por inyektá teksto den
marka di lugá.

Pues por ehempel, duná e siguiente plantia, laga nos pone e
piedra presioso den e kaha di hoya i agregá un etiketa di preis.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Bo por hasi esaki asin'aki:

```
>> gem := tpl korta: ['gem'], kopia.
gem price: 99.
tpl pega: gem na: ['jewels'].
web saka: tpl drecha.
```

E último liña ta simplemente manda e plantia komo teksto na e kliente
huntu ku e encabesamentunan HTTP nesesario.

Resultado:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Pa sirbi archivonan subí pa usuario na un manera sigur, bo por konfia riba passthru:

```
>> subí := ['smile.gif'].
Server pasa: subí prefiho: ['/uploads/images/'].
Programa terminá.
```

Esaki lo sirbi e kontenido subí pa usuario ku e
mime type apropiá. Solamente mime types riba un lista blanku ta soportá:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF i SVG.
Archivonan SVG, ZIP i GZIP ta wòrdu mandá komo download, pasobra un SVG
por kontené scripts ku sino lo kore riba bo dominio.
E método aki ta preveni atakenan TOCTOU, path traversal, 
ehekushon di kódigo malisioso (injection), atakenan di symlink,
atakenan DDoS (límite di archivo = 50MB), atakenan di sniffing i 
vários otro problema di seguridat.


## JSON

Pa kodifiká un opheto komo JSON:

```
>> json := ( JSON jsonify: ( 
	Dikshonario nobo pone: ( 
		Lista nobo ; 1 ; 2 ; 3
	) na: ['abc']
)).
```

Pa dekodifiká JSON den un opheto di xoscript:

```
>> dikt := ((JSON opheto: json) abc ? 1).
```

JSON ku mas ku 100 nivel di anidamentu ta wòrdu rechasá komo inválido.

Pa saka un Dikshonario direktamente komo json ku e encabesamentunan korekto:

```
web json: dikt.
```


## Regex

Bo por usa ekspreshonnan regular dor di krea un patronchi.
Por ehempel, pa kuadra e hrefs i targets di hyperlinks:

```
Patronchi nobo: ['href="([^"]+)" target="([^"]+)"'].
```

Awor, apliká e patronchi na e teksto (subject) asin'aki:

```
patron kuadra: asunto hasi: { :m :x .... }
```

Ehempel kompleto:

```
>> asunto := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> patron := Patronchi nobo: ['href="([^"]+)" target="([^"]+)"'].
>> resultá  := patron kuadra: asunto hasi: { :m :x
	Salida skirbi: m, liña-nobo.
	Salida skirbi: x, liña-nobo.
	<- ['XXX'].
}.
Salida skirbi: resultá, liña-nobo.
```

## Red

Usa e opheto Ret pa hasi un petishon di web.
E opheto Ret semper ta manda un petishon POST, ménos si bo manda Nada komo
dato; anto e ta manda un petishon GET.


```
Ret 
post: Nada 
pa: ['https://redbeanphp.com'].
```

## Enkriptashon

E plugin di server ta bini ku enkriptashon basá riba XChaCha20 i Argon2.

Ehempel:

```
>> sifrá := Kaha-fuerte enkriptá: ['hello'] yabi: ['world'].
>> desifrá := Kaha-fuerte dekriptá: sifrá yabi: ['world'].
```

## Tokens

Pa generá un token kriptográfikamente sigur di un largura spesífiko:

```
>> mitok := Kaha-fuerte token: 40.
```

Esaki lo generá un token di 40 karakter.

## Formatá

E opheto Formato ta permití bo formatá dato, manera yena ku espasio (padding) òf
agregá seronan. E ta usa e sintaksis di printf.

```
>> fmt := Formato nobo: ['%06.0f'].
fmt apliká: 56. # ta duna 000056
```

Un formato por kontené un konvershon i e mester kuadra ku e balor;
sino bo ta haña un eror:

- `apliká:` ku un teksto: `%s`
- `apliká:` ku un number: `%f`, `%e`, `%g` òf `%a`
- `apliká-number-entero:` ku un number: `%d`, `%i`, `%o`, `%u`, `%x` òf `%c`

Balornan for di un petishon ta teksto. Pa formatá un komo number,
konvert'é promé:

```
fmt apliká: (petishon-http get: ['amount']) number.
```

## Kodifikadónan

Tin vários kodifikadó i dekodifikadó disponibel.
E kodifikadó di url ta prepará un url pa uso den HTML komo un link:

```
['https://example.com?q='] + (Server url-kodifiká: ['a=6&b=1 2']).
```

Pa inyektá input di usuario na un manera sigur den bo HTML sin riesgo di
inyekshon XSS, semper usa:

```
Server html-kodifiká: ['<harmless>'].
```

Tene na kuenta ku e motor di plantia lo semper hasi kodifikashon html
si bo skirbi na un marka di lugá. Pues, si bo usa e sistema di plantia,
bo no mester usa esaki.

## Manda email

Pa manda un email, usa e biblioteka mailtools.xo.

Ehempel:

```
Server prepará.
Programa usa: ['mailtools.xo'].

>> kòrreo-elektróniko := HTML-Email nobo.
>> img := kòrreo-elektróniko pega-aden: ( Archivo nobo: ['myimage.png'] ).

kòrreo-elektróniko
remitente: ['xo@xoscript.com'] nòmber: ['xo'],
pa-risibidó: ( Lista nobo ; ['xo2@xoscript.com'] ),
asunto: ['xoxo'],
kurpa: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), manda.

```



## Konektá

Usando e mensahe konektá-ku: bo por konektá un biblioteka eksterno na
bo programa usando libffi. Pa detaye, wak e kapítulo tokante ffi.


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

FFI ta wòrdu proveé riba base di plataforma/plugin, pasobra e ta
mará na e arkitektura di sistema bou di dje, algu ku e
núkleo no mester hasi.
E plugin di server ta ofresé un implementashon di ffi/blob ku ta kumpli.
Por standart e núkleo ta konektá ku e plataforma di destino
via stdin/stdout, servisionan limitá di i/o di archivo i shell (Programa sistema:).
Integrashon adishonal ta wòrdu proveé pa ffi/blobs via plugins
sentrá riba aplikashon, manera e plugin di server.

FFI ta nifiká Foreign Function Interface. E ta permití bo usa funshonalidat skirbí pa otro hende den
otro lenguahe di programashon, proveé via archivonan DLL, archivonan SO òf archivonan Dylib. Esakinan por
ta un variedat di funshon, i tin un rango hopi amplio di funshonalidat disponibel via e método aki.
Laga nos kuminsá ku un ehempel:

```
Server konektá-ku: (
 Lista nobo ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lista nobo ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s libra.
```

E resultado di e kódigo aki ta ku bo lo mira lo siguiente riba e liña di komando:
FFI has 3 letters.
Awor, probablemente bo ta pensa: "Esei ta hopi kódigo pa algu asina simpel."
Mi ke men, nos no por a solushoná esaki simplemente ku un komando Gui show? E kontesta ta un sí rotundo!
Pero esaki ta ment komo un ehempel ilustrativo.
FFI ta wòrdu usá normalmente pa tareanan mas kompleho, pero esakinan no ta bon
ehempel, p'esei mi a skohe algu trivial.

E argumentonan pa e método konektá-ku:

- Argumento #1: E archivo DLL òf SO ku bo ke usa.
- Argumento #2: E funshon den e archivo ei ku bo ke konektá.
- Argumento #3: Un lista ku e nòmbernan di e tiponan di dato di e argumentonan di e funshon.
- Argumento #4: E nòmber di e tipo di retorno di e funshon.
- Argumento #5: E nòmber di e opheto na kua bo ke konektá e funshon aki (si e no eksistí, e lo wòrdu krea
outomátikamente).
- Argumento #6: E mensahe na kua e funshon aki mester wòrdu konektá.

Den e ehempel ariba, nos ke konektá e funshon printf for di libc.so. Bo por haña e nòmbernan di
tipo di dato den e dokumentashon di e software ku bo ta konektá ku n'e. E tiponan disponibel ta:
void, pointer, float, double, int, uint, char, uchar, intX i uintX,
kaminda X por ta 8, 16, 32 òf 64.

E tiponan aki ta referí na e kantidat di byte nesesario pa warda e dato. Pa printf, nos ta konektá ku un
opheto nobo yamá Printf i e mensahe template:number:. Bo ta tradusí e funshon
eksterno den e dialekto di XOScript promé ku bo us'é. E mensahe template:number: ta spera un
buffer ku e teksto di plantia komo su promé parameter. Nos ta krea e buffer aki usando un opheto Blob, ku
ta permití bo reservá memoria manualmente. Bo ta responsabel pa libra e memoria aki despues
ku e mensahe libra.

Bo por yena un blob di memoria na vários manera. Den nos ehempel, nos ta yen'é ku teksto, p'esei nos ta usa e
mensahe utf8: (UTF-8 ta un kodifikashon pa konvertí teksto den bytes). Bo por yena un blob tambe ku
bytes:, pasando un lista di balor di byte. Pa lesa e kontenido di un blob, usa kuminsá:largura:.
Bo lo haña e bytes bek komo un lista. Bo por asta krea un C-struct ku un Blob usando e
mensahe struct:, pasando un sekuensia di tipo di C. Esaki por ta nesesario ora di yama un funshon
di C den un biblioteka di software eksterno ku ta spera un pointer na un struct.

{warning}
Bo mester libra blobs bo mes.
Blobs no ta wòrdu limpiá pa e garbage collector.
{/warning}

Komo blobs por wòrdu intercambiá ku funshonnan eksterno di bibliotekanan,
nan no por wòrdu limpiá outomátikamente pa e garbage collector (nan por keda den uso pa
funshonnan eksterno, òf e funshonnan eksterno ei por ke libra nan
nan mes). P'esei bo mester libra blobs bo mes si ta nesesario.

Pa libra un blob, usa:

```
miblob libra.
```

Pa libra un struct, usa:

```
mistrukt libra-struct libra.
```

Pues pa un struct, bo mester manda dos mensahe: libra-struct i libra pa
dealoká e bloke di memoria.

@api_Blob_fficonnect
