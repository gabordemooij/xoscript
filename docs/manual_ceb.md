# Mga Sukaranan
> **Kini nga manwal awtomatikong gihubad. Ang usa ka tawo nga nagsulti ug nagsulat niini nga pinulongan kinahanglang mosusi niini alang sa mga sayop.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Maayong pag-abot sa XOScript
Ang tumong sa proyekto nga XOScript mao ang paghimo og scripting language nga yano ug masusi (auditable).
Ang yano dili kinahanglan nga nagpasabot nga sayon.
Ang usa ka pamilyar nga programming language mahimong mas sayon gamiton kaysa XOScript.
Dinhi, ang kayano adunay laing kahulogan:
ang abilidad sa pagporma og kompleto nga hulagway sa hunahuna bahin sa pinulongan ug sa iyang kinaiya.

Ang XOScript gidisenyo aron masulod sa imong ulo.
Ang iyang gramatika ug ang gidaghanon sa mga konsepto tinuyo nga gamay.
Walay mga class; ang mga butang mahimong direktang palapdan.
Ang mga butang ipasa pinaagi sa reference, ang pagkopya klaro nga gibuhat,
ug ang mga punsyon adunay usa ra ka exit point.

Pipila niini nga mga pagpili lahi kaayo sa mga mainstream nga pinulongan.
Pananglitan, ang XOScript walay type system, ug naggamit og dynamic scoping.
Ang mga mensahe nga dili masabtan ginabalewala imbes nga mohimo og exception.
Kini nga mga pagpili adunay mga sangputanan ug wala gituyo aron wagtangon ang mga sayop.
Gituyo kini aron magpabiling gamay ug makanunayon ang nagpahiping modelo sa pinulongan.

Ang XOScript mahimo usab nga i-localize, nga nagpaposible sa pagpahayag sa mga lagda
sa negosyo sa natural nga pinulongan ug posible nga ipaambit kini sa mga stakeholder nga dili teknikal.

Ang pagkamasusi nagpasabot sa paggamit sa samang pilosopiya sa implementasyon.
Ang runtime gisulat sa C, uban sa gamay nga hinimo-sa-kamot nga lexer, parser, ug tree walker.
Ang standard library ug ang runtime kasagaran nagsunod sa estruktura sa pinulongan,
busa ang relasyon tali sa XOScript code ug sa implementasyon niini medyo direkta.

Ang mga test suod usab nga konektado sa dokumentasyon.
Ang matag method kinahanglan adunay kauban nga test nga mahimong ilakip sa manwal,
nga makatabang nga magpabiling managsama ang dokumentasyon ug ang implementasyon.

Ang XOScript wala gituyo nga makigsangka sa mga mainstream nga pinulongan sa
mga feature o sa pagkapamilyar. Nagsusi kini og laing tumong:
usa ka programming environment nga masabtan sa usa ka developer sa kinatibuk-an.

Ang paglaum mao nga ang gamay nga pinulongan ug gamay nga
implementasyon maghimo nga praktikal ang pagsabot sa software
gikan sa byte hangtod sa butang, gikan sa syntax hangtod sa runtime, ug ang pagsulat og code nga
may pagsalig tungod kay nasabtan nimo ang mahitabo sa
script ug ang mahitabo sa ilawom.

Ang arkitektura sa usa ka xoscript server setup
yano, apan flexible.

{{architecture.png}}

Aron magamit ang xoscript isip server language, kinahanglan nimong i-install ang
server plugin sa usa ka folder nga gitawag og /mods/server. 

Tungod kini kay gusto namong
ibulag ang core nga pinulongan gikan sa mga functionality nga espesipiko sa server,
dili sama pananglitan sa PHP o Python. Kon dili, kinahanglan namong ipadala ang
tibuok kitchen sink sa tanan nga walay katuyoan, nga binuang lang.
Mahimo ka usab nga mo-install og ubang mga module kon gusto nimo. Ang sistema
flexible kaayo.

Usab, ang pipila ka punsyon mas maayo nga i-implementar sa scripting language
mismo, sama sa templating ug session handling, busa dugang pa
among ipadala ang mga library nga template.xo ug webtools.xo alang sa imong kasayon.
Ang hinungdan niining tanan mao nga wala kami mahibalo kon unsaon nimo
paggamit ang xoscript. Mahimo nimo kining gamiton isip server-side scripting language,
apan usab alang sa mga GUI, embedded device o batch processing lang.
Bisan kon gamiton nimo kini isip server-side scripting language (nga
karon usa sa mga nag-unang gamit), mahimo nga gusto gihapon nimo nga
mogamit og laing template engine o laing session handler.
Kinsa ba kami aron modesisyon nga ang amoa ang angay nimong gamiton?

Usa sa mga bentaha sa paggamit sa among kaugalingong template engine mao nga
dili ka na kinahanglan magtuon og dugang nga syntax aron maghimo og mga template.
Ang default template engine nga kauban sa xoscript naggamit og 100%
nga pagbulag tali sa presentasyon ug lohika. Imbes nga espesyal nga
template syntax, naggamit lang kini og flexible kaayo nga sistema sa slot marker.
Alang sa dugang impormasyon, tan-awa ang kapitulo nga Server.

Hinumdomi nga, kon dili nimo gusto gamiton ang default template engine o
ang default webtools, klaro nga kinahanglan nimong ihatag ang
imong kaugalingon.

Kon ang imong webserver nagdagan sa chroot, jail o laing klase sa sandbox,
kinahanglan usab nimong i-install ang mga dependency sa xo niana nga environment; mahimo nimong
makita kon unsang mga library ang imong kinahanglan pinaagi sa paggamit sa ldd (tan-awa ang manpage sa Linux o BSD).
Kon gusto nimong mogamit og mga shell command sa imong mga xo-script, kopyaha usab ang usa ka shell
(sama sa bash o ksh) ngadto niini nga environment.

Gusto usab namong ipahibalo nga seryoso kaayo kami sa backward compatibility.
Aduna pa gani'y espesyal nga feature alang sa backward compatibility nga gitawag og
'bersyon'. Sa kinatibuk-an, ang among tumong mao nga ang imong code modagan hangtod sa kahangturan. Busa, dili ka
na gayod kinahanglan mag-update sa imong code aron magpabiling compatible sa mas bag-ong mga bersyon
sa xoscript. Ang among tumong: isulat kausa, padagana hangtod sa kahangturan.

Ang nahabilin niini nga manwal gigahin sa detalyadong pagpasabot sa programming
language nga xoscript. Ang server-scripting gihisgotan sa kapitulo
nga gitawag og Server. Kon ikaw usa ka eksperyensiyado nga software developer, mahimo nga gusto nimong
laktawan ang pipila ka kapitulo tungod kay ang uban niini medyo detalyado kaayo o
susama kaayo sa kinatibuk-ang mga praktis sa programming. Busa alang kaninyo
nga aduna nay kasinatian sa daghang ubang programming language,
mas maayo nga tagdon ninyo kini nga manwal isip usa ka reference guide.

## Pag-setup sa Linux

I-download ang apache2 ug mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

I-download ang xoscript.
Ilisi ang X sa husto nga numero sa bersyon!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopyaha ang mga file ngadto sa webroot ug /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Usba ang imong apache2 config:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Ilisi ang Virtualhost niini:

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

Paghimo og test page:

```
sudo nano /var/www/html/test.xo
```

ug pagsulat og gamay nga test program:

```
#!/bin/xo
Server andama.
Programa gamita: ['webtools.xo'].
>> web := Dokumento-sa-Web bag-o.
web ipagawas: ['Hello World'].
```

Tugoti ang apache2 nga ipatuman ang imong programa pinaagi sa CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

I-restart ang apache2:

```
sudo systemctl restart apache2
```

Adto sa imong test page sa browser:

```
http://localhost/test.xo
```

Kinahanglan nimong makita:

```
Hello World
```


## Pag-setup sa OpenBSD

Usba ang /etc/httpd.conf, idugang:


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

Kon gusto nimong mogamit og SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Aron mapanalipdan ang key exchange batok sa quantum,
pilia ang mlkem cipher:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Idugang ang xo binary ug mga mod, ingon man ang tanang dependency sa
chroot (tan-awa gamit ang ldd).

## Pagpadagan sa mga pananglitan


Aron padaganon ang usa sa mga pananglitan nga programa sa package:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Pananglitan, aron padaganon ang FizzBuzz nga pananglitan sa Linux:

```
./example.sh fizzbuzz Linux
```

Aron padaganon ang samang pananglitan sa OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Aron padaganon ang pananglitan uban sa limpyo nga build:

```
./example.sh fizzbuzz OBSD clean
```

## Mga unit test

Aron padaganon ang mga unit test:

```
./runtests.sh
```

Aron padaganon ang unit test nga walay pag-build (pag-test lang):

```
./runtests.sh nobuild
```

## Pag-build

Aron mag-build gikan sa source sa Linux:

```
make clean
ISO="en" make
```

Sa OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Aron i-build ang server plugin sa Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Aron i-build ang server plugin sa OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Human kini mabalhin sa imong kompyuter, mahimo nimong i-extract ang file
ug sugdan ang xo gamit ang mosunod nga sugo:

```
xo
```

Aron padaganon ang usa ka XOScript, tipigi ang programa isip file pinaagi sa pagdugang sa -xo
nga suffix (opsyonal). Dugang pa, isulod ang ngalan sa file sa imong programa
human sa XOScript nga sugo:

```
xo myprogram.xo
```

Kon padaganon nimo ang XOScript nga sugo samtang gigamit ang imong program file isip
parameter, basahon ug ipatuman sa xo ang imong program file.

{{note}}
Mahimo usab nimong sugdan ang imong programa pinaagi sa pag-drag niini ngadto sa xo nga pictogram.
{{/note}}

{{warning}}
Sa pipila ka sistema kinahanglan nimong hatagan daan og permiso ang xo nga mo-load og mga dynamic
library.
{{/warning}}

Sumala sa tradisyon, ang unang programa sa bisan unsang bag-ong programming
language kinahanglan usa ka matang sa pagtimbaya sa kalibotan. Sa XOScript, ang ingon niana nga
**Hello world** nga programa ingon niini:

@test598

Kon kini nga teksto gitipigan sa usa ka file, pananglitan hello.xo, mahimo kining ipatuman
sama niini: .

xo hello.xo

Hello world


Makita nimo ang output sa programa sa itom nga bintana nga gipakita sa ibabaw.
Sa tibuok niini nga manwal, ang samang paagi sa pagpakita gamiton aron ipakita
ang output.

{{note}}
Ang Gawas gisulat uban sa dakong titik nga G.
Sa kinatibuk-an ang mga butang magsugod sa dakong titik
gawas kon kini molihok isip instance (walay kaugalingong
mga method, datos lang). Kini nagsunod sa kombensiyon sa class ug instance
sa ubang mga programming language.
{{/note}}


## Syntax 

Ang XOScript usa ka *puro* nga *object-oriented* nga programming language. Kini nagpasabot
nga ang xoscript nagtan-aw sa tanan isip butang, busa walay
laing *data type*. Sa sukaranan adunay tulo ka batakang buhat
sa usa ka programa nga gisulat sa XOScript: *pag-assign*, *pagpadala og mga mensahe*
ug *pagtubag*. Ang pagbayloay og mga mensahe tali sa mga butang mao ang yawe nga bahin sa
usa ka XOScript nga programa. Ang tulo ka tagsa-tagsa nga batakang buhat gihulagway
sa ubos:


Buhat           | Pananglitan
--------------- | --------
pag-assign      |  \>\> x := 1. 
unary nga mga mensahe  | x pares?.
binary nga mensahe  | 1 + 2.
keyword nga mensahe | x gikan-sa: 0 gitas-on: 10.
tubag           | <- answer.  


Kini nga kapitulo maghatag kanimo og kinatibuk-ang impresyon sa pinulongan nga XOScript
ug naghulagway sa iyang batakang mga prinsipyo. Ang XOScript usa ka gamay nga pinulongan ug
gibase sa tulo ka buhat (tan-awa ang hulagway) nga mahubad ngadto sa
gibana-banang unom ka lagda sa gramatika. Mao ra kana ang gikinahanglan aron mahanas sa
pinulongan.

Ayaw kabalaka kon ang mga butang dili dayon klaro kanimo: ang tanang building
block susihon sa sunod nga kapitulo (3) ug ang batakang mga lagda
balikon. Apan ang kasamtangang kapitulo nagsilbi kasagaran isip kinatibuk-ang
pasiuna sa pinulongan. Ang batakang mga prinsipyo mubo nga
ipasabot ug ihulagway pinaagi sa pipila ka may kalabotan nga mga pananglitan. Ang bisan unsang kulang nga
detalye ipasabot sa ulahi.

Ang mga komento sa XOScript gisugdan og simbolo nga \#. Busa ang mosunod nga linya
pagabalewalaon:

```
# komentaryo lang kini
```

## Mga variable

Aron mag-assign
og variable gamiton nimo ang simbolo sa pagdeklarar og variable: >>. Ang ngalan sa usa ka
variable mahimong maglangkob sa tanang simbolo gawas sa: <-, :=, mga whitespace,
mga tuldok, mga koma, mga colon, mga kutlo [' '], ug mga parenthesis ().
Dugang pa, ang usa ka variable dili mahimong molangkob og daghang linya. Palihug hinumdomi
nga ang usa ka variable dili mahimong magsugod sa numero o sa minus sign.

Kini ang mga pananglitan sa balido nga mga variable:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolyar'].
>> +plus := Tinuod.
>> tago-nga-pulong-sa-tiggamit := ['Sst!'].
```

Ang dili balido nga mga variable pananglitan:


```
>> -123 := ['negatibong numero'].
>> password of tiggamit := ['Kumpidensyal'].
>> password.of:tiggamit := ['Kumpidensyal'].
>> ,x := 10.
```

{{note}}
Dili nimo kinahanglan i-escape ang bisan unsang titik
(lakip ang mga kutlo, dobleng kutlo, utlanan
sa teksto) sa
string literal basta dili kini
makahatag og kalibog sa lexer.
{{/note}}

Human madeklarar ang usa ka variable, mahimo kining gamiton nga gawasnon. Kini nagpasabot
nga kinahanglan lang gamiton ang simbolo sa pagdeklarar sa unang higayon
nga gamiton nimo ang variable (ang deklarasyon).

Aron mas espesipiko, dili ka basta-basta makasugod sa pag-assign og bili sa
imong variable *(x := 2)*, tungod kay kinahanglan nimo unang ideklarar ang variable *(\>\>
x := 2)*. Apan, kon nadeklarar na, gitugotan ka nga usbon ang iyang bili
nga dili mogamit sa simbolo sa pagdeklarar*(\>\> x := 2. x := 3.)*.

Hinumdomi nga obligado ang pag-assign og bili sa usa ka variable sa panahon sa
pagdeklarar. Dili sama sa ubang mga programming language, dili ka gitugotan
nga magdeklarar og variable nga walay bili. Importante nga klaro nga ihigot
ang matag variable sa usa ka inisyal nga bili. Bisan pa niana, gawasnon ka nga i-initialize
ang variable gamit ang butang nga **Wala**. Niini nga kaso, ang variable mahimong
isipon nga walay sulod *(\>\> x := None.)*. Sa mubo, ang pagdeklarar og
variable nga walay inisyal nga bili dili gitugotan. Busa,

```
>> x.
```

dili balido ug maghatag og mensahe sa sayop.

{{note}}
Ang xoscript naggamit og dynamic scoping sa mga variable; alang sa
mga detalye tan-awa ang kapitulo nga Mga Punsyon.
{{/note}}


## Mga literal

Ang XOScript nagtan-aw sa tanan isip butang; sa ato pa, ang tanang numero, teksto
ug mga tipik sa code. Ang mga numero, sama sa 1, 2, 100, -999 ug 1,234 mga
butang nga Numero. Ang tanang teksto tali sa usa ka kutlo mga butang nga Teksto.
Ang tanang tipik sa code nga gigrupo tali sa mga curly bracket {...} mga
butang nga Punsyon.

Literal         | Gamut nga butang  | Pananglitan
--------------- | ------------ | ----------
mga numero      | Numero       | 1,2,3... 
mga teksto      | Teksto       | \['hello'\]
punsyon         | Punsyon      | { 1 + 2. }.
                
     
Ang mga butang sama sa mga numero ug mga teksto kanunay naggikan sa usa ka gamut
nga butang. Pananglitan, ang tanang numero naggikan sa butang nga **Numero**. Ang tanang
teksto naggikan sa **Teksto** ug ang tanang tipik sa code sa **Punsyon**. Sa
laing bahin, kining tanang butang naggikan sa **Butang**, nga mao, sa tinuod, ang
gamut nga butang sa tanang butang.


## Mga mensahe

Ang pag-program sa XOScript sa sukaranan nagpasabot sa
pagpadala og mga mensahe ngadto sa mga butang. Ang kinatibuk-ang paagi sa pagsulat sa pagpadala og mensahe ngadto sa
usa ka butang mao kini:

```
<object> <message>
```

Aron mahibaloan kon ang numero nga **2**, pananglitan, usa ka pares nga numero, ang
mensahe nga **pares?** ipadala ngadto sa butang nga **2**:

```
2 pares?
```

Ang tubag mahimong **Tinuod** (usab, usa ka butang). Ang wala mailhing mga mensahe
kasagaran ginabalewala sa mga butang; busa walay sayop nga mahitabo. Ang pipila ka butang (pananglitan,
mga numero o mga teksto) motubag sa wala mailhing mensahe sa usa ka gitakda nang paagi
(dugang bahin niini sa ulahi).

Ang usa ka butang makadawat og tulo ka matang sa mga mensahe. 

Matang          | Gidaghanon sa mga argumento
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Una, adunay **unary
nga mga mensahe**, tan-awa ang pananglitan sa ibabaw, nga walay mga argumento. Ikaduha,
adunay **keyword nga mga mensahe**, nga adunay usa o daghang argumento,
pananglitan:

```
>> x := Numero sa-taliwala: 1 ug: 10.
```

Niini nga kaso ang mensahe nga **sa-taliwala:ug:** ipadala ngadto sa **Numero**, nga
mao ang gamut nga butang sa tanang numero. Ang resulta usa ka random nga numero
tali sa 1 ug 10. Sa katapusan, adunay **binary nga mga mensahe**, nga adunay
usa ra ka titik ug usa ka argumento:

```
2 + 3
```

Kini morag usa ka math sum, apan sa tinuod laing mensahe lang kini. Ang
mensahe nga **+** ipadala ngadto sa **2**, uban sa argumento nga **3** nga mobalik og
tubag nga **5**. Ang binary nga mga mensahe gitugotan nga isulat nga walay colon.

Ang binary nga mga mensahe mahimong kadenahon:

```
>> x := 3 + 2 - 1.
```

Niini nga tipik ang **+ 2** unang ipadala ngadto sa butang nga **Numero** nga **3**, nga
moresulta sa butang nga Numero nga **5**, ug human niana ang **-1** ipadala ngadto niini nga
numero. Husto ang mga mabinantayon nga magbabasa nga makamatikod sa kalainan nga
gipakita niini nga protokol bahin sa naandan nga matematikal nga han-ay sa
mga operator. Ang XOScript nagbalewala sa matematikal nga han-ay pabor sa
pagkamakanunayon sa iyang sistema sa mensahe. Ingon nga resulta, ang sum:

```
2 + 3 * 5 = 25
```

dili 17.

Tinuyo kini. Ang mga parenthesis mahimong gamiton aron usbon ang han-ay:

```
2 + (3 * 5) = 17
```

Kadaghanan sa mga butang mobalik sa ilang kaugalingon isip resulta agig tubag sa usa ka
mensahe. Makatabang kini tungod kay nagdasig kini sa dugang nga pakig-istorya niini nga
butang pinaagi sa pagpadala niini og sunod nga mensahe:

```
Gawas isulat:
[' kumusta '] putli dagkong-titik.
```

```
KUMUSTA
```

Dinhi, duha ka mensahe ang gipadala ngadto sa butang nga **Teksto**: **putli**, gisundan
sa **dagkong-titik**.

Sa mosunod nga tipik, ang paggamit og koma gikinahanglan aron ipakita
nga adunay bag-ong mensahe nga moabot. Kon dili, maglibog ang XOScript.

```
Gawas isulat: ['Hello!'], bag-ong-linya.
```

Una, ang mensahe nga **isulat:** ipadala ngadto sa simbolo sa lapis gisundan sa
**bag-ong-linya**. Kon walay koma, maghunahuna ang XOScript nga gusto nimong ipadala ang
**bag-ong-linya** ngadto sa **teksto** nga **Hello!**, usa ka walay pulos nga buhat.

Ang han-ay sa pagproseso sa mga mensahe mao kini: gikan sa wala ngadto sa tuo;
sugdi sa mga mensahe sulod sa parenthesis gisundan sa unary nga mga mensahe. Sunod,
ang binary nga mga mensahe ug unya tapuson sa keyword nga mga mensahe. Tan-awa ang pananglitan
sa ubos:

```
Gawas isulat: 0.5 lingina + (2 - 1), bag-ong-linya.
```

Ang XOScript kanunay nagbasa gikan sa wala ngadto sa tuo: una, ang mensahe nga **isulat:**
ipadala ngadto sa Gawas ug gisundan sa mensahe nga **bag-ong-linya**. Sulod sa
argumento mismo, ang XOScript nagbasa gikan sa wala ngadto sa tuo, busa **0.5 lingina**
unya **+**.

{{note}}
Ang mensahe nga bag-ong-linya modugang og newline nga titik sa teksto.
Ang ngalan niini nga mensahe gidasig sa mga sistema sa telegrapo.
Ang mga mensahe sa mga sistema sa telegrapo 
kanunay naggamit sa pulong nga STOP aron timaan ang katapusan sa usa ka sentensiya
(tungod kay ang punctuation dili kasaligan o mahal).
{{/note}}

Dugang pa, ang **lingina** mauna kaysa **+**, tungod kay kini usa ka
**unary nga mensahe**. Tungod sa mga parenthesis, ang **2 - 1** unang kuwentahon,
human niana ang **1** idugang sa resulta sa **0.5 lingina** (1).

Ang tibuok proseso maghatag og resulta nga **2**, nga mao usab ang gisulat nga
tubag. Human sa koma mosunod ang mensahe nga bag-ong-linya, nga mobalhin sa cursor
ngadto sa bag-ong linya. Siyempre, ang labing maayong paagi aron hingpit nga masabtan ang han-ay
sa mga XOScript nga programa mao ang pagpraktis.

Angay hinumdoman nga sa XOScript, dili sama sa daghang ubang programming
language, ang mga whitespace usa ka sukaranang bahin sa iyang syntax. Ilabi na
kon bahin sa binary nga mga mensahe, ang mga whitespace mahimong makahatag og
kalibog. Kanunay gamita ang whitespace human sa binary nga mensahe. Dili nimo
direktang ikadugtong ang numero sa mensahe, pananglitan: 

```
3 + 2
```

lahi sa 

```
3 +2
```

Ang unang pananglitan (**3 + 2**), nagpadala sa
mensahe nga **+** ngadto sa numero nga **3**, uban sa argumento nga numero nga **2**. Ang
resulta, niini nga kaso, mahimong **5**. Sa ikaduhang pananglitan (**3 +2**) ,
ang unary nga mensahe nga **+2** ipadala ngadto sa numero nga **3**. Depende sa
konteksto mahimo kining maghatag og lahi kaayo nga resulta.

## Mga method nga wala maglungtad

Ang pagpadala og mensahe ngadto sa usa ka butang mopatawag sa punsyon nga
gilakip niini nga butang ubos sa ngalan sa maong mensahe. Kon magpadala ka og mensahe
nga dili masabtan, ang nakadawat nga butang mobalewala sa imong mensahe
ug mobalik og reference sa iyang kaugalingon alang sa dugang nga komunikasyon.
Kini gitawag og tolerant message passing.

Pananglitan:

```
Gawas isulat: Butang blah, bag-ong-linya.
```

Dili kini maghatag og sayop. Iimprinta lang niini ang teksto nga **Butang**.


## Pagkontrol sa dagan

Sa XOScript dili kinahanglan ang bulag nga mga lagda sa gramatika alang sa mga *loop* ug
mga *if*. Ang usa ka if-statement usa lang ka yano nga mensahe nga **tinuod:** o **bakak:**
ngadto sa butang nga **Tinuod** o sa butang nga **Bakak**:

```
2 pares? tinuod: {
	Gawas isulat: ['Ang duha kay pares nga numero'], bag-ong-linya.
}.
```
Sa miaging pananglitan, ang mensahe nga **tinuod:** ipadala ngadto sa **Tinuod**, (ang
tubag sa pangutana: ang 2 ba usa ka pares nga numero?) Isip argumento usa ka dugang nga
tipik sa code ang ipadala uban niini: usa ka butang nga **Punsyon**. Kini nga punsyon magsulat sa
screen nga ang 2, sa tinuod, usa ka pares nga numero.

Dili usab kinahanglan ang bulag nga mga lagda sa pagsulat alang sa usa ka *loop*. Aron
ipatuman ang usa ka tipik sa code sa makatulo, ipadala lang ang **\*** uban sa argumento
nga **3** ngadto niana nga **Punsyon**:

@test5

Niini nga tipik sa code ang **i** mao ang index. Busa sa unang higayon nga ang Punsyon
ipatuman, ang **i** katumbas sa 0, sa sunod nga higayon nga kini ipatuman, ang **i** = 1 ug
uban pa.

Atong tagdon ang laing pananglitan. Kon kinahanglang iimprinta ang usa ka conversion table
gikan sa *kJ* (kilojoule) ngadto sa *kcal* (kilocalorie) sa mga lakang nga 100,
tan-awa sa ubos ang husto nga paagi sa pagsulat:

@test599

Dinhi, ang numero sa kasamtangang linya ipasa ngadto sa parameter nga
**:line**. Sa sinugdanan sa usa ka punsyon, ang mga parameter sa punsyon
gihubit. Ang wala gigamit nga mga parameter magpabiling walay sulod (**Wala**). Ang mga parameter
kanunay ibutang sa sinugdanan sa punsyon, direkta human sa unang
curly bracket ug giunhan og colon.

Ang mensahe nga **samtang:**, usa ka kombinasyon sa *loop* ug *kondisyon*.
Duha ka punsyon ang mahimong isumpay gamit ang mensahe nga **samtang:**. Ang nakadawat nga punsyon
magpadayon sa pagdagan hangtod nga ang punsyon human sa colon maghatag og negatibo
nga resulta. Pananglitan:

@test600

Sa tipik sa code nga gihulagway sa ibabaw ang **1** idugang sa **x** samtang
ang **x** mas gamay kaysa **5**. Kon dili na kini mao, ang ikaduhang
punsyon motubag og **Bakak**, ug busa, ang pagpatuman sa
unang punsyon matapos. Hinumdomi nga ang **x** gihubit sa gawas sa
punsyon ug usa ka global nga variable. Aron makakat-on pa bahin sa mga lagda sa scoping,
tan-awa ang kapitulo bahin sa Mga Punsyon.

## Interpolasyon sa teksto

Ang lista sa *kJ/kcal* mahimong himoon nga mas
presentable. Mas maayo kon ang lista ingon niini:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Kon imong himoon ang gipalabi nga output ngadto sa usa ka template, ang paagi sa pagsulat niini
mahimong:

```
number1 kJ ➞ number2 kcal
```

Kini nagpasabot nga ang **number1** nagrepresentar sa bili sa kJ ug ang **number2** sa
bili sa kcal. Mao kini ang paglihok sa interpolasyon sa teksto sa XOScript. Walay
bulag nga mga lagda sa gramatika nga gikinahanglan alang niini sa XOScript. Ipadala lang
ang pulong nga kinahanglang ilisan ngadto sa teksto uban sa ipuli nga teksto
isip argumento:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Ang resulta:

```
100 kj ➞ 23.9 kcal
```

Kini nga lagda sa pag-ilis molihok alang sa matag wala mahubit nga mensahe nga madawat
sa butang nga **teksto**. Ang matag mensahe nga dili mailhan sa
butang nga **teksto**, hubaron sama niini: *ilisi ang teksto sa mensahe
sa teksto sulod sa argumento sa mensahe.* Mahimo nimong usbon ang
programa sama niini:


@test601


Aron malikayan ang kalibog bahin sa kon unsang mensahe ang mahimo o dili mahimong gamiton isip
puli, mas maayo nga mogamit og template marker sama sa &lt; &gt;
alang sa mga bahin sa teksto sa template nga
kinahanglang ilisan.

## Mga bili nga ibalik

Aron motubag sa usa ka mensahe ang pana sa pagbalik
(*<-*) ang gamiton. Ang mosunod nga pananglitan nagpakita kon unsaon paghimo og buluhaton
aron kuwentahon ang porsiyento:

@test602

Human mahubit ang buluhaton ug ma-assign sa variable nga **percentage**,
ang mensahe nga **ipadapat:ug:** ipadala uban sa mga argumento nga **100** ug **7**.

Ipatuman niini ang buluhaton nga gipadapat sa **100** ug **7**, sa ato pa, 7% sa 100.
Gamit ang pana sa pagbalik, ang tubag ibalik gikan sa buluhaton ngadto
sa main program.

## Pagpalapad

Bisan tuod balido kini nga code, aduna kini'y disbentaha
tungod kay kinahanglang hinumdoman ang han-ay sa mga argumento. Busa, nganong dili
isulat kini sama niini: *7 percent of: 100 *? Kana mas
*natural* tan-awon. Aron mahimo kini, kinahanglan natong usbon ang ginikanan nga butang sa
**7**, nga mao ang butang nga **Numero**, aron masabtan niini ang
mensahe nga **percent of:**. Mahimo kini pinaagi sa pagpadala sa **kon:buhata:** ngadto sa
butang nga Numero, sama niini:

@test603

Tungod kay ang porsiyento, niini nga kaso, mao ang numero mismo, nagtumong kita sa kaugalingon,
ang keyword nga *kaugalingon*. Sa mubo, ang simbolo nga kaugalingon nagpasabot: *ipadala kini nga
mensahe ngadto sa ako-mismo*. 

# Mga Butang

{{messages}}

Gawas sa pag-usab ug pagpalapad sa mga butang nga anaa na, mahimo ka usab nga maghimo
og bag-ong mga butang sa imong kaugalingon pinaagi lang sa pagpadala sa mensahe nga **bag-o**. Ibutang ta nga
gusto ka maghimo og invoice nga butang nga nagpatuman sa usa ka han-ay sa
pag-numero; niana nga kaso, kinahanglan nimo una ang usa ka invoice nga butang.

Tungod kay nahibalo kita nga ang matag butang naggikan sa laing butang, nga sa baylo
naggikan sa katapusan sa gamut nga butang sa tanang butang nga gitawag og Butang,
kinahanglang mopili kon asa niadtong ubang mga butang ibase ang imong
bag-ong butang. Ang imong bag-ong butang makapanunod sa tanang kinaiya sa
butang nga gibasehan niini, sa ato pa, ang butang nga sa sinugdan gipadad-an sa mensahe nga **bag-o**.

Niini nga pananglitan mas gipalabi ang usa ka neyutral nga butang, usa nga walay
daghang napanunod nga mga kinaiya. Kini naghatag og sayon nga pagpili, tungod kay niana nga
kaso ang bag-ong butang mahimong ibase sa gamut nga butang mismo nga mao ang
**Butang**. Ang paagi sa pagsulat sa gituyo nga sistema sa invoice mahimong
sama niini:

@test604

Ang kasamtangang numero sa invoice gitipigan sa butang, mao nga adunay
keyword nga **akoa** nga gibutang sa atubangan niini. Kini gitawag og *property*;
dugang nga mga detalye mosunod.

Ang pipila ka negosyo mas gusto nga ilakip ang tuig sa mga numero sa invoice.
Niini nga kaso, mahimo kang maghimo og bag-ong invoice nga butang nga gibase sa
kanhing invoice nga butang, apan naghatag sa iyang user og posibilidad nga
mosulod og espesipikong tuig:

@test605

Dili na kinahanglan isulat pag-usab ang implementasyon sa mensahe nga **numero**,
tungod kay napanunod kini gikan sa nauna nang gisulat nga **invoice
nga butang**; busa, ang daang code mahimong gamiton pag-usab. Ang XOScript walay mga konsepto
sama sa mga class ug ubang may kalabotan nga mga konsepto. Kini nagpasabot nga ang mga butang
makapanunod lamang gikan sa ubang mga butang, nga nailhan usab nga *prototypical
inheritance*.

Karon, balik ta sa mga property. Ang mga property sa butang maduol lamang
gikan *sulod sa hierarchy sa butang*, busa kini nga mga property
dili makita sa ubang mga butang.

Dili sama sa ubang mga programming language, ang tanang property sa mga butang
makita lamang sa butang nga naghimo sa property ug sa
mga butang nga naggikan niini. 

Usa ka kasagarang gigamit nga teknik mao ang paggamit sa usa ka butang isip usa ka matang sa *blueprint*,
nga mao, pananglitan, ang kaso sa mga invoice nga gihisgotan sa sayo pa.
Laing maayong pananglitan mao ang **Point**. Ibutang ta nga maghimo ka og
kompyuter nga programa nga mokuwenta gamit ang mga punto sa mapa. Mahimo kang
maghimo og butang nga **Point** nga adunay mga property nga
x-coordinate ug y-coordinate, nga ihatag ngadto sa
gawas nga kalibotan pinaagi sa mga mensahe:

@test606

Ang mensahe nga **=** nagtandi sa duha ka punto gamit ang mensahe nga **ug:**. Ang
unang pagtandi moresulta og **Tinuod** o **Bakak**. Kini mga boolean
nga butang. Kon ipadala nimo ang mensahe nga **ug:** ngadto sa butang nga Tinuod, ug ang
argumento nga butang human sa colon **Tinuod** usab, makadawat ka
og tubag nga **Tinuod** pag-usab. Kon ang usa niini **Bakak**, makadawat ka
og tubag nga **Bakak**. Hinumdomi nga ang usa ka punto dili makabasa sa mga coordinate sa
laing punto. Kinahanglang magpadala og mensahe ngadto sa laing punto aron pangayoon
kini nga datos: **x-coordinate** ug **y-coordinate**. Sa tinuod lang, sama sa
gipasabot na, ang mga property makuha lamang gikan sulod sa
pamilya sa butang mismo. 

Hinumdomi nga ang mensahe nga **=** gigamit dinhi aron ipatuman ang pagtandi sa
mga punto. Mahimo usab nga laing mensahe ang gigamit, sama sa:
**is:** o **equal:**, apan ang paggamit pag-usab sa titik nga **=** morag
angay niini nga kaso.

## Panunod

Mahimo nimong gamiton pag-usab ang nauna nang gisulat nga code aron maghimo og hierarchy
sa mga butang. Pananglitan:

```
>> Hayop := Butang bag-o.
>> Iro := Hayop bag-o.
>> Poodle := Iro bag-o.
```

Niini nga kaso, ang **Dog** nakapanunod sa tanang kinaiya ug mga property
sa **Animal** ug, sa baylo, ang butang nga **Animal** nakapanunod sa tanang kinaiya sa
**Butang**, ang gamut nga butang sa tanang butang.


## Pag-override


Sa mosunod nga pananglitan usa ka bag-ong matang sa lista ang gihimo:
**Combination**, diin ang matag elemento gisiguro nga talagsaon. Ang
mga punsyon sa lista gigamit pag-usab pinaagi sa panunod:

@test607

Tan-awa kon giunsa pagtangtang sa ikaduhang **red** gikan sa lista.

Usahay, mahimong kinahanglan nga i-override ang usa ka kinaiya sa butang.
Pananglitan, kon magdugang og mga numero ug kinahanglang tagdon ang mga yunit sa sukod.
Sa mosunod nga pananglitan ang butang nga **Size** gihimo.
Kini nga butang mobalik og numero nga, panahon sa pagdugang, nagtagad
sa yunit sa numero nga idugang. Ang butang nga **Numero**
nagsusi kon kini ba *inches* o *foot*. Ang programming code
mahimong susama niini:

@test608

## Rekursyon

Sa miaging pananglitan, ang plus **sign** gi-override. Hinumdomi
nga sa katapusan ang final nga pagdugang kinahanglan gihapong buhaton, nga, sa tinuod,
mahitabo sa mosunod nga linya:

```
>> baton := kaugalingon + (numero x faktor).
```

Karon, unsaon pagsabot sa XOScript nga kini nga plus **sign** nagtumong sa
orihinal nga lohika sa pagdugang?** Pananglitan, laing interpretasyon
mahimong ang XOScript balik-balik nga magpadala sa samang mensahe ngadto sa samang
butang nga, sa baylo, moresulta sa usa ka **walay katapusang loop**. Klaro nga
dili kini ang tuyo. Sa dihang magpadala ka og mensahe ngadto sa usa ka butang,
nga magpatuman sa eksaktong samang code, makaamgo ang XOScript,
niini nga kaso, nga ang nagpahiping, gi-override nga mensahe ang gipasabot. Busa, ang imong
programa awtomatikong mapanalipdan batok niini nga matang sa walay katapusang
mga loop. Apan, kon tinuod nga imong tuyo nga padaganon ang samang punsyon gikan sa
kasamtangang punsyon, kinahanglan nimo unang ipadala ang mensahe nga
**rekursibo**. Niini nga kaso, ang resulta usa ka walay katapusang
loop. Apan adunay mapuslanong mga gamit sa rekursibo nga mga buluhaton, pananglitan,
ibutang ta nga gusto nimong kuwentahon ang factorial sa usa ka gihatag nga
numero. Niana nga kaso, idugang lang ang mensahe nga **factorial** sa
Numero:

@test609

Kini nagkinahanglan og rekursyon. Sa tinuod, ang buluhaton nga konektado sa
mensahe nga **factorial**, kinahanglang ipatuman pag-usab sulod niana nga punsyon.
Busa, kinahanglan nga tawagon ang factorial nga punsyon gikan sulod sa
factorial nga punsyon mismo. Isip lagda, pugngan sa XOScript kini nga rutina,
tungod sa peligro nga mahulog sa walay katapusang loop. Tungod niini,
importante kaayo nga unhan ang mensahe sa pulong nga **rekursibo**. Kini
gibuhat aron mahibalo ang XOScript nga imong
tuyo nga ipatuman ang samang buluhaton, ug nga wala ka masayop.

## Mga butang nga sama sa class

Bisan tuod ang xoscript walay mga class, ang pagsundog sa kinaiya nga sama sa class
sayon ra kaayo. I-override lang ang mensahe nga bag-o.

```
>> Hayop := Butang bag-o.
Hayop kon: ['bag-o'] buhata: {
	<- kaugalingon bag-o andama.
}.

Hayop kon: ['andama'] buhata: {
	akoa tingog := ['?'].
	akoa mga-tiil  := 4.
}.
```

Sa tipik sa code sa ibabaw, naghimo kita og butang nga gitawag og Animal.
Kini nga butang nagsilbi nga *blueprint* alang sa tanang matang sa mga hayop
sama sa mga iro ug mga iring. Ang ginikanan nga butang nga Animal gisulat
uban sa dakong A aron ipakita nga kini usa ka butang nga sama sa class.
Sunod atong i-override ang mensahe nga bag-o pinaagi sa pagsulat sa atong kaugalingong bag-o-method.
Niini nga kaso nagpadala kini og mensahe nga bag-o ngadto sa kaugalingon, gisundan sa mensahe nga
andama. Tungod kay ang xoscript nagbabag sa rekursyon isip default dili kini mosangpot
sa walay katapusang loop. Hinuon, ipadala niini ang mensahe nga bag-o ngadto sa ginikanan
nga butang (Butang) nga moresulta sa bag-ong instance sa Animal. Busa naghimo kita
og bag-ong butang, nga gibase sa samang butang nga gihimoan nato sa atong bag-o-method.
Kini hingpit nga balido. Karon atong ipadala usab ang mensahe nga andama; kini nagsiguro
nga ang butang nga Animal adunay default nga mga bili alang sa iyang mga property. Isip default
ang usa ka hayop adunay 4 ka tiil ug ang tingog wala mahibaloi (mao nga adunay pangutana nga marka).
Aron maghimo og bag-ong instance sa atong Animal, mahimo ra nato isulti:

```
>> a := Hayop bag-o.
```

Karon makakuha kita og bag-ong instance sa Animal nga adunay 4 ka tiil, wala mahibaloing tingog ug
usa ka andama nga method. Sama sa ubang mga OOP nga pinulongan mahimo usab nato
palapdan ang atong Animal:

```
>> Iro := Hayop bag-o.
Iro kon: ['andama'] buhata: {
	kaugalingon andama.
	akoa tingog := ['nagpaghot'].
}.
```

Mahimo nato kining sulayan dayon pinaagi sa pagdugang og teksto nga method:

```
Hayop kon: ['teksto'] buhata: {
	<- akoa mga-tiil teksto + akoa tingog.
}.
```

Atong tipunon ang tanan:

@test13


Ang paghimo og butang nga gibutang sa usa ka gihatag nga inisyal nga kahimtang, usa ka
kasagarang problema. Ibutang ta nga kinahanglang maghimo og butang nga **Rectangle**,
aron kuwentahon ang perimeter ug area. Usa ka posibleng paagi sa pagsulat mao kini:


```
>> Rektanggulo := Butang bag-o.

Rektanggulo kon: ['luwang'] buhata: {
	<- akoa gitas-on * akoa gilapdon.
}.
```

Klaro nga ang pagtakda og gitas-on ug gilapdon usa ka kondisyon. Alang niana nga
katuyoan, ang mga mensahe nga **gitas-on:** ug **width:** mahimong idugang:


```
Rektanggulo kon: ['length:'] buhata: { :gitas-on
	akoa gitas-on := gitas-on.
}.

Rektanggulo kon: ['width:'] buhata: { :gilapdon
	akoa gilapdon := gilapdon.
}.

```

Kini nga rectangle mahimo dayong gamiton sama niini:


```
>> rektanggulo := Rektanggulo bag-o length: 2, width: 3.
Gawas isulat: rektanggulo luwang.
```

Apan, kon makalimtan ang inisyal nga mga setting sa gitas-on ug gilapdon,
usa ka mensahe sa sayop ang mahitabo:

```
>> rektanggulo := Rektanggulo bag-o.
Gawas isulat: rektanggulo luwang.
```

maghatag sa mosunod nga sayop:

```
Ang yawi dili nakit-an:gitas-on
```

Aron malikayan kini, mas maayo nga ang usa ka rectangle kanunay
adunay inisyal nga gitas-on ug gilapdon, pananglitan 0. Busa, niini nga
kaso, kinahanglan nga **i-override** ang mensahe nga **bag-o**.

@test610

Kon i-override nato ang bag-o-mensahe sa sukaranan nagsundog kita og **class**.

Ang kalibotan sa XOScript puno sa nagkalainlaing mga butang, nga
magamit sa imong programa sukad pa sa sinugdanan. Sa sunod nga mga kapitulo,
kining tanang core nga mga butang hisgotan.

## Mga snapshot

Mahimo nimong itipig ang usa ka butang (uban sa iyang kasamtangang kahimtang) sa disk gamit ang:

```
akongbutang save-as: ['saved.bin'].
```

Aron i-load pag-usab ang butang gikan sa disk:

```
>> akongbutang := Butang load-from: ['saved.bin'].
```

Ang mga snapshot mahimong gamiton aron itipig ang usa ka kahimtang o aron mapaayo ang performance.
Ang pag-load og snapshot naglikay sa lexing, parsing ug sa pag-setup sa aplikasyon.
Usab, sa umaabot, dugang nga mga benepisyo sa performance mahimong ipaila
uban sa mga snapshot, sama sa optimisasyon sa pipila ka pattern o pag-ila ug
optimisasyon sa mga hot path.

{{warning}}
Ang mga snapshot usa ka eksperimental nga feature, ayaw kini gamita sa production.
Aron i-aktibo ang eksperimental nga mga feature i-compile gamit ang -D EXPERIMENTS.
{{/warning}}


@test712

# Ang butang nga Wala

{{messages}}

Ang butang nga Wala
nagrepresentar sa kawalay sulod, o mas maayo pa, sa kawalay impormasyon. Usahay,
madawat nimo kini nga butang isip tubag sa usa ka mensahe, kon
ang resulta **walay bisan unsa**. Ang labing importanteng pangutana
nga mahimo nimong ipangutana sa butang nga **Wala** mao ang: **Wala?**. Ang
tubag kanunay **Tinuod**.

```
Gawas isulat: Wala Wala?.
```

resulta:

```
Tinuod
```

Ang bisan unsang butang gawas sa **Wala** motubag og **Bakak**. Ang
tipik sa code sa ibabaw morag medyo pilosopikal, apan ang butang nga **Wala**
siguradong adunay praktikal kaayo nga mga gamit. Pananglitan, makadawat ka
sa butang nga Wala isip tubag kon mangayo ka og
elemento sa lista nga wala maglungtad. Mahimo usab nimong gamiton ang butang nga Wala
kon gusto nimong magdeklarar og variable, apan dili pa gusto nga mohatag og bili.
Hinuon, **i-assign** lang nimo ang espesyal nga bili nga **Wala**. Sa
XOScript dili gitugotan ang pagdeklarar og variable nga walay bili, sama sa:


```
>> bili.
```

Hinuon, kinahanglan nimong isulat ang mosunod:

```
>> bili := Wala.
```

@api_None_base

# Mga Boolean

{{messages}}

Dili sama sa kadaghanan sa mga popular nga programming language sa panahon sa pagsulat niini,
ang XOScript naghatag og usa ra ka butang nga Tinuod ug usa ra ka butang nga Bakak.
Aron maklaro, matag higayon nga imong isulat ang **Tinuod** wala kini magpasabot nga
usa ka bag-ong butang ang nahimo. Hinuon, kanunay kang mogamit og reference. Kini
nagpasabot nga kon imong isulat ang mosunod:

\>\> x := Tinuod.

Ang **x** nagtumong sa butang nga **Tinuod**. Ang kondisyonal nga code ug mga loop usab
nagsusi niini nga reference. Sa XOScript, ang kahulogan sa **Tinuod** ug **Bakak**
dili pirmi. Sa tinuod, ang usa ka XOScript nga programa mauyog pag-ayo sa
usa ka pahayag sama niini:

Tinuod := Bakak.

Ang resulta sa ingon niana nga mga buhat dili hubit, apan nagpabilin kini nga balido nga
buhat ug busa pormal nga gitugotan. Dugang pa, adunay butang nga Boolean,
nga mao ang gamut nga butang sa **Tinuod** ug **Bakak**, tungod kay ang duha
naggikan sa gamut nga butang. Ang butang nga Boolean mismo, hinuon,
walay praktikal nga gamit.

## Mga lit-ag

Pag-amping sa paggamit sa **ug:** ug **o:**

```
Gawas isulat: (Bakak or: Tinuod or: Tinuod), bag-ong-linya.
Gawas isulat: (Bakak o: Tinuod, o: Tinuod), bag-ong-linya.
```

Maghatag og

```
Bakak
Tinuod
```
tungod kay ang mensahe nga **o:** modawat lang og 1 ka argumento. Ang unang mensahe
nagpadala sa **o:o:** ngadto sa Bakak, nga wala maglungtad, busa ang butang mobalewala sa
mensahe ug mobalik sa iyang kaugalingon (Bakak). Sa laing bahin, ang ikaduhang linya
nagpadala sa **o:** gisundan sa laing **o:** (gamit ang simbolo sa kadena, sa ato pa, ang koma: ,).


@api_Boolean_base

# Mga Numero

{{messages}}

Matag higayon nga magsulat ka og numero, pananglitan 9, -10, o 3,12, sa luyo sa
screen, kining mga numero himoon sa XOScript nga usa ka butang nga **Numero**. Mahimo
kang magpadala og mga mensahe ngadto niini nga butang nga Numero, o mahimo nimong i-assign ang numero
sa usa ka variable ug magpadala og mga mensahe human niana:

```
10 pares?

>> diyes := 10.
diyes pares?

```

Ang duha ka paagi sa pagsulat balido. Ang butang nga Numero motubag sa mosunod nga
mga mensahe...

Kadaghanan niini nga mga mensahe klaro na sa ilang kaugalingon ug nagtugot kanimo nga mohimo og
matematikal nga mga operasyon o mga pagtandi.

{{note}}
Hinumdomi nga mahimo nimong gamiton ang ≤ ≥ ≠ × ug ÷ imbes sa ilang mga katumbas sa ASCII.
Kini usa ka butang sa gusto.
{{/note}}

Ang kalainan tali sa binary nga matematikal nga mga mensahe (+) ug
sa ilang mga keyword nga bersyon (idugang:) mao nga ang nahauna mobalik og
bag-ong numero, nga mao ang resulta sa operasyon, samtang sa
ulahi ang butang mismo ang usbon. Kini gihulagway sa
mosunod nga pananglitan:

@test597

Sa pananglitan sa ibabaw, b = 4 ug a = 3. Uban sa **idugang: 2** ang bili
sa a gipataas og 2, samtang ang **+ 3** naghimo og bag-ong numero nga
katumbas sa a + 3. Ang sama magamit usab sa ubang matematikal nga mga proseso, pananglitan,
mga multiplication. Pinaagi sa paggamit sa simbolo sa multiplication, makadawat ka og
bag-ong butang isip tubag. Kon gamiton nimo ang mensahe nga **padaghana-sa:**,
imong padaghanon ang numero mismo.

Uban sa mensahe nga **sa-taliwala:ug:**, pananglitan sa: **Numero
sa-taliwala: X ug: Y**, makakuha ka og numero tali sa X ug Y. Niini nga
paagi, bisan unsang random nga numero mahimong himoon:

```
>> a := Numero sa-taliwala: 1 ug: 10.
Gawas isulat: a, bag-ong-linya.
```

Sukad sa bersyon 1.4, ang built-in nga generator sa random nga mga numero sa xoscript
cryptographically secure sumala sa among labing maayong kahibalo.

Mahimo kang molakip og **yunit-sa-numero** sa usa ka numero, pananglitan, **6
apples**. Ang matag mensahe nga dili mailhan sa usa ka
numero isipon nga usa ka yunit-sa-numero. Mahimo nimong makuha ang yunit-sa-numero sa
usa ka numero pinaagi sa mensahe nga yunit-sa-numero:

Ang yunit-sa-numero sa sukaranan usa ka butang nga Teksto nga gitipigan uban sa butang nga
Numero. Ang yunit-sa-numero giimprinta usab human sa numero sa usa ka
**isulat:** nga buhat. Ang mga yunit-sa-numero mahimong gamiton aron idugang ang mga kantidad
sa nagkasagol nga mga kuwarta pananglitan. Sa pagdugang sa mga kantidad, mahimo kang mangayo
sa mga yunit-sa-numero. Ang mosunod nga pananglitan sa programa naghulagway niini nga
prinsipyo gamit ang usa ka makasaysayanong calculator sa kuwarta (tungod kay ang exchange
rate nagpabilin nga medyo lig-on!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Mga Teksto

{{messages}}

Matag higayon nga ang usa ka teksto ibutang tali sa **mga bracket ug mga kutlo** ['...'] ,
ang XOScript maghimo og bag-ong butang nga teksto alang kanimo. Apan,
siguroha nga gamiton ang husto nga mga kutlo. Ang kutlo sa
sinugdanan sa teksto lahi sa kutlo sa katapusan (kini nagtugot kanimo
nga mogamit sa usa ka kutlo nga dili kinahanglan i-escape kini).

## UTF8

Ang mga teksto sa xoscript kasagaran adunay sulod nga teksto nga utf8 ang encoding. Bisan tuod
teknikal nga posible nga adunay binary o dili-utf8 nga sulod sa
usa ka teksto, girekomenda nga gamiton ang mga blob alang niana. Ang mga blob
gihatag sa server plugin (tan-awa ang kapitulo nga ffi).
Sa kinatibuk-an ang mga blob/ffi gihatag
sumala sa plugin/plataporma, tungod kay nakahigot kini sa plataporma
ug arkitektura (ffi/blobs). Ang core sa scripting language naningkamot nga
magpabiling independente sa plataporma kutob sa mahimo.

## Pag-cast

Mahimo kang maghimo og kopya sa matag butang
nga adunay laing matang pinaagi sa paggamit sa mosunod nga mga mensahe:

Mensahe | Resulta
------- | ------
numero  | Himoon nga numero
teksto  | Himoon nga teksto
boolean | Himoon nga boolean
  
Ang mosunod nga mga lagda **magamit**:

mensahe  | Wala      | Boolean            | Numero                | Teksto    | Uban pa              
-------- | --------- | --------           | --------              | --------  | --------
boolean  | Bakak     | n/a                | 0→Bakak else→Tinuod   | Tinuod    | Kasagaran Tinuod
numero   | 0         | Bakak→0 Tinuod→1 | n/a                       | ['n']→n | Kasagaran 1
teksto   | ['Wala']  | ['Bakak']/['Tinuod'] | ['n']               | n/a       | Depende

## Pagkopya

Ang mga bili sa XOScript kanunay ipasa **pinaagi sa reference**. Sa ubang mga pinulongan
nagdepende kini sa matang sa bili, sa XOScript usa ra ang paagi,
pinaagi sa reference. Ang XOScript dili gayod mohimo og kopya sa usa ka bili. Aron kopyahon ang usa ka butang,
kinahanglan nimong ipadala ang mensahe nga **kopyaha**. 

@test611

Dinhi, mahimong gilauman nimo nga ang output mao ang Dolly, imbes
nga Donny. Apan, dili kini mao tungod kay ang duha ka ngalan nagtumong sa samang
butang. Kon magtrabaho uban sa usa ka loop, susama nga butang ang mahitabo:

@test612

Sa tinuod, ang XOScript **kanunay** naggamit og mga reference, busa sa **:quantity**
ang loop nga gihulagway sa ibabaw nagpakita usab sa reference ngadto sa elemento
sa lista.

Aron kopyahon ang usa ka butang, kinahanglan nimong ipahayag kini nga buhat
nga **klaro**:

@test613

Pinaagi sa pagpadala sa unary nga mensahe nga **kopyaha** ngadto sa usa ka teksto, ang butang
mobalik og kopya sa samang butang nga teksto. Posible nga kopyahon ang mga butang nga Numero,
mga boolean nga butang, mga lista ug mga diksyonaryo sa samang paagi.

Mahimo usab nimong hubiton ang imong kaugalingong implementasyon sa kopyaha; kini gani
gikinahanglan kon maghimo ka og imong kaugalingong mga butang. Ang default nga
implementasyon sa kopyaha alang sa usa ka lista mohimo og mabaw nga kopya; maghimo kini og
bag-ong lista nga adunay samang mga elemento.

@test614

Niini nga kaso, ang 4 idugang lamang sa kopya.
Apan, tungod kay mabaw ang kopya, ang mga butang sa duha ka lista
pareho ra.

@test615

Busa kon atong idugang ang 2 sa matag ngalan sa kopya, ang orihinal
nga lista maapektuhan usab.

Aron masulbad kini kinahanglan kitang mohimo og **lawom nga kopya**. Ang ingon niana nga pagkopya
alang sa usa ka lista mahimong isulat sama niini:

@test616

Usab, matikdi ang mensahe nga rekursibo; kini nga mensahe kinahanglang
ipadala una sa mensahe nga kopyaha.

Importante nga hinumdoman nga bisan tuod ang kopya sa usa ka butang
kasagaran adunay samang dagway sa orihinal, sa tinuod,
dili gayod kini mahimong pareho. Ang gamut nga butang naghubit og mensahe nga **equal:**,
nga mahimong gamiton aron itandi ang identidad sa mga butang. Tan-awa ang
mosunod nga pananglitan:

@test617

## Implicit nga pag-convert

Ang XOScript naggamit og **implicit nga pag-convert** aron i-convert ang mga butang. Aron iimprinta ang
usa ka lista sa screen, ang XOScript, pananglitan, magpadala sa mensahe nga
*teksto* sa sulod ngadto sa lista. Kini mahimong mapuslanon kaayo, kon
gusto nimong iimprinta ang usa ka lista isip lista nga gibulag sa mga koma. Ang
mensahe nga *teksto* mahimong i-override: 

@test620

@api_String_base
@api_Format_base


## Mga teksto sa server

Ang mosunod nga mga feature sa Teksto gidugang sa
Server plugin.

@api_String_server

# Mga Punsyon

{{messages}}

Mahimo nimong igrupo ang code tali sa { ug }, ug kini mahimong usa ka punsyon.
Sa xoscript usahay gigamit usab namo ang termino nga buluhaton o yano nga
block sa code.

Mahimo nimong padaganon ang usa ka punsyon pinaagi sa pagpadala sa mensahe nga *padagana*.


```
{ Gawas isulat: 123, bag-ong-linya. } padagana.
```

Kon ang imong punsyon modawat og mga argumento, gamita ang **ipadapat:**.

```
{ :a Gawas isulat: a, bag-ong-linya. } ipadapat: a.
```

Tan-awa usab ang mga pananglitan sa ubos.
Tungod sa yano nga arkitektura, ang usa ka punsyon adunay
usa ra ka punto sa pagbalik. Aron malikayan ang overhead o sobra nga nesting sa
mga kondisyon, mahimo kang mogamit og pamaagi (nga pareho sa paggamit sa
multiplication sign uban sa argumento nga 1):

```
{
  (a = 1) tinuod: { x := 1. }, hunonga.
  (a = 2) tinuod: { x := 2. }, hunonga.
} pamaagi.
```

Niini nga paagi, ang (a = 2) dili susihon kon a = 1.
Usab, dili na nimo kinahanglan ang nested nga tinuod-mensahe niini nga paagi.
Kon makita nimo ang imong kaugalingon nga nag-nest og mga kondisyon, hunahunaa
ang mensahe nga pamaagi. Mahimo kining maghimo sa imong code nga
mas sayon basahon.


Ania ang usa ka importanteng lit-ag:

```
{
	Bakak bakak: {
		Gawas isulat: ['Taposa ang loop.'].
	}, hunonga.
	
	Gawas isulat: ['Ayaw ko ipakita.'].

} pamaagi.

```

Niini nga kaso, ang teksto nga 'Dont show me' ipakita.
Tungod kay ang **hunonga** gipadala ngadto sa Bakak. Kon gusto nimong ipatuman
ang hunonga, kinahanglan kining ipadala isip mensahe ngadto sa **Tinuod**.
 

```
{
	Bakak dili tinuod: {
		Gawas isulat: ['Taposa ang loop.'].
	}, hunonga.
	
	Gawas isulat: ['Ayaw ko ipakita.'].

} pamaagi.

```

Molihok sama sa gilauman.

## Mga exception

Ang mga exception mahimong dumalahon sama niini:

```
{ Lihok 1 } dakpon: { Lihok 2 }, padagana.
```

Mahimo usab nimong tinuyo nga pahinabuon ang usa ka sayop sa imong programa; ug
pinaagi niana, i-aktibo ang handler block. Kini gibuhat pinaagi sa pagpadala sa
mensahe nga **sayup:** ngadto sa kasamtangang buluhaton sama sa gipakita niining sunod nga
hulagway:

```
{
kining-buluhaton sayup: ['Ay sus!'].
} dakpon: { :sala
Gawas isulat: sala.
}, padagana.
```

## Pag-inject og mga bili

Ang XOScript naghatag sa mga buluhaton og kapilian nga mag-inject og mga bili. Karon, tan-awa
ang buluhaton sa ubos:

```
>> pagpadala := {
	Mantalaan ngadto: akoa recipient.
}.
pagpadala ibutang: ['recipient']
bili: ['info@recipient.org'].
pagpadala padagana.
```


Kini nga hulagway nagpakita og usa ka hinanduraw nga buluhaton, nga nagpadala og newsletter
ngadto sa usa ka email address o **recipient**. Kini nga recipient mahimong i-inject
ngadto sa buluhaton, gikan sa gawas ug sa dili pa sugdan ang buluhaton, pinaagi sa pagpadala sa
mensahe nga **ibutang:bili:** ngadto sa buluhaton. Pinaagi niana, ang bili sa
**recipient** gitakda daan sa buluhaton. Kini nga bili mahimo usab nga usbon
ug ang buluhaton mahimong padaganon pag-usab. Kini usa ka mapuslanong paagi kon mogamit og
mga butang nga Task.

## Walay sulod nga mga punsyon

Ang walay sulod nga mga buluhaton dili gitugotan. Sa teorya ang walay sulod nga buluhaton ingon
niini: **{}**, apan ang XOScript nagtan-aw niini isip sayop sa pinulongan. Kon
gusto nimong magdeklarar og walay sulod nga buluhaton, mahimo nimong gamiton ang butang nga Wala:

```
>> buluhaton := Wala.
```

Bisan tuod, kini dili tinuod nga buluhaton, kondili usa ka butang nga Wala, ang mensahe nga padagana
mahimo gihapong ipadala:

```
>> baton := buluhaton padagana.
```

Sa tinuod kini pareho sa:

```
>> baton := Wala padagana.
```

Tungod kay ang butang nga **Wala** wala makaila sa mensahe nga **padagana**,
mobalik kini sa iyang kaugalingon isip tubag, nga naghimo sa tubag nga **Wala** pag-usab.
Busa, walay panginahanglan nga adunay walay sulod nga buluhaton. Tungod sa elegante nga
disenyo sa programming language nga XOScript, mahimo ra nimong gamiton ang butang nga Wala
alang niini.

## Dynamic scoping

Kon ang usa ka Punsyon nagkinahanglan og variable apan dili kini makit-an,
susihon niini ang mga variable sa Punsyon nga **nagtawag** niini,
ug magpadayon sa pagsusi pataas sa kadena sa mga Punsyon.
Kini nga proseso sa pagpangita magpadayon hangtod nga makit-an ang variable.
Kon dili gihapon makit-an ang variable, usa ka mensahe sa sayop ang mogawas. Kini nga paagi sa pagpangita og
variable gitawag og **Dynamic Scoping**.

Aron ihulagway kini nga prinsipyo:

@test618

@api_Code_base

# Gamut nga Butang

{{messages}}

Ang butang nga ginganlan og **Butang** mao ang gamut nga butang sa tanang butang sa
XOScript ug naghatag sa core nga mga feature sa pinulongan. 

Ang labing kanunay nga gipadala nga mensahe
mao ang **kon:buhata:**, nga nagpalapad sa mga functionality sa usa ka butang. Kini nga
mensahe gidawat sa gamut nga butang, nga busa nagsumpay sa
gipiho nga buluhaton ngadto sa mensahe, ug pinaagi niana nagpalapad sa naggikan nga
butang.

## Mga catch-all nga method

Kasagaran kon magpadala ka og mensahe nga dili katumbas sa
usa ka method sa butang, kini ginabalewala. Apan, mahimo kang mopiho og
gitawag nga **magic methods** o **catch-all** nga mga method nga
tawagon kon ang mensahe dili masabtan sa butang.

Adunay 4 ka catch-all nga method nga magamit. Ang matag mensahe katumbas sa
espesipikong gidaghanon sa mga argumento.

Catch-all nga mensahe | Gidaghanon sa mga argumento
-------------------- | -------------------
tubag:               | 0
tubag:ug:            | 1
tubag:ug:ug:         | 2
tubag:ug:ug:ug:      | 3


@test619

## Programmatic nga mga mensahe

Imbes nga ipadala direkta ang usa ka mensahe ngadto sa usa ka butang, mahimo usab kining
ipadala pinaagi sa usa ka variable. Aron buhaton kini, gamiton nimo ang mensahe nga
**mensahe:argumento:**. 

@test396

@api_Object_base

# Mga Lista

{{messages}}

Ang XOScript nakaila og duha ka matang sa mga koleksyon: mga *lista* ug mga *diksyonaryo*.
Ang mga **Lista** mga han-ay sa mga butang sa *pirmi nga han-ay*. Ang mga diksyonaryo
walay han-ay; hinuon, susama kini sa usa ka legenda nga adunay yawe (o termino) ug sa iyang
katumbas nga bili. Ang mga lista ikatandi sa mga array (PHP, Java, C)
ug sa mga list (Python). Ang mga diksyonaryo ikatandi sa mga associative array (PHP) o
mga dictionary (Python) sa ubang mga programming language. Aron maghimo
og bag-ong Lista isulat:

```
>> fibonacci := Lista bag-o.
```

Kini nga walay sulod nga lista mahimong pun-on gamit ang **idugang-sa-tumoy:** :

```
fibonacci idugang-sa-tumoy: 0.
fibonacci idugang-sa-tumoy: 1.
fibonacci idugang-sa-tumoy: 1.
fibonacci idugang-sa-tumoy: 2.
fibonacci idugang-sa-tumoy: 3.
fibonacci idugang-sa-tumoy: 5.
fibonacci idugang-sa-tumoy: 8.
fibonacci idugang-sa-tumoy: 13.
```

Kon atong isulat ang lista sa screen:

```
Gawas isulat: fibonacci, bag-ong-linya.
```

Atong makita:

```
Lista ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Imbes sa idugang-sa-tumoy mahimo usab nimong gamiton ang ; aron magdugang og mga elemento sa usa ka lista:


```
>> fibonacci := Lista bag-o ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Ang mga semicolon (;) tanan binary nga mga mensahe nga nagbutang og
bili ngadto sa lista.

## Pagkadena

Ibutang ta nga aduna kay lista sama sa:

```
>> x := Lista bag-o ; 1 ; 2 ; 3.
```

Kon gusto nimong papason ang una ug ang katapusang elemento, ang imong
mensahe mahimong:

```
x kuhaa-ang-una kuhaa-ang-ulahi.
```

Subo lang, ang miaging paagi sa pagsulat dili molihok sa husto. Ang
mensahe nga **kuhaa-ang-una** mobalik sa unang elemento sa lista, nga,
sa baylo, mahimong modawat sa mensahe nga **kuhaa-ang-ulahi**. Busa, ang
mensahe nga **kuhaa-ang-ulahi** dili ipadala ngadto sa **x**, kondili ngadto sa 1. Usa ka
posibleng solusyon niini nga problema mao ang paghimo og duha ka bulag nga
sentensiya, sama sa: 

```
x kuhaa-ang-una.
x kuhaa-ang-ulahi.
```

Apan, kini medyo dili praktikal, ilabi na kon kinahanglan nimong
papason ang labaw sa duha ka elemento. Busa, ang XOScript naghatag og
alternatibong estruktura sa mensahe alang niini nga mga sitwasyon. Sa
**alternatibong** estruktura sa mensahe, ang mga tubag sa mga butang ginabalewala
ug makadawat ka balik sa nakadawat nga butang isip tubag, matag higayon.
Ang **alternatibong** estruktura sa mensahe gisugdan pinaagi sa pagpadala sa
mensahe nga **buhata** ngadto sa usa ka butang ug ang **alternatibong** estruktura
sa mensahe mahimong tapuson pinaagi sa pagpadala sa mensahe nga **human**. Sa
pananglitan nga gihulagway, kini mahimong gamiton sama niini:

```
>> x := Lista bag-o ; 1 ; 2 ; 3.
x buhata kuhaa-ang-una kuhaa-ang-ulahi human.
```

@api_List_collections

# Mga Diksyonaryo

{{messages}}

**Ang Lista ug Diksyonaryo parehong mga koleksyon. Apan, dili sama sa
lista, ang diksyonaryo **walay** han-ay. Laing kalainan tali sa duha
mao nga ang diksyonaryo naglangkob og mga pares sa butang. Ang usa ka butang molihok isip entry (o
keyword) aron pangitaon ang laing butang. Usa ka maayong pananglitan sa usa ka
lista mao ang lista sa presyo, sama sa:


```
>> menu := Diksyonaryo bag-o
	ibutang: ['£5'] sa: ['pie nga mansanas'],
	ibutang: ['£6'] sa: ['cake nga karot'],
	ibutang: ['£3'] sa: ['fudge'].
```

Susama sa lista, ang mensahe nga ibutang:sa:
gigamit aron magdugang og butang sa lista. Ang kalainan mao nga, dili sama sa
lista, duha ka butang ang gisumpay. Ang unang butang, susama
sa lista, mao ang butang nga imong itipig sa lista. Ang ikaduhang
butang dili ang iyang posisyon sulod sa koleksyon, kondili ang **entry**
nga nagtugot nga makuha ang naunang butang sa ulahing panahon. Sa
mubo, ang diksyonaryo molihok og gamay sama sa usa ka diksyonaryo; busa, pinaagi sa paggamit sa keyword
makit-an ang kahulogan. Pananglitan, aron makuha gikan sa
lista sa ibabaw ang presyo sa fudge:

```
>> price := menu sa: ['fudge'].
```

Mahimo usab nimong gamiton ang mubo nga paagi sa pagsulat:

```
>> price := menu ? ['fudge'].
```

Kon ang mga entry nga imong gamiton aron itipig ang mga butang walay mga luna
(ug dili mobangga sa ubang gitakda nang mga mensahe),
ang sunod nga paagi sa pagsulat mahimo usab nga gamiton:

```
>> menu := Diksyonaryo bag-o
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Walay duhaduha nga ang paagi sa pagsulat sa ibabaw mas natural basahon.
Aron pangayoon ang presyo sa usa ka
fudge, ang mosunod nga gipasimple nga paagi sa pagsulat mahimong gamiton:

```
>> price := menu fudge.
```

@api_Dict_collections

# Payl

{{messages}}

Ang butang nga **Payl** naghatag og batakang access sa file system.
Mahimo nimong gamiton kini nga butang aron basahon ang tibuok file ngadto sa usa ka variable
sa usa ka higayon, o isulat ang mga variable ngadto sa mga file sa usa ka higayon. Ang pagbasa matag linya
gisuportahan usab. Kini ang labing kasagarang mga operasyon sa file I/O
sa usa ka scripting language. Ang mas abanteng mga operasyon sa file nagkinahanglan sa
paggamit sa FFI pinaagi sa server plugin o sa usa ka bulag nga IO plugin.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Petsa/Oras

{{messages}}

Alang sa estrukturado nga representasyon sa oras ug petsa, ang XOScript naggamit sa
butang nga **Gutlo**. Kon ang bag-ong butang nga Gutlo iimprinta sa screen, ang
kasamtangang petsa ug oras ipakita:

```
Gawas isulat: Gutlo bag-o, bag-ong-linya.
```

Mahimong moresulta og sama niini:

```
2020-10-10 12:16:39
```

Sayon usab nga basahon ang tagsa-tagsa nga mga bahin sa oras. Busa,
pananglitan, kon kinahanglan lang mahibaloan ang kasamtangang tuig, ang mensahe nga
**tuig** mahimong ipadala ngadto sa gutlo ug, sa baylo, ang tubag mahimong usa ka
butang nga Numero nga naglangkob lamang sa tuig:

```
>> m := Gutlo bag-o.
Gawas isulat: m tuig, bag-ong-linya.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

Ang butang nga Programa nagrepresentar sa app nga kasamtangang nagdagan. Kini nga butang
naghatag og functionality aron ipatuman ang mga sugo sa sistema, ilakip ang mga sub-programa,
basahon ang mga argumento ug uban pa. Ang tanang punsyon nga may kalabotan sa sistema.

## StdOut

Ang Gawas mao ang standard output nga butang. Sa sukaranan aduna kini'y duha ka method:
**isulat:** ug **bag-ong-linya**. Ang mensahe nga isulat: gigamit aron ipadala ang usa ka teksto
ngadto sa stdout, ang mensahe nga bag-ong-linya nag-imprinta og newline nga titik.
Imbes sa **bag-ong-linya** mahimo usab nimong gamiton ang \\n.

Pananglitan:

```
Gawas isulat: ['Hello World'], bag-ong-linya.
```

resulta:

```
Hello World
```

## Mga module/plugin

Ang kalibotan sa XOScript mahimong palapdan og bag-ong mga butang sa sistema, pinaagi sa
pag-install og mga module . Ang bag-ong butang sa sistema mahimong idugang sa kalibotan sa
XOScript pinaagi sa pagbutang sa module file (kasagaran usa ka file nga adunay suffix nga .so
) ngadto sa mods folder. 

Kon magpadala ka og mensahe ngadto sa butang nga gihatag pinaagi sa
plugin module, awtomatiko kining i-load sa XOScript.

Mahimo usab ikaw mismo ang magsulat og mga plugin. Ang mga plugin gisulat sa
C Programming Language. Makit-an nimo ang usa ka pananglitan nga plugin sa source
code package ubos sa src/plugins/example.


## Reflection

Adunay nagkalainlaing paagi sa pagsuhid
sa sistema panahon sa pagpatuman sa programa. Ang XOScript adunay pipila ka method aron
mahibaloan kon unsang mga butang ang anaa ug kon unsang mga mensahe ang tubagon niini nga mga butang.
Una, ang matag butang mahimong pangutan-on kon unsa ang iyang **matang**,
apan ang mga matang sa XOScript mausab ug busa dili kasaligan.

Posible usab nga pangutan-on ang butang nga Programa kon ang usa ka
gihatag nga butang anaa na ba sa programa:

```
Programa Galamiton tinuod: { ... }.
```

Kon ang ngalan sa butang
naglangkob lamang og usa ka simbolo, mas maayo nga gamiton ang
mosunod nga paagi sa pagsulat aron malikayan ang kalibog:

```
Programa pangitaa: ['X'], tinuod: { ... }.
```

Gawas sa pagpangutana bahin sa mga butang, posible usab nga pangutan-on ang
butang nga Programa bahin sa mga mensahe. Pananglitan, mahimo kining pangutan-on kon ang
butang nga **Numero** nakaila ba sa mensahe nga **sa-taliwala:ug:**, sama
sa gihulagway sa ubos:

```
Programa Number: ['between:and:'], bag-ong-linya.
```

@api_Program_system

# server

{{messages}}

Ang Server plugin sa xoscript naghatag og functionality aron
maghimo og mga server-side nga aplikasyon. Aron i-load ang server
plugin gamita:

```
Server andama.
```

Alang sa imong kasayon girekomenda usab nga i-load
ang mga file nga webtools.xo ug template.xo.

```
Programa gamita: ['webtools.xo'].
Programa gamita: ['template.xo'].

```

## Mga setting sa server

Mahimo nimong itakda ang mosunod nga mga setting sa server:

```
	# gihatag ang default nga mga bili
	# busa kon wala kay ibutang, kini nga
	# mga bili ang gamiton...

	Programa 
	kahikayan: ['max-postfields']
	bili: 40.

	Programa 
	kahikayan: ['max-contentlength']
	bili: 2000000. # 2MB

	Programa 
	kahikayan: ['max-time']
	bili: 5000. # 5sec

```

## Hello World

Ania ang usa ka yano kaayo nga web program nga mahimo nimong gamiton uban sa
usa ka standard nga CGI server sama sa Apache2, NGINX, OpenHTTPD o bisan unsang laing
ilado nga server.

```
#!/bin/xo

Server andama.
Programa gamita: ['webtools.xo'].

>> web-dokumento := Dokumento-sa-Web bag-o.

web-dokumento ipagawas: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Kon dili nimo gusto gamiton ang butang nga Dokumento-sa-Web, okay ra, apan
kinahanglan nimong isulat ang mga HTTP header sa imong kaugalingon:

```
#!/bin/xo
Gawas isulat: ['Content-type: text/html; charset=utf-8 \n\n'], bag-ong-linya.
Gawas isulat: ['kumusta kalibutan!'], bag-ong-linya.
``` 

## Hangyo

Ang butang nga Hangyo-HTTP mahimong gamiton aron makuha ang GET/POST/COOKIE ug
UPLOAD nga datos:

```
>> hangyo-http  := Hangyo-HTTP bag-o.
>> search   := hangyo-http get: ['search']. # ?search=books
>> password := hangyo-http post: ['password']. # gikan sa form
>> pinili := hangyo-http get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> pinili := hangyo-http post-lista: ['sel[]'].
>> cookie   := hangyo-http cookie: ['session-id'].
>> pag-upload   := hangyo-http upload: ['file'].
>> temporaryong-dalan := pag-upload ? 1.
>> ngalan-payl := pag-upload ? 0.
```

## Maxpost/length

Ang default nga max post fields mao ang 40 ug ang default nga max content
length mao ang 2MB. Aron i-configure kini nga lahi matag script:

```
Programa kahikayan: ['max-contentlength'] bili: 1. 
Programa kahikayan: ['max-postfields'] bili: 1. 
```

{{note}}
Kon ang content length molapas sa maximum, ang
proseso patyon tungod kay dili na kami makasiguro
nga luwas pa ang payload.
{{/note}}

Ang maxtime limit nagtino sa kinadak-ang oras sa ms
aron basahon ang stdin/postdata.

```
Programa kahikayan: ['max-time'] bili: 5000. # 5sec
```

Kini magamit lamang sa I/O nga pagbasa sa post, nga nagpugong sa
mga atake nga sama sa slowloris. Kon gusto gyud nimong limitahan ang
oras sa pagpatuman sa bisan unsang operasyon gamita ang Programa utlanan-sa-oras:.

## Database

Ang butang nga Database mahimong gamiton aron mag-query sa MariaDB/MySQL.
Aron makonektar sa usa ka database buhata:

```
>> db := Maria-DB bag-o host: ['localhost'],
	ngalan-sa-user: ['xo'],
	password: ['pass123'],
	ngalan-sa-database: ['xobase'],
	sumpay.

```

Aron magsulod og record gamita:

```
>> parametro-sa-pagpangita := db pangutana: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], mga-parametro: ( Lista bag-o ; ['abc'] ; 12.35 ; 6 ). # mga pangutana nga adunay parametro

{  parametro-sa-pagpangita ipatuman. db kumpirmaha. }
dakpon: { :e db ibalik.  }, padagana.
```

Hinumdomi nga ang xoscript *lamang* molihok uban sa mga transaction ug dili gayod mo-autocommit.
Kon ang autocommit dili ma-disable makakuha ka og connection error.
Kanunay gamita ang parameter binding alang sa mga query, ayaw gayod idugang direkta ang input sa user
ngadto sa SQL.

Kuhaa ang gisulod nga id sama niini:

```
Gawas isulat: ['GISULOD: '] + parametro-sa-pagpangita insert-id, bag-ong-linya. # insert id
```

Aron makuha ang mga record:

```
>> parametro-sa-pagpangita :=
db
	pangutana: ['SELECT * FROM book order by id desc limit 2'], 
	kuhaa: { :laray 
		Gawas isulat: laray id + [' '] + laray description + [': '] + laray price, bag-ong-linya.
	}. # pagkuha sa mga laray

```

## Mga sesyon

Alang sa persistence mahimo kang motipig ug mokuha og datos gikan sa usa ka session nga butang.
Una paghimo og bag-ong **Dokumento-sa-Web**. Ang butang nga Dokumento-sa-Web naghiusa
sa request, mga header, HTML ug sesyon. Tungod kini kay, matag higayon nga imong
bisitahon ang usa ka website gamit ang imong browser, ang HTML ra ang imong makita. Apan ang
tibuok Dokumento-sa-Web naglangkob usab og mga **Header**. Pananglitan,
kadaghanan sa mga HTTP response adunay header sama sa: Content-type:text/html aron
isulti sa browser nga ang datos nga mosunod kinahanglang i-render isip HTML
(ug dili i-download sama sa usa ka file pananglitan). Ang mga sesyon usa ka paagi aron
motipig og datos sa user tali sa mga request. Aron masubay kini nga datos kinahanglan natong
magbutang og cookie; kini nga cookie gibutang usab pinaagi sa usa ka Header. Mao nga
ang tanan nagtagbo sa Dokumento-sa-Web (tungod kay kini ang tibuok
dokumento nga naglangkob sa mga header ug HTML o ubang datos).


```
# Una mohimo kita ug bag-ong Web Document nga instance
>> web := Dokumento-sa-Web bag-o.

# Karon sugdan nato ang sesyon, mohimo kini ug Header alang sa cookie ug
# mohimo ug payl aron tipigan ang imong datos, nga konektado sa maong cookie
>> web-sesyon := web sugdi-ang-sesyon.

# Karon matagad nato ang web-sesyon sama sa Diksyonaryo
web-sesyon userid: 123.
```

Aron gub-on ang sesyon (sa pag-log out):

```
web gubaa-ang-sesyon.
```

## Mga header

Ang Dokumento-sa-Web nagtugot usab kanimo nga magbutang og ubang ilado nga mga header.
Pananglitan, kon gusto nimong i-redirect ang user ngadto sa laing URL:

```
web adto-sa: ['/other.html'].
```

Sa ilawom, kini nga sugo naghimo usab sa HTTP header nga ipadala
uban sa imong ubang datos o HTML aron sugoon ang browser nga moadto
sa gipiho nga target address.

Aron magdugang og custom nga header:

```
web ulohan: ( 
	Ulohan-sa-HTTP bag-o
	yawe: ['Content-Length']
	bili: 400
).
```

Aron magpakita og 404-page:

```
web wala-makit-an: ['Ay..'].
```


## Mga plantilya

Ang default nga sistema sa template yano kaayo. Dili nimo kinahanglan magtuon
og bag-ong template syntax. Usab, ang template engine nagsiguro sa tinuod nga pagbulag
tali sa presentasyon ug business logic.

Aron maghimo og template gikan sa usa ka file:

```
>> tpl := web plantilya: ['templates/ux.tpl'].
```

Ang sistema sa template naggamit og mga marker. 
Adunay tulo ka matang sa mga marker: cut marker, paste marker ug
slot marker. Ang batakang ideya yano kaayo: imong putlon ang
mga bahin nga gimarkahan sa mga cut marker ug mahimo nimong idikit kini sa
mga bahin nga gimarkahan sa mga paste marker. Mahimo kang mag-inject og mga teksto ngadto sa
mga slot marker.

Busa pananglitan, uban sa mosunod nga template, atong ibutang ang
mutya sa kahon sa alahas ug magdugang og price tag.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Mahimo nimo kini buhaton sama niini:

```
>> gem := tpl putla: ['gem'], kopyaha.
gem price: 99.
tpl idikit: gem sa: ['jewels'].
web ipagawas: tpl hapsaya.
```

Ang katapusang linya yano nga nagpadala sa template isip teksto ngadto sa client
uban sa gikinahanglang mga HTTP header.

Resulta:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Aron luwas nga ihatag ang mga file nga gi-upload sa user mahimo kang mosalig sa passthru:

```
>> na-upload := ['smile.gif'].
Server ipasa: na-upload unlapi: ['/uploads/images/'].
Programa taposa.
```

Kini maghatag sa sulod nga gi-upload sa user uban sa angay nga
mime type. Ang mga mime type lamang nga anaa sa white list ang gisuportahan:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ug SVG.
Ang mga file nga SVG, ZIP ug GZIP ipadala isip download, tungod kay ang SVG
mahimong adunay mga script nga kon dili modagan sa imong domain.
Kini nga method nagpugong sa mga TOCTOU-attack, path traversal, 
malicious code execution (injection), symlink attack,
DDoS attack (file limit = 50MB), sniffing attack ug 
nagkalainlaing ubang mga isyu sa seguridad.


## JSON

Aron i-encode ang usa ka butang isip JSON:

```
>> json-datos := ( JSON jsonify: ( 
	Diksyonaryo bag-o ibutang: ( 
		Lista bag-o ; 1 ; 2 ; 3
	) sa: ['abc']
)).
```

Aron i-decode ang JSON ngadto sa usa ka xoscript nga butang:

```
>> dks := ((JSON butang: json-datos) abc ? 1).
```

Ang JSON nga adunay labaw sa 100 ka lebel sa nesting isalikway isip dili balido.

Aron direkta nga i-output ang usa ka Diksyonaryo isip json uban sa husto nga mga header:

```
web json: dks.
```


## Regex

Mahimo kang mogamit og mga regular expression pinaagi sa paghimo og sumbanan.
Pananglitan aron i-match ang mga href ug mga target sa mga hyperlink:

```
Sumbanan bag-o: ['href="([^"]+)" target="([^"]+)"'].
```

Karon, ipadapat ang sumbanan sa subject nga teksto sama niini:

```
hulma tukma: hilisgutan buhata: { :m :x .... }
```

Kompleto nga pananglitan:

```
>> hilisgutan := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> hulma := Sumbanan bag-o: ['href="([^"]+)" target="([^"]+)"'].
>> sangputanan  := hulma tukma: hilisgutan buhata: { :m :x
	Gawas isulat: m, bag-ong-linya.
	Gawas isulat: x, bag-ong-linya.
	<- ['XXX'].
}.
Gawas isulat: sangputanan, bag-ong-linya.
```

## Networking

Gamita ang butang nga Network aron mohimo og web request.
Ang butang nga Network kanunay magpadala og POST request, gawas kon imong ipadala ang Wala isip
datos, unya magpadala kini og GET request.


```
Network 
post: Wala 
ngadto: ['https://redbeanphp.com'].
```

## Encryption

Ang server plugin adunay encryption nga gibase sa XChaCha20 ug Argon2.

Pananglitan:

```
>> naka-encrypt := Kaha i-encrypt: ['hello'] yawe: ['world'].
>> na-decrypt := Kaha i-decrypt: naka-encrypt yawe: ['world'].
```

## Mga token

Aron maghimo og cryptographically secure nga token sa usa ka espesipikong gitas-on:

```
>> akongtoken := Kaha token: 40.
```

Kini maghimo og token nga 40 ka titik.

## Pag-format

Ang butang nga Porma nagtugot kanimo nga i-format ang datos, sama sa padding o
pagdugang og mga zero. Naggamit kini sa printf syntax.

```
>> fmt := Porma bag-o: ['%06.0f'].
fmt ipadapat: 56. # mohatag ug 000056
```

Ang usa ka porma mahimong adunay usa ka conversion ug kinahanglan kining mohaum sa bili,
kon dili makakuha ka og sayop:

- `ipadapat:` uban sa teksto: `%s`
- `ipadapat:` uban sa numero: `%f`, `%e`, `%g` o `%a`
- `ipadapat-tibuok-numero:` uban sa numero: `%d`, `%i`, `%o`, `%u`, `%x` o `%c`

Ang mga bili gikan sa usa ka request mga teksto. Aron i-format ang usa isip numero,
i-convert kini una:

```
fmt ipadapat: (hangyo-http get: ['amount']) numero.
```

## Mga encoder

Daghang mga encoder ug decoder ang magamit.
Ang url encoder nag-andam og url aron gamiton sa HTML isip link:

```
['https://example.com?q='] + (Server url-i-encode: ['a=6&b=1 2']).
```

Aron luwas nga i-inject ang input sa user ngadto sa imong HTML nga walay peligro sa XSS
injection, kanunay gamita:

```
Server html-i-encode: ['<dili-makadaot>'].
```

Hinumdomi nga ang template engine kanunay mohimo og html encoding
kon magsulat ka ngadto sa slot marker. Busa, kon gamiton nimo ang sistema sa template
dili na nimo kinahanglan gamiton kini.

## Pagpadala og mail

Aron magpadala og mail gamita ang library nga mailtools.xo.

Pananglitan:

```
Server andama.
Programa gamita: ['mailtools.xo'].

>> e-sulat := HTML-Email bag-o.
>> img := e-sulat ilakip: ( Payl bag-o: ['myimage.png'] ).

e-sulat
nagpadala: ['xo@xoscript.com'] ngalan: ['xo'],
ngadto: ( Lista bag-o ; ['xo2@xoscript.com'] ),
hilisgutan: ['xoxo'],
lawas: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), ipadala.

```



## Pag-link

Gamit ang mensahe nga isumpay: mahimo nimong i-link ang usa ka external library ngadto sa
imong programa gamit ang libffi. Alang sa mga detalye tan-awa ang kapitulo bahin sa ffi.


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

Ang FFI gihatag sumala sa plataporma/plugin tungod kay
nakahigot kini sa nagpahiping arkitektura sa sistema, usa ka butang nga
dili angay buhaton sa core.
Ang server plugin naghatag og angay nga implementasyon sa ffi/blob.
Isip default ang core makonektar sa target nga plataporma
pinaagi sa stdin/stdout, limitado nga mga serbisyo sa file i/o ug shell (Programa sistema:).
Ang dugang nga integrasyon gihatag sa ffi/blobs pinaagi sa mga plugin nga nakasentro
sa aplikasyon sama sa server plugin.

Ang FFI nagpasabot og Foreign Function Interface. Nagtugot kini kanimo nga mogamit og functionality nga gisulat sa uban sa
ubang mga programming language, nga gihatag pinaagi sa mga DLL file, SO file, o Dylib file. Kini mahimong
nagkalainlaing mga punsyon, ug adunay halapad kaayo nga functionality nga magamit pinaagi niini nga paagi.
Magsugod kita sa usa ka pananglitan:

```
Server isumpay: (
 Lista bag-o ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lista bag-o ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s buhii.
```

Ang resulta niini nga code mao nga imong makita ang mosunod sa command line:
FFI has 3 letters.
Karon, tingali naghunahuna ka, "Daghan kaayo nga code alang sa usa ka yano kaayo nga butang."
Sa ato pa, dili ba nato masulbad kini gamit ang usa ka Gui show nga sugo? Ang tubag usa ka kusog nga oo!
Apan kini gituyo isip usa ka pananglitan nga panghulagway.
Ang FFI kasagaran gigamit alang sa mas komplikado nga mga buluhaton, apan kadto dili maayong
mga pananglitan, busa mipili ko og usa ka yano nga butang.

Ang mga argumento sa link nga method:

- Argumento #1: Ang DLL o SO file nga gusto nimong gamiton.
- Argumento #2: Ang punsyon niana nga file nga gusto nimong i-link.
- Argumento #3: Usa ka lista nga adunay mga ngalan sa mga data type sa mga argumento sa punsyon.
- Argumento #4: Ang ngalan sa return type sa punsyon.
- Argumento #5: Ang ngalan sa butang nga gusto nimong i-link niini nga punsyon (kon wala pa kini, himoon kini
nga awtomatiko).
- Argumento #6: Ang mensahe nga kinahanglang i-link niini nga punsyon.

Sa pananglitan sa ibabaw, gusto natong i-link ang printf nga punsyon gikan sa libc.so. Makit-an nimo ang mga ngalan
sa data type sa dokumentasyon sa software nga imong gi-link-an. Ang magamit nga mga matang mao ang:
void, pointer, float, double, int, uint, char, uchar, intX, ug uintX,
diin ang X mahimong 8, 16, 32, o 64.

Kini nga mga matang nagtumong sa gidaghanon sa mga byte nga gikinahanglan aron itipig ang datos. Alang sa printf, nag-link kita ngadto sa
usa ka bag-ong butang nga gitawag og Printf ug ang mensahe nga template:number:. Imong hubaron ang external
nga punsyon ngadto sa XOScript nga dialect sa dili pa kini gamiton. Ang mensahe nga template:number: nagpaabot og
buffer nga adunay template text isip unang parameter niini. Atong himoon kini nga buffer gamit ang butang nga Blob, nga
nagtugot kanimo nga mano-mano nga mogahin og memorya. Ikaw ang responsable sa pagbuhi niini nga memorya human niana
gamit ang mensahe nga buhii.

Mahimo nimong pun-on ang memory blob sa nagkalainlaing paagi. Sa among pananglitan, among gipuno kini og teksto, busa among gigamit ang
mensahe nga utf8: (ang UTF-8 usa ka encoding aron i-convert ang teksto ngadto sa mga byte). Mahimo usab nimong pun-on ang blob gamit ang
bytes:, nga mopasa og lista sa mga bili sa byte. Aron basahon ang sulod sa blob, gamita ang gikan-sa:gitas-on:.
Makuha nimo balik ang mga byte isip lista. Mahimo ka pa gani maghimo og C-struct gamit ang Blob pinaagi sa
mensahe nga struct:, nga mopasa og han-ay sa mga C type. Mahimong gikinahanglan kini kon motawag og C
nga punsyon sa usa ka external software library nga nagpaabot og pointer ngadto sa usa ka struct.

{warning}
Kinahanglan nimong buhian ang mga blob sa imong kaugalingon.
Ang mga blob dili limpyohan sa garbage collector.
{/warning}

Tungod kay ang mga blob mahimong ibaylo uban sa external nga mga punsyon gikan sa mga library,
dili kini ma-garbage collect nga awtomatiko (mahimong gigamit pa kini sa
external nga mga punsyon o kining external nga mga punsyon mahimong gusto nga buhian kini
sa ilang kaugalingon). Busa kinahanglan nimong buhian ang mga blob sa imong kaugalingon kon gikinahanglan.

Aron buhian ang usa ka blob gamita:

```
akongblob buhii.
```

Aron buhian ang struct gamita:

```
akongstruct buhii-struct buhii.
```

Busa alang sa usa ka struct, kinahanglan kang magpadala og duha ka mensahe: buhii-struct ug buhii aron
buhian ang memory block.

@api_Blob_fficonnect
