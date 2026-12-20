# Põhitõed

{{messages}}


Tere tulemast XOScripti juurde
XOScripti projekti eesmärk on luua skriptikeel, mis on lihtne ja auditeeritav.
Lihtne ei tähenda tingimata kerget.
Tuttavat programmeerimiskeelt võib olla kergem kasutada kui XOScripti.
Siin tähendab lihtsus midagi muud:
võimet luua täielik vaimne mudel keelest ja selle käitumisest.

XOScript on loodud nii, et see mahuks sulle pähe.
Selle grammatika ja mõistete hulk on teadlikult väike.
Klasse ei ole; objekte saab laiendada otse.
Objektid antakse edasi viitena, kopeerimine on selgesõnaline
ja funktsioonidel on üksainus väljumispunkt.

Mõned neist valikutest erinevad oluliselt levinud keeltest.
XOScriptil näiteks puudub tüübisüsteem ja see kasutab dünaamilist skoopi.
Teateid, mida ei saa käsitleda, eiratakse, selle asemel et tekitada erindit.
Neil valikutel on tagajärjed ja nende eesmärk ei ole vigu kõrvaldada.
Nende eesmärk on hoida keele aluseks olev mudel väike ja järjepidev.

XOScripti saab ka lokaliseerida, mis võimaldab väljendada äri-
reegleid loomulikus keeles ja neid võimalik et jagada ka mittetehniliste huvirühmadega.

Auditeeritavus tähendab sama filosoofia rakendamist ka teostusele.
Käituskeskkond on kirjutatud C-s ning sellel on väike käsitsi kirjutatud lekser, parser ja puuläbija.
Standardteek ja käituskeskkond peegeldavad suuresti keele ülesehitust,
mistõttu on seos XOScripti koodi ja selle teostuse vahel suhteliselt otsene.

Ka testid on dokumentatsiooniga tihedalt seotud.
Igal meetodil peaks olema oma test, mille saab käsiraamatusse lisada,
mis aitab hoida dokumentatsiooni teostusega kooskõlas.

XOScripti eesmärk ei ole võistelda levinud keeltega
võimaluste või tuttavuse poolest. See uurib teistsugust eesmärki:
programmeerimiskeskkonda, mida arendaja suudab mõista tervikuna.

Loodame, et väike keel ja väike
teostus teevad tarkvara mõistmise praktiliseks
baidist objektini, süntaksist käituskeskkonnani, ning võimaldavad kirjutada koodi
enesekindlalt, sest sa mõistad nii seda, mis toimub
skriptis, kui ka seda, mis toimub kapoti all.

xoscripti serveriseadistuse arhitektuur
on lihtne, kuid paindlik.

{{architecture.png}}

Et kasutada xoscripti serverikeelena, tuleb paigaldada
serveri plugin kausta nimega /mods/server. 

Seda seetõttu, et meile meeldib
eraldada keele tuum serveripõhistest funktsioonidest,
erinevalt näiteks PHP-st või Pythonist. Muidu peaksime kõigile
tarnima terve köögitäie asju ilma igasuguse eesmärgita, mis on lihtsalt rumal.
Soovi korral saad paigaldada ka teisi mooduleid. Süsteem on väga
paindlik.

Samuti on mõned funktsioonid paremini teostatud skriptikeeles
endas, näiteks mallid ja seansihaldus, seega tarnime lisaks
sinu mugavuseks teegid template.xo ja webtools.xo.
Kõige selle põhjus on see, et me ei tea, kuidas sa soovid
xoscripti kasutada. Võid seda kasutada serveripoolse skriptikeelena,
aga ka graafiliste kasutajaliideste, manussüsteemide või lihtsalt pakktöötluse jaoks.
Isegi kui kasutad seda serveripoolse skriptikeelena (mis on
praegu üks peamisi kasutusjuhte), võid siiski soovida
kasutada teist mallimootorit või teist seansihaldurit.
Kes oleme meie, et otsustada, et peaksid kasutama meie omi?

Üks meie oma mallimootori kasutamise eeliseid on siiski see, et
mallide loomiseks ei pea õppima täiendavat süntaksit.
Vaikimisi mallimootor, mis tuleb koos xoscriptiga, eraldab
esitluse ja loogika 100%. Spetsiaalse mallisüntaksi asemel
kasutab see lihtsalt väga paindlikku pesamärkide süsteemi.
Lisateavet leiad peatükist Server.

Pane tähele, et kui sa ei soovi kasutada vaikimisi mallimootorit ega
vaikimisi veebitööriistu, siis tuleb loomulikult pakkuda
omad.

Kui käitad oma veebiserverit chrootis, jailis või muus liivakastis,
tuleb sellesse keskkonda paigaldada ka xo sõltuvused; milliseid
teeke vajad, näed käsuga ldd (vaata Linuxi või BSD manuaalilehte).
Kui soovid oma xo-skriptides kasutada shellikäske, kopeeri sellesse keskkonda ka shell
(näiteks bash või ksh).

Soovime ka märkida, et suhtume tagasiühilduvusse väga tõsiselt.
Olemas on isegi spetsiaalne tagasiühilduvuse võimalus nimega
'version'. Üldiselt on meie eesmärk, et sinu kood töötaks igavesti. Seega ei pea
sa kunagi oma koodi uuendama, et see jääks ühilduvaks xoscripti uuemate
versioonidega. Meie eesmärk on: kirjuta üks kord, käita igavesti.

Ülejäänud käsiraamat on pühendatud programmeerimiskeele xoscript
üksikasjalikule selgitamisele. Serveriskriptimist käsitletakse peatükis
nimega Server. Kui oled kogenud tarkvaraarendaja, võid soovida
mõned peatükid vahele jätta, sest osa neist on veidi liiga üksikasjalikud või
väga sarnased üldiste programmeerimistavadega. Seega neile, kellel
on juba kogemusi mitme teise programmeerimiskeelega,
on parem kasutada seda käsiraamatut teatmikuna.

## Seadistamine Linuxis

Laadi alla apache2 ja mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Laadi alla xoscript.
Asenda X õige versiooninumbriga!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopeeri failid veebijuurkausta ja kausta /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Muuda oma apache2 seadistust:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Asenda Virtualhost järgmisega:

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

Loo testleht:

```
sudo nano /var/www/html/test.xo
```

ja kirjuta väike testprogramm:

```
#!/bin/xo
Server lähtesta.
Programm kasuta: ['webtools.xo'].
>> veeb := Veebidokument uus.
veeb väljasta: ['Hello World'].
```

Luba apache2-l käivitada sinu programm CGI kaudu:

```
sudo chmod uog+x /var/www/html/test.xo
```

Taaskäivita apache2:

```
sudo systemctl restart apache2
```

Ava oma testleht brauseris:

```
http://localhost/test.xo
```

Sa peaksid nägema:

```
Hello World
```


## Seadistamine OpenBSD-s

Muuda faili /etc/httpd.conf, lisa:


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

Kui soovid kasutada SSL-i:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Võtmevahetuse kaitsmiseks kvantarvutite eest
vali mlkem-šiffer:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Lisa chrooti xo binaarfail ja moodulid ning kõik sõltuvused
(selgita need välja käsuga ldd).

## Näidete käivitamine


Paketis oleva näiteprogrammi käivitamiseks:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Näiteks FizzBuzzi näite käivitamiseks Linuxis:

```
./example.sh fizzbuzz Linux
```

Sama näite käivitamiseks OpenBSD-s:

```
./example.sh fizzbuzz OBSD
```

Näite käivitamiseks puhta ehitusega:

```
./example.sh fizzbuzz OBSD clean
```

## Ühiktestid

Ühiktestide käivitamiseks:

```
./runtests.sh
```

Ühiktestide käivitamiseks ilma ehitamata (ainult testimine):

```
./runtests.sh nobuild
```

## Ehitamine

Lähtekoodist ehitamiseks Linuxis:

```
make clean
ISO="en" make
```

OpenBSD-s:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Serveri plugina ehitamiseks Linuxis:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Serveri plugina ehitamiseks OpenBSD-s:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Tere, maailm

Kui fail on sinu arvutisse jõudnud, saad selle lahti pakkida
ja käivitada xo järgmise käsuga:

```
xo
```

XOScripti käivitamiseks salvesta programm faili, lisades sellele -xo
järelliite (valikuline). Lisaks kirjuta oma programmi failinimi
XOScripti käsu järele:

```
xo myprogram.xo
```

Kui käivitad XOScripti käsu, andes parameetriks oma programmifaili,
loeb xo sinu programmifaili sisse ja täidab selle.

{{note}}
Programmi saab käivitada ka, lohistades selle xo ikoonile.
{{/note}}

{{warning}}
Mõnes süsteemis tuleb xo-le eelnevalt anda õigus laadida dünaamilisi
teeke.
{{/warning}}

Traditsiooni kohaselt peaks iga uue programmeerimiskeele esimene programm
olema omamoodi tervitus maailmale. XOScriptis näeb selline
**Hello world** programm välja nii:

@test598

Kui see tekst salvestatakse faili, nt hello.xo, saab selle käivitada
järgmiselt: .

xo hello.xo

Hello world


Programmi väljundit näed ülal näidatud mustas aknas.
Kogu selles käsiraamatus kasutatakse väljundi näitamiseks
sama esitusviisi.

{{note}}
Väljund kirjutatakse suure V-ga.
Üldiselt algavad objektid suure algustähega,
välja arvatud juhul, kui objekt toimib eksemplarina (tal pole
omaenda meetodeid, ainult andmed). See peegeldab teiste
programmeerimiskeelte klassi ja eksemplari tavasid.
{{/note}}


## Süntaks 

XOScript on *puhtalt* *objektorienteeritud* programmeerimiskeel. See tähendab,
et xoscript käsitleb kõike objektina, seega muid
*andmetüüpe* ei ole. XOScriptis kirjutatud programmis on sisuliselt kolm
põhitoimingut: *omistamine*, *teadete saatmine*
ja *vastamine*. Teadete vahetamine objektide vahel on
XOScripti programmi võtmeosa. Need kolm toimingut on illustreeritud
allpool:


Toiming         | Näide
--------------- | --------
omistamine      |  \>\> x := 1. 
unaarsed teated | x paaris?.
binaarne teade  | 1 + 2.
võtmesõnateade  | x alates: 0 pikkus: 10.
vastus          | <- vastus.  


See peatükk annab üldise ettekujutuse keelest XOScript
ja kirjeldab selle põhiprintsiipe. XOScript on väike keel, mis
põhineb kolmel toimingul (vaata illustratsiooni), millest tuleneb
umbes kuus grammatikareeglit. See on kõik, mida on vaja keele
valdamiseks.

Ära muretse, kui kõik ei ole kohe selge: kõiki ehitus-
kive uuritakse järgmises peatükis (3) ja põhireegleid
korratakse. Käesolev peatükk on aga eelkõige üldine
sissejuhatus keelde. Põhiprintsiipe selgitatakse lühidalt
ja illustreeritakse mitme asjakohase näitega. Puuduvad
üksikasjad kirjeldatakse hiljem.

Kommentaarid algavad XOScriptis sümboliga \#. Seega järgmist rida
eiratakse:

```
# see on lihtsalt kommentaar
```

## Muutujad

Muutuja
omistamiseks kasutatakse muutuja deklareerimise sümbolit: >>. Muutuja
nimi võib sisaldada kõiki märke, välja arvatud: <-, :=, tühikud,
punktid, komad, kooloned, jutumärgid [' '] ja sulud ().
Lisaks ei tohi muutuja koosneda mitmest reast. Pane tähele,
et muutuja ei tohi alata numbri ega miinusmärgiga.

Need on näited lubatud muutujatest:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Tõsi.
>> kasutaja-salasõna := ['Pssst!'].
```

Lubamatud muutujad on näiteks:


```
>> -123 := ['negatiivne arv'].
>> password of kasutaja := ['Salastatud'].
>> password.of:kasutaja := ['Salastatud'].
>> ,x := 10.
```

{{note}}
Tekstiliteraalis ei pea ühtegi märki
paomärgistama (sealhulgas jutumärke, topeltjutumärke,
teksti piire), kui see
ei tekita lekserile
mitmetähenduslikkust.
{{/note}}

Kui muutuja on deklareeritud, saab seda vabalt kasutada. See tähendab,
et deklareerimise sümbolit on vaja kasutada ainult muutuja esimesel
kasutamisel (deklareerimisel).

Täpsemalt: sa ei saa muutujale suvaliselt väärtust
anda *(x := 2)*, sest kõigepealt tuleb muutuja deklareerida *(\>\>
x := 2)*. Kui muutuja on aga deklareeritud, võid selle väärtust muuta
ilma deklareerimise sümbolit kasutamata*(\>\> x := 2. x := 3.)*.

Pane tähele, et muutujale on kohustuslik väärtus omistada
deklareerimise hetkel. Erinevalt teistest programmeerimiskeeltest ei ole lubatud
deklareerida muutujat ilma väärtuseta. Iga muutuja tuleb selgesõnaliselt siduda
algväärtusega. Sellegipoolest võid muutuja lähtestada
objektiga **Tühi**. Sel juhul võib muutujat
pidada tühjaks *(\>\> x := None.)*. Lühidalt: muutuja
deklareerimine ilma algväärtuseta ei ole lubatud. Seega

```
>> x.
```

on lubamatu ja annab veateate.

{{note}}
xoscript kasutab muutujate dünaamilist skoopi;
üksikasjad leiad peatükist Funktsioonid.
{{/note}}


## Literaalid

XOScript käsitleb kõike objektina, st kõiki arve, tekste
ja koodifragmente. Arvud, näiteks 1, 2, 100, -999 ja 1,234, on
Arv-objektid. Kõik tekstid ülakomade vahel on Tekst-
objektid. Kõik loogeliste sulgude {...} vahel olevad koodifragmendid on
Funktsioon-objektid.

Literaal        | Juurobjekt   | Näide
--------------- | ------------ | ----------
arvud           | Arv          | 1,2,3... 
tekstid         | Tekst        | \['hello'\]
funktsioon      | Funktsioon   | { 1 + 2. }.
                
     
Objektid, näiteks arvud ja tekstid, saavad alati alguse mõnest juur-
objektist. Näiteks kõik arvud tulenevad objektist **Arv**. Kõik
tekstid tulenevad objektist **Tekst** ja kõik koodifragmendid objektist **Funktsioon**. Omakorda
tulenevad kõik need objektid objektist **Objekt**, mis on tegelikult
kõigi objektide juurobjekt.


## Teated

XOScriptis programmeerimine tähendab põhimõtteliselt
teadete saatmist objektidele. Teate saatmise üldine kuju
objektile on järgmine:

```
<object> <message>
```

Et teada saada, kas näiteks arv **2** on paarisarv, saadetakse
objektile **2** teade **paaris?**:

```
2 paaris?
```

Vastus on **Tõsi** (jällegi objekt). Tundmatuid teateid
objektid tavaliselt eiravad, seega viga ei teki. Mõned objektid (nt
arvud või tekstid) reageerivad tundmatule teatele eelmääratud viisil
(sellest lähemalt hiljem).

Objekt võib vastu võtta kolme liiki teateid. 

Tüüp            | Argumentide arv
--------------- | -------------------
Unaarne         | 0      
Binaarne        | 1     
Võtmesõna       | 1+    


Esiteks on olemas **unaarsed
teated**, vaata ülalolevat näidet, millel argumente ei ole. Teiseks
on olemas **võtmesõnateated**, millel on üks või mitu argumenti,
näiteks:

```
>> x := Arv vahel: 1 ja: 10.
```

Sel juhul saadetakse teade **vahel:ja:** objektile **Arv**, mis
on kõigi arvude juurobjekt. Tulemuseks on juhuslik arv
vahemikus 1 kuni 10. Lõpuks on olemas **binaarsed teated**, millel on
ainult üks märk ja üks argument:

```
2 + 3
```

See näeb välja nagu matemaatiline liitmine, kuid tegelikult on see lihtsalt üks teade. 
Teade **+** saadetakse arvule **2** argumendiga **3**, mis tagastab
vastuse **5**. Binaarseid teateid tohib kirjutada ilma kooloneta.

Binaarseid teateid saab aheldada:

```
>> x := 3 + 2 - 1.
```

Selles fragmendis saadetakse **+ 2** esmalt **Arv**-objektile **3**, mille
tulemuseks on Arv-objekt **5**, misjärel saadetakse sellele arvule **-1**.
Tähelepanelikud lugejad märkavad õigesti lahknevust, mida
see protokoll näitab võrreldes tavapärase matemaatilise tehete
järjekorraga. XOScript eirab matemaatilist järjekorda teadete
süsteemi järjepidevuse kasuks. Seetõttu on tehte

```
2 + 3 * 5 = 25
```

mitte 17.

See on taotluslik. Järjekorda saab muuta sulgude abil:

```
2 + (3 * 5) = 17
```

Enamik objekte tagastab teatud teatele vastuseks iseenda.
See on kasulik, sest julgustab objektiga dialoogi jätkama,
saates sellele järgmise teate:

```
Väljund kirjuta:
[' tere '] kärbi suurtähed.
```

```
TERE
```

Siin saadetakse objektile **Tekst** kaks teadet: **kärbi**, millele järgneb
**suurtähed**.

Järgmises fragmendis on koma kasutamine vajalik, et näidata,
et saabub uus teade. Vastasel juhul läheb XOScript segadusse.

```
Väljund kirjuta: ['Hello!'], reavahetus.
```

Esmalt saadetakse pliiatsisümbolile teade **kirjuta:**, millele järgneb
**reavahetus**. Ilma komata arvaks XOScript, et soovid saata
teate **reavahetus** **tekstile** **Hello!**, mis oleks mõttetu tegevus.

Teadete töötlemise järjekord on järgmine: vasakult paremale;
alusta sulgudes olevatest teadetest, millele järgnevad unaarsed teated. Seejärel
binaarsed teated ja lõpuks võtmesõnateated. Vaata näidet
allpool:

```
Väljund kirjuta: 0.5 ümarda + (2 - 1), reavahetus.
```

XOScript loeb alati vasakult paremale: esmalt saadetakse teade **kirjuta:**
objektile Väljund ja sellele järgneb teade **reavahetus**. Argumendi
enda sees loeb XOScript samuti vasakult paremale, seega kõigepealt **0.5 ümarda**
ja siis **+**.

{{note}}
Teade reavahetus lisab tekstile reavahetusmärgi.
Selle teate ingliskeelne nimi (stop) on inspireeritud telegraafisüsteemidest.
Telegraafisüsteemide sõnumites
kasutati sageli sõna STOP lause lõpu märkimiseks
(kuna kirjavahemärgid olid ebausaldusväärsed või kulukad).
{{/note}}

Lisaks on **ümarda** eelisjärjekorras **+** ees, sest see on
**unaarne teade**. Sulgude tõttu arvutatakse kõigepealt **2 - 1**,
misjärel liidetakse **1** teate **0.5 ümarda** tulemusele (1).

Kogu protsessi tulemus on **2**, mis on ka kirjutatud
vastus. Pärast koma järgneb teade reavahetus, mis viib kursori
uuele reale. Loomulikult on parim viis XOScripti programmide
täitmisjärjekorda täielikult mõista harjutamine.

Tasub märkida, et XOScriptis on erinevalt paljudest teistest programmeerimis-
keeltest tühikud süntaksi põhiline osa. Eriti
binaarsete teadete puhul võivad tühikud tekitada
segadust. Kasuta binaarse teate järel alati tühikut. Arvu ei saa
teatele otse külge kirjutada, näiteks: 

```
3 + 2
```

erineb tehtest 

```
3 +2
```

Esimene näide (**3 + 2**) saadab
teate **+** arvule **3** argumendiga arv **2**. Tulemus
on sel juhul **5**. Teises näites (**3 +2**)
saadetakse arvule **3** unaarne teade **+2**. Olenevalt
kontekstist võib see anda väga erineva tulemuse.

## Olematud meetodid

Objektile teate saatmine kutsub välja funktsiooni, mis on
selle objektiga seotud selle teate nime all. Kui saadad teate,
millest aru ei saada, eirab vastuvõttev objekt sinu teadet
ja tagastab selle asemel edasiseks suhtluseks viite iseendale.
Seda nimetatakse tolerantseks teadete edastamiseks.

Näide:

```
Väljund kirjuta: Objekt blah, reavahetus.
```

See ei anna viga. See lihtsalt prindib teksti **Objekt**.


## Juhtvoog

XOScriptis ei ole vaja eraldi grammatikareegleid *tsüklite* ja
*tingimuslausete* jaoks. Tingimuslause on lihtsalt teade **tõsi:** või **vale:**,
mis saadetakse kas objektile **Tõsi** või objektile **Vale**:

```
2 paaris? tõsi: {
	Väljund kirjuta: ['Kaks on paarisarv'], reavahetus.
}.
```
Eelmises näites saadetakse teade **tõsi:** objektile **Tõsi** (see on
vastus küsimusele: kas 2 on paarisarv?). Argumendiks saadetakse kaasa
täiendav koodifragment: **Funktsioon**-objekt. See funktsioon kirjutab
ekraanile, et 2 on tõepoolest paarisarv.

Ka *tsükli* jaoks ei ole vaja eraldi kirjutamisreegleid. Et
täita koodifragmenti kolm korda, saada sellele **Funktsioon**-ile lihtsalt
**\*** argumendiga **3**:

@test5

Selles koodifragmendis on **i** indeks. Seega funktsiooni esimesel
täitmisel on **i** võrdne 0-ga, järgmisel täitmisel **i** = 1 ja
nii edasi.

Vaatleme veel üht näidet. Kui on vaja printida teisendustabel
ühikust *kJ* (kilodžaul) ühikusse *kcal* (kilokalor) sammuga 100,
on õige kirjutusviis järgmine:

@test599

Siin edastatakse jooksva rea number parameetrile
**:line**. Funktsiooni alguses defineeritakse funktsiooni parameetrid.
Kasutamata parameetrid jäävad tühjaks (**Tühi**). Parameetrid
paigutatakse alati funktsiooni algusesse, kohe avava
loogelise sulu järele, ja nende ees on koolon.

Teade **kuni:** on *tsükli* ja *tingimuse* kombinatsioon.
Kaks funktsiooni saab siduda teate **kuni:** abil. Vastuvõttev funktsioon
töötab seni, kuni koolonile järgnev funktsioon annab negatiivse
tulemuse. Näide:

@test600

Ülal näidatud koodifragmendis liidetakse muutujale **x** **1** seni, kuni
**x** on väiksem kui **5**. Kui see enam nii ei ole, vastab teine
funktsioon **Vale**-ga ja seetõttu esimese funktsiooni täitmine
lõpeb. Pane tähele, et **x** on defineeritud väljaspool
funktsiooni ja on globaalne muutuja. Skoobireeglite kohta lisateabe saamiseks
vaata peatükki Funktsioonid.

## Tekstiinterpolatsioon

Loendit *kJ/kcal* võiks muuta
esinduslikumaks. Eelistatavalt näeks loend välja selline:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Kui teisendad soovitud väljundi malliks, võiks selle
kirjutusviis olla:

```
number1 kJ ➞ number2 kcal
```

See tähendab, et **number1** tähistab kJ-väärtust ja **number2**
kcal-väärtust. Nii toimib tekstiinterpolatsioon XOScriptis. Selle jaoks
ei ole XOScriptis vaja eraldi grammatikareegleid. Saada tekstile lihtsalt
asendatav sõna teatena ja asendustekst
argumendina:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Tulemus:

```
100 kj ➞ 23.9 kcal
```

See asendusreegel kehtib iga defineerimata teate kohta, mille
**tekst**-objekt vastu võtab. Iga teadet, mida **tekst**-objekt
ei tunne, tõlgendatakse järgmiselt: *asenda teate
tekst teate argumendis oleva tekstiga.* Programmi saab kohandada
järgmiselt:


@test601


Et vältida segadust selles, milliseid teateid saab või ei saa
asendamiseks kasutada, on kõige parem võtta kasutusele mallimärk, näiteks &lt; &gt;,
nende mallis olevate tekstilõikude jaoks, mis
tuleb asendada.

## Tagastusväärtused

Teatele vastamiseks kasutatakse tagastusnoolt
(*<-*). Järgmine näide illustreerib, kuidas luua ülesanne
protsendi arvutamiseks:

@test602

Kui ülesanne on defineeritud ja omistatud muutujale **percentage**,
saadetakse sellele teade **rakenda:ja:** argumentidega **100** ja **7**.

See täidab ülesande, rakendatuna arvudele **100** ja **7**, st 7% sajast.
Tagastusnoole abil tagastatakse vastus ülesandest tagasi
põhiprogrammi.

## Laiendamine

Kuigi see kood on korrektne, on sellel puudus,
sest argumentide järjekord tuleb meeles pidada. Miks siis mitte
kirjutada seda nii: *7 percent of: 100 *? See näeks palju
*loomulikum* välja. Selle võimaldamiseks tuleb kohandada objekti **7**
vanemobjekti, milleks on objekt **Arv**, nii et see mõistaks
teadet **percent of:**. Selleks saadetakse objektile Arv teade **kui:tee:**,
näiteks nii:

@test603

Kuna protsent on sel juhul arv ise, viitame iseendale
võtmesõnaga *ise*. Lühidalt: sümbol ise tähendab: *saada see
teade mulle endale*.

# Objektid

{{messages}}

Lisaks olemasolevate objektide kohandamisele ja laiendamisele saad ka
ise uusi objekte luua, saates lihtsalt teate **uus**. Oletame, et
soovid luua arve-objekti, mis jõustab nummerdamise
järjekorra; sel juhul on sul kõigepealt vaja arve-objekti.

Teades, et iga objekt tuleneb mõnest teisest objektist, mis omakorda
pärineb lõpuks kõigi objektide juurobjektist nimega Objekt,
tuleb valida, millisele neist teistest objektidest sinu
uus objekt rajatakse. Sinu uus objekt pärib kõik
selle objekti omadused, millele see on rajatud ehk millele teade **uus**
algselt saadeti.

Selles näites eelistatakse üsna neutraalset objekti, millel pole
liiga palju päritud omadusi. Valik on lihtne, sest sel
juhul saab uue objekti rajada juurobjektile endale, milleks on
**Objekt**. Kavandatud arvesüsteemi kirjutusviis on siis
järgmine:

@test604

Jooksev arve number salvestatakse objekti, seepärast on selle ette
pandud võtmesõna **oma**. Seda nimetatakse *omaduseks*;
üksikasjad järgnevad.

Mõned ettevõtted eelistavad lisada arvenumbritesse aasta.
Sel juhul saad luua uue arve-objekti, mis on rajatud
varasemale arve-objektile, kuid mis võimaldab selle kasutajal
sisestada kindla aasta:

@test605

Teate **number** teostust ei ole vaja uuesti kirjutada,
sest see päritakse varem kirjutatud **arve-
objektilt**; seega saab vana koodi taaskasutada. XOScriptis puuduvad
sellised mõisted nagu klassid ja muud seotud mõisted. See tähendab, et objektid
saavad pärida ainult teistelt objektidelt; seda nimetatakse ka *prototüüpseks
pärimiseks*.

Nüüd tagasi omaduste juurde. Objekti omadustele pääseb ligi ainult
*objektihierarhia seest*, seega ei saa teised objektid
neid omadusi näha.

Erinevalt teistest programmeerimiskeeltest on kõik objektide omadused
nähtavad ainult objektile, mis omaduse lõi, ja
tuletatud objektidele. 

Levinud võte on kasutada objekti omamoodi *kavandina*,
nagu näiteks varem käsitletud arvete puhul.
Teine hea näide on **Point**. Oletame, et lood
arvutiprogrammi, mis teeb arvutusi kaardil olevate punktide abil. Võid
arendada objekti **Point**, millel on omadused
x-koordinaat ja y-koordinaat ning mis tehakse
välismaailmale kättesaadavaks teadete kaudu:

@test606

Teade **=** võrdleb kahte punkti teate **ja:** abil. Esimese
võrdluse tulemus on **Tõsi** või **Vale**. Need on tõeväärtus-
objektid. Kui saadad teate **ja:** objektile Tõsi ja
koolonile järgnev argumentobjekt on samuti **Tõsi**, saad
vastuseks jälle **Tõsi**. Kui kumbki neist on **Vale**, saad
vastuseks **Vale**. Pane tähele, et üks punkt ei saa lugeda teise
punkti koordinaate. Nende andmete küsimiseks tuleb teisele punktile saata
teade: **x-coordinate** ja **y-coordinate**. Nagu juba
selgitatud, on omadused kättesaadavad ainult
objektiperekonna enda seest. 

Pane tähele, et punktide võrdlemiseks kasutatakse siin teadet **=**.
Samuti oleks võinud kasutada mõnda muud teadet, näiteks
**is:** või **equal:**, kuid märgi **=** taaskasutamine tundus
sel juhul sobiv.

## Pärimine

Varem kirjutatud koodi saab taaskasutada objektide
hierarhia loomiseks. Näiteks:

```
>> Loom := Objekt uus.
>> Koer := Loom uus.
>> Puudel := Koer uus.
```

Sel juhul pärib **Dog** kogu objekti **Animal** käitumise ja omadused
ning objekt **Animal** pärib omakorda kogu käitumise objektilt
**Objekt**, mis on kõigi objektide juurobjekt.


## Ülekirjutamine


Järgmises näites luuakse uut liiki loend:
**Combination**, milles iga element on kindlasti
unikaalne. Loendi funktsioone taaskasutatakse pärimise kaudu:

@test607

Pane tähele, kuidas teine **red** loendist välja jäetakse.

Mõnikord võib olla vaja objekti käitumine üle kirjutada.
Näiteks kui arvude liitmisel tuleb arvestada mõõtühikuid.
Järgmises näites luuakse objekt **Size**.
See objekt tagastab arvu, mis liitmise käigus arvestab
liidetava arvu ühikut. Objekt **Arv**
kontrollib, kas tegemist on *tollide* või *jalgadega*. Programmikood
võiks välja näha selline:

@test608

## Rekursioon

Eelmises näites kirjutatakse pluss**märk** üle. Pane tähele,
et lõpuks tuleb viimane liitmine siiski ära teha, mis
tegelikult toimub järgmisel real:

```
>> lahend := ise + (arv x tegur).
```

Kuidas siis XOScript mõistab, et see pluss**märk** viitab
liitmise algsele loogikale?** Teine tõlgendus võiks näiteks
olla, et XOScript saadab korduvalt sama teate samale
objektile, mille tulemuseks oleks omakorda **lõputu tsükkel**. Selgelt
ei ole see eesmärk. Niipea kui saadad objektile teate,
mis täidaks täpselt sama koodi, mõistab XOScript,
et sel juhul on mõeldud aluseks olevat, üle kirjutatud teadet. Seega on sinu
programm automaatselt kaitstud seda liiki lõputute
tsüklite eest. Kui aga on tõepoolest sinu eesmärk käivitada sama funktsioon
jooksvast funktsioonist, tuleb kõigepealt saata teade
**rekursiivne**. Sel juhul on tulemuseks lõputu
tsükkel. Rekursiivsetel ülesannetel on siiski kasulikke rakendusi,
näiteks oletame, et soovid arvutada antud arvu
faktoriaali. Sel juhul lisa objektile Arv lihtsalt teade **factorial**:

@test609

See nõuab rekursiooni. Tegelikult tuleb teatega
**factorial** seotud ülesanne selle funktsiooni sees uuesti täita.
Seega tuleb faktoriaali funktsioon välja kutsuda
faktoriaali funktsiooni enda seest. Reeglina takistab XOScript seda,
kuna on oht sattuda lõputusse tsüklisse. Sel põhjusel
on hädavajalik panna teate ette sõna **rekursiivne**. Seda
tehakse selleks, et XOScript teaks, et sinu
kavatsus on täita sama ülesanne ja et sa ei teinud viga.

## Klassilaadsed objektid

Kuigi xoscript klasse ei paku, on klassilaadse
käitumise jäljendamine triviaalne. Kirjuta lihtsalt üle teade uus.

```
>> Loom := Objekt uus.
Loom kui: ['uus'] tee: {
	<- ise uus lähtesta.
}.

Loom kui: ['lähtesta'] tee: {
	oma hääl := ['?'].
	oma jalad  := 4.
}.
```

Ülaltoodud koodifragmendis loome objekti nimega Animal.
See objekt toimib *kavandina* igasugustele loomadele,
nagu koerad ja kassid. Vanemobjekt Animal on kirjutatud
suure A-ga, et näidata, et tegemist on klassilaadse objektiga.
Seejärel kirjutame teate uus üle, kirjutades oma uus-meetodi.
Sel juhul saadab see objektile ise teate uus, millele järgneb teade
init. Kuna xoscript blokeerib vaikimisi rekursiooni, ei põhjusta see
lõputut tsüklit. Selle asemel saadab see teate uus vanem-
objektile (Objekt), mille tulemuseks on Animali uus eksemplar. Seega loome
uue objekti, mis põhineb samal objektil, mille jaoks oma uus-meetodi lõime.
See on täiesti korrektne. Nüüd saadame ka teate init, mis tagab,
et objektil Animal on omaduste vaikeväärtused. Vaikimisi
on loomal 4 jalga ja häälitsus on tundmatu (seepärast küsimärk).
Animali uue eksemplari loomiseks võiksime lihtsalt kirjutada:

```
>> a := Loom uus.
```

Nüüd saame Animali uue eksemplari, millel on 4 jalga, tundmatu häälitsus ja
meetod init. Täpselt nagu teistes objektorienteeritud keeltes saame ka
oma objekti Animal laiendada:

```
>> Koer := Loom uus.
Koer kui: ['lähtesta'] tee: {
	ise lähtesta.
	oma hääl := ['haugub'].
}.
```

Seda saame kergesti testida, lisades tekstimeetodi:

```
Loom kui: ['tekst'] tee: {
	<- oma jalad tekst + oma hääl.
}.
```

Paneme kõik kokku:

@test13


Objekti loomine, mis seatakse kindlasse algolekusse, on
sage probleem. Oletame, et tuleb luua objekt **Rectangle**,
et arvutada ümbermõõtu ja pindala. Üks võimalik kirjutusviis oleks:


```
>> Ristkülik := Objekt uus.

Ristkülik kui: ['pindala'] tee: {
	<- oma pikkus * oma laius.
}.
```

Ilmselgelt on pikkuse ja laiuse määramine eeltingimus. Selleks
saab lisada teated **pikkus:** ja **width:**:


```
Ristkülik kui: ['length:'] tee: { :pikkus
	oma pikkus := pikkus.
}.

Ristkülik kui: ['width:'] tee: { :laius
	oma laius := laius.
}.

```

Seda ristkülikut saab seejärel kasutada järgmiselt:


```
>> ristkülik := Ristkülik uus length: 2, width: 3.
Väljund kirjuta: ristkülik pindala.
```

Kui aga pikkuse ja laiuse algseaded unustatakse,
tekib veateade:

```
>> ristkülik := Ristkülik uus.
Väljund kirjuta: ristkülik pindala.
```

annab järgmise vea:

```
Võtit ei leitud:pikkus
```

Selle vältimiseks on parem, kui ristkülikul
on alati algne pikkus ja laius, näiteks 0. Seega tuleb sel
juhul teade **uus** **üle kirjutada**.

@test610

Kui kirjutame teate uus üle, jäljendame sisuliselt **klassi**.

XOScripti maailm on täis mitmesuguseid objekte, mis on
sinu programmile kohe algusest peale kättesaadavad. Järgmistes peatükkides
käsitletakse kõiki neid põhiobjekte.

## Hetktõmmised

Objekti (koos selle praeguse olekuga) saab kettale salvestada nii:

```
minuobjekt save-as: ['saved.bin'].
```

Objekti uuesti kettalt laadimiseks:

```
>> minuobjekt := Objekt load-from: ['saved.bin'].
```

Hetktõmmiseid saab kasutada teatud oleku salvestamiseks või jõudluse parandamiseks.
Hetktõmmise laadimine väldib leksimist, parsimist ja rakenduse seadistamist.
Samuti võidakse tulevikus hetktõmmistega tuua täiendavaid jõudluseeliseid,
näiteks teatud mustrite optimeerimine või kuumade radade tuvastamine ja
optimeerimine.

{{warning}}
Hetktõmmised on eksperimentaalne võimalus, ära kasuta neid tootmises.
Eksperimentaalsete võimaluste aktiveerimiseks kompileeri lipuga -D EXPERIMENTS.
{{/warning}}


@test712

# Tühi-objekt

{{messages}}

Objekt Tühi
tähistab tühjust või õigemini teabe puudumist. Aeg-ajalt
saad selle objekti vastuseks teatele, kui
tulemuseks on **mitte midagi**. Kõige olulisem küsimus,
mida saad objektilt **Tühi** küsida, on: **Tühi?**.
Vastus on alati **Tõsi**.

```
Väljund kirjuta: Tühi Tühi?.
```

tulemus:

```
Tõsi
```

Iga objekt peale objekti **Tühi** vastab **Vale**. Ülaltoodud
koodifragment võib tunduda veidi filosoofiline, kuid objektil **Tühi**
on kindlasti äärmiselt praktilisi rakendusi. Näiteks
saad vastuseks objekti Tühi, kui küsid
loendi elementi, mida ei ole olemas. Objekti Tühi võid kasutada ka siis,
kui soovid deklareerida muutuja, kuid ei taha veel väärtust
määrata. Selle asemel **omistad** lihtsalt eriväärtuse **Tühi**.
XOScriptis ei ole lubatud deklareerida muutujat ilma väärtuseta, näiteks:


```
>> väärtus.
```

Selle asemel tuleb kirjutada järgmine:

```
>> väärtus := Tühi.
```

@api_None_base

# Tõeväärtused

{{messages}}

Erinevalt enamikust kirjutamise hetkel populaarsetest programmeerimiskeeltest
pakub XOScript ainult ühte Tõsi-objekti ja ühte Vale-
objekti. Selguse mõttes: iga kord, kui kirjutad **Tõsi**, ei tähenda see,
et luuakse uus objekt. Selle asemel kasutad alati viidet. See
tähendab, et kui kirjutad järgmise:

\>\> x := True.

viitab **x** objektile **Tõsi**. Tingimuslik kood ja tsüklid
kontrollivad samuti seda viidet. XOScriptis ei ole **Tõsi** ja **Vale** tähendus
fikseeritud. Tegelikult raputab XOScripti programmi tugevasti
selline lause:

True := False.

Selliste toimingute tulemus on määramata, kuid see on siiski korrektne
toiming ja seetõttu formaalselt lubatud. Lisaks on olemas Tõeväärtus-
objekt, mis on nii objekti **Tõsi** kui ka objekti **Vale** juurobjekt, kuna mõlemad
on juurobjekti tuletised. Tõeväärtus-objektil endal pole aga
praktilist rakendust.

## Lõksud

Ole ettevaatlik teadete **ja:** ja **või:** kasutamisel

```
Väljund kirjuta: (Vale or: Tõsi or: Tõsi), reavahetus.
Väljund kirjuta: (Vale või: Tõsi, või: Tõsi), reavahetus.
```

Annab tulemuseks

```
Vale
Tõsi
```
sest teade **või:** võtab ainult 1 argumendi. Esimene avaldis
saadab objektile Vale teate **või:või:**, mida ei ole olemas, seega objekt eirab
teadet ja tagastab iseenda (Vale). Teine rida aga
saadab teate **või:**, millele järgneb veel üks **või:** (kasutades aheldamissümbolit, st koma: ,).


@api_Boolean_base

# Arvud

{{messages}}

Iga kord, kui kirjutad arvu, näiteks 9, -10 või 3,12, teisendab
XOScript need arvud kulisside taga **Arv**-objektiks. Sellele
Arv-objektile saad saata teateid või võid arvu
omistada muutujale ja teateid saata hiljem:

```
10 paaris?

>> kümnene := 10.
kümnene paaris?

```

Mõlemad kirjutusviisid on korrektsed. Arv-objekt vastab järgmistele
teadetele...

Enamik neist teadetest on iseenesestmõistetavad ja võimaldavad teha
matemaatilisi tehteid või võrdlusi.

{{note}}
Pane tähele, et ASCII-vastete asemel võid kasutada märke ≤ ≥ ≠ × ja ÷.
See on eelistuse küsimus.
{{/note}}

Erinevus binaarsete matemaatiliste teadete (+) ja
nende võtmesõnavariantide (liida:) vahel on see, et esimesed tagastavad
uue arvu, mis on tehte tulemus, samas kui viimaste puhul
muudetakse objekti ennast. Seda illustreerib
järgmine näide:

@test597

Ülaltoodud näites on b = 4 ja a = 3. Teatega **liida: 2** suurendatakse
a väärtust 2 võrra, samas kui **+ 3** loob uue arvu, mis on
võrdne a + 3-ga. Sama kehtib ka teiste matemaatiliste tehete kohta, nt
korrutamise puhul. Korrutusmärki kasutades saad vastuseks
uue objekti. Kui kasutad teadet **korruta:**,
korrutad arvu ennast.

Teatega **vahel:ja:**, näiteks: **Arv
vahel: X ja: Y**, saad arvu vahemikus X kuni Y. Nii
saab genereerida mis tahes juhusliku arvu:

```
>> a := Arv vahel: 1 ja: 10.
Väljund kirjuta: a, reavahetus.
```

Alates versioonist 1.4 on xoscripti sisseehitatud juhuslike arvude generaator
meie parimate teadmiste kohaselt krüptograafiliselt turvaline.

Arvule saab lisada **määratluse**, näiteks **6
apples**. Iga teadet, mida arv ei tunne,
käsitletakse määratlusena. Arvu määratluse saad kätte
teatega määratlus:

Määratlus on sisuliselt Tekst-objekt, mis salvestatakse koos Arv-
objektiga. Määratlus prinditakse ka arvu järel
**kirjuta:** käsu puhul. Määratlusi saab kasutada näiteks
summade liitmiseks eri valuutades. Summade liitmisel saad küsida
määratlusi. Järgmine programminäide illustreerib seda
põhimõtet ajaloolise valuutakalkulaatori abil (kuna vahetus-
kurss püsib üsna stabiilsena!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Tekstid

{{messages}}

Iga kord, kui tekst paigutatakse **nurksulgude ja jutumärkide** ['...'] vahele,
loob XOScript sinu jaoks uue tekstiobjekti. Jälgi aga,
et kasutaksid õigeid jutumärke. Teksti alguses olev jutumärk
erineb lõpus olevast (see võimaldab
kasutada ülakoma ilma seda paomärgistamata).

## UTF8

xoscripti tekstid sisaldavad tavaliselt utf8-kodeeringus teksti. Kuigi
tehniliselt on võimalik, et tekstis on binaarne või mitte-utf8 sisu,
on selleks soovitatav kasutada blobe. Blobe
pakub serveri plugin (vaata peatükki ffi).
Üldiselt pakutakse blobe/ffi-d
plugina/platvormi põhiselt, kuna need on seotud platvormi
ja arhitektuuriga (ffi/blobid). Skriptikeele tuum püüab
jääda võimalikult platvormist sõltumatuks.

## Tüübiteisendus

Igast objektist saab luua
teist tüüpi koopia järgmiste teadete abil:

Teade   | Tulemus
------- | ------
arv     | Teisendab arvuks
tekst   | Teisendab tekstiks
tõeväärtus | Teisendab tõeväärtuseks
  
**Kehtivad** järgmised reeglid:

teade    | Tühi      | Tõeväärtus         | Arv                   | Tekst     | Muu              
-------- | --------- | --------           | --------              | --------  | --------
tõeväärtus | Vale    | pole kohaldatav    | 0→Vale muidu→Tõsi     | Tõsi      | Enamasti Tõsi
arv      | 0         | Vale→0 Tõsi→1 | pole kohaldatav           | ['n']→n | Enamasti 1
tekst    | ['None']  | ['False']/['True'] | ['n']                 | pole kohaldatav | Oleneb

## Kopeerimine

Väärtused antakse XOScriptis alati edasi **viitena**. Teistes keeltes
oleneb see väärtuse tüübist, XOScriptis on ainult üks viis:
viitena. XOScript ei tee kunagi väärtusest koopiat. Objekti kopeerimiseks
tuleb saata teade **kopeeri**. 

@test611

Siin võisid oodata, et väljund on Dolly, mitte
Donny. See pole aga nii, sest mõlemad nimed viitavad samale
objektile. Tsükliga töötades juhtub midagi sarnast:

@test612

Tegelikult kasutab XOScript **alati** viiteid, seega osutab parameeter **:quantity**
ülal näidatud tsüklis samuti viitele loendi
elemendile.

Objekti kopeerimiseks tuleb see toiming määrata
**selgesõnaliselt**:

@test613

Saates tekstile unaarse teate **kopeeri**, tagastab objekt
sama tekstiobjekti koopia. Samamoodi saab kopeerida Arv-
objekte, tõeväärtusobjekte, loendeid ja sõnastikke.

Võid defineerida ka oma kopeerimise teostuse; see on isegi
vajalik, kui lood oma objekte. Loendi kopeerimise
vaiketeostus teeb pinnapealse koopia: see loob
uue loendi samade elementidega.

@test614

Sel juhul lisatakse 4 ainult koopiale.
Kuna aga koopia on pinnapealne, on mõlemas loendis olevad objektid
samad.

@test615

Seega kui lisame koopias igale nimele 2, mõjutab see ka algset
loendit.

Selle parandamiseks tuleb teha **sügavkoopia**. Sellise kopeerimistoimingu
loendi jaoks saab koostada järgmiselt:

@test616

Pane tähele ka teadet rekursiivne; see teade tuleb
saata enne teadet kopeeri.

Oluline on meeles pidada, et kuigi objekti koopia
näeb sageli välja samasugune nagu originaal, ei ole see tegelikult
kunagi sama. Juurobjekt defineerib teate **equal:**,
mille abil saab võrrelda objektide identsust. Vaata
järgmist näidet:

@test617

## Kaudne teisendus

XOScript kasutab objektide teisendamiseks **kaudset teisendust**. Loendi
ekraanile printimiseks saadab XOScript näiteks loendile sisemiselt teate
*tekst*. See võib osutuda väga kasulikuks, kui
soovid printida loendi komadega eraldatud loendina.
Teadet *tekst* saab üle kirjutada: 

@test620

@api_String_base
@api_Format_base


## Serveri tekstid

Järgmised Tekst-objekti võimalused lisab
serveri plugin.

@api_String_server

# Funktsioonid

{{messages}}

Koodi saab rühmitada märkide { ja } vahele, siis saab sellest funktsioon.
xoscriptis kasutame mõnikord ka terminit ülesanne või lihtsalt
koodiplokk.

Funktsiooni saab käivitada, saates sellele teate *käivita*.


```
{ Väljund kirjuta: 123, reavahetus. } käivita.
```

Kui sinu funktsioon võtab argumente, kasuta teadet **rakenda:**.

```
{ :a Väljund kirjuta: a, reavahetus. } rakenda: a.
```

Vaata ka allolevaid näiteid.
Lihtsakoelise arhitektuuri tõttu saab funktsioonil olla ainult
üks tagastuspunkt. Tingimuste puhul liigse koormuse või sügava pesastamise
vältimiseks võid kasutada protseduuri (mis on sama, mis kasutada
korrutusmärki argumendiga 1):

```
{
  (a = 1) tõsi: { x := 1. }, katkesta.
  (a = 2) tõsi: { x := 2. }, katkesta.
} protseduur.
```

Nii ei väärtustata (a = 2), kui a = 1.
Samuti ei ole sel viisil vaja pesastatud tõsi-teateid.
Kui avastad end tingimusi pesastamas, mõtle
teatele protseduur. See võib muuta sinu koodi
loetavamaks.


Siin on üks oluline lõks:

```
{
	Vale vale: {
		Väljund kirjuta: ['Lõpeta tsükkel.'].
	}, katkesta.
	
	Väljund kirjuta: ['Ära näita mind.'].

} protseduur.

```

Sel juhul näidatakse teksti 'Dont show me'.
Sest teade **katkesta** saadetakse objektile Vale. Kui soovid
katkestuse täita, tuleb see saata teatena objektile **Tõsi**.
 

```
{
	Vale mitte tõsi: {
		Väljund kirjuta: ['Lõpeta tsükkel.'].
	}, katkesta.
	
	Väljund kirjuta: ['Ära näita mind.'].

} protseduur.

```

Töötab ootuspäraselt.

## Erindid

Erindeid saab käsitleda nii:

```
{ Ülesanne 1 } püüa: { Ülesanne 2 }, käivita.
```

Võid oma programmis ka meelega vea tekitada ning
seeläbi aktiveerida käsitlejaploki. Selleks saadetakse
jooksvale ülesandele teade **viga:**, nagu on näidatud järgmises
illustratsioonis:

```
{
see-ülesanne viga: ['Ohhoo!'].
} püüa: { :eksimus
Väljund kirjuta: eksimus.
}, käivita.
```

## Väärtuste süstimine

XOScript võimaldab ülesannetesse väärtusi süstida. Vaata
allolevat ülesannet:

```
>> saatmine := {
	Uudiskiri kellele: oma recipient.
}.
saatmine sea: ['recipient']
väärtus: ['info@recipient.org'].
saatmine käivita.
```


See illustratsioon esitab kujuteldava ülesande, mis saadab uudiskirja
e-posti aadressile ehk **saajale**. Selle saaja saab süstida
ülesandesse väljastpoolt ja enne ülesande käivitamist, saates
ülesandele teate **sea:väärtus:**. Seeläbi seatakse
**recipient** väärtus ülesandes eelnevalt paika. Seda väärtust saab ka muuta
ja ülesande seejärel uuesti käivitada. See on kasulik meetod
Task-objektide kasutamisel.

## Tühjad funktsioonid

Tühjad ülesanded ei ole lubatud. Teoreetiliselt näeks tühi ülesanne välja
selline: **{}**, kuid XOScript peab seda keeleveaks. Kui
soovid deklareerida tühja ülesande, võid kasutada objekti Tühi:

```
>> ülesanne := Tühi.
```

Kuigi see ei ole päris ülesanne, vaid Tühi-objekt, saab sellele
siiski saata teate käivita:

```
>> lahend := ülesanne käivita.
```

Tegelikult on see sama mis:

```
>> lahend := Tühi käivita.
```

Kuna objekt **Tühi** ei tunne teadet **käivita**, tagastab
see vastuseks iseenda, jättes vastuseks taas **Tühi**.
Seega ei ole tühja ülesannet vaja. Tänu programmeerimiskeele XOScript
elegantsele ülesehitusele saad selleks lihtsalt kasutada Tühi-
objekti.

## Dünaamiline skoop

Kui Funktsioon vajab muutujat, kuid ei leia seda,
kontrollib see selle Funktsiooni muutujaid, mis selle **välja kutsus**,
ja jätkab kontrollimist mööda Funktsioonide ahelat ülespoole.
See otsinguprotsess jätkub, kuni muutuja leitakse.
Kui muutujat ikka ei leita, ilmub veateade. Sellist muutuja
otsimise viisi nimetatakse **dünaamiliseks skoobiks**.

Selle põhimõtte illustreerimiseks:

@test618

@api_Code_base

# Juurobjekt

{{messages}}

Objekt nimega **Objekt** on XOScriptis kõigi objektide juurobjekt
ja pakub keele põhivõimalusi. 

Kõige sagedamini saadetav teade
on **kui:tee:**, mis laiendab objekti funktsionaalsust. Selle
teate võtab vastu juurobjekt, mis seob seejärel
määratud ülesande teatega ja laiendab seeläbi tuletatud
objekti.

## Kõikehaaravad meetodid

Tavaliselt, kui saadad teate, millele ei vasta
ühtegi objekti meetodit, seda eiratakse. Siiski saad määrata
niinimetatud **maagilised meetodid** ehk **kõikehaaravad** meetodid, mis
kutsutakse välja, kui objekt teadet ei mõista.

Saadaval on 4 kõikehaaravat meetodit. Iga teade vastab
kindlale argumentide arvule.

Kõikehaarav teade    | Argumentide arv
-------------------- | -------------------
vasta:               | 0
vasta:ja:            | 1
vasta:ja:ja:         | 2
vasta:ja:ja:ja:      | 3


@test619

## Programmilised teated

Selle asemel, et saata teade otse objektile, saab selle
saata ka muutuja kaudu. Selleks kasutatakse teadet
**teade:argumendid:**. 

@test396

@api_Object_base

# Loendid

{{messages}}

XOScript tunneb kahte liiki kogumeid: *loendeid* ja *sõnastikke*.
**Loendid** on objektide loetelud *kindlas järjekorras*. Sõnastikel
järjekorda ei ole, selle asemel meenutavad need legendi, mis koosneb võtmest (või terminist) ja sellele
vastavast väärtusest. Loendid on võrreldavad massiividega (PHP, Java, C)
ja loenditega (Python). Sõnastikud on võrreldavad assotsiatiivsete massiividega (PHP) või
sõnastikega (Python) teistes programmeerimiskeeltes. Uue
Loendi loomiseks kirjuta:

```
>> fibonacci := Loend uus.
```

Seda tühja loendit saab täita teatega **lisa-lõppu:** :

```
fibonacci lisa-lõppu: 0.
fibonacci lisa-lõppu: 1.
fibonacci lisa-lõppu: 1.
fibonacci lisa-lõppu: 2.
fibonacci lisa-lõppu: 3.
fibonacci lisa-lõppu: 5.
fibonacci lisa-lõppu: 8.
fibonacci lisa-lõppu: 13.
```

Kui kirjutame loendi ekraanile:

```
Väljund kirjuta: fibonacci, reavahetus.
```

Näeme:

```
Loend ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Teate lisa-lõppu asemel saab loendisse elementide lisamiseks kasutada ka märki ;:


```
>> fibonacci := Loend uus ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Semikoolonid (;) on kõik binaarsed teated, mis panevad
väärtuse loendisse.

## Aheldamine

Oletame, et sul on selline loend:

```
>> x := Loend uus ; 1 ; 2 ; 3.
```

Kui soovid kustutada esimese ja viimase elemendi, oleks sinu
teade:

```
x võta-esimene võta-viimane.
```

Kahjuks ei tööta eelmine kirjutusviis õigesti.
Teade **võta-esimene** tagastab loendi esimese elemendi, mis
omakorda saab teate **võta-viimane** vastuvõtjaks. Seega
ei saadeta teadet **võta-viimane** muutujale **x**, vaid hoopis arvule 1.
Üks võimalik lahendus sellele probleemile oleks luua kaks eraldi
lauset, näiteks: 

```
x võta-esimene.
x võta-viimane.
```

See on aga üsna ebapraktiline, eriti kui on vaja
kustutada rohkem kui kaks elementi. Seetõttu pakub XOScript
selliste olukordade jaoks alternatiivset teadete struktuuri.
**Alternatiivses** teadete struktuuris eiratakse objektide vastuseid
ja vastuseks saad ikka ja jälle tagasi vastuvõtva objekti.
**Alternatiivne** teadete struktuur algatatakse, saates objektile
teate **tee**, ja **alternatiivse** teadete
struktuuri saab lõpetada, saates teate **valmis**. Näites
toodud olukorras saaks seda rakendada järgmiselt:

```
>> x := Loend uus ; 1 ; 2 ; 3.
x tee võta-esimene võta-viimane valmis.
```

@api_List_collections

# Sõnastikud

{{messages}}

**Nii Loend kui ka Sõnastik on kogumid. Erinevalt
loendist **ei ole** sõnastikul aga järjekorda. Teine erinevus nende kahe vahel
on see, et sõnastik koosneb objektipaaridest. Üks objekt toimib kirjena (või
võtmesõnana), mille abil otsitakse teist objekti. Hea näide
loendist on hinnakiri, näiteks:


```
>> menüü := Sõnastik uus
	pane: ['£5'] kohale: ['õunakook'],
	pane: ['£6'] kohale: ['porgandikook'],
	pane: ['£3'] kohale: ['fudge'].
```

Sarnaselt loendiga kasutatakse teadet pane:kohale:
objekti lisamiseks loendisse. Erinevus on selles, et erinevalt
loendist seotakse kaks objekti. Esimene objekt on sarnaselt
loendiga objekt, mille loendisse salvestad. Teine
objekt ei ole selle positsioon kogumis, vaid **kirje**,
mille abil saab eelmise objekti hiljem kätte. Lühidalt
töötab sõnastik natuke nagu sõnaraamat: võtmesõna abil
leiab tähenduse. Näiteks et saada
ülalmainitud loendist fudge'i hind:

```
>> price := menüü kohal: ['fudge'].
```

Võid kasutada ka lühemat kirjutusviisi:

```
>> price := menüü ? ['fudge'].
```

Kui kirjed, mida objektide salvestamiseks kasutad, on tühikuteta
(ega kattu teiste eelmääratud teadetega),
saab kasutada ka järgmist kirjutusviisi:

```
>> menüü := Sõnastik uus
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Pole kahtlust, et ülaltoodud kirjutusviis loeb veidi loomulikumalt.
Fudge'i hinna küsimiseks
saab kasutada järgmist lihtsustatud kirjutusviisi:

```
>> price := menüü fudge.
```

@api_Dict_collections

# Fail

{{messages}}

Objekt **Fail** pakub põhilist juurdepääsu failisüsteemile.
Selle objekti abil saad lugeda terveid faile korraga muutujasse
või kirjutada muutujaid korraga failidesse. Toetatud on ka
rida-realt lugemine. Need on skriptikeele kõige levinumad faili
sisend-väljundtoimingud. Keerukamad failitoimingud nõuavad
FFI kasutamist serveri plugina või eraldi IO-plugina kaudu.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Kuupäev ja kellaaeg

{{messages}}

Aja ja kuupäeva struktureeritud esitamiseks kasutab XOScript
objekti **Hetk**. Kui uus Hetk-objekt ekraanile prinditakse,
näidatakse jooksvat kuupäeva ja kellaaega:

```
Väljund kirjuta: Hetk uus, reavahetus.
```

Tulemus võib olla näiteks selline:

```
2020-10-10 12:16:39
```

Samuti on lihtne lugeda välja üksikuid ajakomponente. Näiteks
kui on vaja teada ainult jooksvat aastat, saab hetkele saata
teate **aasta** ja vastuseks saad
Arv-objekti, mis sisaldab ainult aastat:

```
>> m := Hetk uus.
Väljund kirjuta: m aasta, reavahetus.
```

@api_Moment_system

# Programm ja standardväljund

{{messages}}

Programm-objekt esindab parasjagu töötavat rakendust. See objekt
pakub võimalusi süsteemikäskude täitmiseks, alamprogrammide kaasamiseks,
argumentide lugemiseks ja muuks. Kõik süsteemiga seotud funktsioonid.

## Standardväljund

Väljund on standardväljundi objekt. Sellel on põhimõtteliselt kaks meetodit:
**kirjuta:** ja **reavahetus**. Teadet kirjuta: kasutatakse teksti saatmiseks
standardväljundisse (stdout), teade reavahetus prindib reavahetusmärgi.
Teate **reavahetus** asemel võid kasutada ka märke \\n.

Näide:

```
Väljund kirjuta: ['Hello World'], reavahetus.
```

tulemus:

```
Hello World
```

## Moodulid ja pluginad

XOScripti maailma saab laiendada uute süsteemiobjektidega,
paigaldades mooduleid. Uue süsteemiobjekti saab lisada XOScripti
maailma, paigutades moodulifaili (tavaliselt järelliitega .so
fail) kausta mods. 

Kui saadad teate objektile, mis on kättesaadavaks tehtud
pluginmooduli kaudu, laadib XOScript selle automaatselt.

Pluginaid võid kirjutada ka ise. Pluginad kirjutatakse
programmeerimiskeeles C. Näidisplugina leiad lähtekoodi
paketist kaustast src/plugins/example.


## Peegeldus

Programmi täitmise ajal on süsteemi uurimiseks
mitu võimalust. XOScriptis on paar meetodit,
et tuvastada, millised objektid on olemas ja millistele teadetele need objektid
vastavad. Esiteks saab igalt objektilt küsida, mis **tüüp** see on,
kuid tüübid on XOScriptis muudetavad ja seetõttu ebausaldusväärsed.

Samuti saab Programm-objektilt küsida, kas
antud objekt on programmis juba olemas:

```
Programm Tööriist tõsi: { ... }.
```

Kui objekti
nimi koosneb ühestainsast sümbolist, on segaduse vältimiseks parim kasutada
järgmist kirjutusviisi:

```
Programm leia: ['X'], tõsi: { ... }.
```

Lisaks objektide kohta küsimisele saab Programm-objektilt
samamoodi küsida ka teadete kohta. Näiteks saab küsida, kas
objekt **Arv** tunneb teadet **vahel:ja:**, nii
nagu allpool illustreeritud:

```
Programm Number: ['between:and:'], reavahetus.
```

@api_Program_system

# server

{{messages}}

xoscripti serveri plugin pakub võimalusi
serveripoolsete rakenduste loomiseks. Serveri
plugina laadimiseks kasuta:

```
Server lähtesta.
```

Mugavuse huvides on soovitatav laadida ka
failid webtools.xo ja template.xo.

```
Programm kasuta: ['webtools.xo'].
Programm kasuta: ['template.xo'].

```

## Serveri seaded

Saad määrata järgmised serveri seaded:

```
	# vaikeväärtused on antud
	# nii et kui sa midagi ei määra, kasutatakse
	# neid väärtusi...

	Programm 
	seade: ['max-postfields']
	väärtus: 40.

	Programm 
	seade: ['max-contentlength']
	väärtus: 2000000. # 2MB

	Programm 
	seade: ['max-time']
	väärtus: 5000. # 5sec

```

## Tere, maailm

Siin on väga lihtne veebiprogramm, mida saad kasutada
tavalise CGI-serveriga, nagu Apache2, NGINX, OpenHTTPD või mõni muu
tuntud server.

```
#!/bin/xo

Server lähtesta.
Programm kasuta: ['webtools.xo'].

>> veebi-dokument := Veebidokument uus.

veebi-dokument väljasta: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Kui sa ei soovi kasutada objekti Veebidokument, pole see probleem, kuid
siis pead HTTP-päised ise kirjutama:

```
#!/bin/xo
Väljund kirjuta: ['Content-type: text/html; charset=utf-8 \n\n'], reavahetus.
Väljund kirjuta: ['tere maailm!'], reavahetus.
``` 

## Päring

Objekti HTTP-Päring saab kasutada GET/POST/COOKIE- ja
UPLOAD-andmete saamiseks:

```
>> http-päring  := HTTP-Päring uus.
>> search   := http-päring get: ['search']. # ?search=books
>> password := http-päring post: ['password']. # vormist
>> valitud := http-päring get-loend: ['sel[]']. #?sel[]=1&sel[]=2
>> valitud := http-päring post-loend: ['sel[]'].
>> küpsis   := http-päring cookie: ['session-id'].
>> üleslaadimine   := http-päring upload: ['file'].
>> ajutine-rada := üleslaadimine ? 1.
>> failinimi := üleslaadimine ? 0.
```

## Maxpost/length

Vaikimisi on POST-väljade maksimumarv 40 ja sisu vaikimisi
maksimumpikkus 2MB. Teistsuguse seadistuse määramiseks skriptipõhiselt:

```
Programm seade: ['max-contentlength'] väärtus: 1. 
Programm seade: ['max-postfields'] väärtus: 1. 
```

{{note}}
Kui sisu pikkus ületab maksimumi,
protsess tapetakse, sest me ei saa enam olla kindlad,
et sisu on turvaline.
{{/note}}

Piirang maxtime määrab maksimaalse aja millisekundites
stdin/postdata lugemiseks.

```
Programm seade: ['max-time'] väärtus: 5000. # 5sec
```

See kehtib ainult POST-andmete sisend-väljundlugemise kohta ja hoiab ära
slowloris-laadsed rünnakud. Kui soovid tõesti piirata
mis tahes toimingu täitmisaega, kasuta teadet Programm äratus:.

## Andmebaas

Andmebaasiobjekti saab kasutada MariaDB/MySQL-i päringute tegemiseks.
Andmebaasiga ühendumiseks tee nii:

```
>> baas := Maria-DB uus host: ['localhost'],
	kasutajanimi: ['xo'],
	parool: ['pass123'],
	andmebaasi-nimi: ['xobase'],
	ühendu.

```

Kirje lisamiseks kasuta:

```
>> otsinguparameetrid := baas päring: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parameetrid: ( Loend uus ; ['abc'] ; 12.35 ; 6 ). # parameetritega päringud

{  otsinguparameetrid täida. baas kinnita. }
püüa: { :e baas tühista.  }, käivita.
```

Pane tähele, et xoscript töötab *ainult* tehingutega ega kinnita kunagi automaatselt (autocommit).
Kui autocommit'i ei saa välja lülitada, saad ühendusvea.
Kasuta päringutes alati parameetrite sidumist, ära kunagi lisa kasutaja sisendit otse
SQL-i.

Lisatud kirje id saad kätte nii:

```
Väljund kirjuta: ['LISATUD: '] + otsinguparameetrid insert-id, reavahetus. # lisatud id
```

Kirjete toomiseks:

```
>> otsinguparameetrid :=
baas
	päring: ['SELECT * FROM book order by id desc limit 2'], 
	too: { :tabelirida 
		Väljund kirjuta: tabelirida id + [' '] + tabelirida description + [': '] + tabelirida price, reavahetus.
	}. # ridade toomine

```

## Seansid

Andmete säilitamiseks saad neid seansiobjekti salvestada ja sealt tuua.
Kõigepealt loo uus **Veebidokument**. Objekt Veebidokument seob kokku
päringu, päised, HTML-i ja seansi. Seda seetõttu, et kui
külastad brauseriga veebisaiti, näed ainult HTML-i. Kuid
terve Veebidokument koosneb ka **päistest**. Näiteks
sisaldab enamik HTTP-vastuseid päist nagu Content-type:text/html, mis
ütleb brauserile, et järgnevad andmed tuleb kuvada HTML-ina
(ja mitte näiteks alla laadida nagu faili). Seansid on viis
salvestada kasutaja andmeid päringute vahel. Nende andmete jälgimiseks tuleb
seada küpsis ja ka see küpsis seatakse päise kaudu. Seepärast
saab kõik kokku Veebidokumendis (sest see on terve
dokument, mis sisaldab nii päiseid kui ka HTML-i või muid andmeid).


```
# Kõigepealt loome uue Veebidokument eksemplari
>> veeb := Veebidokument uus.

# Nüüd alustame sessiooni, see genereerib küpsise jaoks päise (Header) ja
# loob faili sinu andmete hoidmiseks, mis on selle küpsisega seotud
>> sessioon := veeb alusta-seanssi.

# Nüüd saame käsitleda sessiooni nagu Sõnastik-objekti
sessioon userid: 123.
```

Seansi hävitamiseks (väljalogimisel):

```
veeb hävita-seanss.
```

## Päised

Veebidokument võimaldab seada ka teisi tuntud päiseid.
Näiteks kui soovid kasutaja suunata teisele URL-ile:

```
veeb mine: ['/other.html'].
```

Kapoti all genereerib see käsk ka HTTP-päise, mis saadetakse
koos sinu muude andmete või HTML-iga, et anda brauserile korraldus liikuda
määratud sihtaadressile.

Kohandatud päise lisamiseks:

```
veeb päis: ( 
	HTTP-Päis uus
	võti: ['Content-Length']
	väärtus: 400
).
```

404-lehe näitamiseks:

```
veeb ei-leitud: ['Ups..'].
```


## Mallid

Vaikimisi mallisüsteem on väga lihtne. Sa ei pea õppima
uut mallisüntaksit. Samuti tagab mallimootor tegeliku eraldatuse
esitluse ja äriloogika vahel.

Malli loomiseks failist:

```
>> tpl := veeb mall: ['templates/ux.tpl'].
```

Mallisüsteem kasutab märke. 
Märke on kolme tüüpi: lõikemärgid, kleepimismärgid ja
pesamärgid. Põhiidee on tõesti lihtne: lõikad välja
lõikemärkidega tähistatud alad ja saad need kleepida
kleepimismärkidega tähistatud kohtadesse. Pesamärkidesse saad
süstida tekste.

Näiteks paneme järgmise malli põhjal
kalliskivi ehtekarpi ja lisame hinnasildi.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Seda saad teha järgmiselt:

```
>> gem := tpl lõika: ['gem'], kopeeri.
gem price: 99.
tpl kleebi: gem kohale: ['jewels'].
veeb väljasta: tpl korrasta.
```

Viimane rida lihtsalt saadab malli tekstina kliendile
koos vajalike HTTP-päistega.

Tulemus:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Kasutajate üles laaditud failide turvaliseks serveerimiseks saad kasutada passthru'd:

```
>> üleslaaditud := ['smile.gif'].
Server edasta: üleslaaditud eesliide: ['/uploads/images/'].
Programm lõpp.
```

See serveerib kasutaja üles laaditud sisu sobiva
MIME-tüübiga. Toetatud on ainult lubatud nimekirja kuuluvad MIME-tüübid:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ja SVG.
SVG-, ZIP- ja GZIP-failid saadetakse allalaaditavana, sest SVG
võib sisaldada skripte, mis muidu käivituksid sinu domeenil.
See meetod hoiab ära TOCTOU-rünnakud, rajaläbimise,
pahatahtliku koodi käivitamise (süstimise), sümbolinkide rünnakud,
DDoS-rünnakud (failipiirang = 50MB), nuuskimisrünnakud ja
mitmesugused muud turvaprobleemid.


## JSON

Objekti kodeerimiseks JSON-iks:

```
>> json := ( JSON jsonify: ( 
	Sõnastik uus pane: ( 
		Loend uus ; 1 ; 2 ; 3
	) kohale: ['abc']
)).
```

JSON-i dekodeerimiseks xoscripti objektiks:

```
>> snstk := ((JSON objekt: json) abc ? 1).
```

JSON, millel on üle 100 pesastustaseme, lükatakse kehtetuna tagasi.

Sõnastiku otse JSON-ina väljastamiseks õigete päistega:

```
veeb json: snstk.
```


## Regex

Regulaaravaldisi saad kasutada mustri loomise teel.
Näiteks hüperlinkide href-ide ja sihtmärkide sobitamiseks:

```
Muster uus: ['href="([^"]+)" target="([^"]+)"'].
```

Nüüd rakenda muster sisendtekstile nii:

```
regmuster vaste: teema tee: { :m :x .... }
```

Täielik näide:

```
>> teema := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> regmuster := Muster uus: ['href="([^"]+)" target="([^"]+)"'].
>> tulemus  := regmuster vaste: teema tee: { :m :x
	Väljund kirjuta: m, reavahetus.
	Väljund kirjuta: x, reavahetus.
	<- ['XXX'].
}.
Väljund kirjuta: tulemus, reavahetus.
```

## Võrgundus

Veebipäringu tegemiseks kasuta objekti Võrk.
Objekt Võrk saadab alati POST-päringu, välja arvatud juhul, kui saadad andmetena
Tühi; siis saadab see GET-päringu.


```
Võrk 
post: Tühi 
sihtkohta: ['https://redbeanphp.com'].
```

## Krüpteerimine

Serveri plugin sisaldab XChaCha20-l ja Argon2-l põhinevat krüpteerimist.

Näide:

```
>> krüptitud := Seif krüpti: ['hello'] võti: ['world'].
>> dekrüptitud := Seif dekrüpti: krüptitud võti: ['world'].
```

## Tunnused

Kindla pikkusega krüptograafiliselt turvalise tunnuse genereerimiseks:

```
>> minutõend := Seif tunnus: 40.
```

See genereerib 40-märgilise tunnuse.

## Vormindamine

Objekt Vorming võimaldab andmeid vormindada, näiteks täita tühikutega või
lisada nulle. See kasutab printf-süntaksit.

```
>> vrmg := Vorming uus: ['%06.0f'].
vrmg rakenda: 56. # annab 000056
```

Vorming võib sisaldada ühte teisendust ja see peab sobima väärtusega,
vastasel juhul saad vea:

- `rakenda:` tekstiga: `%s`
- `rakenda:` arvuga: `%f`, `%e`, `%g` või `%a`
- `rakenda-täisarvule:` arvuga: `%d`, `%i`, `%o`, `%u`, `%x` või `%c`

Päringust saadud väärtused on tekstid. Et vormindada neid arvuna,
teisenda need kõigepealt:

```
vrmg rakenda: (http-päring get: ['amount']) arv.
```

## Kodeerijad

Saadaval on mitu kodeerijat ja dekodeerijat.
URL-kodeerija valmistab URL-i ette kasutamiseks HTML-is lingina:

```
['https://example.com?q='] + (Server url-kodeeri: ['a=6&b=1 2']).
```

Kasutaja sisendi turvaliseks lisamiseks HTML-i ilma XSS-
süstimise ohuta kasuta alati:

```
Server html-kodeeri: ['<harmless>'].
```

Pane tähele, et mallimootor teeb alati HTML-kodeerimise,
kui kirjutad pesamärki. Seega kui kasutad mallisüsteemi,
ei pea sa seda kasutama.

## E-posti saatmine

E-kirja saatmiseks kasuta teeki mailtools.xo.

Näide:

```
Server lähtesta.
Programm kasuta: ['mailtools.xo'].

>> e-post := HTML-E-kiri uus.
>> img := e-post manusta: ( Fail uus: ['myimage.png'] ).

e-post
saatja: ['xo@xoscript.com'] nimi: ['xo'],
kellele: ( Loend uus ; ['xo2@xoscript.com'] ),
teema: ['xoxo'],
kirja-sisu: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), saada.

```



## Linkimine

Teate seo: abil saad libffi kaudu siduda välise teegi
oma programmiga. Üksikasjad leiad peatükist ffi.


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

FFI-d pakutakse platvormi/plugina põhiselt, sest see
on seotud aluseks oleva süsteemiarhitektuuriga, mida
tuum tegema ei peaks.
Serveri plugin pakub nõuetele vastavat ffi/blob-teostust.
Vaikimisi ühendub tuum sihtplatvormiga
standardsisendi/-väljundi (stdin/stdout), piiratud faili sisend-väljundteenuste ja shelli (Programm süsteem:) kaudu.
Täiendavat integratsiooni pakuvad ffi/blobid rakendus-
kesksete pluginate, näiteks serveri plugina kaudu.

FFI tähendab Foreign Function Interface (võõrfunktsioonide liides). See võimaldab kasutada funktsionaalsust, mille teised on kirjutanud
teistes programmeerimiskeeltes ja mida pakutakse DLL-, SO- või Dylib-failide kaudu. Need võivad
olla väga mitmesugused funktsioonid ning selle meetodi kaudu on saadaval tohutu hulk funktsionaalsust.
Alustame näitega:

```
Server seo: (
 Loend uus ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Loend uus ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s vabasta.
```

Selle koodi tulemusena näed käsureal järgmist:
FFI has 3 letters.
Nüüd mõtled ilmselt: „See on päris palju koodi millegi nii lihtsa jaoks.“
Kas me ei saaks seda lihtsalt lahendada käsuga Gui show? Vastus on kõlav jah!
Kuid see on mõeldud illustreeriva näitena.
FFI-d kasutatakse tavaliselt keerukamate ülesannete jaoks, kuid neist ei saa häid
näiteid, seega valisin midagi triviaalset.

Meetodi seo: argumendid:

- Argument #1: DLL- või SO-fail, mida soovid kasutada.
- Argument #2: Selles failis olev funktsioon, mida soovid siduda.
- Argument #3: Loend funktsiooni argumentide andmetüüpide nimedega.
- Argument #4: Funktsiooni tagastustüübi nimi.
- Argument #5: Objekti nimi, millega soovid selle funktsiooni siduda (kui seda ei ole olemas, luuakse see
automaatselt).
- Argument #6: Teade, millega see funktsioon tuleks siduda.

Ülaltoodud näites soovime siduda funktsiooni printf teegist libc.so. Andmetüüpide
nimed leiad selle tarkvara dokumentatsioonist, millega seod. Saadaval olevad tüübid on:
void, pointer, float, double, int, uint, char, uchar, intX ja uintX,
kus X võib olla 8, 16, 32 või 64.

Need tüübid viitavad andmete salvestamiseks vajalike baitide arvule. printf-i puhul seome
uue objektiga nimega Printf ja teatega template:number:. Väline
funktsioon tõlgitakse enne kasutamist XOScripti dialekti. Teade template:number: ootab
esimese parameetrina puhvrit mallitekstiga. Selle puhvri loome Blob-objekti abil, mis
võimaldab mälu käsitsi eraldada. Selle mälu hilisema vabastamise eest
teatega vabasta vastutad sina ise.

Mälublobi saab täita mitmel viisil. Meie näites täidame selle tekstiga, seega kasutame
teadet utf8: (UTF-8 on kodeering teksti teisendamiseks baitideks). Blobi saab täita ka
teatega bytes:, andes sellele baidiväärtuste loendi. Blobi sisu lugemiseks kasuta teadet alates:pikkus:.
Saad baidid tagasi loendina. Blobi abil saad luua isegi C-struktuuri, kasutades
teadet struct: ja andes sellele C-tüüpide jada. See võib olla vajalik, kui kutsud välja
välise tarkvarateegi C-funktsiooni, mis ootab viita struktuurile.

{warning}
Blobid tuleb ise vabastada.
Prügikoguja blobe ei puhasta.
{/warning}

Kuna blobe saab vahetada teekide väliste funktsioonidega, ei saa
prügikoguja neid automaatselt koristada (need võivad jääda väliste
funktsioonide kasutusse või need välised funktsioonid võivad soovida neid
ise vabastada). Seetõttu tuleb blobid vajaduse korral ise vabastada.

Blobi vabastamiseks kasuta:

```
minublob vabasta.
```

Struktuuri vabastamiseks kasuta:

```
minustruct vabasta-struct vabasta.
```

Seega struktuuri puhul tuleb mäluploki vabastamiseks saata kaks teadet: vabasta-struct ja vabasta.

@api_Blob_fficonnect
