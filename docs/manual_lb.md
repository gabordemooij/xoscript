# Grondlagen

> **Dëse Manuel gouf automatesch iwwersat. Eng Persoun, déi dës Sprooch schwätzt a schreift, sollt en op Feeler iwwerpréiwen.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Wëllkomm bei XOScript
D'XOScript-Projet huet zum Zil, eng Skriptsprooch ze schafen, déi einfach an iwwerpréifbar ass.
Einfach heescht net onbedéngt liicht.
Eng vertraute Programméiersprooch ass vläicht méi liicht ze benotzen wéi XOScript.
Einfachheet bedeit hei eppes anescht:
sech e komplett mentaalt Modell vun der Sprooch an hirem Verhalen ze maache kënnen.

XOScript ass sou entworf, datt et an Äre Kapp passt.
Seng Grammatik an d'Zuel vu Konzepter sinn bewosst kleng gehal.
Et gëtt keng Klassen; Objete kënnen direkt erweidert ginn.
Objete ginn als Referenz iwwerginn, Kopéieren ass explizitt,
a Funktiounen hunn een eenzegen Austrëttspunkt.

Verschidde vun dësen Entscheedungen ënnerscheede sech däitlech vu gängege Sproochen.
XOScript huet zum Beispill kee Typsystem a benotzt dynamesche Scope (dynamic scoping).
Noriichten, déi net verschafft kënne ginn, ginn ignoréiert, amplaz eng Ausnam ze produzéieren.
Dës Entscheedungen hu Konsequenzen a si net geduecht, fir Feeler ze verhënneren.
Si sollen dat ënnerläitend Modell vun der Sprooch kleng a konsequent halen.

XOScript kann och lokaliséiert ginn. Esou kann ee Geschäftsreegelen
an enger natierlecher Sprooch ausdrécken an se eventuell mat net-technesche Bedeelegten deelen.

Iwwerpréifbarkeet heescht, déiselwecht Philosophie op d'Implementatioun unzewenden.
D'Lafzäitëmgéigend ass a C geschriwwen, mat engem klenge, mat der Hand geschriwwene Lexer, Parser an Tree Walker.
D'Standardbibliothéik an d'Lafzäitëmgéigend spigelen zu engem groussen Deel d'Struktur vun der Sprooch,
wouduerch de Bezuch tëscht XOScript-Code a senger Implementatioun relativ direkt ass.

Tester sinn och enk mat der Dokumentatioun verbonnen.
All Method sollt en zougehéierege Test hunn, deen an de Manuel opgeholl ka ginn,
wat hëlleft, d'Dokumentatioun synchron mat der Implementatioun ze halen.

XOScript ass net geduecht, fir mat gängege Sproochen a Saache
Funktiounen oder Vertrautheet ze konkurréieren. Et verfollegt en anert Zil:
eng Programméierëmgéigend, déi en Entwéckler als Ganzt verstoe kann.

D'Hoffnung ass, datt eng kleng Sprooch an eng kleng
Implementatioun et praktesch méiglech maachen, Software ze verstoen,
vum Byte bis zum Objet, vun der Syntax bis zur Lafzäit, a Code mat
Vertrauen ze schreiwen, well Dir versteet, wat am Skript geschitt
a wat ënner der Motorhaube geschitt.

D'Architektur vun enger xoscript-Serverinstallatioun
ass einfach, awer flexibel.

{{architecture.png}}

Fir xoscript als Serversprooch ze benotzen, musst Dir de
Server-Plugin an en Dossier mam Numm /mods/server installéieren.

Dat ass esou, well mir d'Kärsprooch gär vu
serverspezifesche Funktionalitéiten trennen,
anescht wéi zum Beispill PHP oder Python. Soss misste mir jidderengem
de komplette Kichespullbaseng fir näischt matliwweren, wat einfach domm ass.
Dir kënnt och aner Moduler installéieren, wann Dir wëllt. De System ass ganz
flexibel.

Verschidde Funktioune sinn och besser an der Skriptsprooch
selwer implementéiert, wéi Templating a Sessiounsverwaltung, dofir
liwwere mir zousätzlech d'Bibliothéike template.xo a webtools.xo fir Äre Komfort.
De Grond fir dat alles ass, datt mir net wëssen, wéi Dir
xoscript benotze wëllt. Dir kënnt et als serversäiteg Skriptsprooch benotzen,
awer och fir GUIen, embedded Geräter oder einfach Batchveraarbechtung.
Och wann Dir et als serversäiteg Skriptsprooch benotzt (wat
momentan ee vun den Haaptasazberäicher ass), wëllt Dir vläicht ëmmer nach
eng aner Template-Engine oder en anere Sessiounshandler benotzen.
Wien sinn mir, fir ze decidéieren, datt Dir eis benotze sollt?

Ee vun de Virdeeler vun eiser eegener Template-Engine ass awer, datt
Dir keng zousätzlech Syntax léiere musst, fir Templaten ze maachen.
D'Standard-Template-Engine, déi mat xoscript geliwwert gëtt, trennt 100%
tëscht Presentatioun a Logik. Amplaz vun enger spezieller
Template-Syntax benotzt se einfach e ganz flexibele System vu Slot-Markéierungen.
Fir méi Informatiounen, kuckt d'Kapitel Server.

Bedenkt, datt Dir, wann Dir d'Standard-Template-Engine oder
d'Standard-Webtools net benotze wëllt, selbstverständlech
Är eege musst zur Verfügung stellen.

Wann Dir Äre Webserver an engem chroot, Jail oder enger anerer Aart Sandbox lafe loosst,
musst Dir och d'Ofhängegkeete vun xo an där Ëmgéigend installéieren; Dir kënnt
mat ldd gesinn, wéi eng Bibliothéiken Dir braucht (kuckt d'Manpage vu Linux oder BSD).
Wann Dir Shell-Befeeler an Äre xo-Skripter benotze wëllt, kopéiert och eng Shell
(wéi bash oder ksh) an dës Ëmgéigend.

Mir wëllen och betounen, datt mir Réckkompatibilitéit ganz eescht huelen.
Et gëtt souguer eng speziell Funktioun fir Réckkompatibilitéit mam Numm
'version'. Allgemeng ass eist Zil, datt Äre Code fir ëmmer leeft. Dir musst also
ni Äre Code aktualiséieren, fir mat méi neie Versioune
vun xoscript kompatibel ze bleiwen. Eist Zil ass: eemol schreiwen, fir ëmmer lafen.

De Rescht vun dësem Manuel erkläert d'Programméiersprooch
xoscript am Detail. Server-Skripting gëtt am Kapitel
mam Numm Server behandelt. Wann Dir en erfuerene Softwareentwéckler sidd, wëllt Dir
vläicht e puer Kapitelen iwwersprangen, well e puer dovun e bësse ze detailléiert sinn oder
ganz ähnlech wéi allgemeng Programméierpraktiken. Déi vun Iech, déi
schonn Erfahrung mat e puer anere Programméiersproochen hunn, sollten
dëse Manuel also éischter als Referenz benotzen.

## Installatioun Linux

Luet apache2 a mariadb erof:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Luet xoscript erof.
Ersetzt X duerch déi richteg Versiounsnummer!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopéiert d'Fichieren an de Webroot an an /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Ännert Är apache2-Konfiguratioun:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Ersetzt Virtualhost duerch:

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

Maacht eng Testsäit:

```
sudo nano /var/www/html/test.xo
```

a schreift e klengt Testprogramm:

```
#!/bin/xo
Server initialiséieren.
Programm benotzen: ['webtools.xo'].
>> webdok := Web-Dokument nei.
webdok ausginn: ['Hello World'].
```

Erlaabt apache2, Äert Programm iwwer CGI auszeféieren:

```
sudo chmod uog+x /var/www/html/test.xo
```

Start apache2 nei:

```
sudo systemctl restart apache2
```

Gitt am Browser op Är Testsäit:

```
http://localhost/test.xo
```

Dir sollt Folgendes gesinn:

```
Hello World
```


## Installatioun OpenBSD

Ännert /etc/httpd.conf a fügt dobäi:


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

Wann Dir SSL benotze wëllt:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Fir de Schlësselaustausch géint Quantecomputeren ze schützen,
wielt d'mlkem-Chiffre:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Fügt den xo-Binärfichier an d'Moduler, souwéi all Ofhängegkeeten, an
de chroot dobäi (fannt se mat ldd eraus).

## Beispiller lafe loossen


Fir ee vun de Beispillprogrammer aus dem Package lafen ze loossen:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Zum Beispill, fir d'FizzBuzz-Beispill op Linux lafen ze loossen:

```
./example.sh fizzbuzz Linux
```

Fir datselwecht Beispill op OpenBSD lafen ze loossen:

```
./example.sh fizzbuzz OBSD
```

Fir d'Beispill mat engem proppere Build lafen ze loossen:

```
./example.sh fizzbuzz OBSD clean
```

## Unit-Tester

Fir d'Unit-Tester lafen ze loossen:

```
./runtests.sh
```

Fir d'Unit-Tester ouni Build lafen ze loossen (just testen):

```
./runtests.sh nobuild
```

## Build

Fir aus dem Quellcode op Linux ze bauen:

```
make clean
ISO="en" make
```

Op OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Fir de Server-Plugin op Linux ze bauen:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Fir de Server-Plugin op OpenBSD ze bauen:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Nodeems de Fichier op Äre Computer iwwerdroe gouf, kënnt Dir en auspaken
an xo mat dësem Befeel starten:

```
xo
```

Fir en XOScript auszeféieren, späichert d'Programm als Fichier mam
Suffix -xo (optional). Setzt dobäi den Numm vum Fichier vun Ärem Programm
hannert den XOScript-Befeel:

```
xo myprogram.xo
```

Wann Dir en XOScript-Befeel mat Ärem Programmfichier als
Parameter ausféiert, liest xo Äre Programmfichier an féiert en aus.

{{note}}
Dir kënnt Äert Programm och starten, andeems Dir et op d'xo-Symbol zitt.
{{/note}}

{{warning}}
Op verschiddene Systemer musst Dir xo virdrun d'Rechter ginn, fir dynamesch
Bibliothéiken ze lueden.
{{/warning}}

Traditionell soll dat éischt Programm an all neier Programméier-
sprooch eng Aart Gruss un d'Welt sinn. An XOScript gesäit esou en
**Hello world**-Programm esou aus:

@test598

Wann dësen Text an engem Fichier gespäichert gëtt, z.B. hello.xo, kann en esou
ausgefouert ginn: .

xo hello.xo

Hello world


Dir gesitt d'Ausgab vum Programm an der schwaarzer Fënster uewendriwwer.
Duerch dëse ganze Manuel gëtt déiselwecht Duerstellung benotzt, fir
d'Ausgab ze weisen.

{{note}}
Ausgab gëtt mat engem groussen A geschriwwen.
Allgemeng fänken Objete mat engem grousse Buschtaf un,
ausser wann en als Instanz déngt (keng eege Methoden
huet, just Donnéeën). Dat entsprécht de Konventioune vu Klass
an Instanz an anere Programméiersproochen.
{{/note}}


## Syntax

XOScript ass eng *reng* *objektorientéiert* Programméiersprooch. Dat heescht,
datt xoscript alles als Objet gesäit, dofir gëtt et
keng aner *Datentypen*. Et gëtt am Fong dräi Basisaktiounen
an engem Programm, deen an XOScript geschriwwen ass: *zouweisen*, *Noriichte schécken*
an *äntweren*. Den Austausch vu Noriichten tëscht Objeten ass de Kär vun
engem XOScript-Programm. Déi dräi eenzel Basisaktioune ginn hei ënnen
illustréiert:


Aktioun         | Beispill
--------------- | --------
zouweisen       |  \>\> x := 1. 
unär Noriichten | x even?.
binär Noriicht  | 1 + 2.
Schlësselwuert-Noriicht | x from: 0 length: 10.
äntweren        | <- answer.  


Dëst Kapitel gëtt Iech en allgemengen Androck vun der Sprooch XOScript
a beschreift hir Grondprinzipien. XOScript ass eng kleng Sprooch a
baséiert op dräi Aktiounen (kuckt d'Illustratioun), déi sech an
ongeféier sechs Grammatikreegelen iwwersetzen. Méi brauch et net, fir
d'Sprooch ze beherrschen.

Keng Suergen, wann net alles direkt kloer ass: all
Bausteng gëtt am nächste Kapitel (3) ënnersicht, an d'Grondreegele ginn
widderholl. Dat aktuellt Kapitel déngt awer haaptsächlech als allgemeng
Aféierung an d'Sprooch. D'Grondprinzipie ginn kuerz
erkläert an duerch e puer relevant Beispiller illustréiert. Feelend
Detailer ginn zu engem spéideren Zäitpunkt beschriwwen.

Kommentarer an XOScript fänke mat engem \#-Zeechen un. Dës Zeil
gëtt also ignoréiert:

```
# dat ass just e Kommentar
```

## Variabelen

Fir eng Variabel
zouzeweisen, benotzt Dir d'Deklaratiounszeechen: >>. Den Numm vun enger
Variabel däerf all Zeeche enthalen, ausser: <-, :=, Leerzeechen,
Punkten, Kommaen, Doppelpunkten, Gänseféisercher [' '] a Klameren ().
Ausserdeem kann eng Variabel net iwwer méi Zeile goen. Bedenkt,
datt eng Variabel net mat enger Zuel oder engem Minuszeeche ufänke kann.

Dëst si Beispiller vu gültege Variabelen:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['Dollar'].
>> +plus := Wouer.
>> benotzer-kennwuert := ['Pssst!'].
```

Ongülteg Variabele sinn zum Beispill:


```
>> -123 := ['negativ Zuel'].
>> password of notzer := ['Geheim'].
>> password.of:notzer := ['Geheim'].
>> ,x := 10.
```

{{note}}
Dir musst keen Zeechen escapen
(och keng Gänseféisercher, duebel Gänseféisercher oder
Textgrenzen) an
engem Textliteral, soulaang dat beim Lexer
keng Zweedeitegkeet verursaacht.
{{/note}}

Nodeems eng Variabel deklaréiert gouf, kann se fräi benotzt ginn. Dat heescht,
datt Dir d'Deklaratiounszeechen just dat éischt Kéier braucht,
wann Dir d'Variabel benotzt (d'Deklaratioun).

Fir méi genee ze sinn: Dir kënnt net einfach esou ufänken, Ärer
Variabel e Wäert zouzeweisen *(x := 2)*, well Dir d'Variabel als éischt deklaréiere musst *(\>\>
x := 2)*. Wann se awer eemol deklaréiert ass, däerft Dir hire Wäert änneren,
ouni d'Deklaratiounszeechen ze benotzen*(\>\> x := 2. x := 3.)*.

Bedenkt, datt et obligatoresch ass, enger Variabel beim Deklaréieren
e Wäert zouzeweisen. Anescht wéi an anere Programméiersproochen däerft Dir
keng Variabel ouni Wäert deklaréieren. Et ass wesentlech, all Variabel
explizitt un en Ufankswäert ze bannen. Dir kënnt d'Variabel awer ouni Problem
mam Objet **Näischt** initialiséieren. An deem Fall kann d'Variabel als
eidel ugesi ginn *(\>\> x := None.)*. Kuerz gesot: eng
Variabel ouni Ufankswäert ze deklaréieren ass net erlaabt. Also

```
>> x.
```

ass ongülteg a gëtt eng Feelermeldung.

{{note}}
xoscript benotzt dynamesche Scope fir Variabelen; fir
Detailer kuckt d'Kapitel Funktiounen.
{{/note}}


## Literaler

XOScript gesäit alles als Objet; d.h. all Zuelen, Texter
a Codefragmenter. Zuelen, wéi 1, 2, 100, -999 an 1,234, sinn
Zuel-Objeten. All Texter tëscht einfache Gänseféisercher sinn Text-Objeten.
All Codefragmenter, déi tëscht geschweifte Klameren {...} gruppéiert sinn, sinn
Funktioun-Objeten.

Literal         | Basisobjet   | Beispill
--------------- | ------------ | ----------
Zuelen          | Zuel         | 1,2,3... 
Texter          | Text         | \['hello'\]
Funktioun       | Funktioun    | { 1 + 2. }.
                
     
Objete wéi Zuelen an Texter hunn hiren Ursprong ëmmer an engem Basis-
objet. Zum Beispill stamen all Zuelen vum Objet **Zuel** of. All
Texter stame vun **Text** of an all Codefragmenter vun **Funktioun**. Hirersäits
stamen all dës Objete vun **Objet** of, deen eigentlech de
Basisobjet vun allen Objeten ass.


## Noriichten

Programméieren an XOScript heescht am Fong,
Noriichten un Objeten ze schécken. Déi allgemeng Notatioun, fir eng Noriicht un
en Objet ze schécken, ass déi folgend:

```
<object> <message>
```

Fir erauszefannen, ob d'Zuel **2** zum Beispill eng gerued Zuel ass, gëtt
d'Noriicht **gerued?** un den Objet **2** geschéckt:

```
2 gerued?
```

D'Äntwert ass **Wouer** (erëm en Objet). Onbekannt Noriichte ginn
normalerweis vun Objeten ignoréiert; et entsteet also kee Feeler. Verschidden Objeten (z.B.
Zuelen oder Texter) reagéieren op eng virdefinéiert Aart op eng onbekannt Noriicht
(méi doriwwer spéider).

En Objet ka dräi Aarte vu Noriichten empfänken.

Typ             | Zuel vun Argumenter
--------------- | -------------------
Unär            | 0      
Binär           | 1     
Schlësselwuert  | 1+    


Als éischt ginn et **unär
Noriichten**, kuckt d'Beispill uewen, déi keng Argumenter hunn. Zweetens
ginn et **Schlësselwuert-Noriichten**, déi een oder méi Argumenter hunn,
zum Beispill:

```
>> x := Zuel tëscht: 1 an: 10.
```

An dësem Fall gëtt d'Noriicht **tëscht:an:** un **Zuel** geschéckt, deen
de Basisobjet vun allen Zuelen ass. D'Resultat ass eng zoufälleg Zuel
tëscht 1 an 10. Schlussendlech ginn et **binär Noriichten**, déi
just ee Zeechen an een Argument hunn:

```
2 + 3
```

Dat gesäit aus wéi eng mathematesch Rechnung, mee et ass eigentlech just eng aner Noriicht. D'
Noriicht **+** gëtt un **2** geschéckt, mam Argument **3**, wat
d'Äntwert **5** zréckgëtt. Binär Noriichten däerfen ouni Doppelpunkt geschriwwe ginn.

Binär Noriichte kënnen hannerteneen gekett ginn:

```
>> x := 3 + 2 - 1.
```

An dësem Fragment gëtt als éischt **+ 2** un den **Zuel**-Objet **3** geschéckt, wat
den Zuel-Objet **5** ergëtt, duerno gëtt **-1** un dës
Zuel geschéckt. Opmierksam Lieser bemierke richteg den Ënnerscheed, deen
dëst Protokoll par rapport zu der konventioneller mathematescher Reiefolleg vun
Operatoren weist. XOScript ignoréiert déi mathematesch Reiefolleg zugonschte vun
der Konsequenz a sengem Noriichtesystem. Doduerch ass d'Rechnung:

```
2 + 3 * 5 = 25
```

net 17.

Dat ass gewollt. Mat Klamere kann d'Reiefolleg geännert ginn:

```
2 + (3 * 5) = 17
```

Déi meescht Objete ginn als Äntwert op eng bestëmmten
Noriicht sech selwer zréck. Dat ass nëtzlech, well et e weideren Dialog mat dësem
Objet fërdert, andeems een him eng nächst Noriicht schéckt:

```
Ausgab schreiwen:
[' moien '] ofschneiden grouss-buschtawen.
```

```
MOIEN
```

Hei ginn zwou Noriichten un den **Text**-Objet geschéckt: **ofschneiden**, gefollegt
vun **grouss-buschtawen**.

Am folgende Fragment ass e Komma néideg, fir unzeweisen,
datt eng nei Noriicht kënnt. Soss gëtt XOScript duerchernee.

```
Ausgab schreiwen: ['Hello!'], nei-zeil.
```

Als éischt gëtt d'Noriicht **schreiwen:** un d'Bläistëftsymbol geschéckt, gefollegt vun
**nei-zeil**. Ouni d'Komma géif XOScript mengen, datt Dir
**nei-zeil** un den **text** **Hello!** schécke wëllt, wat sënnlos wier.

D'Veraarbechtungsreiefolleg vu Noriichten ass déi folgend: vu lénks no riets;
ugefaange mat Noriichten a Klameren, gefollegt vun unären Noriichten. Duerno
binär Noriichten an zum Schluss Schlësselwuert-Noriichten. Kuckt d'Beispill
hei ënnen:

```
Ausgab schreiwen: 0.5 gerënnt + (2 - 1), nei-zeil.
```

XOScript liest ëmmer vu lénks no riets: als éischt gëtt d'Noriicht **schreiwen:**
un Ausgab geschéckt, an duerno kënnt d'Noriicht **nei-zeil**. Am
Argument selwer liest XOScript och vu lénks no riets, also **0.5 gerënnt**
an dann **+**.

{{note}}
D'Noriicht nei-zeil hänkt en Zeilenëmbroch un den Text un.
Den Numm vun dëser Noriicht ass vun Telegrafesystemer inspiréiert.
Noriichten an Telegrafesystemer
hunn dacks d'Wuert STOP benotzt, fir d'Enn vun engem Saz ze markéieren
(well Punktuatioun onzouverlässeg oder deier war).
{{/note}}

Ausserdeem huet **gerënnt** Viirrang virun **+**, well et eng
**unär Noriicht** ass. Wéinst de Klameren gëtt **2 - 1** als éischt
berechent, duerno gëtt **1** zum Resultat vun **0.5 gerënnt** (1) dobäigesat.

De ganze Prozess gëtt d'Resultat **2**, wat och déi geschriwwen
Äntwert ass. Nom Komma kënnt d'Noriicht nei-zeil, déi de Cursor
op eng nei Zeil réckelt. Natierlech léiert een d'Reiefolleg
vun XOScript-Programmer am beschten duerch Praxis ze verstoen.

Et ass derwäert ze bemierken, datt an XOScript, anescht wéi a villen anere Programméier-
sproochen, Leerzeechen e fundamentalen Deel vun der Syntax sinn. Besonnesch
bei binären Noriichte kënne Leerzeechen e bësse
Verwirrung verursaachen. Benotzt ëmmer e Leerzeechen no enger binärer Noriicht. Dir kënnt
keng Zuel direkt un d'Noriicht hänken, zum Beispill:

```
3 + 2
```

ass anescht wéi

```
3 +2
```

Dat éischt Beispill (**3 + 2**) schéckt d'
Noriicht **+** un d'Zuel **3**, mat der Zuel **2** als Argument. D'
Resultat ass an dësem Fall **5**. Am zweete Beispill (**3 +2**)
gëtt déi unär Noriicht **+2** un d'Zuel **3** geschéckt. Jee no
Kontext kann dat e ganz anert Resultat ginn.

## Net existent Methoden

Wann Dir eng Noriicht un en Objet schéckt, gëtt d'Funktioun opgeruff, déi
ënner deem Noriichtennumm un dësen Objet gebonne gouf. Wann Dir eng Noriicht schéckt,
déi net verstane gëtt, ignoréiert den empfaangenden Objet Är Noriicht
a gëtt amplaz eng Referenz op sech selwer zréck, fir weider Kommunikatioun.
Dat nennt een tolerant Noriichteniwwerdroung.

Beispill:

```
Ausgab schreiwen: Objet blah, nei-zeil.
```

Dat gëtt kee Feeler. Et dréckt einfach den Text **Objet** aus.


## Kontrollfloss

An XOScript brauch et keng separat Grammatikreegele fir *Schleifen* an
*Bedéngungen*. Eng if-Instruktioun ass just eng einfach **wouer:**- oder **falsch:**-Noriicht
un entweder en **Wouer**-Objet oder en **Falsch**-Objet:

```
2 gerued? wouer: {
	Ausgab schreiwen: ['Zwee ass eng gerued Zuel'], nei-zeil.
}.
```
Am viregte Beispill gëtt d'Noriicht **wouer:** un **Wouer** geschéckt (d'
Äntwert op d'Fro: ass 2 eng gerued Zuel?). Als Argument gëtt en zousätzlecht
Codefragment matgeschéckt: e **Funktioun**-Objet. Dës Funktioun schreift op
den Ecran, datt 2 tatsächlech eng gerued Zuel ass.

Et brauch och keng separat Schreifreegele fir eng *Schleif*. Fir
e Codefragment dräimol auszeféieren, schéckt einfach **\*** mam Argument
**3** un dës **Funktioun**:

@test5

An dësem Codefragment ass **i** den Index. Dat éischt Kéier, wann d'Funktioun
ausgefouert gëtt, ass **i** gläich 0, déi nächste Kéier ass **i** = 1 an
esou weider.

Kucke mer en anert Beispill. Wann eng Ëmrechnungstabell vu
*kJ* (Kilojoule) an *kcal* (Kilokalorien) a Schrëtt vun 100 gedréckt soll ginn,
kuckt hei ënnen fir déi richteg Notatioun:

@test599

Hei gëtt d'Nummer vun der aktueller Zeil un de Parameter
**:line** iwwerginn. Um Ufank vun enger Funktioun ginn d'Funktiounsparameter
definéiert. Net benotzte Parameter bleiwen eidel (**Näischt**). Parameter stinn
ëmmer um Ufank vun der Funktioun, direkt no der éischter
geschweifter Klamer, a si mat engem Doppelpunkt virugesat.

D'Noriicht **soulaang:** ass eng Kombinatioun vun enger *Schleif* an enger *Bedéngung*.
Zwou Funktioune kënne mat der Noriicht **soulaang:** verbonne ginn. Déi empfaangend Funktioun
leeft weider, bis d'Funktioun nom Doppelpunkt en negatiivt
Resultat gëtt. Beispill:

@test600

Am uewe gewisene Codefragment gëtt **1** zu **x** dobäigesat, soulaang
**x** méi kleng wéi **5** ass. Wann dat net méi de Fall ass, äntwert déi zweet
Funktioun mat **Falsch**, an doduerch hält d'Ausféierung vun der
éischter Funktioun op. Bedenkt, datt **x** ausserhalb vun der
Funktioun definéiert gouf an eng global Variabel ass. Fir méi iwwer Scope-Reegelen ze léieren,
kuckt d'Kapitel iwwer Funktiounen.

## Textinterpolatioun

D'*kJ/kcal*-Lëscht kéint méi
presentabel gemaach ginn. Am léifste géif d'Lëscht esou ausgesinn:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Wann Dir déi gewënschten Ausgab an eng Virlag ëmwandelt, kéint hir Notatioun
esou sinn:

```
number1 kJ ➞ number2 kcal
```

Dat heescht, datt **number1** fir de kJ-Wäert steet an **number2** fir de
kcal-Wäert. Esou funktionéiert Textinterpolatioun an XOScript. Et
brauch dofir keng separat Grammatikreegelen an XOScript. Schéckt einfach
dat Wuert, dat ersat soll ginn, un den Text, mam Ersatztext
als Argument:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

D'Resultat:

```
100 kj ➞ 23.9 kcal
```

Dës Ersatzreegel funktionéiert fir all net definéiert Noriicht, déi vun
engem **text**-Objet empfaange gëtt. All Noriicht, déi vum
**text**-Objet net erkannt gëtt, gëtt esou interpretéiert: *ersetzt den
Noriichtentext duerch den Text am Argument vun der Noriicht.* Dir kënnt d'
Programm esou upassen:


@test601


Fir Verwirrung ze vermeiden, wéi eng Noriicht als Ersatz benotzt ka ginn
oder net, ass et am beschten, eng Virlag-Markéierung wéi &lt; &gt;
fir déi Textsegmenter an der Virlag anzeféieren, déi
ersat musse ginn.

## Retourwäerter

Fir op eng Noriicht ze äntweren, gëtt de Retourpfeil
(*<-*) benotzt. Dat folgend Beispill weist, wéi een eng Aufgab erstellt,
fir e Prozentsaz ze berechnen:

@test602

Nodeems d'Aufgab definéiert an der Variabel **percentage** zougewise gouf,
gëtt d'Noriicht **uwenden:an:** mat den Argumenter **100** a **7** geschéckt.

Dat féiert d'Aufgab mat **100** a **7** aus, d.h. 7% vun 100.
Mam Retourpfeil gëtt d'Äntwert vun der Aufgab zréck
un d'Haaptprogramm geschéckt.

## Erweideren

Och wann dëse Code gülteg ass, huet en en Nodeel,
well een sech d'Reiefolleg vun den Argumenter mierke muss. Firwat also net
esou schreiwen: *7 percent of: 100 *? Dat géif vill méi
*natierlech* ausgesinn. Fir dat méiglech ze maachen, musse mir den Elterenobjet vun
**7** upassen, dat heescht den **Zuel**-Objet, sou datt en d'
Noriicht **percent of:** versteet. Dat erreecht een, andeems een **bei:maachen:** un
den Zuel-Objet schéckt, esou:

@test603

Well de Prozentsaz an dësem Fall d'Zuel selwer ass, verweise mir op selwer,
d'Schlësselwuert *selwer*. Kuerz gesot bedeit d'Symbol selwer: *schéck dës
Noriicht u mech selwer*.

# Objeten

{{messages}}

Nieft dem Upassen an Erweidere vu bestoenden Objete kënnt Dir och
selwer nei Objeten erstellen, einfach andeems Dir d'Noriicht **nei** schéckt. Gesot,
Dir wëllt en Rechnungsobjet erstellen, deen eng Nummeréierungs-
reiefolleg erzwéngt; an deem Fall braucht Dir als éischt e Rechnungsobjet.

Well all Objet vun engem aneren Objet ofstaamt, deen hirersäits
schlussendlech vum Basisobjet vun allen Objeten, Objet genannt, ofstaamt,
muss een decidéieren, op wéi engem vun deenen aneren Objeten Ären
neien Objet baséiert. Ären neien Objet ierft all Eegeschafte vum
Objet, op deem e baséiert, also vum Objet, un deen d'Noriicht **nei**
ursprénglech geschéckt gouf.

An dësem Beispill gëtt en éischter neutralen Objet bevirzugt, een ouni ze
vill geierfte Eegeschaften. Dat mécht d'Wiel einfach, well an deem
Fall den neien Objet op de Basisobjet selwer baséiere kann, also
**Objet**. D'Notatioun vum geplangte Rechnungssystem gesäit dann esou
aus:

@test604

Déi aktuell Rechnungsnummer gëtt am Objet gespäichert, dofir steet
d'Schlësselwuert **eegen** dovir. Dat nennt een eng *Eegeschaft*;
méi Detailer kommen nach.

Verschidde Betriber hätte gär d'Joer an de Rechnungs-
nummeren. An deem Fall kënnt Dir en neie Rechnungsobjet erstellen, deen op engem
fréiere Rechnungsobjet baséiert, mee deem Benotzer d'Méiglechkeet gëtt,
e bestëmmt Joer anzeginn:

@test605

Et ass net néideg, d'Implementatioun fir d'Noriicht **zuel**
nach eng Kéier ze schreiwen, well se vum virdru geschriwwenen **Rechnungs-
objet** geierft gëtt; esou kann ale Code erëmbenotzt ginn. XOScript huet keng Konzepter
wéi Klassen an aner verbonne Konzepter. Dat heescht, datt Objeten
just vun aneren Objeten ierwe kënnen, wat och als *prototypesch
Ierfschaft* bekannt ass.

Elo zréck bei d'Eegeschaften. Op Objeteegeschafte kann een nëmmen
*bannent der Objethierarchie* zougräifen, dofir kënnen dës Eegeschaften
net vun aneren Objete gesi ginn.

Anescht wéi an anere Programméiersprooche sinn all Eegeschafte vun Objeten
ausschliisslech fir den Objet siichtbar, deen d'Eegeschaft erstallt huet, an fir
ofgeleet Objeten.

Eng dacks benotzt Technik ass et, en Objet als eng Aart *Bauplang* ze benotzen,
wat zum Beispill de Fall ass bei de Rechnungen, déi virdru beschriwwe goufen.
En anert gutt Beispill ass de **Point**. Gesot, Dir schreift e
Computerprogramm, dat Berechnunge mat Punkten op enger Kaart mécht. Dir
kënnt den Objet **Point** entwéckelen, deen d'Eegeschafte vun enger
x-Koordinat an enger y-Koordinat enthält, déi der
Baussewelt iwwer Noriichten zur Verfügung gestallt ginn:

@test606

D'Noriicht **=** vergläicht déi zwee Punkte mat der Noriicht **an:**. Den
éischte Vergläich ergëtt e **Wouer** oder e **Falsch**. Dat si boolesch
Objeten. Wann Dir d'Noriicht **an:** un e Wouer-Objet schéckt, an den
Argumentobjet nom Doppelpunkt ass och **Wouer**, da kritt Dir
als Äntwert erëm **Wouer**. Wann ee vun deenen zwee **Falsch** ass, kritt Dir
d'Äntwert **Falsch**. Bedenkt, datt ee Punkt d'Koordinate vum
aneren net liese kann. Et ass néideg, dem anere Punkt eng Noriicht ze schécken, fir
dës Donnéeën ze froen: **x-coordinate** an **y-coordinate**. Schlussendlech, wéi
schonn erkläert, kann een Eegeschaften nëmme bannent
der Objetfamill selwer ofruffen.

Bedenkt, datt d'Noriicht **=** hei benotzt gëtt, fir de Vergläich vun de Punkten
auszeféieren. Genee esou gutt hätt een eng aner Noriicht benotze kënnen, wéi z.B.
**is:** oder **equal:**, mee d'Zeechen **=** erëmzebenotzen huet an dësem Fall
passend geschéngt.

## Ierfschaft

Dir kënnt virdru geschriwwene Code erëmbenotzen, fir eng Hierarchie
vun Objeten ze erstellen. Zum Beispill:

```
>> Déier := Objet nei.
>> Hond := Déier nei.
>> Pudel := Hond nei.
```

An dësem Fall ierft **Dog** dat ganzt Verhalen an all Eegeschaften
vun **Animal**, an hirersäits ierft den Objet **Animal** dat ganzt Verhale vun
**Objet**, dem Basisobjet vun allen Objeten.


## Iwwerschreiwen


Am folgende Beispill gëtt eng nei Aart vu Lëscht erstallt:
**Combination**, an där garantéiert gëtt, datt all Element eemoleg ass. D'
Funktioune vun der Lëscht ginn duerch Ierfschaft erëmbenotzt:

@test607

Kuckt, wéi dat zweet **red** aus der Lëscht ausgeschloss gëtt.

Heiansdo kann et néideg sinn, e Verhale vun engem Objet ze iwwerschreiwen.
Zum Beispill, wann beim Addéiere vun Zuelen och Moosseenheete
berécksiichtegt musse ginn. Am folgende Beispill gëtt den Objet **Size**
erstallt. Dësen Objet gëtt eng Zuel zréck, déi beim Addéieren
d'Eenheet vun der Zuel berécksiichtegt, déi dobäigesat gëtt. Den **Zuel**-Objet
kontrolléiert, ob et ëm *Zoll* oder *Fouss* geet. De Programmcode
kéint esou ausgesinn:

@test608

## Rekursioun

Am viregte Beispill gëtt d'Plus-**Zeechen** iwwerschriwwen. Bedenkt,
datt déi lescht Additioun schlussendlech trotzdeem gemaach muss ginn, wat
tatsächlech op der folgender Zeil geschitt:

```
>> léisung := selwer + (zuel x faktor).
```

Wéi versteet XOScript elo, datt dëst Plus-**Zeechen** sech op
déi ursprénglech Logik vun der Additioun bezitt?** Eng aner Interpretatioun
kéint zum Beispill sinn, datt XOScript ëmmer erëm déiselwecht Noriicht un deeselwechten
Objet schéckt, wat hirersäits zu enger **endlos Schleif** géif féieren. Dat ass
kloer net d'Absicht. Soubal Dir eng Noriicht un en Objet schéckt,
déi exakt deeselwechte Code ausféiere géif, mierkt XOScript,
datt an dësem Fall déi ënnerläitend, iwwerschriwwen Noriicht gemengt ass. Äert
Programm ass also automatesch géint dës Form vun endlose
Schleife geschützt. Wann et awer tatsächlech Äert Zil ass, déiselwecht Funktioun aus der
aktueller Funktioun auszeféieren, musst Dir als éischt d'Noriicht
**rekursiv** schécken. An deem Fall ass d'Resultat eng endlos
Schleif. Et gëtt awer nëtzlech Uwendunge fir rekursiv Aufgaben, zum
Beispill, wann Dir d'Fakultéit vun enger bestëmmter
Zuel berechne wëllt. An deem Fall fügt einfach d'Noriicht **factorial** bei
Zuel dobäi:

@test609

Dat erfuerdert Rekursioun. Tatsächlech muss d'Aufgab, déi mat der
Noriicht **factorial** verbonnen ass, bannent där Funktioun nach eng Kéier ausgefouert ginn.
Et ass also néideg, d'Fakultéitsfunktioun aus der
Fakultéitsfunktioun selwer opzeruffen. Als Reegel verhënnert XOScript dës Routine,
wéinst dem Risiko, an enger endloser Schleif ze landen. Aus deem Grond
ass et wesentlech, der Noriicht d'Wuert **rekursiv** virunzesetzen. Dat
gëtt gemaach, fir XOScript bewosst ze maachen, datt et Är
Absicht ass, déiselwecht Aufgab auszeféieren, an datt Dir kee Feeler gemaach hutt.

## Klassenähnlech Objeten

Och wann xoscript keng Klassen ubitt, ass et trivial, klassenähnlecht
Verhalen nozemaachen. Iwwerschreift einfach d'Noriicht nei.

```
>> Déier := Objet nei.
Déier bei: ['nei'] maachen: {
	<- selwer nei initialiséieren.
}.

Déier bei: ['initialiséieren'] maachen: {
	eegen toun := ['?'].
	eegen been  := 4.
}.
```

Am Codefragment uewen erstelle mir en Objet mam Numm Animal.
Dësen Objet déngt als *Bauplang* fir all Zorte vun Déieren
wéi Hënn a Kazen. Den Elterenobjet Animal gëtt
mat engem groussen A geschriwwen, fir unzeweisen, datt et e klassenähnlechen Objet ass.
Duerno iwwerschreiwe mir d'Noriicht nei, andeems mir eis eege nei-Method schreiwen.
An dësem Fall schéckt se eng Noriicht nei u selwer, gefollegt vun der Noriicht
initialiséieren. Well xoscript Rekursioun standardméisseg blockéiert, verursaacht dat
keng endlos Schleif. Amplaz schéckt et d'Noriicht nei un den Eltere-
objet (Objet), wat eng nei Instanz vun Animal ergëtt. Mir erstellen also
en neien Objet, baséiert op deemselwechten Objet, fir deen mir eis nei-Method erstallt hunn.
Dat ass vollkomme gülteg. Elo schécke mir och d'Noriicht initialiséieren; dat suergt
dofir, datt den Animal-Objet Standardwäerter fir seng Eegeschaften huet. Standardméisseg
huet en Déier 4 Been an den Toun ass onbekannt (dohier d'Frozeechen).
Fir eng nei Instanz vun eisem Animal ze erstellen, kéinte mir einfach soen:

```
>> a := Déier nei.
```

Elo kréie mir eng nei Instanz vun Animal mat 4 Been, onbekanntem Toun an
enger initialiséieren-Method. Genee wéi an aneren OOP-Sprooche kënne mir eisen Animal och
erweideren:

```
>> Hond := Déier nei.
Hond bei: ['initialiséieren'] maachen: {
	selwer initialiséieren.
	eegen toun := ['billt'].
}.
```

Mir kënnen dat einfach testen, andeems mir eng text-Method dobäisetzen:

```
Déier bei: ['text'] maachen: {
	<- eegen been text + eegen toun.
}.
```

Loosse mer alles zesummesetzen:

@test13


En Objet ze erstellen, deen an engem bestëmmten Ufankszoustand ass, ass e
heefegt Problem. Gesot, en Objet **Rectangle** muss erstallt ginn,
fir Ëmfang a Fläch ze berechnen. Eng méiglech Notatioun wier:


```
>> Rechteck := Objet nei.

Rechteck bei: ['fläch'] maachen: {
	<- eegen längt * eegen breet.
}.
```

Natierlech ass et eng Viraussetzung, eng Längt an eng Breet festzeleeën. Fir dësen
Zweck kënnen d'Noriichten **längt:** a **width:** dobäigesat ginn:


```
Rechteck bei: ['length:'] maachen: { :längt
	eegen längt := längt.
}.

Rechteck bei: ['width:'] maachen: { :breet
	eegen breet := breet.
}.

```

Dëse Rechteck kann dann esou benotzt ginn:


```
>> rechteck := Rechteck nei length: 2, width: 3.
Ausgab schreiwen: rechteck fläch.
```

Wann een awer d'Ufankswäerter vu Längt a Breet vergësst,
entsteet eng Feelermeldung:

```
>> rechteck := Rechteck nei.
Ausgab schreiwen: rechteck fläch.
```

produzéiert dëse Feeler:

```
Schlëssel net fonnt:längt
```

Fir dat ze verhënneren, ass et besser, datt e Rechteck
ëmmer eng Ufankslängt an -breet huet, zum Beispill 0. An dësem
Fall ass et also néideg, d'Noriicht **nei** ze **iwwerschreiwen**.

@test610

Wann mir d'nei-Noriicht iwwerschreiwen, maache mir am Fong eng **Klass** no.

D'Welt vun XOScript ass voller verschiddenen Objeten, déi
Ärem Programm vun Ufank un zur Verfügung stinn. An de nächste Kapitele
ginn all dës Kärobjete behandelt.

## Snapshots

Dir kënnt en Objet (mat sengem aktuellen Zoustand) esou op d'Disk späicheren:

```
mengobjet save-as: ['saved.bin'].
```

Fir den Objet erëm vun der Disk ze lueden:

```
>> mengobjet := Objet load-from: ['saved.bin'].
```

Snapshots kënne benotzt ginn, fir e bestëmmten Zoustand ze späicheren oder d'Performance ze verbesseren.
Wann ee e Snapshot luet, ginn Lexing, Parsing an d'Opsetze vun der Applikatioun vermeit.
An Zukunft kënnen och zousätzlech Performance-Virdeeler mat Snapshots
agefouert ginn, wéi d'Optiméierung vu bestëmmte Musteren oder d'Erkennen an
Optiméiere vun Hot Paths.

{{warning}}
Snapshots sinn eng experimentell Funktioun, benotzt se net an der Produktioun.
Fir experimentell Funktiounen z'aktivéieren, kompiléiert mat -D EXPERIMENTS.
{{/warning}}


@test712

# Den Objet Näischt

{{messages}}

Den Objet Näischt
steet fir Eidelheet, oder besser nach, fir d'Feele vun Informatioun.
Heiansdo kritt Dir dësen Objet als Äntwert op eng Noriicht, wann
d'Resultat **näischt** ass. Déi wichtegst Fro, déi
Dir dem Objet **Näischt** stelle kënnt, ass: **Näischt?**. D'
Äntwert ass ëmmer **Wouer**.

```
Ausgab schreiwen: Näischt Näischt?.
```

Resultat:

```
Wouer
```

All aneren Objet wéi **Näischt** äntwert mat **Falsch**. Dat
Codefragment uewen ka vläicht e bësse philosophesch wierken, mee den Objet **Näischt**
huet sécher extrem praktesch Uwendungen. Zum Beispill kritt Dir
den Objet Näischt als Äntwert, wann Dir no engem
Lëschtenelement frot, dat net existéiert. Dir kënnt den Objet Näischt och benotzen,
wann Dir eng Variabel deklaréiere wëllt, mee nach keen Wäert uginn
wëllt. Amplaz **weist** Dir einfach de spezielle Wäert **Näischt** **zou**. An
XOScript ass et net erlaabt, eng Variabel ouni Wäert ze deklaréieren, wéi:


```
>> wäert.
```

Amplaz musst Dir Folgendes schreiwen:

```
>> wäert := Näischt.
```

@api_None_base

# Boolesch Wäerter

{{messages}}

Anescht wéi déi meescht populär Programméiersproochen zum Zäitpunkt vum Schreiwen
huet XOScript just een eenzegen Objet Wouer an een eenzegen Objet
Falsch. Fir et kloer ze maachen: all Kéier, wann Dir **Wouer** schreift, heescht dat net,
datt en neien Objet erstallt gouf. Amplaz benotzt Dir ëmmer eng Referenz. Dat
heescht, wann Dir Folgendes schreift:

\>\> x := True.

verweist **x** op den Objet **Wouer**. Bedéngte Code a Schleifen
iwwerpréiwen och dës Referenz. An XOScript ass d'Bedeitung vu **Wouer** a **Falsch**
net fix. Tatsächlech gëtt en XOScript-Programm ganz schéin duerchernee bruecht vun enger
Instruktioun wéi dëser:

True := False.

D'Resultat vu sou Aktiounen ass net definéiert, mee et bleift eng gülteg
Aktioun an ass dofir formell erlaabt. Ausserdeem gëtt et en Objet Boolesch,
deen de Basisobjet vu béiden, **Wouer** a **Falsch**, ass, well béid
vun dësem Basisobjet ofgeleet sinn. Den Objet Boolesch selwer huet awer
keng praktesch Uwendung.

## Fallen

Passt op beim Benotze vun **an:** an **oder:**

```
Ausgab schreiwen: (Falsch or: Wouer or: Wouer), nei-zeil.
Ausgab schreiwen: (Falsch oder: Wouer, oder: Wouer), nei-zeil.
```

Ergëtt

```
Falsch
Wouer
```
well d'Noriicht **oder:** just 1 Argument hëlt. Déi éischt Noriicht
schéckt **oder:oder:** u Falsch, wat net existéiert, also ignoréiert den Objet
d'Noriicht a gëtt sech selwer zréck (Falsch). Déi zweet Zeil dogéint
schéckt **oder:**, gefollegt vun engem weideren **oder:** (mat engem Kettesymbol, d.h. engem Komma: ,).


@api_Boolean_base

# Zuelen

{{messages}}

All Kéier, wann Dir eng Zuel schreift, zum Beispill 9, -10 oder 3,12, wandelt
XOScript dës Zuelen hannert de Kulissen an en **Zuel**-Objet ëm. Dir
kënnt Noriichten un dësen Zuel-Objet schécken, oder Dir kënnt d'Zuel
enger Variabel zouweisen an duerno Noriichte schécken:

```
10 gerued?

>> zéngter := 10.
zéngter gerued?

```

Béid Notatioune si gülteg. Den Zuel-Objet reagéiert op déi folgend
Noriichten...

Déi meescht vun dësen Noriichte spriechen fir sech a loossen Iech
mathematesch Operatiounen oder Vergläicher ausféieren.

{{note}}
Bedenkt, datt Dir ≤ ≥ ≠ × an ÷ amplaz vun hiren ASCII-Equivalenter benotze kënnt.
Dat ass eng Fro vum Geschmaach.
{{/note}}

Den Ënnerscheed tëscht binäre mathemateschen Noriichten (+) an
hire Schlësselwuert-Varianten (dobäisetzen:) ass, datt déi éischt
eng nei Zuel zréckginn, déi d'Resultat vun der Operatioun ass, wärend bei
deenen zweeten den Objet selwer geännert gëtt. Dat gëtt am
folgende Beispill illustréiert:

@test597

Am Beispill uewen ass b = 4 an a = 3. Mat **dobäisetzen: 2** gëtt de Wäert
vun a ëm 2 erhéicht, wärend **+ 3** eng nei Zuel erstellt, déi
gläich a + 3 ass. Dat selwecht gëllt fir aner mathematesch Operatiounen, z.B.
Multiplikatiounen. Wann Dir d'Multiplikatiounszeeche benotzt, kritt Dir en
neien Objet als Äntwert. Wann Dir d'Noriicht **multiplizéieren-mat:** benotzt,
multiplizéiert Dir d'Zuel selwer.

Mat der Noriicht **tëscht:an:**, zum Beispill an: **Zuel
tëscht: X an: Y**, kritt Dir eng Zuel tëscht X an Y. Op dës
Manéier kann eng zoufälleg Zuel generéiert ginn:

```
>> a := Zuel tëscht: 1 an: 10.
Ausgab schreiwen: a, nei-zeil.
```

Zanter der Versioun 1.4 ass den agebauten Zoufallszuelegenerator vun xoscript
no eisem beschte Wëssen kryptografesch sécher.

Dir kënnt eng **qualifikatioun** un eng Zuel hänken, zum Beispill **6
apples**. All Noriicht, déi vun enger
Zuel net erkannt gëtt, gëllt als Qualifikatioun. Dir kënnt d'Qualifikatioun vun
enger Zuel mat der Noriicht qualifikatioun ofruffen:

Eng Qualifikatioun ass am Fong en Text-Objet, deen zesumme mam Zuel-Objet
gespäichert gëtt. D'Qualifikatioun gëtt och no der Zuel bei enger
**schreiwen:**-Instruktioun ausginn. Qualifikatioune kéinte benotzt ginn, fir Beträg
a gemëschte Wärunge bäizesetzen, zum Beispill. Beim Addéiere vun de Beträg kënnt Dir
d'Qualifikatioune froen. Dat folgend Programmbeispill illustréiert dëst
Prinzip mat engem historesche Wärungsrechner (well den Wiessel-
kurs relativ stabil bleift!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Texter

{{messages}}

All Kéier, wann en Text tëscht **Klameren a Gänseféisercher** ['...'] steet,
erstellt XOScript en neien Text-Objet fir Iech. Passt awer op,
datt Dir déi richteg Gänseféisercher benotzt. D'Gänseféisercher um
Ufank vum Text sinn anescht wéi déi um Enn (dat erlaabt Iech,
dat einfacht Gänseféisschen ze benotzen, ouni et escapen ze mussen).

## UTF8

Texter an xoscript enthalen normalerweis utf8-kodéierten Text. Och wann
et technesch méiglech ass, binären oder net-utf8-Inhalt an
engem Text ze hunn, gëtt et ugeroden, dofir Blobs ze benotzen. Blobs
ginn vum Server-Plugin zur Verfügung gestallt (kuckt d'Kapitel ffi).
Allgemeng ginn Blobs/ffi
pro Plugin/Plattform zur Verfügung gestallt, well se un d'Plattform
an d'Architektur gebonne sinn (ffi/Blobs). De Kär vun der Skriptsprooch probéiert,
sou plattformonofhängeg wéi méiglech ze bleiwen.

## Typëmwandlung

Dir kënnt vun all Objet eng Kopie
mat engem aneren Typ maachen, andeems Dir déi folgend Noriichte benotzt:

Noriicht | Resultat
------- | ------
zuel    | Wandelt an eng Zuel ëm
text    | Wandelt an en Text ëm
boolesch | Wandelt an e boolesche Wäert ëm
  
Déi folgend Reegele **gëllen**:

Noriicht | Näischt   | Boolesch           | Zuel                  | Text      | Anerer
-------- | --------- | --------           | --------              | --------  | --------
boolesch | Falsch    | n/a                | 0→Falsch soss→Wouer   | Wouer     | Meeschtens Wouer
zuel     | 0         | Falsch→0 Wouer→1 | n/a                     | ['n']→n | Meeschtens 1
text     | ['Näischt'] | ['Falsch']/['Wouer'] | ['n']             | n/a       | Hänkt of

## Kopéieren

Wäerter an XOScript ginn ëmmer **als Referenz** iwwerginn. An anere Sproochen
hänkt dat vum Typ vum Wäert of, an XOScript gëtt et just eng Manéier,
als Referenz. XOScript mécht ni eng Kopie vun engem Wäert. Fir en Objet ze kopéieren,
musst Dir d'Noriicht **kopéieren** schécken.

@test611

Hei hätt Dir vläicht erwaart, datt d'Ausgab Dolly wier, amplaz
vun Donny. Dat ass awer net de Fall, well béid Nimm op deeselwechten
Objet verweisen. Wann Dir mat enger Schleif schafft, geschitt eppes Ähnleches:

@test612

Tatsächlech benotzt XOScript **ëmmer** Referenzen, also weist
d'Schleif uewen bei **:quantity** och op d'Referenz vum Element
an der Lëscht.

Fir en Objet ze kopéieren, musst Dir dës Aktioun
**explizitt** uginn:

@test613

Wann Dir déi unär Noriicht **kopéieren** un en Text schéckt, gëtt den Objet
eng Kopie vun deemselwechten Text-Objet zréck. Et ass méiglech, Zuel-Objeten,
boolesch Objeten, Lëschten an Dictionnairen op déiselwecht Aart ze kopéieren.

Dir kënnt och Är eege Kopie-Implementatioun definéieren; dat ass souguer
néideg, wann Dir Är eegen Objeten erstellt. D'Standard-
implementatioun vu kopéieren fir eng Lëscht mécht eng flaach Kopie: se erstellt eng
nei Lëscht mat deeselwechten Elementer.

@test614

An dësem Fall gëtt 4 just un d'Kopie dobäigesat.
Well d'Kopie awer flaach ass, sinn d'Objeten a béide Lëschten
déiselwecht.

@test615

Wann mir also 2 un all Numm an der Kopie drunhänken, ass déi ursprénglech
Lëscht och betraff.

Fir dat ze behiewen, musse mir eng **déif Kopie** maachen. Esou eng Kopéieraktioun
fir eng Lëscht kéint esou zesummegesat ginn:

@test616

Bedenkt och d'Noriicht rekursiv; dës Noriicht muss
virun der Noriicht kopéieren geschéckt ginn.

Et ass wesentlech, am Kapp ze behalen, datt eng Kopie vun engem Objet
dacks d'selwecht ausgesäit wéi d'Original, mee tatsächlech
ni deeselwechten Objet ass. De Basisobjet definéiert eng Noriicht **equal:**,
mat där een d'Identitéit vun Objete vergläiche kann. Kuckt Iech dat
folgend Beispill un:

@test617

## Implizitt Ëmwandlung

XOScript benotzt **implizitt Ëmwandlung**, fir Objeten ëmzewandelen. Fir eng
Lëscht um Ecran auszeginn, schéckt XOScript zum Beispill intern d'Noriicht
*text* un d'Lëscht. Dat kann ganz nëtzlech sinn, wann
Dir eng Lëscht als komma-getrennte Lëscht ausgi wëllt. D'
Noriicht *text* kann iwwerschriwwe ginn:

@test620

@api_String_base
@api_Format_base


## Server-Texter

Déi folgend Text-Funktioune ginn vum
Server-Plugin dobäigesat.

@api_String_server

# Funktiounen

{{messages}}

Dir kënnt Code tëscht { an } gruppéieren, da gëtt en eng Funktioun.
An xoscript benotze mir heiansdo och de Begrëff Aufgab oder einfach
Codeblock.

Dir kënnt eng Funktioun ausféieren, andeems Dir d'Noriicht *starten* schéckt.


```
{ Ausgab schreiwen: 123, nei-zeil. } starten.
```

Wann Är Funktioun Argumenter hëlt, benotzt **uwenden:**.

```
{ :a Ausgab schreiwen: a, nei-zeil. } uwenden: a.
```

Kuckt och d'Beispiller hei ënnen.
Wéinst der einfacher Architektur kann eng Funktioun just
ee Retourpunkt hunn. Fir Overhead oder ze déif Verschachtelung bei
Bedéngungen ze vermeiden, kënnt Dir eng Prozedur benotzen (dat ass datselwecht, wéi
d'Multiplikatiounszeeche mam Argument 1 ze benotzen):

```
{
  (a = 1) wouer: { x := 1. }, ofbriechen.
  (a = 2) wouer: { x := 2. }, ofbriechen.
} prozedur.
```

Esou gëtt (a = 2) net evaluéiert, wann a = 1 ass.
Ausserdeem braucht Dir esou keng verschachtelt wouer-Noriichten.
Wann Dir mierkt, datt Dir Bedéngunge verschachtelt, denkt
un d'Noriicht prozedur. Se kann Äre Code
méi liesbar maachen.


Hei ass eng wichteg Fal:

```
{
	Falsch falsch: {
		Ausgab schreiwen: ['D'Schleif ofbriechen.'].
	}, ofbriechen.
	
	Ausgab schreiwen: ['Weis mech net.'].

} prozedur.

```

An dësem Fall gëtt den Text 'Dont show me' ugewisen.
Well **ofbriechen** u Falsch geschéckt gëtt. Wann Dir en
Ofbroch ausféiere wëllt, muss en als Noriicht un **Wouer** geschéckt ginn.
 

```
{
	Falsch net wouer: {
		Ausgab schreiwen: ['D'Schleif ofbriechen.'].
	}, ofbriechen.
	
	Ausgab schreiwen: ['Weis mech net.'].

} prozedur.

```

Funktionéiert wéi erwaart.

## Ausnamen

Ausname kënnen esou behandelt ginn:

```
{ Aufgab 1 } offänken: { Aufgab 2 }, starten.
```

Dir kënnt och an Ärem Programm bewosst e Feeler verursaachen an
domat de Handler-Block aktivéieren. Dat gëtt gemaach, andeems Dir d'
Noriicht **feeler:** un déi aktuell Aufgab schéckt, wéi an der nächster
Illustratioun gewisen:

```
{
dës-aufgab feeler: ['Hoppla!'].
} offänken: { :irrtum
Ausgab schreiwen: irrtum.
}, starten.
```

## Wäerter injizéieren

XOScript bitt fir Aufgaben d'Méiglechkeet, Wäerter ze injizéieren. Kuckt Iech
d'Aufgab hei ënnen un:

```
>> versand := {
	Rondbréif un: eegen recipient.
}.
versand setzen: ['recipient']
wäert: ['info@recipient.org'].
versand starten.
```


Dës Illustratioun weist eng imaginär Aufgab, déi en Newsletter
un eng E-Mail-Adress oder en **recipient** schéckt. Dësen Empfänger ka
vu baussen an d'Aufgab injizéiert ginn, ier d'Aufgab gestart gëtt, andeems een d'
Noriicht **setzen:wäert:** un d'Aufgab schéckt. Doduerch gëtt de Wäert vun
**recipient** an der Aufgab virdefinéiert. Dëse Wäert kann och geännert
ginn, an d'Aufgab kann dann nach eng Kéier ausgefouert ginn. Dat ass eng nëtzlech Method beim Benotze vun
Aufgab-Objeten.

## Eidel Funktiounen

Eidel Aufgabe sinn net erlaabt. Theoretesch géif eng eidel Aufgab esou
ausgesinn: **{}**, mee XOScript gesäit dat als Sproochfeeler. Wann Dir
eng eidel Aufgab deklaréiere wëllt, kënnt Dir den Objet Näischt benotzen:

```
>> aufgab := Näischt.
```

Och wann dat keng richteg Aufgab ass, mee en Näischt-Objet, kann een trotzdeem
eng starten-Noriicht schécken:

```
>> léisung := aufgab starten.
```

Tatsächlech ass dat datselwecht wéi:

```
>> léisung := Näischt starten.
```

Well den Objet **Näischt** d'Noriicht **starten** net erkennt,
gëtt e sech selwer als Äntwert zréck, sou datt d'Äntwert erëm **Näischt** ass.
Et ass also net néideg, eng eidel Aufgab ze hunn. Dank dem eleganten
Design vun der Programméiersprooch XOScript kënnt Dir dofir einfach den Objet
Näischt benotzen.

## Dynamesche Scope

Wann eng Funktioun eng Variabel brauch, se awer net fënnt,
kuckt se an de Variabele vun der Funktioun, déi se **opgeruff** huet,
a kuckt esou weider d'Kette vu Funktiounen erop.
Dëse Sichprozess geet weider, bis d'Variabel fonnt gëtt.
Wann d'Variabel dann ëmmer nach net fonnt gëtt, erschéngt eng Feelermeldung. Dës Method, fir no enger
Variabel ze sichen, nennt een **Dynamesche Scope** (dynamic scoping).

Fir dëst Prinzip ze illustréieren:

@test618

@api_Code_base

# Basisobjet

{{messages}}

Den Objet mam Numm **Objet** ass de Basisobjet vun allen Objeten an
XOScript a stellt Kärfunktioune vun der Sprooch zur Verfügung.

Déi Noriicht, déi am meeschte geschéckt gëtt,
ass **bei:maachen:**, déi d'Funktionalitéite vun engem Objet erweidert. Dës
Noriicht gëtt vum Basisobjet empfaangen, deen dann déi
uginn Aufgab mat der Noriicht verbënnt an domat den ofgeleeten
Objet erweidert.

## Catch-all-Methoden

Normalerweis gëtt eng Noriicht, déi net mat
enger Method am Objet iwwereneestëmmt, ignoréiert. Dir kënnt awer
sougenannt **magesch Methoden** oder **Catch-all**-Methoden uginn, déi
opgeruff ginn, wann d'Noriicht vum Objet net verstane gëtt.

Et gi 4 Catch-all-Methoden. All Noriicht passt op
eng bestëmmt Zuel vun Argumenter.

Catch-all-Noriicht   | Zuel vun Argumenter
-------------------- | -------------------
äntweren:            | 0
äntweren:an:         | 1
äntweren:an:an:      | 2
äntweren:an:an:an:   | 3


@test619

## Programmatesch Noriichten

Amplaz eng Noriicht direkt un en Objet ze schécken, kann een se och
iwwer eng Variabel schécken. Dofir benotzt Dir d'Noriicht
**noriicht:argumenter:**.

@test396

@api_Object_base

# Lëschten

{{messages}}

XOScript kennt zwou Aarte vu Sammlungen: *Lëschten* an *Dictionnairen*.
**Lëschten** sinn Opzielunge vun Objeten an enger *fixer Reiefolleg*. Dictionnairen hunn
keng Reiefolleg, mee gläichen éischter enger Legend mat engem Schlëssel (oder Begrëff) an dem
dozougehéierege Wäert. Lëschte si vergläichbar mat Arrays (PHP, Java, C)
a Lists (Python). Dictionnairen si vergläichbar mat assoziativen Arrays (PHP) oder
Dictionaries (Python) an anere Programméiersproochen. Fir eng
nei Lëscht ze erstellen, schreift:

```
>> fibonacci := Lëscht nei.
```

Dës eidel Lëscht ka mat **drunhänken:** gefëllt ginn:

```
fibonacci drunhänken: 0.
fibonacci drunhänken: 1.
fibonacci drunhänken: 1.
fibonacci drunhänken: 2.
fibonacci drunhänken: 3.
fibonacci drunhänken: 5.
fibonacci drunhänken: 8.
fibonacci drunhänken: 13.
```

Wann mir d'Lëscht op den Ecran schreiwen:

```
Ausgab schreiwen: fibonacci, nei-zeil.
```

Gesi mir:

```
Lëscht ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Amplaz vu drunhänken kënnt Dir och ; benotzen, fir Elementer an eng Lëscht bäizesetzen:


```
>> fibonacci := Lëscht nei ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

D'Strëchpunkten (;) sinn all binär Noriichten, déi e
Wäert an d'Lëscht setzen.

## Ketten

Gesot, Dir hutt eng Lëscht wéi:

```
>> x := Lëscht nei ; 1 ; 2 ; 3.
```

Wann Dir dat éischt an dat lescht Element läsche wëllt, da wier Är
Noriicht:

```
x éischt-eraushuelen lescht-eraushuelen.
```

Leider funktionéiert déi viregt Notatioun net richteg. D'
Noriicht **éischt-eraushuelen** gëtt dat éischt Element vun der Lëscht zréck, dat
hirersäits den Empfänger vun der Noriicht **lescht-eraushuelen** gëtt. D'
Noriicht **lescht-eraushuelen** gëtt also net un **x** geschéckt, mee un 1. Eng
méiglech Léisung fir dëse Problem wier, zwee separat
Sätz ze maachen, wéi:

```
x éischt-eraushuelen.
x lescht-eraushuelen.
```

Dat ass awer zimlech onpraktesch, besonnesch wann Dir
méi wéi zwee Elementer läsche musst. Dofir bitt XOScript eng
alternativ Noriichtestruktur fir esou Situatiounen. An
**alternativen** Noriichtestrukture ginn d'Äntwerte vun Objeten ignoréiert,
an Dir kritt ëmmer erëm den empfaangenden Objet als Äntwert zréck.
Eng **alternativ** Noriichtestruktur gëtt ugefaangen, andeems een d'
Noriicht **maachen** un en Objet schéckt, an d'**alternativ** Noriichte-
struktur kann ofgeschloss ginn, andeems een d'Noriicht **fäerdeg** schéckt. Am
gewisene Beispill kéint dat esou ugewannt ginn:

```
>> x := Lëscht nei ; 1 ; 2 ; 3.
x maachen éischt-eraushuelen lescht-eraushuelen fäerdeg.
```

@api_List_collections

# Dictionnairen

{{messages}}

**Souwuel Lëscht wéi och Dictionnaire si Sammlungen. Anescht wéi eng
Lëscht huet en Dictionnaire awer **keng** Reiefolleg. En aneren Ënnerscheed tëscht deenen zwee
ass, datt en Dictionnaire aus Objetpuere besteet. Een Objet déngt als Entrée (oder
Schlësselwuert), fir deen aneren Objet ze sichen. E gutt Beispill vun enger
Lëscht ass eng Präislëscht, wéi:


```
>> spaiskaart := Dictionnaire nei
	setzen: ['£5'] bei: ['Äppeltaart'],
	setzen: ['£6'] bei: ['Muertekuch'],
	setzen: ['£3'] bei: ['fudge'].
```

Ähnlech wéi bei enger Lëscht gëtt d'Noriicht setzen:bei:
benotzt, fir en Objet an eng Lëscht bäizesetzen. Den Ënnerscheed ass, datt, anescht wéi bei
enger Lëscht, zwee Objete matenee verbonne ginn. Deen éischten Objet ass, ähnlech
wéi bei enger Lëscht, den Objet, deen Dir an enger Lëscht späichert. Deen zweeten
Objet ass net seng Positioun an der Sammlung, mee d'**Entrée**,
mat där de viregten Objet méi spéit erëm ofgeruff ka ginn. Kuerz
gesot funktionéiert en Dictionnaire e bëssen wéi e Wierderbuch; mam Schlësselwuert
fënnt een d'Bedeitung. Zum Beispill, fir aus der
uewe genannter Lëscht de Präis vun engem Fudge ofzeruffen:

```
>> price := spaiskaart bei: ['fudge'].
```

Dir kënnt och déi kuerz Notatioun benotzen:

```
>> price := spaiskaart ? ['fudge'].
```

Wann d'Entréen, déi Dir benotzt fir Objeten ze späicheren, keng Leerzeechen hunn
(an net mat anere virdefinéierten Noriichte kollidéieren),
kann och déi nächst Notatioun benotzt ginn:

```
>> spaiskaart := Dictionnaire nei
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Ouni Zweiwel liest sech déi Notatioun uewen e bësse méi natierlech.
Fir de Präis vun engem
Fudge ofzefroen, kann déi folgend vereinfacht Notatioun benotzt ginn:

```
>> price := spaiskaart fudge.
```

@api_Dict_collections

# Fichier

{{messages}}

Den Objet **Fichier** bitt Basiszougang zum Dateisystem.
Dir kënnt dësen Objet benotzen, fir ganz Fichieren op eemol an eng Variabel ze liesen,
oder Variabelen op eemol an Fichieren ze schreiwen. Zeil fir Zeil liesen
gëtt och ënnerstëtzt. Dat sinn déi heefegst Fichier-I/O-Operatiounen
an enger Skriptsprooch. Fortgeschratt Fichieroperatiounen erfuerderen
FFI iwwer de Server-Plugin oder e separaten IO-Plugin.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Datum/Zäit

{{messages}}

Fir eng strukturéiert Duerstellung vun Zäit an Datum benotzt XOScript den
Objet **Moment**. Wann en neien Moment-Objet um Ecran ausginn gëtt, ginn den
aktuellen Datum an d'aktuell Zäit ugewisen:

```
Ausgab schreiwen: Moment nei, nei-zeil.
```

Kéint eppes wéi dat hei ergëtt:

```
2020-10-10 12:16:39
```

Et ass och einfach, déi eenzel Zäitkomponenten auszeliesen. Wann et
zum Beispill just néideg ass, dat aktuellt Joer ze kennen, kann d'Noriicht
**joer** un de Moment geschéckt ginn, an d'Äntwert ass dann en
Zuel-Objet, deen just d'Joer enthält:

```
>> m := Moment nei.
Ausgab schreiwen: m joer, nei-zeil.
```

@api_Moment_system

# Programm/StdOut

{{messages}}

Den Objet Programm representéiert déi App, déi grad leeft. Dësen Objet
bitt Funktionalitéit, fir Systembefeeler auszeféieren, Ënnerprogrammer anzebannen,
Argumenter ze liesen a méi. All systembezunnen Funktiounen.

## StdOut

Ausgab ass den Objet fir d'Standardausgab. En huet am Fong zwou Methoden:
**schreiwen:** an **nei-zeil**. D'Noriicht schreiwen: gëtt benotzt, fir en Text
op stdout ze schécken, d'Noriicht nei-zeil gëtt en Zeilenëmbroch aus.
Amplaz vu **nei-zeil** kënnt Dir och \\n benotzen.

Beispill:

```
Ausgab schreiwen: ['Hello World'], nei-zeil.
```

Resultat:

```
Hello World
```

## Moduler/Plugins

D'Welt vun XOScript ka mat neie Systemobjeten erweidert ginn, andeems een
Moduler installéiert. En neie Systemobjet kann an d'Welt vun
XOScript bäigesat ginn, andeems een de Modulfichier (normalerweis e Fichier mam Suffix .so
) an den Dossier mods leet.

Wann Dir eng Noriicht un den Objet schéckt, deen duerch de
Plugin-Modul zur Verfügung gestallt gëtt, gëtt en automatesch vun XOScript gelueden.

Dir kënnt och selwer Plugins schreiwen. Plugins ginn an der
Programméiersprooch C geschriwwen. E Beispill-Plugin fannt Dir am Quell-
codepackage ënner src/plugins/example.


## Reflexioun

Et gëtt verschidde Méiglechkeeten, de System
wärend der Ausféierung vum Programm z'ënnersichen. XOScript huet e puer Methoden, fir
erauszefannen, wéi eng Objeten do sinn an op wéi eng Noriichten dës Objeten
reagéieren. Als éischt kann een all Objet froen, wéi en **typ** en huet;
Typen an XOScript si awer formbar an dofir onzouverlässeg.

Et ass och méiglech, den Objet Programm ze froen, ob
e bestëmmten Objet schonn am Programm do ass:

```
Programm Geschier wouer: { ... }.
```

Bei engem Objet-
numm, deen aus engem eenzegen Zeechen besteet, ass et am beschten, déi
folgend Notatioun ze benotzen, fir Verwirrung ze vermeiden:

```
Programm fannen: ['X'], wouer: { ... }.
```

Nieft Froen iwwer Objeten ass et och méiglech, den
Objet Programm iwwer Noriichten ze froen. Zum Beispill kann een froen, ob den
Objet **Zuel** d'Noriicht **tëscht:an:** kennt, esou
wéi hei ënnen illustréiert:

```
Programm Number: ['between:and:'], nei-zeil.
```

@api_Program_system

# Server

{{messages}}

De Server-Plugin an xoscript bitt Funktionalitéit, fir
serversäiteg Applikatiounen ze erstellen. Fir de Server-
Plugin ze lueden, benotzt:

```
Server initialiséieren.
```

Fir Äre Komfort ass et och ugeroden, d'Fichieren
webtools.xo an template.xo ze lueden.

```
Programm benotzen: ['webtools.xo'].
Programm benotzen: ['template.xo'].

```

## Server-Astellungen

Dir kënnt déi folgend Server-Astellunge festleeën:

```
	# Standardwäerter si virginn,
	# wann Dir also näischt astellt, ginn dës
	# Wäerter benotzt...

	Programm 
	astellung: ['max-postfields']
	wäert: 40.

	Programm 
	astellung: ['max-contentlength']
	wäert: 2000000. # 2MB

	Programm 
	astellung: ['max-time']
	wäert: 5000. # 5sec

```

## Hello World

Hei ass e ganz einfacht Webprogramm, dat Dir mat engem
Standard-CGI-Server wéi Apache2, NGINX, OpenHTTPD oder all anere
bekannte Server benotze kënnt.

```
#!/bin/xo

Server initialiséieren.
Programm benotzen: ['webtools.xo'].

>> websäit := Web-Dokument nei.

websäit ausginn: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Wann Dir den Objet Web-Dokument net benotze wëllt, ass dat an der Rei, mee
da musst Dir d'HTTP-Kappzeile selwer schreiwen:

```
#!/bin/xo
Ausgab schreiwen: ['Content-type: text/html; charset=utf-8 \n\n'], nei-zeil.
Ausgab schreiwen: ['moien welt!'], nei-zeil.
``` 

## Ufro

Den Objet HTTP-Ufro kann benotzt ginn, fir GET/POST/COOKIE- an
UPLOAD-Donnéeën ze kréien:

```
>> http-ufro  := HTTP-Ufro nei.
>> search   := http-ufro get: ['search']. # ?search=books
>> password := http-ufro post: ['password']. # aus dem Formulaire
>> auswiel := http-ufro get-lëscht: ['sel[]']. #?sel[]=1&sel[]=2
>> auswiel := http-ufro post-lëscht: ['sel[]'].
>> cookie   := http-ufro cookie: ['session-id'].
>> eroplueden   := http-ufro upload: ['file'].
>> tempwee := eroplueden ? 1.
>> fichiersnumm := eroplueden ? 0.
```

## Maxpost/Längt

Standardméisseg ass d'maximal Zuel vu Post-Felder 40, an déi maximal Inhalts-
längt ass 2MB. Fir dat pro Skript anescht anzestellen:

```
Programm astellung: ['max-contentlength'] wäert: 1. 
Programm astellung: ['max-postfields'] wäert: 1. 
```

{{note}}
Wann d'Inhaltslängt de Maximum iwwerschreit, gëtt de
Prozess ofgebrach, well mir net méi sécher kënne sinn,
datt d'Payload sécher ass.
{{/note}}

D'maxtime-Limit bestëmmt déi maximal Zäit a ms,
fir stdin/Postdonnéeën ze liesen.

```
Programm astellung: ['max-time'] wäert: 5000. # 5sec
```

Dat gëllt just fir d'I/O-Liese vum Post a verhënnert
slowloris-ähnlech Attacken. Wann Dir wierklech
d'Ausféierungszäit vun enger Operatioun begrenze wëllt, benotzt Programm alarm:.

## Datebank

Den Datebank-Objet ka benotzt ginn, fir MariaDB/MySQL ofzefroen.
Fir Iech mat enger Datebank ze verbannen:

```
>> db := Maria-DB nei host: ['localhost'],
	benotzernumm: ['xo'],
	passwuert: ['pass123'],
	datebanknumm: ['xobase'],
	verbannen.

```

Fir en Datesaz anzefügen, benotzt:

```
>> sichparameter := db ufro: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parameter: ( Lëscht nei ; ['abc'] ; 12.35 ; 6 ). # parametriséiert Ufroen

{  sichparameter ausféieren. db bestätegen. }
offänken: { :e db zréckrullen.  }, starten.
```

Bedenkt, datt xoscript *just* mat Transaktioune schafft an ni automatesch commit.
Wann Autocommit net desaktivéiert ka ginn, kritt Dir e Verbindungsfeeler.
Benotzt ëmmer Parameterbindung fir Ufroen, setzt ni Benotzerinput direkt
an d'SQL.

Déi agefügt ID kritt Dir esou:

```
Ausgab schreiwen: ['AGEFÜÜGT: '] + sichparameter insert-id, nei-zeil. # agefügt ID
```

Fir Datesätz ofzeruffen:

```
>> sichparameter :=
db
	ufro: ['SELECT * FROM book order by id desc limit 2'], 
	ofruffen: { :rei 
		Ausgab schreiwen: rei id + [' '] + rei description + [': '] + rei price, nei-zeil.
	}. # Reien ofruffen

```

## Sessiounen

Fir Persistenz kënnt Dir Donnéeën an engem Sessiounsobjet späicheren an ofruffen.
Erstellt als éischt en neit **Web-Dokument**. Den Objet Web-Dokument verbënnt
d'Ufro, d'Kappzeilen, d'HTML an d'Sessioun. Dat ass esou, well Dir, wann Dir
mat Ärem Browser eng Websäit besicht, just d'HTML gesitt. Mee dat
ganzt Web-Dokument besteet och aus **Kappzeilen**. Zum Beispill
enthalen déi meescht HTTP-Äntwerten eng Kappzeil wéi: Content-type:text/html, fir
dem Browser ze soen, datt d'Donnéeën, déi duerno kommen, als HTML duergestallt solle ginn
(an net zum Beispill wéi e Fichier erofgeluede ginn). Sessioune sinn eng Manéier,
Benotzerdonnéeën tëscht Ufroen ze späicheren. Fir dës Donnéeën ze verfollegen, musse mir
e Cookie setzen, an dëse Cookie gëtt och iwwer eng Kappzeil gesat. Dofir
kënnt alles am Web-Dokument zesummen (well et dat komplett
Dokument ass, dat souwuel Kappzeilen wéi och HTML oder aner Donnéeën enthält).


```
# Fir d'éischt maache mir eng nei Web-Dokument-Instanz
>> webdok := Web-Dokument nei.

# Elo starte mir eng Sitzung; dat erzeugt eng Kappzeil fir e Cookie an
# e Fichier fir Är Donnéeën, dee mat deem Cookie verbonnen ass
>> sitzungsobjet := webdok sessioun-starten.

# Elo kënne mir d'Sitzung wéi en Dictionnaire behandelen
sitzungsobjet userid: 123.
```

Fir d'Sessioun ze zerstéieren (beim Ausloggen):

```
webdok sessioun-ofbriechen.
```

## Kappzeilen

D'Web-Dokument erlaabt Iech och, aner bekannte Kappzeilen ze setzen.
Zum Beispill, wann Dir de Benotzer op eng aner URL weiderleede wëllt:

```
webdok goen-op: ['/other.html'].
```

Ënner der Motorhaube generéiert dëse Befeel och d'HTTP-Kappzeil, déi
mat Ären aneren Donnéeën oder HTML geschéckt gëtt, fir dem Browser ze soen, op
déi uginn Zil-Adress ze navigéieren.

Fir eng eege Kappzeil bäizesetzen:

```
webdok kappzeil: ( 
	HTTP-Kappzeil nei
	schlëssel: ['Content-Length']
	wäert: 400
).
```

Fir eng 404-Säit ze weisen:

```
webdok net-fonnt: ['Oups..'].
```


## Virlagen

De Standard-Virlagesystem ass ganz einfach. Dir musst keng
nei Virlag-Syntax léieren. Ausserdeem suergt d'Template-Engine fir eng richteg Trennung
tëscht Presentatioun a Geschäftslogik.

Fir eng Virlag aus engem Fichier ze erstellen:

```
>> tpl := webdok virlag: ['templates/ux.tpl'].
```

De Virlagesystem benotzt Markéierungen.
Et gi dräi Aarte vu Markéierungen: Ausschneid-Markéierungen, Apech-Markéierungen an
Slot-Markéierungen. D'Grondiddi ass wierklech einfach: Dir schneit
Beräicher aus, déi duerch Ausschneid-Markéierunge gekennzeechent sinn, a kënnt se op
Plazen apechen, déi duerch Apech-Markéierunge gekennzeechent sinn. Dir kënnt Texter a
Slot-Markéierungen injizéieren.

Mat der folgender Virlag zum Beispill, loosse mer de
Edelsteen an d'Bijouskëscht leeën an e Präisschëld dobäisetzen.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Dir kënnt dat esou maachen:

```
>> gem := tpl ausschneiden: ['gem'], kopéieren.
gem price: 99.
tpl apechen: gem bei: ['jewels'].
webdok ausginn: tpl propper-maachen.
```

Déi lescht Zeil schéckt d'Virlag einfach als Text un de Client,
zesumme mat den néidegen HTTP-Kappzeilen.

Resultat:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Fir vu Benotzer eropgeluede Fichieren sécher auszeliwweren, kënnt Dir op passthru zréckgräifen:

```
>> eropgelueden := ['smile.gif'].
Server weiderginn: eropgelueden prefix: ['/uploads/images/'].
Programm enn.
```

Dat liwwert den Inhalt, dee vum Benotzer eropgeluede gouf, mam passende
MIME-Typ aus. Just MIME-Typen op der Whitelist ginn ënnerstëtzt:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF an SVG.
SVG-, ZIP- an GZIP-Fichiere ginn als Download geschéckt, well eng SVG
Skripter enthale kann, déi soss op Ärem Domain lafe géifen.
Dës Method verhënnert TOCTOU-Attacken, Path Traversals,
d'Ausféiere vu béiswëllegem Code (Injektioun), Symlink-Attacken,
DDoS-Attacken (Fichierlimit = 50MB), Sniffing-Attacken an
verschidden aner Sécherheetsproblemer.


## JSON

Fir en Objet als JSON ze kodéieren:

```
>> json := ( JSON jsonify: ( 
	Dictionnaire nei setzen: ( 
		Lëscht nei ; 1 ; 2 ; 3
	) bei: ['abc']
)).
```

Fir JSON an en xoscript-Objet ze dekodéieren:

```
>> wb := ((JSON objet: json) abc ? 1).
```

JSON mat méi wéi 100 Verschachtelungsniveauen gëtt als ongülteg refuséiert.

Fir en Dictionnaire direkt als json mat de richtege Kappzeilen auszeginn:

```
webdok json: wb.
```


## Regex

Dir kënnt regulär Ausdréck benotzen, andeems Dir e Muster erstellt.
Zum Beispill, fir d'hrefs an d'targets vun Hyperlinken ze fannen:

```
Muster nei: ['href="([^"]+)" target="([^"]+)"'].
```

Wend elo d'Muster esou op den Text un:

```
sichmuster treffer: sujet maachen: { :m :x .... }
```

Komplett Beispill:

```
>> sujet := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> sichmuster := Muster nei: ['href="([^"]+)" target="([^"]+)"'].
>> ergebnis  := sichmuster treffer: sujet maachen: { :m :x
	Ausgab schreiwen: m, nei-zeil.
	Ausgab schreiwen: x, nei-zeil.
	<- ['XXX'].
}.
Ausgab schreiwen: ergebnis, nei-zeil.
```

## Netzwierk

Benotzt den Objet Netzwierk, fir eng Web-Ufro ze maachen.
Den Objet Netzwierk schéckt ëmmer eng POST-Ufro, ausser Dir schéckt Näischt als
Donnéeën, da schéckt en eng GET-Ufro.


```
Netzwierk 
post: Näischt 
un: ['https://redbeanphp.com'].
```

## Verschlësselung

De Server-Plugin kënnt mat Verschlësselung op Basis vun XChaCha20 an Argon2.

Beispill:

```
>> verschlësselt := Tresor verschlësselen: ['hello'] schlëssel: ['world'].
>> entschlësselt := Tresor entschlësselen: verschlësselt schlëssel: ['world'].
```

## Tokens

Fir e kryptografesch sécheren Token vun enger bestëmmter Längt ze generéieren:

```
>> mengtok := Tresor token: 40.
```

Dat generéiert en Token vu 40 Zeechen.

## Formatéieren

Den Objet Format erlaabt Iech, Donnéeën ze formatéieren, wéi Opfëllen oder
Nullen dobäisetzen. E benotzt d'printf-Syntax.

```
>> fmt := Format nei: ['%06.0f'].
fmt uwenden: 56. # gëtt 000056
```

E Format kann eng Konversioun enthalen, an déi muss zum Wäert passen,
soss kritt Dir e Feeler:

- `uwenden:` mat engem Text: `%s`
- `uwenden:` mat enger Zuel: `%f`, `%e`, `%g` oder `%a`
- `uwenden-int:` mat enger Zuel: `%d`, `%i`, `%o`, `%u`, `%x` oder `%c`

Wäerter aus enger Ufro sinn Texter. Fir een als Zuel ze formatéieren,
wandelt en als éischt ëm:

```
fmt uwenden: (http-ufro get: ['amount']) zuel.
```

## Encoderen

Et gi verschidden Encoderen an Decoderen.
Den URL-Encoder preparéiert eng URL fir d'Benotzung an HTML als Link:

```
['https://example.com?q='] + (Server url-kodéieren: ['a=6&b=1 2']).
```

Fir Benotzerinput sécher an Är HTML anzefügen, ouni XSS-
Injektiounen ze riskéieren, benotzt ëmmer:

```
Server html-kodéieren: ['<harmless>'].
```

Bedenkt, datt d'Template-Engine ëmmer HTML-Kodéierung mécht,
wann Dir an eng Slot-Markéierung schreift. Wann Dir also de Virlagesystem benotzt,
braucht Dir dat net.

## E-Mailen

Fir eng E-Mail ze schécken, benotzt d'Bibliothéik mailtools.xo.

Beispill:

```
Server initialiséieren.
Programm benotzen: ['mailtools.xo'].

>> e-mail := HTML-E-Mail nei.
>> img := e-mail uhänken: ( Fichier nei: ['myimage.png'] ).

e-mail
ofsender: ['xo@xoscript.com'] numm: ['xo'],
un: ( Lëscht nei ; ['xo2@xoscript.com'] ),
sujet: ['xoxo'],
textkierper: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), schécken.

```



## Verlinken

Mat der Noriicht verbannen: kënnt Dir eng extern Bibliothéik mat Ärem
Programm iwwer libffi verlinken. Fir Detailer kuckt d'Kapitel iwwer ffi.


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

FFI gëtt pro Plattform/Plugin zur Verfügung gestallt, well et
un d'ënnerläitend Systemarchitektur gebonnen ass, wat de
Kär net soll maachen.
De Server-Plugin bitt eng konform ffi/Blob-Implementatioun.
Standardméisseg verbënnt de Kär sech mat der Zilplattform
iwwer stdin/stdout, limitéiert Fichier-I/O-Servicer an d'Shell (Programm system:).
Zousätzlech Integratioun gëtt duerch ffi/Blobs iwwer applikatiouns-
orientéiert Plugins wéi de Server-Plugin zur Verfügung gestallt.

FFI steet fir Foreign Function Interface. Et erlaabt Iech, Funktionalitéit ze benotzen, déi anerer an
anere Programméiersprooche geschriwwen hunn an déi iwwer DLL-Fichieren, SO-Fichieren oder Dylib-Fichieren zur Verfügung steet. Dat kënnen
déi verschiddenst Funktioune sinn, an iwwer dës Method ass eng riseg Palett u Funktionalitéit verfügbar.
Loosse mer mat engem Beispill ufänken:

```
Server verbannen: (
 Lëscht nei ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lëscht nei ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s fräiginn.
```

D'Resultat vun dësem Code ass, datt Dir Folgendes op der Kommandozeil gesitt:
FFI has 3 letters.
Elo denkt Dir wahrscheinlech: "Dat ass vill Code fir eppes esou Einfaches."
Ech mengen, kéinte mir dat net einfach mat engem Gui show-Befeel léisen? D'Äntwert ass e kloert Jo!
Mee dëst ass als illustratiivt Beispill geduecht.
FFI gëtt normalerweis fir méi komplex Aufgabe benotzt, mee déi sinn keng gutt
Beispiller, dofir hunn ech eppes Trivials gewielt.

D'Argumenter fir d'Method verbannen:

- Argument #1: Den DLL- oder SO-Fichier, deen Dir benotze wëllt.
- Argument #2: D'Funktioun an deem Fichier, déi Dir verlinke wëllt.
- Argument #3: Eng Lëscht mat den Nimm vun den Datentype vun den Argumenter vun der Funktioun.
- Argument #4: Den Numm vum Retourtyp vun der Funktioun.
- Argument #5: Den Numm vum Objet, mat deem Dir dës Funktioun verlinke wëllt (wann en net existéiert, gëtt en
automatesch erstallt).
- Argument #6: D'Noriicht, mat där dës Funktioun verlinkt soll ginn.

Am Beispill uewe wëlle mir d'Funktioun printf aus libc.so verlinken. D'Nimm vun den Daten-
type fannt Dir an der Dokumentatioun vun der Software, mat där Dir verlinkt. Déi verfügbar Type sinn:
void, pointer, float, double, int, uint, char, uchar, intX an uintX,
wou X 8, 16, 32 oder 64 ka sinn.

Dës Type bezéie sech op d'Zuel vu Bytes, déi néideg sinn, fir d'Donnéeën ze späicheren. Fir printf verlinke mir mat engem
neien Objet mam Numm Printf an der Noriicht template:number:. Dir iwwersetzt déi extern
Funktioun an den XOScript-Dialekt, ier Dir se benotzt. D'Noriicht template:number: erwaart als
éischte Parameter e Buffer mam Virlagetext. Mir erstellen dëse Buffer mat engem Blob-Objet, mat deem
Dir Späicher manuell allokéiere kënnt. Dir sidd dofir verantwortlech, dëse Späicher duerno
mat der Noriicht fräiginn fräizeginn.

Dir kënnt e Späicherblob op verschidden Aarte fëllen. An eisem Beispill fëlle mir en mat Text, dofir benotze mir d'
Noriicht utf8: (UTF-8 ass eng Kodéierung, fir Text a Bytes ëmzewandelen). Dir kënnt e Blob och mat
bytes: fëllen, andeems Dir eng Lëscht vu Byte-Wäerter iwwergitt. Fir den Inhalt vun engem Blob ze liesen, benotzt vun:längt:.
Dir kritt d'Bytes als Lëscht zréck. Dir kënnt souguer mat engem Blob e C-Struct erstellen, mat der
Noriicht struct:, andeems Dir eng Reiefolleg vu C-Typen iwwergitt. Dat kann néideg sinn, wann Dir eng C-
Funktioun an enger externer Softwarebibliothéik opruft, déi e Pointer op e Struct erwaart.

{warning}
Dir musst Blobs selwer fräiginn.
Blobs ginn net vum Garbage Collector opgeraumt.
{/warning}

Well Blobs mat externe Funktiounen aus Bibliothéiken ausgetosch kënne ginn,
kënne se net automatesch vum Garbage Collector opgeraumt ginn (se kéinte weider vun
externe Funktioune benotzt ginn, oder dës extern Funktioune wëllen se eventuell
selwer fräiginn). Dofir musst Dir Blobs wann néideg selwer fräiginn.

Fir e Blob fräizeginn, benotzt:

```
mengblob fräiginn.
```

Fir e Struct fräizeginn, benotzt:

```
mengstruct struct-fräiginn fräiginn.
```

Fir e Struct musst Dir also zwou Noriichte schécken: struct-fräiginn a fräiginn, fir
de Späicherblock fräizeginn.

@api_Blob_fficonnect
