# Oinarriak

{{messages}}


Ongi etorri XOScript-era
XOScript proiektuaren helburua script-lengoaia sinple eta ikuskagarri bat sortzea da.
Sinplea izateak ez du nahitaez erraza izatea esan nahi.
Programazio-lengoaia ezagun bat XOScript baino errazagoa izan daiteke erabiltzeko.
Hemen, sinpletasunak beste zerbait esan nahi du:
lengoaiaren eta haren portaeraren eredu mental oso bat osatu ahal izatea.

XOScript zure buruan sartzeko diseinatuta dago.
Haren gramatika eta kontzeptu kopurua nahita txikiak dira.
Ez dago klaserik; objektuak zuzenean heda daitezke.
Objektuak erreferentziaz pasatzen dira, kopiatzea esplizitua da,
eta funtzioek irteera-puntu bakarra dute.

Aukera horietako batzuk nabarmen desberdinak dira lengoaia nagusietakoekin alderatuta.
XOScript-ek, adibidez, ez du mota-sistemarik, eta esparru dinamikoa erabiltzen du.
Kudeatu ezin diren mezuak ez ikusi egiten dira, salbuespenik sortu beharrean.
Aukera horiek ondorioak dituzte, eta ez dute erroreak ezabatzeko asmorik.
Lengoaiaren oinarrizko eredua txiki eta koherente mantentzea dute helburu.

XOScript lokaliza daiteke gainera, eta horri esker negozio-arauak
hizkuntza naturalean adieraz daitezke, eta, beharbada, alderdi interesdun ez-teknikoekin partekatu.

Ikuskagarritasunak filosofia bera inplementazioari aplikatzea esan nahi du.
Exekuzio-ingurunea C-n idatzita dago, eskuz idatzitako lexer, parser eta zuhaitz-ibiltzaile txiki batekin.
Liburutegi estandarrak eta exekuzio-inguruneak, neurri handi batean, lengoaiaren egitura islatzen dute,
eta horrela XOScript kodearen eta haren inplementazioaren arteko erlazioa nahiko zuzena da.

Probak ere dokumentazioarekin estuki lotuta daude.
Metodo bakoitzak eskuliburuan txerta daitekeen proba bat izan beharko luke,
dokumentazioa inplementazioarekin sinkronizatuta mantentzen laguntzeko.

XOScript-ek ez du lengoaia nagusiekin lehiatu nahi
ezaugarrietan edo ezagutzan. Beste helburu bat aztertzen du:
garatzaile batek bere osotasunean uler dezakeen programazio-ingurune bat.

Itxaropena da lengoaia txiki batek eta inplementazio
txiki batek softwarea ulertzea praktikoa egiten dutela,
bytetik objektura, sintaxitik exekuzio-ingurunera, eta kodea
konfiantzaz idaztea, ulertzen duzulako bai
scriptean gertatzen dena, bai barnean gertatzen dena.

xoscript zerbitzari-konfigurazio baten arkitektura
sinplea da, baina malgua.

{{architecture.png}}

xoscript zerbitzari-lengoaia gisa erabiltzeko,
zerbitzari-plugina /mods/server izeneko karpeta batean instalatu behar duzu. 

Hori nukleoko lengoaia zerbitzariaren funtzionalitate
espezifikoetatik bereizi nahi dugulako da,
PHP edo Python-ek ez bezala. Bestela, dena eta gehiago
bidali beharko genieke guztiei, inolako helbururik gabe, eta hori ergelkeria hutsa da.
Nahi izanez gero, beste modulu batzuk ere instala ditzakezu. Sistema oso
malgua da.

Gainera, funtzio batzuk hobeto inplementatzen dira script-lengoaian
bertan, hala nola txantiloiak eta saioen kudeaketa; horregatik, horrez gain,
template.xo eta webtools.xo liburutegiak ere banatzen ditugu zure erosotasunerako.
Horren guztiaren arrazoia da ez dakigula nola erabili nahi duzun
xoscript. Zerbitzari-aldeko script-lengoaia gisa erabil dezakezu,
baina baita GUIetarako, gailu txertatuetarako edo lote-prozesamendurako ere.
Zerbitzari-aldeko script-lengoaia gisa erabiltzen baduzu ere (gaur egun
erabilera nagusietako bat da), baliteke beste txantiloi-motor bat
edo beste saio-kudeatzaile bat erabili nahi izatea.
Nor gara gu zuk gurea erabili behar duzula erabakitzeko?

Gure txantiloi-motorra erabiltzearen abantailetako bat da, hala ere,
txantiloiak sortzeko ez duzula sintaxi gehigarririk ikasi behar.
xoscript-ekin batera datorren txantiloi-motor lehenetsiak %100eko
bereizketa erabiltzen du aurkezpenaren eta logikaren artean. Txantiloi-sintaxi
berezirik erabili beharrean, tarte-marka sistema oso malgu bat erabiltzen du besterik gabe.
Informazio gehiagorako, ikus Zerbitzaria kapitulua.

Kontuan izan, txantiloi-motor lehenetsia edo webtools lehenetsiak
erabili nahi ez badituzu, berez ulertzen dela zeureak
eman beharko dituzula.

Zure web-zerbitzaria chroot, jail edo beste motatako sandbox batean exekutatzen baduzu,
xo-ren mendekotasunak ere ingurune horretan instalatu behar dituzu; zein
liburutegi behar dituzun ikus dezakezu ldd erabiliz (ikus Linux edo BSD-ren man orria).
Zure xo-scriptetan shell-komandoak erabili nahi badituzu, kopiatu shell bat ere
(bash edo ksh, adibidez) ingurune horretara.

Gainera, adierazi nahi dugu atzerako bateragarritasuna oso serio hartzen dugula.
Atzerako bateragarritasunerako ezaugarri berezi bat ere badago, 
'version' izenekoa. Oro har, zure kodea betiko exekutatzea dugu helburu. Beraz, ez duzu
inoiz zure kodea eguneratu beharko xoscript-en bertsio berriagoekin
bateragarri izaten jarraitzeko. Gure helburua hau da: behin idatzi, betiko exekutatu.

Eskuliburu honen gainerakoa xoscript programazio-lengoaia
xehetasunez azaltzeari eskainita dago. Zerbitzari-scriptak Zerbitzaria
izeneko kapituluan aztertzen dira. Software-garatzaile esperientziaduna bazara, baliteke
kapitulu batzuk saltatu nahi izatea, horietako batzuk xeheegiak direlako
edo programazio-praktika orokorren oso antzekoak direlako. Beraz,
beste hainbat programazio-lengoaiatan esperientzia duzuenok
hobe duzue eskuliburu hau erreferentzia-gida gisa erabiltzea.

## Linux konfiguratzea

Deskargatu apache2 eta mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Deskargatu xoscript.
Ordeztu X bertsio-zenbaki zuzenarekin!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopiatu fitxategiak webroot-era eta /bin-era:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Editatu zure apache2 konfigurazioa:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Ordeztu Virtualhost honekin:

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

Sortu proba-orri bat:

```
sudo nano /var/www/html/test.xo
```

eta idatzi proba-programa txiki bat:

```
#!/bin/xo
Server hasieratu.
Programa erabili: ['webtools.xo'].
>> web := Web-dokumentua berria.
web irteera-eman: ['Hello World'].
```

Baimendu apache2-ri zure programa CGI bidez exekutatzea:

```
sudo chmod uog+x /var/www/html/test.xo
```

Berrabiarazi apache2:

```
sudo systemctl restart apache2
```

Joan zure proba-orrira nabigatzailean:

```
http://localhost/test.xo
```

Hau ikusi beharko zenuke:

```
Hello World
```


## OpenBSD konfiguratzea

Editatu /etc/httpd.conf eta gehitu:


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

SSL erabili nahi baduzu:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Gako-trukea konputazio kuantikoaren aurka babesteko,
hautatu mlkem zifratzea:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Gehitu xo bitarra eta modak, baita mendekotasun guztiak ere,
chroot-ean (ldd erabiliz jakin ditzakezu).

## Adibideak exekutatzea


Paketeko adibide-programetako bat exekutatzeko:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Adibidez, FizzBuzz adibidea Linuxen exekutatzeko:

```
./example.sh fizzbuzz Linux
```

Adibide bera OpenBSD-n exekutatzeko:

```
./example.sh fizzbuzz OBSD
```

Adibidea konpilazio garbi batekin exekutatzeko:

```
./example.sh fizzbuzz OBSD clean
```

## Unitate-probak

Unitate-probak exekutatzeko:

```
./runtests.sh
```

Unitate-probak konpilatu gabe exekutatzeko (probak bakarrik):

```
./runtests.sh nobuild
```

## Konpilatzea

Linuxen iturburu-kodetik konpilatzeko:

```
make clean
ISO="en" make
```

OpenBSD-n:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Zerbitzari-plugina Linuxen konpilatzeko:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Zerbitzari-plugina OpenBSD-n konpilatzeko:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Kaixo mundua

Fitxategia zure ordenagailura transferitu ondoren, erauzi egin dezakezu
eta xo abiarazi komando hau erabiliz:

```
xo
```

XOScript bat exekutatzeko, gorde programa fitxategi gisa -xo
atzizkia gehituz (aukerakoa). Gainera, idatzi zure programaren fitxategi-izena
XOScript komandoaren ondoren:

```
xo myprogram.xo
```

XOScript komando bat zure programa-fitxategia parametro gisa erabiliz
exekutatzen duzunean, xo-k zure programa-fitxategia irakurri eta exekutatuko du.

{{note}}
Zure programa xo ikonora arrastatuz ere abiaraz dezakezu.
{{/note}}

{{warning}}
Sistema batzuetan, aldez aurretik baimendu behar diozu xo-ri liburutegi
dinamikoak kargatzeko baimenak izatea.
{{/warning}}

Tradizioaren arabera, programazio-lengoaia berri bateko lehen programak
munduari egindako agur moduko bat izan behar du. XOScript-en,
**Kaixo mundua** programa horrek itxura hau du:

@test598

Testu hau fitxategi batean gordetzen denean, adibidez hello.xo, honela
exekuta daiteke: .

xo hello.xo

Hello world


Programaren irteera goian erakutsitako leiho beltzean ikus dezakezu.
Eskuliburu osoan zehar, bistaratze bera erabiliko da
irteera erakusteko.

{{note}}
Irteera O larriz idazten da.
Oro har, objektuak letra larriz hasten dira,
instantzia gisa jarduten dutenean izan ezik (ez dute
metodo propiorik, datuak bakarrik). Horrek beste
programazio-lengoaietako klase eta instantzien
konbentzioak islatzen ditu.
{{/note}}


## Sintaxia 

XOScript *objektuetara* *bideratutako* programazio-lengoaia *hutsa* da. Horrek
esan nahi du xoscript-entzat dena dela objektu bat, eta, beraz, ez dagoela
beste *datu-motarik*. Funtsean, hiru oinarrizko ekintza arrunt daude
XOScript-en idatzitako programa batean: *esleitzea*, *mezuak bidaltzea*
eta *erantzutea*. Objektuen arteko mezu-trukea da XOScript programa baten
funtsezko zatia. Hiru ekintza arrunt horiek
behean irudikatzen dira:


Ekintza         | Adibidea
--------------- | --------
esleitzea       |  \>\> x := 1. 
mezu unarioak   | x bikoitia?.
mezu bitarra    | 1 + 2.
gako-hitzezko mezua | x nondik: 0 luzera: 10.
erantzuna       | <- answer.  


Kapitulu honek XOScript lengoaiaren ikuspegi orokorra emango dizu
eta haren oinarrizko printzipioak deskribatzen ditu. XOScript lengoaia txikia da, eta
hiru ekintzatan oinarritzen da (ikus irudia), gutxi gorabehera sei
gramatika-araura itzultzen direnak. Hori da lengoaia menderatzeko
behar den guztia.

Ez kezkatu gauzak berehala argi ikusten ez badituzu: eraikuntza-pieza
guztiak hurrengo kapituluan (3) aztertuko dira, eta oinarrizko arauak
errepikatuko dira. Kapitulu honek, ordea, lengoaiaren sarrera orokor gisa
balio du batez ere. Oinarrizko printzipioak laburki
azalduko dira eta hainbat adibide esanguratsuren bidez irudikatuko dira. Falta diren
xehetasunak geroago azalduko dira.

XOScript-en iruzkinek \# ikurra dute aurrizki gisa. Beraz, hurrengo lerroa
ez da kontuan hartuko:

```
# hau iruzkin bat besterik ez da
```

## Aldagaiak

Aldagai bat
esleitzeko, aldagaiak deklaratzeko ikurra erabiltzen duzu: >>. Aldagai baten
izenak ikur guztiak izan ditzake, hauek izan ezik: <-, :=, zuriuneak,
puntuak, komak, bi puntuak, komatxoak [' '] eta parentesiak ().
Gainera, aldagai bat ezin da lerro anitzez osatuta egon. Kontuan izan
aldagai bat ezin dela zenbaki batekin edo minus ikurrarekin hasi.

Hauek aldagai baliodunen adibideak dira:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolarra'].
>> +plus := Egia.
>> erabiltzaile-pasahitza := ['Pssst!'].
```

Aldagai baliogabeak dira, adibidez:


```
>> -123 := ['zenbaki negatiboa'].
>> password of erabiltzaile := ['Isilpekoa'].
>> password.of:erabiltzaile := ['Isilpekoa'].
>> ,x := 10.
```

{{note}}
Ez duzu inolako karaktererik ihes egin behar
(komatxo bakunak, komatxo bikoitzak eta testu-mugak
barne)
testu-literal batean, lexerrarentzat
anbiguotasunik sortzen ez duen bitartean.
{{/note}}

Aldagai bat deklaratu ondoren, libreki erabil daiteke. Horrek esan nahi du
deklarazio-ikurra aldagaia lehen aldiz erabiltzen duzunean bakarrik
erabili behar dela (deklarazioa).

Zehatzago esanda, ezin duzu zure aldagaiari balio bat ausaz esleitzen hasi
*(x := 2)*, lehenik aldagaia deklaratu behar baituzu *(\>\>
x := 2)*. Hala ere, behin deklaratuta, haren balioa alda dezakezu
deklarazio-ikurra erabili gabe*(\>\> x := 2. x := 3.)*.

Kontuan izan derrigorrezkoa dela aldagai bati balio bat esleitzea
deklaratzeko unean. Beste programazio-lengoaia batzuetan ez bezala, ezin da
aldagai bat baliorik gabe deklaratu. Ezinbestekoa da aldagai bakoitza
hasierako balio bati esplizituki lotzea. Hala ere, aske zara
aldagaia **Ezer** objektuarekin hasieratzeko. Kasu horretan, aldagaia
hutsik dagoela har daiteke *(\>\> x := Ezer.)*. Laburbilduz, ez da onartzen
aldagai bat hasierako baliorik gabe deklaratzea. Beraz,

```
>> x.
```

baliogabea da eta errore-mezu bat emango du.

{{note}}
xoscript-ek aldagaien esparru dinamikoa erabiltzen du;
xehetasunetarako, ikus Funtzioak kapitulua.
{{/note}}


## Literalak

XOScript-entzat dena da objektu bat; hau da, zenbaki, testu
eta kode-zati guztiak. Zenbakiak, hala nola 1, 2, 100, -999 eta 1,234,
Zenbakia objektuak dira. Komatxo bakunen arteko testu guztiak Testua
objektuak dira. Giltza kizkurren artean {...} taldekatutako kode-zati guztiak
Funtzioa objektuak dira.

Literala        | Erro-objektua | Adibidea
--------------- | ------------ | ----------
zenbakiak       | Zenbakia     | 1,2,3... 
testuak         | Testua       | \['hello'\]
funtzioa        | Funtzioa     | { 1 + 2. }.
                
     
Zenbakiak eta testuak bezalako objektuek beti dute jatorria erro-objektu
batean. Adibidez, zenbaki guztiak **Zenbakia** objektutik datoz. Testu
guztiak **Testua** objektutik datoz, eta kode-zati guztiak **Funtzioa** objektutik. Era
berean, objektu horiek guztiak **Objektua** objektutik datoz, hau da, egia esan,
objektu guztien erro-objektua.


## Mezuak

XOScript-en programatzeak, funtsean, objektuei
mezuak bidaltzea esan nahi du. Objektu bati mezu bat bidaltzeko idazkera orokorra
hau da:

```
<object> <message>
```

Adibidez, **2** zenbakia zenbaki bikoitia den jakiteko,
**bikoitia?** mezua bidaltzen zaio **2** objektuari:

```
2 bikoitia?
```

Erantzuna **Egia** izango da (berriro ere, objektu bat). Mezu ezezagunak
normalean ez ikusi egiten dituzte objektuek; beraz, ez da errorerik gertatuko. Objektu batzuek (adibidez,
zenbakiek edo testuek) aurrez zehaztutako moduan erantzuten diote mezu ezezagun bati
(gai honi buruz gehiago aurrerago).

Objektu batek hiru mezu mota jaso ditzake. 

Mota            | Argumentu kopurua
--------------- | -------------------
Unarioa         | 0      
Bitarra         | 1     
Gako-hitzezkoa  | 1+    


Lehenik, **mezu
unarioak** daude, ikus goiko adibidea, argumenturik gabekoak. Bigarrenik,
**gako-hitzezko mezuak** daude, argumentu bat edo gehiago dituztenak,
adibidez:

```
>> x := Zenbakia artean: 1 eta: 10.
```

Kasu honetan, **artean:eta:** mezua **Zenbakia** objektuari bidaltzen zaio,
zenbaki guztien erro-objektua baita. Emaitza 1 eta 10 arteko ausazko zenbaki bat
izango da. Azkenik, **mezu bitarrak** daude, karaktere
bakarra eta argumentu bakarra dituztenak:

```
2 + 3
```

Honek batuketa matematiko baten itxura du, baina egia esan beste mezu bat besterik ez da.
**+** mezua **2** objektuari bidaltzen zaio, **3** argumentuarekin, eta horrek
**5** erantzuna itzuliko du. Mezu bitarrak bi punturik gabe idatz daitezke.

Mezu bitarrak kateatu egin daitezke:

```
>> x := 3 + 2 - 1.
```

Zati honetan, **+ 2** lehenik **3** **Zenbakia** objektuari bidaltzen zaio, eta
horren emaitza **5** Zenbakia objektua da; ondoren, **-1** bidaltzen zaio zenbaki
horri. Irakurle adiek zuzen ohartuko dira protokolo honek eragileen
ohiko ordena matematikoarekiko erakusten duen desadostasunaz.
XOScript-ek ordena matematikoari ez ikusi egiten dio, bere mezu-sistemaren
koherentziaren alde. Ondorioz, batuketa hau:

```
2 + 3 * 5 = 25
```

ez 17.

Hori nahita da horrela. Parentesiak erabil daitezke ordena aldatzeko:

```
2 + (3 * 5) = 17
```

Objektu gehienek beren burua itzultzen dute emaitza gisa mezu jakin bati
erantzunez. Hori lagungarria da, objektu horrekin elkarrizketa jarraitzea
sustatzen baitu, ondorengo mezu bat bidaliz:

```
Irteera idatzi:
[' kaixo '] moztu maiuskulak.
```

```
KAIXO
```

Hemen, bi mezu bidaltzen zaizkio **Testua** objektuari: **moztu**, eta ondoren
**maiuskulak**.

Hurrengo zatian, koma beharrezkoa da mezu berri bat datorrela
adierazteko. Bestela, XOScript nahastu egingo da.

```
Irteera idatzi: ['Hello!'], lerro-jauzia.
```

Lehenik, **idatzi:** mezua bidaltzen zaio arkatz-ikurrari, eta ondoren
**lerro-jauzia**. Komarik gabe, XOScript-ek pentsatuko luke
**lerro-jauzia** **Hello!** **testua**ri bidali nahi diozula, alferrikako ariketa bat.

Mezuen prozesatze-ordena hau da: ezkerretik eskuinera;
hasi parentesi arteko mezuekin eta ondoren mezu unarioekin. Gero,
mezu bitarrak, eta amaitu gako-hitzezko mezuekin. Ikus
beheko adibidea:

```
Irteera idatzi: 0.5 biribildu + (2 - 1), lerro-jauzia.
```

XOScript-ek beti irakurtzen du ezkerretik eskuinera: lehenik, **idatzi:** mezua
Irteera objektuari bidaltzen zaio, eta ondoren **lerro-jauzia** mezua. Argumentuaren
barruan ere, XOScript-ek ezkerretik eskuinera irakurtzen du; beraz, **0.5 biribildu**
lehenik eta gero **+**.

{{note}}
lerro-jauzia mezuak lerro-jauzi karaktere bat gehitzen dio testuari.
Mezu honen izena telegrafo-sistemetan inspiratuta dago.
Telegrafo-sistemetako mezuek 
STOP hitza erabiltzen zuten askotan esaldi baten amaiera markatzeko
(puntuazioa ez zelako fidagarria edo garestia zelako).
{{/note}}

Gainera, **biribildu** mezuak lehentasuna du **+** mezuaren aurretik,
**mezu unarioa** delako. Parentesiak direla eta, **2 - 1** kalkulatzen da
lehenik, eta ondoren **1** gehitzen zaio **0.5 biribildu** emaitzari (1).

Prozesu osoak **2** emaitza emango du, hori baita idatzitako
erantzuna ere. Komaren ondoren lerro-jauzia mezua dator, kurtsorea
lerro berri batera eramaten duena. Jakina, XOScript programen prozesatze-ordena
guztiz ulertzeko modurik onena praktika da.

Aipatzekoa da XOScript-en, beste programazio-lengoaia askotan ez bezala,
zuriuneak haren sintaxiaren funtsezko zatia direla. Bereziki
mezu bitarrei dagokienez, zuriuneek nahasmena sor dezakete.
Erabili beti zuriune bat mezu bitar baten ondoren. Ezin diozu
zenbaki bat zuzenean mezuari itsatsi, adibidez: 

```
3 + 2
```

honen desberdina da

```
3 +2
```

Lehen adibideak (**3 + 2**) **+** mezua bidaltzen dio
**3** zenbakiari, **2** zenbakia argumentu gisa duela. Kasu honetan, emaitza
**5** izango da. Bigarren adibidean (**3 +2**),
**+2** mezu unarioa bidaltzen zaio **3** zenbakiari. Testuinguruaren arabera,
horrek emaitza oso desberdina eman dezake.

## Existitzen ez diren metodoak

Objektu bati mezu bat bidaltzeak mezu-izen horren pean objektu horri
erantsitako funtzioa deitzen du. Ulertzen ez den mezu bat bidaltzen
baduzu, objektu hartzaileak ez ikusi egingo dio zure mezuari
eta bere buruaren erreferentzia bat itzuliko du komunikazioarekin jarraitzeko.
Horri mezu-pasatze tolerantea deritzo.

Adibidea:

```
Irteera idatzi: Objektua blah, lerro-jauzia.
```

Honek ez du errorerik emango. **Objektua** testua inprimatuko du besterik gabe.


## Kontrol-fluxua

XOScript-en ez dago gramatika-arau bereizirik behar *begiztetarako* eta
*baldintzetarako*. If-sententzia bat **egia:** edo **faltsua:** mezu sinple bat besterik ez da,
**Egia** objektu bati edo **Faltsua** objektu bati bidalia:

```
2 bikoitia? egia: {
	Irteera idatzi: ['Bi zenbaki bikoitia da'], lerro-jauzia.
}.
```
Aurreko adibidean, **egia:** mezua **Egia** objektuari bidaltzen zaio (2
zenbaki bikoitia al den galderaren erantzuna). Argumentu gisa, kode-zati
gehigarri bat bidaltzen da: **Funtzioa** objektu bat. Funtzio honek
pantailan idazten du 2 zenbaki bikoitia dela, hain zuzen ere.

Ez dago idazketa-arau bereizirik behar *begizta* baterako ere. Kode-zati bat
hiru aldiz exekutatzeko, bidali **\*** **3** argumentuarekin
**Funtzioa** horri:

@test5

Kode-zati honetan **i** indizea da. Beraz, Funtzioa lehen aldiz
exekutatzen denean, **i** 0 da, hurrengo aldian **i** = 1, eta
horrela jarraian.

Azter dezagun beste adibide bat. *kJ* (kilojoule) unitatetik *kcal* (kilokaloria)
unitatera bihurtzeko taula bat 100eko urratsetan inprimatu behar denean,
ikus behean idazkera zuzena:

@test599

Hemen, uneko lerroaren zenbakia **:line** parametroari
transmititzen zaio. Funtzio baten hasieran, funtzioaren parametroak
definitzen dira. Erabiltzen ez diren parametroak hutsik geratzen dira (**Ezer**). Parametroak
beti funtzioaren hasieran jartzen dira, hasierako giltza kizkurraren
ondoren zuzenean, eta bi puntuz aurrean.

**bitartean:** mezua *begizta* baten eta *baldintza* baten konbinazioa da.
Bi funtzio lot daitezke **bitartean:** mezua erabiliz. Funtzio hartzaileak
exekutatzen jarraituko du bi puntuen ondorengo funtzioak emaitza negatiboa
eman arte. Adibidea:

@test600

Goian irudikatutako kode-zatian, **1** gehitzen zaio **x**-i, **x**
**5** baino txikiagoa den bitartean. Hori gertatzen ez denean, bigarren
funtzioak **Faltsua** erantzungo du, eta, ondorioz, lehen funtzioaren
exekuzioa amaitu egingo da. Kontuan izan **x** funtziotik kanpo definitu dela
eta aldagai globala dela. Esparru-arauei buruz gehiago jakiteko,
ikus Funtzioei buruzko kapitulua.

## Testu-interpolazioa

*kJ/kcal* zerrenda
txukunago aurkez liteke. Hobe litzateke zerrenda honela izatea:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Nahi den irteera txantiloi bihurtzen duzunean, haren idazkera
hau izan liteke:

```
number1 kJ ➞ number2 kcal
```

Horrek esan nahi du **number1** kJ-balioa adierazten duela eta **number2**
kcal-balioa. Horrela funtzionatzen du testu-interpolazioak XOScript-en. Ez da
gramatika-arau bereizirik behar horretarako XOScript-en. Bidali besterik gabe
ordeztu behar den hitza testuari, ordezko testua
argumentu gisa duela:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Emaitza:

```
100 kj ➞ 23.9 kcal
```

Ordezkapen-arau hau **testua** objektu batek jasotzen duen definitu gabeko mezu
bakoitzerako balio du. **testua** objektuak ezagutzen ez duen mezu bakoitza
honela interpretatuko da: *ordeztu mezuaren testua mezuaren argumentuko
testuarekin.* Programa honela egoki dezakezu:


@test601


Ordezkapen gisa zein mezu erabil daitekeen edo ez nahasmenik ez sortzeko,
onena da txantiloi-marka bat sartzea, &lt; &gt; adibidez,
txantiloian ordeztu behar diren
testu-zatietarako.

## Itzulera-balioak

Mezu bati erantzuteko itzulera-gezia
(*<-*) erabiltzen da. Hurrengo adibideak ehuneko bat kalkulatzeko
ataza bat nola sortu erakusten du:

@test602

Ataza definitu eta **percentage** aldagaiari esleitu ondoren,
**aplikatu:eta:** mezua bidaltzen da **100** eta **7** argumentuekin.

Horrek ataza exekutatuko du **100** eta **7** balioei aplikatuta, hau da, 100en %7.
Itzulera-gezia erabiliz, erantzuna atazatik programa nagusira
itzultzen da.

## Hedatzea

Kode hau baliozkoa den arren, desabantaila bat du,
argumentuen ordena gogoratu behar delako. Beraz, zergatik ez
honela idatzi: *7 percent of: 100 *? Askoz *naturalagoa*
irudituko litzateke. Hori posible egiteko, **7**-ren objektu gurasoa
egokitu behar dugu, hau da, **Zenbakia** objektua, **percent of:** mezua
uler dezan. Hori lor daiteke **noiz:egin:** mezua
Zenbakia objektuari bidaliz, honela:

@test603

Kasu honetan ehunekoa zenbakia bera denez, norbera aipatzen dugu,
*norbera* gako-hitza. Laburbilduz, norbera ikurrak hau esan nahi du: *bidali mezu
hau neure buruari*.

# Objektuak

{{messages}}

Lehendik dauden objektuak egokitu eta hedatzeaz gain, objektu berriak
zeuk ere sor ditzakezu, **berria** mezua bidaliz besterik gabe. Demagun
zenbakitze-segida bat betearazten duen faktura-objektu bat sortu nahi duzula;
kasu horretan, lehenik faktura-objektu bat beharko duzu.

Objektu bakoitza beste objektu batetik datorrela jakinik, eta hori, aldi berean,
azken batean objektu guztien erro-objektutik datorrela, Objektua izenekotik,
erabaki bat hartu behar da zure objektu berria beste objektu horietako zeinetan
oinarrituko den. Zure objektu berriak oinarritzat duen objektuaren
propietate guztiak heredatzen ditu, hau da, **berria** mezua
hasieran bidali zitzaion objektuarenak.

Adibide honetan objektu neutral samar bat hobesten da, heredatutako
propietate gehiegirik ez duena. Horrek aukera erraza eskaintzen du, kasu horretan
objektu berria erro-objektuan bertan oinarri daitekeelako, hau da,
**Objektua** objektuan. Asmoko faktura-sistemaren idazkera honako hau izango da
orduan:

@test604

Uneko faktura-zenbakia objektuan gordetzen da; horregatik
**berezko** gako-hitza jartzen da haren aurrean. Horri *propietate* deritzo;
xehetasun gehiago aurrerago emango dira.

Enpresa batzuek nahiago dute urtea faktura-zenbakietan sartzea.
Kasu horretan, faktura-objektu berri bat sor dezakezu aurreko
faktura-objektu batean oinarrituta, baina erabiltzaileari
urte jakin bat sartzeko aukera ematen diona:

@test605

Ez dago **zenbakia** mezuaren inplementazioa berriro idatzi beharrik,
aurrez idatzitako **faktura-objektutik** heredatzen baita;
ondorioz, kode zaharra berrerabil daiteke. XOScript-ek ez ditu klaseak eta
horiei lotutako beste kontzeptu batzuk. Horrek esan nahi du objektuek
beste objektu batzuetatik bakarrik hereda dezaketela, *herentzia
prototipiko* gisa ere ezagutzen dena.

Orain, itzul gaitezen propietateetara. Objektuen propietateetara
*objektu-hierarkiaren barrutik* bakarrik irits daiteke; beraz, propietate horiek
ezin dituzte beste objektu batzuek ikusi.

Beste programazio-lengoaia batzuetan ez bezala, objektuen propietate guztiak
propietatea sortu duen objektuarentzat eta objektu eratorrientzat
bakarrik dira ikusgai. 

Teknika ohiko bat objektu bat *eredu-plano* moduko gisa erabiltzea da,
adibidez lehen aztertutako fakturen kasuan gertatzen den bezala.
Beste adibide on bat **Point** da. Demagun mapa bateko puntuak
erabiliz kalkuluak egiten dituen programa informatiko bat sortzen duzula.
**Point** objektua garatu dezakezu, x-koordenatuaren eta y-koordenatuaren
propietateak dituena, eta horiek mezuen bidez jarriko dira kanpoko
munduaren eskura:

@test606

**=** mezuak bi puntuak konparatzen ditu **eta:** mezua erabiliz.
Lehen konparazioaren emaitza **Egia** edo **Faltsua** da. Horiek objektu
boolearrak dira. **eta:** mezua Egia objektu bati bidaltzen diozunean, eta
bi puntuen ondorengo argumentu-objektua ere **Egia** denean,
berriro **Egia** jasoko duzu erantzun gisa. Bietako bat **Faltsua** denean,
**Faltsua** erantzuna jasoko duzu. Kontuan izan puntu batek ezin dituela bestearen
koordenatuak irakurri. Beharrezkoa da beste puntuari mezu bat bidaltzea
datu hauek eskatzeko: **x-coordinate** eta **y-coordinate**. Azken batean, lehen
azaldu den bezala, propietateak objektu-familiaren barrutik bakarrik
eskura daitezke. 

Kontuan izan **=** mezua erabiltzen dela hemen puntuen
konparazioa egiteko. Era berean, beste mezu bat erabil zitekeen, hala nola
**is:** edo **equal:**; hala ere, **=** karakterea berrerabiltzea
egokia iruditu zitzaigun kasu honetan.

## Herentzia

Aurrez idatzitako kodea berrerabil dezakezu objektu-hierarkia bat
sortzeko. Adibidez:

```
>> Animalia := Objektua berria.
>> Txakurra := Animalia berria.
>> Kanitxea := Txakurra berria.
```

Kasu honetan, **Dog** objektuak **Animal** objektuaren portaera eta propietate
guztiak heredatzen ditu, eta, aldi berean, **Animal** objektuak
**Objektua** objektuaren portaera guztia heredatzen du, objektu guztien erro-objektuarena.


## Gainidaztea


Hurrengo adibidean zerrenda mota berri bat sortzen da:
**Combination**, non elementu bakoitza bakarra dela bermatzen den.
Zerrendaren funtzioak herentziaren bidez berrerabiltzen dira:

@test607

Ikusi nola bigarren **red** zerrendatik kanpo geratzen den.

Batzuetan, beharrezkoa izan daiteke objektu baten portaera bat gainidaztea.
Adibidez, zenbakiak batzean neurri-unitateak kontuan
hartu behar direnean. Hurrengo adibidean **Size** objektua
sortzen da. Objektu honek zenbaki bat itzultzen du, eta batuketan
gehitu beharreko zenbakiaren unitatea hartzen du kontuan. **Zenbakia** objektuak
*hazbeteak* edo *oinak* diren egiaztatzen du. Programazio-kodeak
honen antza izan lezake:

@test608

## Errekurtsioa

Aurreko adibidean, plus **ikurra** gainidazten da. Kontuan izan
azkenean azken batuketa egin behar dela oraindik, eta hori, hain zuzen,
hurrengo lerroan gertatzen da:

```
>> ihardespena := norbera + (zenbakia x faktorea).
```

Orain, nola ulertzen du XOScript-ek plus **ikur** honek
batuketaren jatorrizko logikari egiten diola erreferentzia?** Adibidez, beste interpretazio bat
izan liteke XOScript-ek mezu bera behin eta berriz bidaliko diola objektu
berari, eta horrek, aldi berean, **amaigabeko begizta** bat eragingo luke. Argi dago
hori ez dela asmoa. Objektu bati kode bera zehazki exekutatuko lukeen
mezu bat bidaltzen diozun bezain laster, XOScript konturatuko da,
kasu honetan, azpiko mezu gainidatzia dela adierazi nahi dena. Beraz, zure
programa automatikoki babestuta egongo da amaigabeko begizta mota honen
aurka. Hala ere, benetan uneko funtziotik funtzio bera exekutatzea
baldin bada zure helburua, lehenik **errekurtsiboa** mezua bidali beharko
duzu. Kasu honetan, emaitza amaigabeko begizta bat izango da.
Hala ere, ataza errekurtsiboek aplikazio erabilgarriak dituzte;
adibidez, demagun zenbaki jakin baten faktoriala kalkulatu nahi duzula.
Kasu horretan, gehitu besterik gabe **factorial** mezua
Zenbakia objektuari:

@test609

Honek errekurtsioa eskatzen du. Izan ere, **factorial** mezuari lotutako
ataza funtzio horren barruan berriro exekutatu behar da.
Beraz, faktorial-funtzioa faktorial-funtzioaren beraren barrutik
deitu behar da. Arau gisa, XOScript-ek errutina hau eragotziko du,
amaigabeko begizta batean amaitzeko arriskua dagoelako. Horregatik,
ezinbestekoa da mezuaren aurretik **errekurtsiboa** hitza jartzea. Hori
XOScript-i jakinarazteko egiten da zure asmoa ataza bera exekutatzea dela,
eta ez duzula akatsik egin.

## Klase-itxurako objektuak

xoscript-ek klaserik eskaintzen ez duen arren, klase-itxurako portaera
imitatzea hutsala da. Gainidatzi besterik gabe berria mezua.

```
>> Animalia := Objektua berria.
Animalia noiz: ['berria'] egin: {
	<- norbera berria hasieratu.
}.

Animalia noiz: ['hasieratu'] egin: {
	berezko soinua := ['?'].
	berezko hankak  := 4.
}.
```

Goiko kode-zatian, Animal izeneko objektu bat sortzen dugu.
Objektu honek animalia mota guztien *eredu-plano* gisa balio du,
txakurrak eta katuak adibidez. Animal objektu gurasoa
A larriz idazten da klase-itxurako objektu bat dela adierazteko.
Ondoren, berria mezua gainidazten dugu gure berria-metodo propioa idatziz.
Kasu honetan, berria mezua bidaltzen dio norbera-ri, eta ondoren hasieratu
mezua. xoscript-ek errekurtsioa lehenespenez blokeatzen duenez, horrek ez du
amaigabeko begiztarik eragingo. Horren ordez, berria mezua objektu gurasoari
(Objektua) bidaliko dio, eta Animal-en instantzia berri bat sortuko da. Beraz,
objektu berri bat sortzen dugu, berria-metodoa sortu diogun objektu berean oinarrituta.
Hori guztiz baliozkoa da. Orain hasieratu mezua ere bidaltzen dugu, eta horrek
bermatzen du Animal objektuak bere propietateetarako balio lehenetsiak dituela. Lehenespenez,
animalia batek 4 hanka ditu eta soinua ezezaguna da (horregatik galdera-ikurra).
Gure Animal-en instantzia berri bat sortzeko, honela esan genezake besterik gabe:

```
>> a := Animalia berria.
```

Orain Animal-en instantzia berri bat lortzen dugu, 4 hankarekin, soinu ezezagunarekin eta
hasieratu metodo batekin. Beste OOP lengoaietan bezala, gure Animal
heda dezakegu:

```
>> Txakurra := Animalia berria.
Txakurra noiz: ['hasieratu'] egin: {
	norbera hasieratu.
	berezko soinua := ['zaunka'].
}.
```

Hori erraz proba dezakegu testua metodo bat gehituz:

```
Animalia noiz: ['testua'] egin: {
	<- berezko hankak testua + berezko soinua.
}.
```

Jar dezagun dena batera:

@test13


Hasierako egoera jakin batean ezarrita dagoen objektu bat sortzeak
arazo ohiko bat dakar. Demagun **Rectangle** objektu bat sortu behar dela,
perimetroa eta azalera kalkulatzeko. Idazkera posible bat hau litzateke:


```
>> Laukizuzena := Objektua berria.

Laukizuzena noiz: ['azalera'] egin: {
	<- berezko luzera * berezko zabalera.
}.
```

Jakina, luzera eta zabalera ezartzea aurrebaldintza da. Horretarako,
**luzera:** eta **width:** mezuak gehi daitezke:


```
Laukizuzena noiz: ['length:'] egin: { :luzera
	berezko luzera := luzera.
}.

Laukizuzena noiz: ['width:'] egin: { :zabalera
	berezko zabalera := zabalera.
}.

```

Laukizuzen hau honela erabil daiteke orduan:


```
>> laukizuzena := Laukizuzena berria length: 2, width: 3.
Irteera idatzi: laukizuzena azalera.
```

Hala ere, luzeraren eta zabaleraren hasierako ezarpenak ahazten badira,
errore-mezu bat agertuko da:

```
>> laukizuzena := Laukizuzena berria.
Irteera idatzi: laukizuzena azalera.
```

errore hau sortuko du:

```
Ez da gakoa aurkitu:luzera
```

Hori saihesteko, hobe da laukizuzen batek beti
hasierako luzera eta zabalera bat izatea, adibidez 0. Beraz, kasu
honetan, **berria** mezua **gainidatzi** behar da.

@test610

berria mezua gainidazten badugu, funtsean **klase** bat imitatzen ari gara.

XOScript-en mundua objektu askotarikoz beteta dago, eta horiek
hasieratik daude zure programaren eskura. Hurrengo kapituluetan,
oinarrizko objektu horiek guztiak aztertuko dira.

## Argazkiak

Objektu bat (bere uneko egoerarekin batera) diskoan gorde dezakezu honela:

```
nireobjektua save-as: ['saved.bin'].
```

Objektua diskotik berriro kargatzeko:

```
>> nireobjektua := Objektua load-from: ['saved.bin'].
```

Argazkiak egoera jakin bat gordetzeko edo errendimendua hobetzeko erabil daitezke.
Argazki bat kargatzeak lexing-a, parsing-a eta aplikazioaren konfigurazioa saihesten ditu.
Gainera, etorkizunean, errendimendu-abantaila gehigarriak sar daitezke
argazkiekin, hala nola eredu jakin batzuen optimizazioa edo bide beroen
detekzioa eta optimizazioa.

{{warning}}
Argazkiak ezaugarri esperimentala dira; ez erabili produkzioan.
Ezaugarri esperimentalak aktibatzeko, konpilatu -D EXPERIMENTS aukerarekin.
{{/warning}}


@test712

# Ezer objektua

{{messages}}

Ezer objektuak
hutsunea adierazten du, edo hobeto esanda, informaziorik eza. Batzuetan,
objektu hau jasoko duzu mezu baten erantzun gisa, emaitza
**ezer ez** denean. **Ezer** objektuari egin diezaiokezun galderarik
funtsezkoena hau da: **Ezer?**. Erantzuna
beti **Egia** izango da.

```
Irteera idatzi: Ezer Ezer?.
```

emaitza:

```
Egia
```

**Ezer** ez den beste edozein objektuk **Faltsua** erantzungo du. Goiko
kode-zatiak filosofiko samarra eman dezake, baina **Ezer**
objektuak, zalantzarik gabe, aplikazio oso praktikoak ditu. Adibidez,
Ezer objektua jasoko duzu erantzun gisa existitzen ez den zerrenda-elementu
bat eskatzen baduzu. Ezer objektua ere erabil dezakezu
aldagai bat deklaratu nahi baduzu, baina oraindik balio bat zehaztu nahi ez baduzu.
Horren ordez, **Ezer** balio berezia **esleitzen** duzu besterik gabe.
XOScript-en ez da onartzen aldagai bat baliorik gabe deklaratzea, honela adibidez:


```
>> balioa.
```

Horren ordez, honako hau idatzi behar duzu:

```
>> balioa := Ezer.
```

@api_None_base

# Boolearrak

{{messages}}

Idazteko unean programazio-lengoaia ezagunenetan ez bezala,
XOScript-ek Egia objektu bakar bat eta Faltsua objektu bakar bat
baino ez ditu eskaintzen. Argitzeko, **Egia** idazten duzun bakoitzean, horrek ez du esan nahi
objektu berri bat sortu denik. Horren ordez, beti erreferentzia bat erabiltzen duzu. Horrek
esan nahi du honako hau idazten duzunean:

\>\> x := Egia.

**x** aldagaiak **Egia** objektuari egiten diola erreferentzia. Baldintzapeko kodeak eta begiztek ere
erreferentzia hori egiaztatzen dute. XOScript-en, **Egia** eta **Faltsua** objektuen esanahia
ez dago finkatuta. Izan ere, XOScript programa bat nahiko astinduta geratzen da
honelako sententzia baten aurrean:

Egia := Faltsua.

Horrelako ekintzen emaitza zehaztu gabe dago; hala ere, ekintza baliozkoa da
eta, beraz, formalki onartuta dago. Gainera, Boolearra objektu bat dago,
**Egia** eta **Faltsua** objektuen erro-objektua dena, biak
erro-objektu horren eratorriak baitira. Boolearra objektuak berak, ordea,
ez du aplikazio praktikorik eskaintzen.

## Tranpak

Kontuz ibili **eta:** eta **edo:** erabiltzean

```
Irteera idatzi: (Faltsua or: Egia or: Egia), lerro-jauzia.
Irteera idatzi: (Faltsua edo: Egia, edo: Egia), lerro-jauzia.
```

Emaitza

```
Faltsua
Egia
```
**edo:** mezuak argumentu bakarra hartzen duelako. Lehen mezuak
**edo:edo:** bidaltzen dio Faltsua objektuari, eta hori ez da existitzen; beraz, objektuak ez ikusi egiten dio
mezuari eta bere burua itzultzen du (Faltsua). Bestalde, bigarren lerroak
**edo:** bidaltzen du eta ondoren beste **edo:** bat (kate-ikur bat erabiliz, hau da, koma bat: ,).


@api_Boolean_base

# Zenbakiak

{{messages}}

Zenbaki bat idazten duzun bakoitzean, adibidez 9, -10 edo 3,12, atzean
XOScript-ek zenbaki horiek **Zenbakia** objektu bihurtuko ditu.
Zenbakia objektu honi mezuak bidal diezazkiokezu, edo zenbakia
aldagai bati esleitu eta ondoren mezuak bidali:

```
10 bikoitia?

>> hamarrekoa := 10.
hamarrekoa bikoitia?

```

Bi idazkerak dira baliozkoak. Zenbakia objektuak honako mezu hauei
erantzuten die...

Mezu horietako gehienak berez ulergarriak dira eta eragiketa
matematikoak edo konparazioak egiteko aukera ematen dute.

{{note}}
Kontuan izan ≤ ≥ ≠ × eta ÷ erabil ditzakezula haien ASCII baliokideen ordez.
Hori lehentasun kontua da.
{{/note}}

Mezu matematiko bitarren (+) eta haien gako-hitzezko
aldaeren (gehitu:) arteko aldea da lehenengoek zenbaki berri bat
itzultzen dutela, eragiketaren emaitza dena, eta bigarrenekin, berriz,
objektua bera aldatzen dela. Hori hurrengo adibidean
ikusten da:

@test597

Goiko adibidean, b = 4 eta a = 3. **gehitu: 2** mezuarekin, a-ren balioa
2 handitzen da, eta **+ 3** mezuak, berriz, a + 3-ren berdina den
zenbaki berri bat sortzen du. Gauza bera gertatzen da beste prozesu matematiko batzuekin, adibidez,
biderketekin. Biderketa-ikurra erabiliz, objektu berri bat jasoko duzu
erantzun gisa. **biderkatu:** mezua erabiltzen baduzu,
zenbakia bera biderkatuko duzu.

**artean:eta:** mezuarekin, adibidez **Zenbakia
artean: X eta: Y** adibidean, X eta Y arteko zenbaki bat lortuko duzu. Modu
honetan, edozein ausazko zenbaki sor daiteke:

```
>> a := Zenbakia artean: 1 eta: 10.
Irteera idatzi: a, lerro-jauzia.
```

1.4 bertsiotik aurrera, xoscript-en ausazko zenbakien sorgailu integratua
kriptografikoki segurua da, guk dakigunez.

**Kalifikatzaile** bat erantsi diezaiokezu zenbaki bati, adibidez, **6
apples**. Zenbaki batek ezagutzen ez duen mezu oro
kalifikatzailetzat hartuko da. Zenbaki baten kalifikatzailea
kalifikatzailea mezuaren bidez eskura dezakezu:

Kalifikatzaile bat, funtsean, Zenbakia objektuarekin batera gordetzen den Testua objektu bat da.
Kalifikatzailea zenbakiaren ondoren ere inprimatzen da
**idatzi:** esleipen batean. Kalifikatzaileak erabil litezke, adibidez, moneta
nahasietako zenbatekoak batzeko. Zenbatekoak batzean, kalifikatzaileak
eska ditzakezu. Hurrengo programa-adibideak printzipio hau
irudikatzen du moneta-kalkulagailu historiko bat erabiliz (truke-tasa
nahiko egonkor mantentzen baita!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Testuak

{{messages}}

Testu bat **kortxete eta komatxoen** ['...'] artean jartzen den bakoitzean,
XOScript-ek testu-objektu berri bat sortuko dizu. Hala ere, ziurtatu
komatxo zuzenak erabiltzen dituzula. Testuaren hasierako komatxoa
amaierakoaren desberdina da (horri esker komatxo bakuna
erabil dezakezu ihes egin beharrik gabe).

## UTF8

xoscript-eko testuek normalean utf8 kodeketako testua dute. Teknikoki
testu batean eduki bitarra edo utf8 ez dena izatea posible den arren,
horretarako blob-ak erabiltzea gomendatzen da. Blob-ak
zerbitzari-pluginak eskaintzen ditu (ikus ffi kapitulua).
Oro har, blob-ak/ffi plugin/plataforma bakoitzaren arabera
eskaintzen dira, plataformari eta arkitekturari lotuta baitaude
(ffi/blobs). Script-lengoaiaren nukleoa ahalik eta
plataformarekiko independenteena izaten saiatzen da.

## Bihurketa

Edozein objekturen kopia bat sor dezakezu
beste mota batekin, mezu hauek erabiliz:

Mezua   | Emaitza
------- | ------
zenbakia | Zenbaki bihurtzen du
testua  | Testu bihurtzen du
boolearra | Boolear bihurtzen du
  
Arau hauek **aplikatzen** dira:

mezua    | Ezer      | Boolearra          | Zenbakia              | Testua    | Beste bat              
-------- | --------- | --------           | --------              | --------  | --------
boolearra | Faltsua  | ez dagokio         | 0→Faltsua bestela→Egia | Egia     | Gehienetan Egia
zenbakia | 0         | Faltsua→0 Egia→1   | ez dagokio            | ['n']→n | Gehienetan 1
testua   | ['Ezer']  | ['Faltsua']/['Egia'] | ['n']               | ez dagokio | Araberakoa

## Kopiatzea

XOScript-en balioak beti **erreferentziaz** pasatzen dira. Beste lengoaia batzuetan
balio motaren araberakoa da; XOScript-en modu bakarra dago:
erreferentziaz. XOScript-ek ez du inoiz balio baten kopiarik egiten. Objektu bat kopiatzeko,
**kopiatu** mezua bidali behar duzu. 

@test611

Hemen, baliteke irteera Dolly izatea espero izatea, Donny
izan beharrean. Hala ere, ez da horrela, bi izenek objektu berari
egiten diotelako erreferentzia. Begizta batekin lan egitean, antzeko zerbait gertatzen da:

@test612

Izan ere, XOScript-ek **beti** erabiltzen ditu erreferentziak; beraz, **:quantity**
parametroan, goian irudikatutako begiztak ere zerrendako elementuaren
erreferentzia adierazten du.

Objektu bat kopiatzeko, ekintza hori
**esplizituki** zehaztu behar duzu:

@test613

**kopiatu** mezu unarioa testu bati bidaliz, objektuak
testu-objektu beraren kopia bat itzultzen du. Zenbakia objektuak,
objektu boolearrak, zerrendak eta hiztegiak modu berean kopia daitezke.

Zure kopia-inplementazio propioa ere defini dezakezu; hori
beharrezkoa ere bada zure objektu propioak sortzen badituzu. Zerrenda baten
kopiatu mezuaren inplementazio lehenetsiak kopia azalekoa egiten du: zerrenda
berri bat sortzen du elementu berberekin.

@test614

Kasu honetan, 4 kopiari bakarrik gehitzen zaio.
Hala ere, kopia azalekoa denez, bi zerrendetako objektuak
berberak dira.

@test615

Beraz, kopiako izen bakoitzari 2 eransten badiogu, jatorrizko
zerrenda ere aldatu egiten da.

Hori konpontzeko, **kopia sakon** bat egin behar dugu. Zerrenda baterako
kopia-ekintza hori honela osa liteke:

@test616

Gainera, kontuan izan errekurtsiboa mezua; mezu hori beharrezkoa da
kopiatu mezuaren aurretik bidaltzeko.

Ezinbestekoa da gogoan izatea, objektu baten kopiak
askotan jatorrizkoaren itxura bera duen arren, egia esan, ez dela
inoiz bera izango. Erro-objektuak **equal:** mezua definitzen du,
objektuen identitatea konparatzeko erabil daitekeena. Begiratu
hurrengo adibideari:

@test617

## Bihurketa inplizitua

XOScript-ek **bihurketa inplizitua** erabiltzen du objektuak bihurtzeko. Zerrenda bat
pantailan inprimatzeko, XOScript-ek, adibidez, *testua* mezua bidaliko dio
barnean zerrendari. Hori oso erabilgarria izan daiteke
zerrenda bat komaz bereizitako zerrenda gisa inprimatu nahi baduzu.
*testua* mezua gainidatz daiteke: 

@test620

@api_String_base
@api_Format_base


## Zerbitzari-testuak

Testua ezaugarri hauek
Zerbitzari pluginak gehitzen ditu.

@api_String_server

# Funtzioak

{{messages}}

Kodea { eta } artean taldeka dezakezu, eta orduan funtzio bihurtzen da.
xoscript-en batzuetan ataza terminoa ere erabiltzen dugu, edo besterik gabe
kode-blokea.

Funtzio bat exekuta dezakezu *hasi* mezua bidaliz.


```
{ Irteera idatzi: 123, lerro-jauzia. } hasi.
```

Zure funtzioak argumentuak hartzen baditu, erabili **aplikatu:**.

```
{ :a Irteera idatzi: a, lerro-jauzia. } aplikatu: a.
```

Ikus beheko adibideak ere.
Arkitektura sinplistagatik, funtzio batek itzulera-puntu bakarra
izan dezake. Baldintzetarako gainkarga edo habiaratze gehiegizkoa saihesteko,
prozedura bat erabil dezakezu (biderketa-ikurra 1 argumentuarekin
erabiltzearen berdina da):

```
{
  (a = 1) egia: { x := 1. }, eten.
  (a = 2) egia: { x := 2. }, eten.
} prozedura.
```

Modu honetan, (a = 2) ez da ebaluatuko a = 1 bada.
Gainera, modu honetan ez duzu egia-mezu habiaraturik behar.
Baldintzak habiaratzen ari zarela ohartzen zaren bakoitzean, pentsatu
prozedura mezuan. Zure kodea irakurterrazagoa egin
dezake.


Hona hemen tranpa garrantzitsu bat:

```
{
	Faltsua faltsua: {
		Irteera idatzi: ['Amaitu begizta.'].
	}, eten.
	
	Irteera idatzi: ['Ez nazazu erakutsi.'].

} prozedura.

```

Kasu honetan, 'Dont show me' testua erakutsiko da,
**eten** Faltsua objektuari bidaltzen zaiolako. Eten bat exekutatu nahi
baduzu, **Egia** objektuari bidali behar zaio mezu gisa.
 

```
{
	Faltsua ez egia: {
		Irteera idatzi: ['Amaitu begizta.'].
	}, eten.
	
	Irteera idatzi: ['Ez nazazu erakutsi.'].

} prozedura.

```

Espero bezala funtzionatuko du.

## Salbuespenak

Salbuespenak honela kudea daitezke:

```
{ Zeregina 1 } harrapatu: { Zeregina 2 }, hasi.
```

Zure programan errore bat nahita eragin dezakezu ere, eta
horrela kudeatzaile-blokea aktibatu. Hori **errorea:** mezua
uneko atazari bidaliz egiten da, hurrengo irudian erakusten
den bezala:

```
{
ataza-hau errorea: ['Ene!'].
} harrapatu: { :hutsegitea
Irteera idatzi: hutsegitea.
}, hasi.
```

## Balioak injektatzea

XOScript-ek atazetan balioak injektatzeko aukera eskaintzen du. Begiratu
beheko atazari:

```
>> bidalketa := {
	Buletina hartzailea: berezko recipient.
}.
bidalketa ezarri: ['recipient']
balioa: ['info@recipient.org'].
bidalketa hasi.
```


Irudi honek ataza imajinario bat aurkezten du, buletin bat bidaltzen duena
helbide elektroniko batera edo **recipient** batera. Hartzaile hori
atazan injekta daiteke, kanpotik eta ataza abiarazi aurretik,
**ezarri:balioa:** mezua atazari bidaliz. Horrela,
**recipient** balioa atazan aurrez ezartzen da. Balio hori alda daiteke ere,
eta ataza berriro exekuta daiteke orduan. Metodo erabilgarria da
Task objektuak erabiltzean.

## Funtzio hutsak

Ataza hutsak ez dira onartzen. Teorian, ataza huts batek itxura hau izango luke:
**{}**; hala ere, XOScript-ek hori lengoaia-errore gisa hartzen du.
Ataza huts bat deklaratu nahi baduzu, Ezer objektua erabil dezakezu:

```
>> zeregina := Ezer.
```

Hau benetako ataza bat ez den arren, Ezer objektu bat baizik, hasi mezu bat
bidal daiteke hala ere:

```
>> ihardespena := zeregina hasi.
```

Izan ere, hau honen berdina da:

```
>> ihardespena := Ezer hasi.
```

**Ezer** objektuak **hasi** mezua ezagutzen ez duenez,
bere burua itzuliko du erantzun gisa, eta erantzuna berriro **Ezer** izango da.
Beraz, ez dago ataza huts bat izateko beharrik. XOScript programazio-lengoaiaren
diseinu dotoreari esker, Ezer objektua erabil dezakezu
horretarako besterik gabe.

## Esparru dinamikoa

Funtzio batek aldagai bat behar duenean baina aurkitzen ez duenean,
hura **deitu** duen Funtzioaren aldagaiak egiaztatuko ditu,
eta Funtzioen katean gora egiaztatzen jarraituko du.
Bilaketa-prozesu honek aldagaia aurkitu arte jarraitzen du.
Aldagaia oraindik aurkitzen ez bada, errore-mezu bat agertuko da. Aldagai bat
bilatzeko metodo honi **Esparru dinamikoa** deritzo.

Printzipio hau irudikatzeko:

@test618

@api_Code_base

# Erro-objektua

{{messages}}

**Objektua** izeneko objektua XOScript-eko objektu guztien
erro-objektua da eta lengoaiaren oinarrizko ezaugarriak eskaintzen ditu. 

Gehien bidaltzen den mezua
**noiz:egin:** da, objektu baten funtzionalitateak hedatzen dituena. Mezu
hau erro-objektuak jasotzen du, eta, ondorioz, zehaztutako ataza
mezuari lotzen dio, eta horrela objektu eratorria
hedatzen du.

## Dena harrapatzeko metodoak

Normalean, objektuko metodo batekin bat ez datorren mezu bat bidaltzen baduzu,
ez ikusi egiten zaio. Hala ere, **metodo magiko** edo **dena harrapatzeko**
metodo deritzenak zehaztu ditzakezu, objektuak mezua ulertzen ez duenean
deituko direnak.

Dena harrapatzeko 4 metodo daude eskuragarri. Mezu bakoitza
argumentu kopuru jakin batekin dator bat.

Dena harrapatzeko mezua | Argumentu kopurua
-------------------- | -------------------
erantzun:            | 0
erantzun:eta:        | 1
erantzun:eta:eta:    | 2
erantzun:eta:eta:eta: | 3


@test619

## Mezu programatikoak

Objektu bati mezu bat zuzenean bidali beharrean, aldagai baten bidez
ere bidal daiteke. Horretarako, **mezua:argumentuak:**
mezua erabiltzen duzu. 

@test396

@api_Object_base

# Zerrendak

{{messages}}

XOScript-ek bi bilduma mota ezagutzen ditu: *zerrendak* eta *hiztegiak*.
**Zerrendak** objektuen zenbaketak dira, *ordena finko* batean. Hiztegiek
ez dute ordenarik; horren ordez, gako (edo termino) bat eta hari dagokion
balioa dituen legenda baten antza dute. Zerrendak array-en (PHP, Java, C)
eta zerrenden (Python) parekoak dira. Hiztegiak beste programazio-lengoaia batzuetako
array asoziatiboen (PHP) edo hiztegien (Python) parekoak dira.
Zerrenda berri bat sortzeko, idatzi:

```
>> fibonacci := Zerrenda berria.
```

Zerrenda huts hau **erantsi:** erabiliz bete daiteke:

```
fibonacci erantsi: 0.
fibonacci erantsi: 1.
fibonacci erantsi: 1.
fibonacci erantsi: 2.
fibonacci erantsi: 3.
fibonacci erantsi: 5.
fibonacci erantsi: 8.
fibonacci erantsi: 13.
```

Zerrenda pantailan idazten badugu:

```
Irteera idatzi: fibonacci, lerro-jauzia.
```

Hau ikusiko dugu:

```
Zerrenda ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

erantsi erabili beharrean, ; ere erabil dezakezu zerrenda bati elementuak gehitzeko:


```
>> fibonacci := Zerrenda berria ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Puntu eta komak (;) zerrendan balio bat jartzen duten
mezu bitarrak dira guztiak.

## Kateatzea

Demagun honelako zerrenda bat duzula:

```
>> x := Zerrenda berria ; 1 ; 2 ; 3.
```

Lehen eta azken elementuak ezabatu nahi badituzu, zure
mezua hau izango litzateke:

```
x kendu-lehena kendu-azkena.
```

Zoritxarrez, aurreko idazkerak ez du behar bezala funtzionatuko.
**kendu-lehena** mezuak zerrendako lehen elementua itzultzen du, eta hori,
aldi berean, **kendu-azkena** mezuaren hartzaile bihurtuko da. Beraz,
**kendu-azkena** mezua ez zaio **x**-i bidaltzen, 1-ri baizik. Arazo honen
irtenbide posible bat bi esaldi bereizi sortzea litzateke,
honela adibidez: 

```
x kendu-lehena.
x kendu-azkena.
```

Hala ere, hori ez da oso praktikoa, batez ere bi elementu baino gehiago
ezabatu behar dituzunean. Horregatik, XOScript-ek mezu-egitura
alternatibo bat eskaintzen du horrelako egoeretarako.
Mezu-egitura **alternatiboetan**, objektuen erantzunei ez ikusi egiten zaie,
eta objektu hartzailea jasoko duzu erantzun gisa, behin eta berriz.
Mezu-egitura **alternatibo** bat **egin** mezua objektu bati bidaliz
hasten da, eta mezu-egitura **alternatiboa** **prest** mezua
bidaliz amai daiteke. Irudikatutako
adibidean, honela aplika liteke:

```
>> x := Zerrenda berria ; 1 ; 2 ; 3.
x egin kendu-lehena kendu-azkena prest.
```

@api_List_collections

# Hiztegiak

{{messages}}

**Zerrenda eta Hiztegia biak dira bildumak. Hala ere, zerrenda batean ez bezala,
hiztegi batek **ez du** ordenarik. Bien arteko beste desberdintasun bat
da hiztegi bat objektu-bikotez osatuta dagoela. Objektu batek sarrera (edo
gako-hitz) gisa jarduten du beste objektua bilatzeko. Zerrenda baten
adibide on bat prezio-zerrenda bat da, honako hau adibidez:


```
>> menua := Hiztegia berria
	jarri: ['£5'] non: ['sagar tarta'],
	jarri: ['£6'] non: ['azenario tarta'],
	jarri: ['£3'] non: ['fudge'].
```

Zerrenda batean bezala, jarri:non: mezua
erabiltzen da objektu bat zerrenda bati gehitzeko. Desberdintasuna da, zerrenda
batean ez bezala, bi objektu lotzen direla. Lehen objektua, zerrenda
batean bezala, zerrenda batean gordeko duzun objektua da. Bigarren
objektua ez da bildumaren barruko haren posizioa, aurreko objektua
geroago berreskuratzeko aukera ematen duen **sarrera** baizik.
Laburbilduz, hiztegi batek hiztegi arrunt baten antzera funtzionatzen du; beraz, gako-hitza erabiliz
esanahia aurki daiteke. Adibidez, goian aipatutako
zerrendatik fudge baten prezioa berreskuratzeko:

```
>> price := menua non: ['fudge'].
```

Idazkera laburra ere erabil dezakezu:

```
>> price := menua ? ['fudge'].
```

Objektuak gordetzeko erabiltzen dituzun sarrerak zuriunerik gabekoak badira
(eta aurrez definitutako beste mezu batzuekin talka egiten ez badute),
hurrengo idazkera ere erabil daiteke:

```
>> menua := Hiztegia berria
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Zalantzarik gabe, goiko idazkera naturalxeagoa da irakurtzeko.
Fudge baten prezioa
eskatzeko, idazkera sinplifikatu hau erabil daiteke:

```
>> price := menua fudge.
```

@api_Dict_collections

# Fitxategia

{{messages}}

**Fitxategia** objektuak fitxategi-sistemarako oinarrizko sarbidea eskaintzen du.
Objektu hau erabil dezakezu fitxategi osoak aldagai batean behin batean
irakurtzeko, edo aldagaiak fitxategietan behin batean idazteko. Lerroz lerro irakurtzea
ere onartzen da. Horiek dira script-lengoaia bateko fitxategien S/I eragiketa
ohikoenak. Fitxategi-eragiketa aurreratuek FFI erabiltzea
eskatzen dute, zerbitzari-pluginaren edo S/I plugin bereizi baten bidez.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data/Ordua

{{messages}}

Denboraren eta dataren irudikapen egituratu baterako, XOScript-ek
**Unea** objektua erabiltzen du. Unea objektu berri bat pantailan inprimatzen bada,
uneko data eta ordua erakusten dira:

```
Irteera idatzi: Unea berria, lerro-jauzia.
```

Honelako zerbait eman dezake:

```
2020-10-10 12:16:39
```

Denboraren osagai indibidualak irakurtzea ere erraza da. Beraz,
adibidez, uneko urtea bakarrik jakin behar bada, **urtea**
mezua bidal dakioke uneari, eta, aldi berean, erantzuna urtea bakarrik
duen Zenbakia objektu bat izango da:

```
>> m := Unea berria.
Irteera idatzi: m urtea, lerro-jauzia.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

Programa objektuak unean exekutatzen ari den aplikazioa adierazten du. Objektu honek
sistema-komandoak exekutatzeko, azpiprogramak txertatzeko,
argumentuak irakurtzeko eta abarretarako funtzionalitatea eskaintzen du. Sistemarekin lotutako funtzio guztiak.

## StdOut

Irteera irteera estandarreko objektua da. Funtsean, bi metodo ditu:
**idatzi:** eta **lerro-jauzia**. idatzi: mezua testu bat stdout-era bidaltzeko
erabiltzen da; lerro-jauzia mezuak lerro-jauzi karaktere bat inprimatzen du.
**lerro-jauzia** erabili beharrean, \\n ere erabil dezakezu.

Adibidea:

```
Irteera idatzi: ['Hello World'], lerro-jauzia.
```

emaitza:

```
Hello World
```

## Moduluak/Pluginak

XOScript-en mundua sistema-objektu berriekin heda daiteke,
moduluak instalatuz. Sistema-objektu berri bat XOScript-en munduari
gehi dakioke modulu-fitxategia (normalean .so atzizkia duen fitxategi bat
) mods karpetan jarriz. 

Plugin-moduluaren bidez eskuragarri dagoen objektuari mezu bat bidaltzen diozunean,
XOScript-ek automatikoki kargatuko du.

Pluginak zeuk ere idatz ditzakezu. Pluginak C programazio-lengoaian
idazten dira. Plugin-adibide bat aurki dezakezu iturburu-kodearen
paketean, src/plugins/example karpetan.


## Islapena

Programa exekutatzen ari den bitartean sistema
esploratzeko hainbat modu daude. XOScript-ek metodo batzuk ditu
zein objektu dauden eta objektu horiek zein mezuri
erantzuten dieten detektatzeko. Lehenik, objektu bakoitzari zein **mota** den galde dakioke;
hala ere, XOScript-eko motak moldagarriak dira eta, beraz, ez dira fidagarriak.

Programa objektuari ere galde dakioke
objektu jakin bat programan dagoeneko badagoen:

```
Programa Tresna egia: { ... }.
```

Ikur bakar batez osatutako objektu-izen
baten kasuan, onena da hurrengo idazkera
erabiltzea nahasmena saihesteko:

```
Programa aurkitu: ['X'], egia: { ... }.
```

Objektuei buruz galdetzeaz gain, Programa objektuari mezuei buruz ere
galde dakioke. Adibidez, galde dakioke
**Zenbakia** objektuak **artean:eta:** mezua ezagutzen duen, behean
irudikatzen den moduan:

```
Programa Number: ['between:and:'], lerro-jauzia.
```

@api_Program_system

# zerbitzaria

{{messages}}

xoscript-eko Zerbitzari pluginak zerbitzari-aldeko aplikazioak
sortzeko funtzionalitatea eskaintzen du. Zerbitzari-plugina
kargatzeko, erabili:

```
Server hasieratu.
```

Zure erosotasunerako, webtools.xo eta template.xo fitxategiak
kargatzea ere gomendatzen da.

```
Programa erabili: ['webtools.xo'].
Programa erabili: ['template.xo'].

```

## Zerbitzariaren ezarpenak

Zerbitzariaren ezarpen hauek ezar ditzakezu:

```
	# balio lehenetsiak ematen dira
	# beraz, ezer ezartzen ez baduzu, balio
	# hauek erabiltzen dira...

	Programa 
	ezarpena: ['max-postfields']
	balioa: 40.

	Programa 
	ezarpena: ['max-contentlength']
	balioa: 2000000. # 2MB

	Programa 
	ezarpena: ['max-time']
	balioa: 5000. # 5sec

```

## Kaixo mundua

Hona hemen web-programa oso sinple bat, Apache2, NGINX, OpenHTTPD edo
beste edozein zerbitzari ezagun bezalako CGI zerbitzari estandar batekin
erabil dezakezuna.

```
#!/bin/xo

Server hasieratu.
Programa erabili: ['webtools.xo'].

>> web-orria := Web-dokumentua berria.

web-orria irteera-eman: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Web-dokumentua objektua erabili nahi ez baduzu, ondo dago, baina
orduan HTTP goiburuak zeuk idatzi behar dituzu:

```
#!/bin/xo
Irteera idatzi: ['Content-type: text/html; charset=utf-8 \n\n'], lerro-jauzia.
Irteera idatzi: ['kaixo mundua!'], lerro-jauzia.
``` 

## Eskaera

HTTP-Eskaera objektua GET/POST/COOKIE eta UPLOAD datuak
lortzeko erabil daiteke:

```
>> eskaera  := HTTP-Eskaera berria.
>> search   := eskaera get: ['search']. # ?search=books
>> password := eskaera post: ['password']. # inprimakitik
>> hautatuak := eskaera get-zerrenda: ['sel[]']. #?sel[]=1&sel[]=2
>> hautatuak := eskaera post-zerrenda: ['sel[]'].
>> cookiea   := eskaera cookie: ['session-id'].
>> igoera   := eskaera upload: ['file'].
>> behinbehinekobidea := igoera ? 1.
>> fitxategiizena := igoera ? 0.
```

## Maxpost/luzera

POST eremuen gehienezko kopuru lehenetsia 40 da, eta edukiaren gehienezko
luzera lehenetsia 2MB. Script bakoitzeko beste modu batera konfiguratzeko:

```
Programa ezarpena: ['max-contentlength'] balioa: 1. 
Programa ezarpena: ['max-postfields'] balioa: 1. 
```

{{note}}
Edukiaren luzerak gehienezkoa gainditzen badu,
prozesua hil egiten da, ezin baitugu ziur egon
karga oraindik segurua denik.
{{/note}}

maxtime mugak stdin/postdata irakurtzeko gehienezko denbora
zehazten du, ms-tan.

```
Programa ezarpena: ['max-time'] balioa: 5000. # 5sec
```

Hau POST-aren S/I irakurketari bakarrik aplikatzen zaio, eta
slowloris moduko erasoak eragozten ditu. Edozein eragiketaren exekuzio-denbora
benetan mugatu nahi baduzu, erabili Programa alarma.

## Datu-basea

Database objektua MariaDB/MySQL kontsultatzeko erabil daiteke.
Datu-base batera konektatzeko, egin:

```
>> db := Maria-DB berria ostalaria: ['localhost'],
	erabiltzailea: ['xo'],
	pasahitza: ['pass123'],
	datu-base-izena: ['xobase'],
	konektatu.

```

Erregistro bat txertatzeko, erabili:

```
>> bilaketa-parametroak := db kontsulta: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametroak: ( Zerrenda berria ; ['abc'] ; 12.35 ; 6 ). # kontsulta parametrizatuak

{  bilaketa-parametroak exekutatu. db berretsi. }
harrapatu: { :e db desegin.  }, hasi.
```

Kontuan izan xoscript-ek transakzioekin *bakarrik* funtzionatzen duela eta ez duela inoiz autocommit egiten.
Autocommit desgaitu ezin bada, konexio-errore bat jasoko duzu.
Erabili beti parametro-lotura kontsultetarako; ez gehitu inoiz erabiltzailearen sarrera zuzenean
SQL-ra.

Lortu txertatutako id-a honela:

```
Irteera idatzi: ['TXERTATUA: '] + bilaketa-parametroak insert-id, lerro-jauzia. # txertatutako id-a
```

Erregistroak eskuratzeko:

```
>> bilaketa-parametroak :=
db
	kontsulta: ['SELECT * FROM book order by id desc limit 2'], 
	eskuratu: { :errenkada 
		Irteera idatzi: errenkada id + [' '] + errenkada description + [': '] + errenkada price, lerro-jauzia.
	}. # errenkadak eskuratzen

```

## Saioak

Iraunkortasunerako, saio-objektu batean datuak gorde eta eskura ditzakezu.
Lehenik, sortu **Web-dokumentua** berri bat. Web-dokumentua objektuak
eskaera, goiburuak, HTML eta saioa lotzen ditu. Hori horrela da, webgune bat
zure nabigatzailearekin bisitatzen duzun bakoitzean HTML-a bakarrik ikusten duzulako. Baina
Web-dokumentu osoa **Goiburuz** ere osatuta dago. Adibidez,
HTTP erantzun gehienek honelako goiburu bat dute: Content-type:text/html,
nabigatzaileari jakinarazteko ondoren datozen datuak HTML gisa errendatu behar direla
(eta ez fitxategi bat bezala deskargatu, adibidez). Saioak erabiltzaile-datuak
eskaeren artean gordetzeko modu bat dira. Datu horien jarraipena egiteko, cookie bat
ezarri behar dugu, eta cookie hori ere Goiburu baten bidez ezartzen da. Horregatik
elkartzen da dena Web-dokumentuan (goiburuak eta HTML-a edo beste datu batzuk
dituen dokumentu osoa delako).


```
# Lehenik Web-dokumentua instantzia berri bat sortzen dugu
>> web := Web-dokumentua berria.

# Orain saio bat hasten dugu; honek cookie baterako goiburu bat sortuko du eta
# zure datuak gordetzeko fitxategi bat, cookie horri lotua
>> saio := web hasi-saioa.

# Orain saio hiztegi bat balitz bezala erabil dezakegu
saio userid: 123.
```

Saioa suntsitzeko (saioa ixtean):

```
web suntsitu-saioa.
```

## Goiburuak

Web-dokumentuak beste goiburu ezagun batzuk ezartzeko aukera ere ematen du.
Adibidez, erabiltzailea beste URL batera birbideratu nahi baduzu:

```
web joan: ['/other.html'].
```

Barnean, komando honek HTTP goiburua ere sortzen du, zure beste datuekin
edo HTML-arekin batera bidaltzeko, nabigatzaileari zehaztutako helburu-helbidera
joateko agintzeko.

Goiburu pertsonalizatu bat gehitzeko:

```
web goiburua: ( 
	HTTP-Goiburua berria
	gakoa: ['Content-Length']
	balioa: 400
).
```

404 orri bat erakusteko:

```
web ez-da-aurkitu: ['Ups..'].
```


## Txantiloiak

Txantiloi-sistema lehenetsia oso sinplea da. Ez duzu txantiloi-sintaxi
berririk ikasi behar. Gainera, txantiloi-motorrak benetako bereizketa bermatzen du
aurkezpenaren eta negozio-logikaren artean.

Fitxategi batetik txantiloi bat sortzeko:

```
>> tpl := web txantiloia: ['templates/ux.tpl'].
```

Txantiloi-sistemak markak erabiltzen ditu. 
Hiru marka mota daude: ebaki-markak, itsaste-markak eta
tarte-markak. Oinarrizko ideia oso sinplea da: ebaki-markek
identifikatutako eremuak ebakitzen dituzu, eta itsaste-markek identifikatutako
eremuetan itsats ditzakezu. Testuak tarte-marketan
injekta ditzakezu.

Beraz, adibidez, honako txantiloi hau emanda, jar dezagun
harribitxia bitxi-kutxan eta gehi diezaiogun prezio-etiketa bat.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Honela egin dezakezu:

```
>> gem := tpl ebaki: ['gem'], kopiatu.
gem price: 99.
tpl itsatsi: gem non: ['jewels'].
web irteera-eman: tpl txukundu.
```

Azken lerroak txantiloia testu gisa bidaltzen dio bezeroari besterik gabe,
beharrezko HTTP goiburuekin batera.

Emaitza:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Erabiltzaileek igotako fitxategiak modu seguruan zerbitzatzeko, passthru erabil dezakezu:

```
>> igotakoa := ['smile.gif'].
Server pasatu: igotakoa aurrizkia: ['/uploads/images/'].
Programa amaitu.
```

Honek erabiltzaileak igotako edukia mime mota egokiarekin
zerbitzatuko du. Zerrenda zurian dauden mime motak bakarrik onartzen dira:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF eta SVG.
SVG, ZIP eta GZIP fitxategiak deskarga gisa bidaltzen dira, SVG batek
zure domeinuan bestela exekutatuko liratekeen scriptak izan ditzakeelako.
Metodo honek TOCTOU erasoak, bide-zeharkatzeak,
kode maltzurraren exekuzioa (injekzioa), esteka sinbolikoen erasoak,
DDoS erasoak (fitxategi-muga = 50MB), sniffing erasoak eta
beste hainbat segurtasun-arazo eragozten ditu.


## JSON

Objektu bat JSON gisa kodetzeko:

```
>> json := ( JSON jsonify: ( 
	Hiztegia berria jarri: ( 
		Zerrenda berria ; 1 ; 2 ; 3
	) non: ['abc']
)).
```

JSON xoscript objektu batean deskodetzeko:

```
>> hizt := ((JSON objektua: json) abc ? 1).
```

100 habiaratze-maila baino gehiago dituen JSON baliogabetzat jotzen da.

Hiztegia objektu bat zuzenean json gisa irteteko goiburu zuzenekin:

```
web json: hizt.
```


## Regex

Adierazpen erregularrak erabil ditzakezu eredu bat sortuz.
Adibidez, hiperesteken href-ak eta target-ak bat etortzeko:

```
Eredua berria: ['href="([^"]+)" target="([^"]+)"'].
```

Orain, aplikatu eredua testu aztergaiari honela:

```
patroia bat-etortzea: gaia egin: { :m :x .... }
```

Adibide osoa:

```
>> gaia := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> patroia := Eredua berria: ['href="([^"]+)" target="([^"]+)"'].
>> emaitza  := patroia bat-etortzea: gaia egin: { :m :x
	Irteera idatzi: m, lerro-jauzia.
	Irteera idatzi: x, lerro-jauzia.
	<- ['XXX'].
}.
Irteera idatzi: emaitza, lerro-jauzia.
```

## Sareak

Erabili Sarea objektua web-eskaera bat egiteko.
Sarea objektuak beti POST eskaera bat bidaltzen du, Ezer
datu gisa bidaltzen ez baduzu behintzat; orduan GET eskaera bat bidaliko du.


```
Sarea 
post: Ezer 
nora: ['https://redbeanphp.com'].
```

## Zifratzea

Zerbitzari-pluginak XChaCha20 eta Argon2-n oinarritutako zifratzea dakar.

Adibidea:

```
>> zifratua := Kutxa-gotorra zifratu: ['hello'] gakoa: ['world'].
>> deszifratua := Kutxa-gotorra deszifratu: zifratua gakoa: ['world'].
```

## Tokenak

Luzera jakin bateko token kriptografikoki segurua sortzeko:

```
>> niretok := Kutxa-gotorra token: 40.
```

Honek 40 karaktereko token bat sortuko du.

## Formatua ematea

Formatua objektuak datuei formatua emateko aukera ematen du, betegarria edo
zeroak gehitzea adibidez. printf sintaxia erabiltzen du.

```
>> fmt := Formatua berria: ['%06.0f'].
fmt aplikatu: 56. # 000056 ematen du
```

Formatu batek bihurketa bakarra izan dezake, eta balioarekin bat etorri behar du;
bestela, errore bat jasoko duzu:

- `aplikatu:` testu batekin: `%s`
- `aplikatu:` zenbaki batekin: `%f`, `%e`, `%g` edo `%a`
- `aplikatu-osoa:` zenbaki batekin: `%d`, `%i`, `%o`, `%u`, `%x` edo `%c`

Eskaera bateko balioak testuak dira. Bat zenbaki gisa formateatzeko,
bihurtu lehenik:

```
fmt aplikatu: (eskaera get: ['amount']) zenbakia.
```

## Kodetzaileak

Hainbat kodetzaile eta deskodetzaile daude eskuragarri.
URL kodetzaileak URL bat prestatzen du HTML-n esteka gisa erabiltzeko:

```
['https://example.com?q='] + (Server url-kodetu: ['a=6&b=1 2']).
```

Erabiltzailearen sarrera zure HTML-n modu seguruan injektatzeko, XSS
injekzioak arriskatu gabe, erabili beti:

```
Server html-kodetu: ['<kaltegabea>'].
```

Kontuan izan txantiloi-motorrak beti egingo duela html kodeketa
tarte-marka batean idazten baduzu. Beraz, txantiloi-sistema erabiltzen baduzu,
ez duzu hau erabili beharrik.

## Posta bidaltzea

Mezu elektroniko bat bidaltzeko, erabili mailtools.xo liburutegia.

Adibidea:

```
Server hasieratu.
Programa erabili: ['mailtools.xo'].

>> e-posta := HTML-Posta berria.
>> img := e-posta erantsi-fitxategia: ( Fitxategia berria: ['myimage.png'] ).

e-posta
igorlea: ['xo@xoscript.com'] izena: ['xo'],
hartzailea: ( Zerrenda berria ; ['xo2@xoscript.com'] ),
gaia: ['xoxo'],
gorputza: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), bidali.

```



## Lotzea

lotu: mezua erabiliz kanpoko liburutegi bat lot diezaiokezu
zure programari libffi erabiliz. Xehetasunetarako, ikus ffi-ri buruzko kapitulua.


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

FFI plataforma/plugin bakoitzaren arabera eskaintzen da,
azpiko sistemaren arkitekturari lotzen delako, eta hori
nukleoak ez luke egin behar.
Zerbitzari-pluginak ffi/blob inplementazio betetzaile bat eskaintzen du.
Lehenespenez, nukleoa helburu-plataformara konektatzen da
stdin/stdout, fitxategien S/I zerbitzu mugatuen eta shell-aren (Programa sistema:) bidez.
Integrazio osagarria ffi/blobs-ek eskaintzen dute, aplikazioari
begira egindako pluginen bidez, zerbitzari-plugina adibidez.

FFI Foreign Function Interface esan nahi du. Besteek beste programazio-lengoaia batzuetan
idatzitako funtzionalitatea erabiltzeko aukera ematen du, DLL, SO edo Dylib fitxategien bidez eskainia. Horiek
askotariko funtzioak izan daitezke, eta metodo honen bidez funtzionalitate sorta zabala dago eskuragarri.
Has gaitezen adibide batekin:

```
Server lotu: (
 Zerrenda berria ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Zerrenda berria ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s askatu.
```

Kode honen emaitza da komando-lerroan hau ikusiko duzula:
FFI has 3 letters.
Orain, seguruenik hau pentsatzen ari zara: "Hori kode asko da hain gauza sinple baterako".
Alegia, ezin al genuke hau Gui show komando batekin konpondu? Erantzuna baiezko borobila da!
Baina hau adibide argigarri gisa pentsatuta dago.
FFI normalean ataza konplexuagoetarako erabiltzen da, baina horiek ez dira adibide
onak, beraz zerbait hutsala aukeratu dut.

lotu metodoaren argumentuak:

- 1. argumentua: erabili nahi duzun DLL edo SO fitxategia.
- 2. argumentua: fitxategi horretan lotu nahi duzun funtzioa.
- 3. argumentua: funtzioaren argumentuen datu-moten izenak dituen zerrenda bat.
- 4. argumentua: funtzioaren itzulera-motaren izena.
- 5. argumentua: funtzio hau lotu nahi diozun objektuaren izena (existitzen ez bada,
automatikoki sortuko da).
- 6. argumentua: funtzio hau lotu behar zaion mezua.

Goiko adibidean, libc.so-ko printf funtzioa lotu nahi dugu. Datu-moten
izenak lotzen ari zaren softwarearen dokumentazioan aurki ditzakezu. Mota erabilgarriak hauek dira:
void, pointer, float, double, int, uint, char, uchar, intX eta uintX,
non X 8, 16, 32 edo 64 izan daitekeen.

Mota hauek datuak gordetzeko behar den byte kopuruari dagozkio. printf-erako,
Printf izeneko objektu berri batera eta template:number: mezura lotzen gara. Kanpoko
funtzioa XOScript dialektora itzultzen duzu erabili aurretik. template:number: mezuak
txantiloi-testua duen buffer bat espero du lehen parametro gisa. Buffer hori Blob objektu bat erabiliz
sortzen dugu, memoria eskuz esleitzeko aukera ematen baitu. Zure ardura da memoria hori gero
askatzea askatu mezuarekin.

Memoria-blob bat hainbat modutan bete dezakezu. Gure adibidean, testuz betetzen dugu; beraz,
utf8: mezua erabiltzen dugu (UTF-8 testua byte bihurtzeko kodeketa bat da). Blob bat
bytes: mezuarekin ere bete dezakezu, byte-balioen zerrenda bat pasatuz. Blob baten edukia irakurtzeko, erabili nondik:luzera:.
Byteak zerrenda gisa jasoko dituzu. C-struct bat ere sor dezakezu Blob batekin,
struct: mezua erabiliz eta C moten segida bat pasatuz. Hori beharrezkoa izan daiteke struct baterako
erakusle bat espero duen kanpoko software-liburutegi bateko C funtzio bati deitzean.

{warning}
Blob-ak zeuk askatu behar dituzu.
Zabor-biltzaileak ez ditu blob-ak garbitzen.
{/warning}

Blob-ak liburutegietako kanpoko funtzioekin truka daitezkeenez,
ezin dira automatikoki zabor-bilketaz garbitu (kanpoko funtzioek
erabiltzen jarrai dezakete, edo kanpoko funtzio horiek beraiek askatu nahi
izan ditzakete). Beraz, blob-ak zeuk askatu behar dituzu beharrezkoa bada.

Blob bat askatzeko, erabili:

```
nireblob askatu.
```

Struct bat askatzeko, erabili:

```
nireegitura askatu-struct askatu.
```

Beraz, struct baterako bi mezu bidali behar dituzu: askatu-struct eta askatu,
memoria-blokea desesleitzeko.

@api_Blob_fficonnect
