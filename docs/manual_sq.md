# Bazat

{{messages}}


Mirë se vini në XOScript
Projekti XOScript synon të krijojë një gjuhë skriptimi që është e thjeshtë dhe e auditueshme.
E thjeshtë nuk do të thotë domosdoshmërisht e lehtë.
Një gjuhë programimi e njohur mund të jetë më e lehtë për t'u përdorur se XOScript.
Këtu, thjeshtësia do të thotë diçka tjetër:
të jesh në gjendje të krijosh një model mendor të plotë të gjuhës dhe të sjelljes së saj.

XOScript është projektuar që ta mbani të tërën në kokë.
Gramatika e saj dhe numri i koncepteve janë qëllimisht të vogla.
Nuk ka klasa; objektet mund të zgjerohen drejtpërdrejt.
Objektet kalohen me referencë, kopjimi është i shprehur qartë,
dhe funksionet kanë një pikë të vetme daljeje.

Disa nga këto zgjedhje ndryshojnë ndjeshëm nga gjuhët e zakonshme.
XOScript, për shembull, nuk ka sistem tipesh dhe përdor shtrirje dinamike (dynamic scoping).
Mesazhet që nuk mund të trajtohen injorohen në vend që të shkaktojnë një përjashtim.
Këto zgjedhje kanë pasoja dhe nuk synojnë të eliminojnë gabimet.
Ato synojnë ta mbajnë modelin themelor të gjuhës të vogël dhe të qëndrueshëm.

XOScript mund të lokalizohet gjithashtu, duke bërë të mundur shprehjen e rregullave
të biznesit në një gjuhë natyrore dhe ndoshta ndarjen e tyre me palë të interesuara jo-teknike.

Auditueshmëria do të thotë të zbatosh të njëjtën filozofi edhe në implementim.
Mjedisi i ekzekutimit është shkruar në C, me një lexer, parser dhe ecës peme të vegjël të shkruar me dorë.
Biblioteka standarde dhe mjedisi i ekzekutimit pasqyrojnë kryesisht strukturën e gjuhës,
duke e bërë lidhjen midis kodit XOScript dhe implementimit të tij relativisht të drejtpërdrejtë.

Testet janë gjithashtu të lidhura ngushtë me dokumentacionin.
Çdo metodë duhet të ketë një test përkatës që mund të përfshihet në manual,
duke ndihmuar që dokumentacioni të mbetet në përputhje me implementimin.

XOScript nuk synon të konkurrojë me gjuhët e zakonshme për sa i përket
veçorive apo njohjes. Ajo eksploron një qëllim tjetër:
një mjedis programimi që një zhvillues mund ta kuptojë si një të tërë.

Shpresa është që një gjuhë e vogël dhe një implementim
i vogël ta bëjnë praktike kuptimin e softuerit
nga bajti te objekti, nga sintaksa te mjedisi i ekzekutimit, dhe shkrimin e kodit me
siguri, sepse e kupton si atë që ndodh në
skript, ashtu edhe atë që ndodh nën kapak.

Arkitektura e një konfigurimi serveri me xoscript
është e thjeshtë, por fleksibile.

{{architecture.png}}

Për ta përdorur xoscript si gjuhë serveri, duhet të instaloni
shtojcën e serverit në një dosje të quajtur /mods/server. 

Kjo ndodh sepse na pëlqen ta
ndajmë gjuhën bazë nga funksionalitetet specifike të serverit,
ndryshe nga, për shembull, PHP ose Python. Përndryshe do të na duhej t'u dërgonim
të gjithëve gjithçka pa asnjë qëllim, gjë që është thjesht e pakuptimtë.
Nëse dëshironi, mund të instaloni edhe module të tjera. Sistemi është shumë
fleksibël.

Gjithashtu, disa funksione implementohen më mirë në vetë gjuhën
e skriptimit, si shabllonet dhe trajtimi i seancave, prandaj
ne ofrojmë gjithashtu bibliotekat template.xo dhe webtools.xo për lehtësinë tuaj.
Arsyeja për të gjitha këto është se ne nuk e dimë se si dëshironi ta
përdorni xoscript. Mund ta përdorni si gjuhë skriptimi në anën e serverit,
por edhe për ndërfaqe grafike, pajisje të integruara ose thjesht përpunim në grup.
Edhe nëse e përdorni si gjuhë skriptimi në anën e serverit (që aktualisht
është një nga rastet kryesore të përdorimit), mund të dëshironi përsëri të
përdorni një motor tjetër shabllonesh ose një trajtues tjetër seancash.
Kush jemi ne që të vendosim se duhet të përdorni tonat?

Megjithatë, një nga përparësitë e përdorimit të motorit tonë të shabllonëve është se
nuk keni nevojë të mësoni sintaksë shtesë për të krijuar shabllone.
Motori i parazgjedhur i shabllonëve që vjen me xoscript përdor ndarje 100%
midis paraqitjes dhe logjikës. Në vend të një sintakse të veçantë
shabllonesh, ai përdor thjesht një sistem shumë fleksibël shënuesish vendesh.
Për më shumë informacion, shihni kapitullin Server.

Vini re se, nëse nuk dëshironi të përdorni motorin e parazgjedhur të shabllonëve ose
webtools e parazgjedhura, është e vetëkuptueshme që duhet të siguroni
tuajat.

Nëse e ekzekutoni serverin tuaj web në një chroot, jail ose lloj tjetër sandbox-i,
duhet të instaloni gjithashtu varësitë e xo në atë mjedis; mund të
shihni se cilat biblioteka ju nevojiten duke përdorur ldd (shihni faqen e manualit të Linux ose BSD).
Nëse dëshironi të përdorni komanda shell në skriptet tuaja xo, kopjoni gjithashtu një shell
(si bash ose ksh) në këtë mjedis.

Dëshirojmë të theksojmë gjithashtu se e marrim shumë seriozisht përputhshmërinë me versionet e mëparshme.
Ekziston madje një veçori e posaçme për përputhshmërinë me versionet e mëparshme e quajtur
'version'. Në përgjithësi, synojmë që kodi juaj të funksionojë përgjithmonë. Pra, nuk do t'ju
duhet kurrë ta përditësoni kodin tuaj për të mbetur i përputhshëm me versionet më të reja
të xoscript. Qëllimi ynë është: shkruaj një herë, ekzekuto përgjithmonë.

Pjesa tjetër e këtij manuali i kushtohet shpjegimit në detaj të gjuhës së programimit
xoscript. Skriptimi i serverit trajtohet në kapitullin
e quajtur Server. Nëse jeni një zhvillues softueri me përvojë, mund të dëshironi
të kaloni disa kapituj, sepse disa prej tyre janë pak tepër të detajuar ose
janë shumë të ngjashëm me praktikat e përgjithshme të programimit. Pra, për ata prej jush
që kanë tashmë përvojë me disa gjuhë të tjera programimi,
është më mirë ta trajtoni këtë manual si një udhëzues referimi.

## Konfigurimi në Linux

Shkarkoni apache2 dhe mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Shkarkoni xoscript.
Zëvendësoni X me numrin e saktë të versionit!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopjoni skedarët në rrënjën e uebit dhe në /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Ndryshoni konfigurimin e apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Zëvendësoni Virtualhost me:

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

Krijoni një faqe testimi:

```
sudo nano /var/www/html/test.xo
```

dhe shkruani një program të vogël testimi:

```
#!/bin/xo
Server inicializo.
Program përdor: ['webtools.xo'].
>> web := Dokument-Web ri.
web nxirr: ['Hello World'].
```

Lejojeni apache2 ta ekzekutojë programin tuaj përmes CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Rinisni apache2:

```
sudo systemctl restart apache2
```

Shkoni te faqja juaj e testimit në shfletues:

```
http://localhost/test.xo
```

Duhet të shihni:

```
Hello World
```


## Konfigurimi në OpenBSD

Ndryshoni /etc/httpd.conf, shtoni:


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

Nëse dëshironi të përdorni SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Për ta mbrojtur shkëmbimin e çelësave kundër sulmeve kuantike,
zgjidhni shifruesin mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Shtoni skedarin binar xo dhe modulet, si dhe çdo varësi, në
chroot (gjejini me ldd).

## Ekzekutimi i shembujve


Për të ekzekutuar një nga programet shembull në paketë:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Për shembull, për të ekzekutuar shembullin FizzBuzz në Linux:

```
./example.sh fizzbuzz Linux
```

Për të ekzekutuar të njëjtin shembull në OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Për të ekzekutuar shembullin me një ndërtim të pastër:

```
./example.sh fizzbuzz OBSD clean
```

## Testet njësi

Për të ekzekutuar testet njësi:

```
./runtests.sh
```

Për të ekzekutuar testet njësi pa ndërtuar (vetëm testim):

```
./runtests.sh nobuild
```

## Ndërtimi

Për të ndërtuar nga kodi burimor në Linux:

```
make clean
ISO="en" make
```

Në OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Për të ndërtuar shtojcën e serverit në Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Për të ndërtuar shtojcën e serverit në OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Pasi të jetë transferuar në kompjuterin tuaj, mund ta nxirrni skedarin
dhe ta nisni xo duke përdorur komandën e mëposhtme:

```
xo
```

Për të ekzekutuar një XOScript, ruajeni programin si skedar duke shtuar prapashtesën
-xo (opsionale). Përveç kësaj, vendosni emrin e skedarit të programit tuaj
pas komandës XOScript:

```
xo myprogram.xo
```

Kur ekzekutoni një komandë XOScript duke përdorur skedarin e programit tuaj si
parametër, xo do ta lexojë dhe do ta ekzekutojë skedarin e programit tuaj.

{{note}}
Mund ta nisni programin tuaj edhe duke e tërhequr mbi ikonën e xo.
{{/note}}

{{warning}}
Në disa sisteme duhet t'i jepni paraprakisht xo leje për të ngarkuar biblioteka
dinamike.
{{/warning}}

Tradita kërkon që programi i parë në çdo gjuhë të re programimi
të jetë një lloj përshëndetjeje për botën. Në XOScript, një program i tillë
**Hello world** duket kështu:

@test598

Kur ky tekst ruhet në një skedar, p.sh. hello.xo, ai mund të ekzekutohet si
më poshtë: .

xo hello.xo

Hello world


Daljen e programit mund ta shihni në dritaren e zezë të treguar më sipër.
Gjatë gjithë këtij manuali do të përdoret e njëjta paraqitje për të treguar
daljen.

{{note}}
Dalje shkruhet me D të madhe.
Në përgjithësi, objektet fillojnë me shkronjë të madhe,
përveç kur veprojnë si instancë (nuk kanë metoda
të veta, vetëm të dhëna). Kjo pasqyron konventat klasë kundrejt instancë
në gjuhë të tjera programimi.
{{/note}}


## Sintaksa 

XOScript është një gjuhë programimi *e pastër* *e orientuar nga objektet*. Kjo do të thotë
që xoscript e konsideron gjithçka si objekt, prandaj nuk ka
*tipe të dhënash* të tjera. Në thelb ka tre veprime bazë rutinë
në një program të shkruar në XOScript: *caktimi*, *dërgimi i mesazheve*
dhe *përgjigjja*. Shkëmbimi i mesazheve midis objekteve është pjesa kyçe e
një programi XOScript. Tre veprimet rutinë individuale ilustrohen
më poshtë:


Veprimi         | Shembull
--------------- | --------
caktim          |  \>\> x := 1. 
mesazhe unare   | x çift?.
mesazh binar    | 1 + 2.
mesazh me fjalë kyçe | x nga: 0 gjatësi: 10.
përgjigje       | <- përgjigje.  


Ky kapitull do t'ju japë një përshtypje të përgjithshme të gjuhës XOScript
dhe përshkruan parimet e saj bazë. XOScript është një gjuhë e vogël dhe
mbështetet në tre veprime (shihni ilustrimin) që përkthehen në
afërsisht gjashtë rregulla gramatikore. Kjo është gjithçka që duhet për ta zotëruar
gjuhën.

Mos u shqetësoni nëse gjërat nuk ju duken menjëherë të qarta: të gjithë gurët
e ndërtimit do të eksplorohen në kapitullin tjetër (3) dhe rregullat bazë do të
përsëriten. Megjithatë, kapitulli aktual shërben kryesisht si një hyrje e përgjithshme
në gjuhë. Parimet bazë do të shpjegohen shkurtimisht
dhe do të ilustrohen me disa shembuj përkatës. Çdo detaj që mungon
do të përshkruhet në një moment të mëvonshëm.

Komentet në XOScript fillojnë me simbolin \#. Pra, rreshti i mëposhtëm
do të injorohet:

```
# ky është thjesht një koment
```

## Variablat

Për të caktuar
një variabël përdorni simbolin e deklarimit të variablit: >>. Emri i një
variabli mund të përmbajë të gjitha shenjat përveç: <-, :=, hapësirave,
pikave, presjeve, dy pikave, thonjëzave [' '] dhe kllapave ().
Për më tepër, një variabël nuk mund të shtrihet në disa rreshta. Ju lutemi vini re
se një variabël nuk mund të fillojë me numër ose me shenjën minus.

Këta janë shembuj variablash të vlefshëm:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Vërtetë.
>> fjalëkalimi-përdoruesit := ['Pssst!'].
```

Variabla të pavlefshëm janë për shembull:


```
>> -123 := ['numër negativ'].
>> password of përdoruesi := ['Sekret'].
>> password.of:përdoruesi := ['Sekret'].
>> ,x := 10.
```

{{note}}
Nuk keni nevojë të shmangni asnjë karakter
(përfshirë thonjëzat, thonjëzat dyshe, kufijtë
e tekstit) në
një literal teksti, për sa kohë që kjo nuk
shkakton paqartësi për lexerin.
{{/note}}

Pasi një variabël të jetë deklaruar, ai mund të përdoret lirisht. Kjo do të thotë
se simboli i deklarimit duhet përdorur vetëm herën e parë që
përdorni variablin (deklarimi).

Për të qenë më të saktë, nuk mund të filloni rastësisht t'i caktoni një vlerë
variablit tuaj *(x := 2)*, pasi fillimisht duhet ta deklaroni variablin *(\>\>
x := 2)*. Megjithatë, pasi të jetë deklaruar, ju lejohet t'ia ndryshoni vlerën
pa përdorur simbolin e deklarimit*(\>\> x := 2. x := 3.)*.

Vini re se është e detyrueshme t'i caktoni një vlerë një variabli në momentin e
deklarimit. Ndryshe nga gjuhët e tjera të programimit, nuk ju lejohet
të deklaroni një variabël pa vlerë. Është thelbësore që çdo variabël të lidhet
shprehimisht me një vlerë fillestare. Megjithatë, mund ta inicializoni lirisht
variablin me objektin **Asgjë**. Në këtë rast, variabli mund të
konsiderohet bosh *(\>\> x := Asgjë.)*. Shkurt, deklarimi i një
variabli pa vlerë fillestare nuk lejohet. Pra,

```
>> x.
```

është i pavlefshëm dhe do të japë një mesazh gabimi.

{{note}}
xoscript përdor shtrirje dinamike të variablave; për
detaje shihni kapitullin Funksionet.
{{/note}}


## Literalet

XOScript e konsideron gjithçka si objekt; d.m.th. të gjithë numrat, tekstet
dhe fragmentet e kodit. Numrat, si 1, 2, 100, -999 dhe 1,234 janë
objekte Numër. Të gjitha tekstet midis thonjëzave të njëfishta janë objekte
Tekst. Të gjitha fragmentet e kodit të grupuara midis kllapave gjarpërore {...} janë
objekte Funksion.

Literali        | Objekti rrënjë | Shembull
--------------- | ------------ | ----------
numra           | Numër        | 1,2,3... 
tekste          | Tekst        | \['përshëndetje'\]
funksion        | Funksion     | { 1 + 2. }.
                
     
Objektet si numrat dhe tekstet e kanë gjithmonë origjinën te një objekt
rrënjë. Për shembull, të gjithë numrat rrjedhin nga objekti **Numër**. Të gjitha
tekstet rrjedhin nga **Tekst** dhe të gjitha fragmentet e kodit nga **Funksion**. Nga
ana e tyre, të gjitha këto objekte rrjedhin nga **Objekt**, i cili, në fakt, është
objekti rrënjë i të gjitha objekteve.


## Mesazhet

Programimi në XOScript në thelb do të thotë
dërgim mesazhesh te objektet. Shënimi i përgjithshëm për t'i dërguar një mesazh
një objekti është si më poshtë:

```
<object> <message>
```

Për të zbuluar nëse numri **2**, për shembull, është numër çift,
mesazhi **çift?** i dërgohet objektit **2**:

```
2 çift?
```

Përgjigjja do të jetë **Vërtetë** (përsëri, një objekt). Mesazhet e panjohura
zakonisht injorohen nga objektet; pra nuk do të ndodhë asnjë gabim. Disa objekte (p.sh.
numrat ose tekstet) i përgjigjen një mesazhi të panjohur në një mënyrë të paracaktuar
(më shumë për këtë temë më vonë).

Një objekt mund të marrë tre lloje mesazhesh. 

Lloji           | Numri i argumenteve
--------------- | -------------------
Unar            | 0      
Binar           | 1     
Me fjalë kyçe   | 1+    


Së pari, ka **mesazhe
unare**, shihni shembullin më sipër, të cilat janë pa argumente. Së dyti,
ka **mesazhe me fjalë kyçe**, të cilat kanë një ose më shumë argumente,
për shembull:

```
>> x := Numër midis: 1 dhe: 10.
```

Në këtë rast mesazhi **midis:dhe:** i dërgohet **Numër**, i cili
është objekti rrënjë i të gjithë numrave. Rezultati do të jetë një numër i rastësishëm
midis 1 dhe 10. Së fundi, ka **mesazhe binare**, të cilat kanë
vetëm një karakter dhe një argument:

```
2 + 3
```

Kjo duket si një shumë matematikore, por në fakt është thjesht një mesazh tjetër.
Mesazhi **+** i dërgohet **2**, me argumentin **3**, gjë që do të kthejë
përgjigjen **5**. Mesazhet binare lejohen të shkruhen pa dy pika.

Mesazhet binare mund të vargëzohen:

```
>> x := 3 + 2 - 1.
```

Në këtë fragment **+ 2** i dërgohet fillimisht objektit **Numër** **3**, gjë që
rezulton në objektin Numër **5**, pas së cilës **-1** i dërgohet këtij
numri. Lexuesit vëzhgues e kanë të drejtë kur vënë re mospërputhjen që
ky protokoll tregon në lidhje me radhën konvencionale matematikore të
operatorëve. XOScript e injoron radhën matematikore në favor të
qëndrueshmërisë në sistemin e saj të mesazheve. Si rezultat, shuma:

```
2 + 3 * 5 = 25
```

jo 17.

Kjo është me qëllim. Kllapat mund të përdoren për të ndryshuar radhën:

```
2 + (3 * 5) = 17
```

Shumica e objekteve kthejnë veten si rezultat në përgjigje të një mesazhi
të caktuar. Kjo është e dobishme, pasi nxit dialog të mëtejshëm me këtë
objekt duke i dërguar një mesazh pasues:

```
Dalje shkruaj:
[' përshëndetje '] shkurto shkronja-mëdha.
```

```
PëRSHëNDETJE
```

Këtu, objektit **Tekst** i dërgohen dy mesazhe: **shkurto**, pasuar
nga **shkronja-mëdha**.

Në fragmentin e mëposhtëm, përdorimi i presjes është i nevojshëm për të treguar
se po vjen një mesazh i ri. Përndryshe, XOScript do të ngatërrohet.

```
Dalje shkruaj: ['Hello!'], rresht-ri.
```

Së pari, mesazhi **shkruaj:** i dërgohet simbolit të lapsit, pasuar nga
**rresht-ri**. Pa presjen, XOScript do të mendonte se dëshironi të dërgoni
**rresht-ri** te **tekst**-i **Hello!**, një ushtrim i kotë.

Radha e përpunimit të mesazheve është si më poshtë: nga e majta në të djathtë;
fillohet me mesazhet në kllapa, pasuar nga mesazhet unare. Më pas,
mesazhet binare dhe në fund mesazhet me fjalë kyçe. Shihni shembullin
më poshtë:

```
Dalje shkruaj: 0.5 rrumbullakos + (2 - 1), rresht-ri.
```

XOScript lexon gjithmonë nga e majta në të djathtë: së pari, mesazhi **shkruaj:**
i dërgohet Dalje dhe pasohet nga mesazhi **rresht-ri**. Brenda
vetë argumentit, XOScript lexon nga e majta në të djathtë, pra **0.5 rrumbullakos**
dhe pastaj **+**.

{{note}}
Mesazhi rresht-ri i shton tekstit një karakter rreshti të ri.
Emri i këtij mesazhi është frymëzuar nga sistemet e telegrafit.
Mesazhet në sistemet e telegrafit 
shpesh përdornin fjalën STOP për të shënuar fundin e një fjalie
(pasi shenjat e pikësimit ishin të pasigurta ose të kushtueshme).
{{/note}}

Për më tepër, **rrumbullakos** ka përparësi ndaj **+**, sepse është një
**mesazh unar**. Për shkak të kllapave, **2 - 1** llogaritet
i pari, pas së cilës **1** i shtohet rezultatit të **0.5 rrumbullakos** (1).

I gjithë procesi do të japë rezultatin **2**, i cili është edhe përgjigjja
e shkruar. Pas presjes vjen mesazhi rresht-ri, i cili e çon kursorin
në një rresht të ri. Natyrisht, mënyra më e mirë për ta kuptuar plotësisht radhën
e programeve XOScript është me praktikë.

Vlen të theksohet se në XOScript, ndryshe nga shumë gjuhë të tjera programimi,
hapësirat janë pjesë themelore e sintaksës. Në
veçanti kur bëhet fjalë për mesazhet binare, hapësirat mund të shkaktojnë njëfarë
ngatërrese. Përdorni gjithmonë një hapësirë pas një mesazhi binar. Nuk mund ta
bashkëngjitni drejtpërdrejt një numër te mesazhi, për shembull: 

```
3 + 2
```

ndryshon nga 

```
3 +2
```

Shembulli i parë (**3 + 2**) i dërgon
mesazhin **+** numrit **3**, me argument numrin **2**. Rezultati
në këtë rast do të jetë **5**. Në shembullin e dytë (**3 +2**),
mesazhi unar **+2** i dërgohet numrit **3**. Në varësi të
kontekstit, kjo mund të japë një rezultat shumë të ndryshëm.

## Metodat që nuk ekzistojnë

Dërgimi i një mesazhi te një objekt thërret funksionin që i është
bashkëngjitur këtij objekti nën atë emër mesazhi. Nëse dërgoni një mesazh
që nuk kuptohet, objekti marrës do ta injorojë mesazhin tuaj dhe
në vend të kësaj do të kthejë një referencë për veten për komunikim të mëtejshëm.
Kjo quhet dërgim tolerant i mesazheve.

Shembull:

```
Dalje shkruaj: Objekt blah, rresht-ri.
```

Kjo nuk do të japë gabim. Thjesht do të shtypë tekstin **Objekt**.


## Rrjedha e kontrollit

Në XOScript nuk ka nevojë për rregulla gramatikore të veçanta për *ciklet* dhe
*kushtet if*. Një kusht if është thjesht një mesazh i thjeshtë **vërtetë:** ose **rreme:**
drejtuar ose një objekti **Vërtetë** ose një objekti **Rreme**:

```
2 çift? vërtetë: {
	Dalje shkruaj: ['Dy është numër çift'], rresht-ri.
}.
```
Në shembullin e mëparshëm, mesazhi **vërtetë:** i dërgohet **Vërtetë** (përgjigjes
së pyetjes: a është 2 numër çift?). Si argument dërgohet bashkë një fragment
shtesë kodi: një objekt **Funksion**. Ky funksion shkruan
në ekran se 2 është, në fakt, numër çift.

Nuk ka nevojë as për rregulla të veçanta shkrimi për një *cikël*. Për të
ekzekutuar një fragment kodi tri herë, thjesht dërgoni **\*** me argumentin
**3** te ai **Funksion**:

@test5

Në këtë fragment kodi **i** është indeksi. Pra, herën e parë që Funksioni
ekzekutohet, **i** është 0, herën tjetër që ekzekutohet, **i** = 1 dhe
kështu me radhë.

Le të shqyrtojmë një shembull tjetër. Kur duhet të shtypet një tabelë konvertimi
nga *kJ* (kilozhul) në *kcal* (kilokalori) me hapa prej 100,
shihni më poshtë për shënimin e saktë:

@test599

Këtu, numri i rreshtit aktual i kalohet parametrit
**:line**. Në fillim të një funksioni përcaktohen parametrat
e funksionit. Parametrat e papërdorur mbeten bosh (**Asgjë**). Parametrat
vendosen gjithmonë në fillim të funksionit, menjëherë pas kllapës gjarpërore
hapëse, dhe paraprihen nga dy pika.

Mesazhi **derisa:** është një kombinim i një *cikli* dhe një *kushti*.
Dy funksione mund të lidhen duke përdorur mesazhin **derisa:**. Funksioni marrës
do të vazhdojë të ekzekutohet derisa funksioni pas dy pikave të japë një rezultat
negativ. Shembull:

@test600

Në fragmentin e kodit të ilustruar më sipër, **1** i shtohet **x** për sa kohë që
**x** është më i vogël se **5**. Kur kjo nuk ndodh më, funksioni i dytë
do të përgjigjet me **Rreme**, rrjedhimisht ekzekutimi i
funksionit të parë do të përfundojë. Vini re se **x** është përcaktuar jashtë
funksionit dhe është një variabël global. Për të mësuar më shumë rreth rregullave të shtrirjes,
shihni kapitullin për Funksionet.

## Interpolimi i tekstit

Lista *kJ/kcal* mund të bëhej më
e paraqitshme. Mundësisht, lista do të ishte si më poshtë:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Kur e shndërroni daljen e dëshiruar në një shabllon, shënimi i tij
mund të jetë:

```
number1 kJ ➞ number2 kcal
```

Kjo do të thotë që **number1** qëndron për vlerën kJ dhe **number2** për
vlerën kcal. Kështu funksionon interpolimi i tekstit në XOScript. Për këtë
nuk nevojiten rregulla gramatikore të veçanta në XOScript. Thjesht dërgojini
tekstit fjalën që duhet zëvendësuar, me tekstin zëvendësues si
argument:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Rezultati:

```
100 kj ➞ 23.9 kcal
```

Ky rregull zëvendësimi funksionon për çdo mesazh të papërcaktuar që merret
nga një objekt **tekst**. Çdo mesazh që nuk njihet nga objekti
**tekst** do të interpretohet si më poshtë: *zëvendëso tekstin e mesazhit
me tekstin brenda argumentit të mesazhit.* Mund ta përshtatni
programin si më poshtë:


@test601


Për të shmangur ngatërresat se cili mesazh mund ose nuk mund të përdoret si
zëvendësues, është më mirë të futni një shënues shablloni si &lt; &gt;
për segmentet e tekstit në shabllon që
duhet të zëvendësohen.

## Vlerat kthyese

Për t'iu përgjigjur një mesazhi përdoret shigjeta e kthimit
(*<-*). Shembulli i mëposhtëm ilustron si të krijohet një detyrë
për të llogaritur një përqindje:

@test602

Pasi detyra të jetë përcaktuar dhe t'i jetë caktuar variablit **percentage**,
dërgohet mesazhi **zbato:dhe:** me argumentet **100** dhe **7**.

Kjo do ta ekzekutojë detyrën të zbatuar mbi **100** dhe **7**, d.m.th. 7% e 100.
Duke përdorur shigjetën e kthimit, përgjigjja kthehet nga detyra
te programi kryesor.

## Zgjerimi

Edhe pse ky kod është i vlefshëm, ai ka një disavantazh,
sepse radha e argumenteve duhet mbajtur mend. Atëherë, pse të mos
e shkruajmë kështu: *7 percent of: 100 *? Kjo do të dukej shumë më
*natyrale*. Për ta bërë të mundur këtë, duhet ta përshtatim objektin prind të
**7**, që është objekti **Numër**, në mënyrë që ai ta kuptojë
mesazhin **percent of:**. Kjo mund të arrihet duke i dërguar **kur:bëj:**
objektit Numër, kështu:

@test603

Meqenëse përqindja është, në këtë rast, vetë numri, i referohemi vetes,
fjalës kyçe *vetja*. Shkurt, simboli vetja do të thotë: *dërgoja këtë
mesazh vetes sime*.

# Objektet

{{messages}}

Përveç përshtatjes dhe zgjerimit të objekteve ekzistuese, mund të krijoni
vetë edhe objekte të reja, thjesht duke dërguar mesazhin **ri**. Supozoni se
dëshironi të krijoni një objekt fature që imponon një radhë
numërimi; në këtë rast, fillimisht do t'ju duhet një objekt fature.

Duke ditur që çdo objekt rrjedh nga një objekt tjetër, i cili, nga ana e tij,
e ka origjinën përfundimisht te objekti rrënjë i të gjitha objekteve, i quajtur Objekt,
duhet bërë një zgjedhje se mbi cilin nga ato objekte të tjera do të
bazohet objekti juaj i ri. Objekti juaj i ri trashëgon të gjitha vetitë e
objektit mbi të cilin bazohet, pra të atij objekti të cilit iu dërgua
fillimisht mesazhi **ri**.

Në këtë shembull preferohet një objekt mjaft neutral, pa shumë
veti të trashëguara. Kjo e bën zgjedhjen të lehtë, sepse në atë
rast objekti i ri mund të bazohet mbi vetë objektin rrënjë, që është
**Objekt**. Shënimi i sistemit të synuar të faturave do të jetë atëherë si
më poshtë:

@test604

Numri aktual i faturës ruhet në objekt; kjo është arsyeja pse
përpara tij vendoset fjala kyçe **vetjak**. Kjo quhet *veti*;
më shumë detaje do të vijnë më vonë.

Disa biznese preferojnë që viti të përfshihet në numrat e
faturave. Në këtë rast, mund të krijoni një objekt të ri fature të bazuar mbi një
objekt fature të mëparshëm, por që i ofron përdoruesit të tij mundësinë të
fusë një vit të caktuar:

@test605

Nuk ka nevojë të shkruhet përsëri implementimi për mesazhin **numër**,
pasi ai trashëgohet nga **objekti i faturës** i shkruar më parë;
rrjedhimisht, kodi i vjetër mund të ripërdoret. XOScript nuk ka koncepte
si klasat dhe koncepte të tjera të ngjashme. Kjo do të thotë që objektet mund të
trashëgojnë vetëm nga objekte të tjera, gjë që njihet edhe si *trashëgimi
prototipale*.

Tani, le të kthehemi te vetitë. Vetitë e objektit mund të arrihen vetëm
*brenda hierarkisë së objektit*, prandaj këto veti
nuk mund të shihen nga objekte të tjera.

Ndryshe nga gjuhët e tjera të programimit, të gjitha vetitë e objekteve janë
të dukshme ekskluzivisht për objektin që e ka krijuar vetinë dhe për
objektet e prejardhura. 

Një teknikë e përdorur shpesh është përdorimi i një objekti si një lloj *plani*,
siç është, për shembull, rasti me faturat e diskutuara më herët.
Një shembull tjetër i mirë është **Point**. Le të themi se krijoni një
program kompjuterik që bën llogaritje duke përdorur pika në një hartë. Mund
të zhvilloni objektin **Point** që përmban vetitë e një
koordinate x dhe një koordinate y, të cilat do t'i vihen në dispozicion
botës së jashtme përmes mesazheve:

@test606

Mesazhi **=** i krahason dy pikat duke përdorur mesazhin **dhe:**.
Krahasimi i parë rezulton në një **Vërtetë** ose një **Rreme**. Këto janë objekte
logjike (boolean). Kur i dërgoni mesazhin **dhe:** një objekti Vërtetë dhe
objekti argument pas dy pikave është gjithashtu **Vërtetë**, atëherë do të
merrni si përgjigje përsëri **Vërtetë**. Kur njëri prej tyre është **Rreme**, do të
merrni përgjigjen **Rreme**. Vini re se një pikë nuk mund t'i lexojë koordinatat e
tjetrës. Është e nevojshme t'i dërgohet një mesazh pikës tjetër për të kërkuar
këto të dhëna: **x-coordinate** dhe **y-coordinate**. Në fund të fundit, siç është
shpjeguar tashmë, vetitë mund të merren vetëm nga brenda
vetë familjes së objektit. 

Vini re se mesazhi **=** përdoret këtu për të kryer krahasimin e
pikave. Po ashtu, mund të ishte përdorur një mesazh tjetër, si:
**is:** ose **equal:**, megjithatë ripërdorimi i karakterit **=** dukej
i përshtatshëm në këtë rast.

## Trashëgimia

Mund të ripërdorni kod të shkruar më parë për të krijuar një hierarki
objektesh. Për shembull:

```
>> Kafshë := Objekt ri.
>> Qen := Kafshë ri.
>> Pudël := Qen ri.
```

Në këtë rast, **Dog** trashëgon të gjithë sjelljen dhe vetitë
e **Animal**, dhe nga ana e tij, objekti **Animal** trashëgon të gjithë sjelljen e
**Objekt**, objektit rrënjë të të gjitha objekteve.


## Mbishkrimi


Në shembullin e mëposhtëm krijohet një lloj i ri liste:
**Combination**, në të cilën sigurohet që çdo element të jetë unik.
Funksionet e listës ripërdoren përmes trashëgimisë:

@test607

Vini re se si **red** i dytë përjashtohet nga lista.

Herë pas here mund të jetë e nevojshme të mbishkruhet një sjellje e një objekti.
Për shembull, kur mblidhen numra dhe duhet të merren parasysh njësitë
matëse. Në shembullin e mëposhtëm krijohet objekti **Size**.
Ky objekt kthen një numër i cili, gjatë mbledhjes, merr
parasysh njësinë e numrit që do të shtohet. Objekti **Numër**
kontrollon nëse bëhet fjalë për *inç* apo *këmbë*. Kodi i programit
mund t'i ngjajë sa vijon:

@test608

## Rekursioni

Në shembullin e mëparshëm, **shenja** plus mbishkruhet. Vini re
që në fund mbledhja përfundimtare duhet ende të kryhet, gjë që, në fakt,
ndodh në rreshtin e mëposhtëm:

```
>> përgjigjja := vetja + (numër x faktori).
```

Tani, si e kupton XOScript që kjo **shenjë** plus i referohet
logjikës origjinale të mbledhjes?** Për shembull, një interpretim tjetër
mund të ishte që XOScript do t'i dërgojë vazhdimisht të njëjtin mesazh të njëjtit
objekt, gjë që, nga ana e saj, do të rezultonte në një **cikël të pafund**. Qartësisht,
ky nuk është qëllimi. Sapo t'i dërgoni një mesazh një objekti,
i cili do të ekzekutonte saktësisht të njëjtin kod, XOScript do ta kuptojë,
në këtë rast, që nënkuptohet mesazhi themelor i mbishkruar. Pra, programi
juaj do të mbrohet automatikisht kundër kësaj forme ciklesh të
pafund. Megjithatë, kur qëllimi juaj është vërtet të ekzekutoni të njëjtin funksion nga
funksioni aktual, do të jetë e nevojshme të dërgoni fillimisht mesazhin
**rekursiv**. Në këtë rast, rezultati do të jetë një cikël i
pafund. Megjithatë, ka përdorime të dobishme për detyrat rekursive; për
shembull, supozoni se dëshironi të llogaritni faktorialin e një numri
të dhënë. Në atë rast, thjesht shtojini Numër mesazhin
**factorial**:

@test609

Kjo kërkon rekursion. Në fakt, detyra që lidhet me
mesazhin **factorial** duhet të ekzekutohet përsëri brenda atij funksioni.
Pra, është e nevojshme të thirret funksioni faktorial nga brenda
vetë funksionit faktorial. Si rregull, XOScript e parandalon këtë rutinë
për shkak të rrezikut të përfundimit në një cikël të pafund. Për këtë arsye,
është thelbësore që mesazhi të paraprihet nga fjala **rekursiv**. Kjo
bëhet për ta bërë XOScript të vetëdijshme për faktin që qëllimi juaj
është të ekzekutoni të njëjtën detyrë dhe që nuk keni bërë gabim.

## Objekte të ngjashme me klasat

Edhe pse xoscript nuk ofron klasa, imitimi i sjelljes së ngjashme me
klasat është i thjeshtë. Thjesht mbishkruani mesazhin ri.

```
>> Kafshë := Objekt ri.
Kafshë kur: ['ri'] bëj: {
	<- vetja ri inicializo.
}.

Kafshë kur: ['inicializo'] bëj: {
	vetjak tingull := ['?'].
	vetjak këmbët  := 4.
}.
```

Në fragmentin e kodit më sipër, krijojmë një objekt të quajtur Animal.
Ky objekt shërben si *plan* për të gjitha llojet e kafshëve,
si qentë dhe macet. Objekti prind Animal shkruhet
me A të madhe për të treguar se ky është një objekt i ngjashëm me klasat.
Më pas e mbishkruajmë mesazhin ri duke shkruar metodën tonë ri.
Në këtë rast ajo i dërgon vetes mesazhin ri, pasuar nga mesazhi
inicializo. Meqenëse xoscript e bllokon rekursionin si parazgjedhje, kjo nuk do të shkaktojë
një cikël të pafund. Në vend të kësaj, ajo do t'ia dërgojë mesazhin ri objektit
prind (Objekt), duke rezultuar në një instancë të re të Animal. Pra, krijojmë
një objekt të ri, të bazuar mbi të njëjtin objekt për të cilin krijuam metodën tonë ri.
Kjo është plotësisht e vlefshme. Tani dërgojmë gjithashtu mesazhin inicializo, i cili siguron
që objekti Animal të ketë vlera të parazgjedhura për vetitë e tij. Si parazgjedhje,
një kafshë ka 4 këmbë dhe tingulli është i panjohur (prandaj pikëpyetja).
Për të krijuar një instancë të re të Animal, mund të themi thjesht:

```
>> a := Kafshë ri.
```

Tani marrim një instancë të re të Animal me 4 këmbë, tingull të panjohur dhe
një metodë inicializo. Ashtu si në gjuhë të tjera OOP, mund ta
zgjerojmë edhe Animal-in tonë:

```
>> Qen := Kafshë ri.
Qen kur: ['inicializo'] bëj: {
	vetja inicializo.
	vetjak tingull := ['leh'].
}.
```

Mund ta testojmë këtë lehtësisht duke shtuar një metodë tekst:

```
Kafshë kur: ['tekst'] bëj: {
	<- vetjak këmbët tekst + vetjak tingull.
}.
```

Le t'i bashkojmë të gjitha:

@test13


Krijimi i një objekti që vendoset në një gjendje fillestare të caktuar paraqet një
problem të shpeshtë. Supozoni se duhet krijuar një objekt **Rectangle**
për të llogaritur perimetrin dhe sipërfaqen. Një shënim i mundshëm do të ishte:


```
>> Drejtkëndësh := Objekt ri.

Drejtkëndësh kur: ['sipërfaqja'] bëj: {
	<- vetjak gjatësi * vetjak gjerësia.
}.
```

Natyrisht, caktimi i një gjatësie dhe gjerësie është parakusht. Për këtë
qëllim mund të shtohen mesazhet **gjatësi:** dhe **width:**:


```
Drejtkëndësh kur: ['length:'] bëj: { :gjatësi
	vetjak gjatësi := gjatësi.
}.

Drejtkëndësh kur: ['width:'] bëj: { :gjerësia
	vetjak gjerësia := gjerësia.
}.

```

Ky drejtkëndësh mund të përdoret më pas si më poshtë:


```
>> drejtkëndëshi := Drejtkëndësh ri length: 2, width: 3.
Dalje shkruaj: drejtkëndëshi sipërfaqja.
```

Megjithatë, nëse caktimet fillestare të gjatësisë dhe gjerësisë anashkalohen,
do të shfaqet një mesazh gabimi:

```
>> drejtkëndëshi := Drejtkëndësh ri.
Dalje shkruaj: drejtkëndëshi sipërfaqja.
```

do të prodhojë gabimin e mëposhtëm:

```
Keyelësi nuk u gjet:gjatësi
```

Për ta parandaluar këtë, është më mirë që një drejtkëndësh të ketë
gjithmonë një gjatësi dhe gjerësi fillestare, për shembull 0. Pra, në këtë
rast është e nevojshme të **mbishkruhet** mesazhi **ri**.

@test610

Nëse e mbishkruajmë mesazhin ri, në thelb po imitojmë një **klasë**.

Bota e XOScript është e mbushur me një shumëllojshmëri objektesh, të cilat
janë në dispozicion të programit tuaj që në fillim. Në kapitujt në vijim
do të diskutohen të gjitha këto objekte bazë.

## Fotografitë e gjendjes

Mund ta ruani një objekt (së bashku me gjendjen e tij aktuale) në disk me:

```
objektiIm save-as: ['saved.bin'].
```

Për ta ringarkuar objektin nga disku:

```
>> objektiIm := Objekt load-from: ['saved.bin'].
```

Fotografitë e gjendjes mund të përdoren për të ruajtur një gjendje të caktuar ose për të përmirësuar performancën.
Ngarkimi i një fotografie gjendjeje shmang analizën leksikore, analizën sintaksore dhe konfigurimin e aplikacionit.
Gjithashtu, në të ardhmen, me fotografitë e gjendjes mund të sillen përfitime shtesë
performance, si optimizimi i disa modeleve ose zbulimi dhe
optimizimi i shtigjeve të nxehta.

{{warning}}
Fotografitë e gjendjes janë një veçori eksperimentale; mos i përdorni në prodhim.
Për të aktivizuar veçoritë eksperimentale, kompiloni me -D EXPERIMENTS.
{{/warning}}


@test712

# Objekti Asgjë

{{messages}}

Objekti Asgjë
përfaqëson zbrazëtinë, ose më mirë akoma, mungesën e informacionit. Herë
pas here do ta merrni këtë objekt si përgjigje ndaj një mesazhi, në
rast se rezultati është **asgjë**. Pyetja më thelbësore
që mund t'i bëni objektit **Asgjë** është: **Asgjë?**.
Përgjigjja do të jetë gjithmonë **Vërtetë**.

```
Dalje shkruaj: Asgjë Asgjë?.
```

rezultati:

```
Vërtetë
```

Çdo objekt tjetër përveç **Asgjë** do të përgjigjet me **Rreme**. Fragmenti
i kodit më sipër mund të duket pak filozofik, por objekti **Asgjë**
ka padyshim përdorime jashtëzakonisht praktike. Për shembull, do ta
merrni objektin Asgjë si përgjigje në rast se kërkoni një
element liste që nuk ekziston. Mund ta përdorni objektin Asgjë edhe
nëse dëshironi të deklaroni një variabël, por nuk doni të specifikoni ende
një vlerë. Në vend të kësaj, thjesht i **caktoni** vlerën e veçantë **Asgjë**. Në
XOScript nuk lejohet të deklarohet një variabël pa vlerë, si:


```
>> vlerë.
```

Në vend të kësaj, duhet të shkruani sa vijon:

```
>> vlerë := Asgjë.
```

@api_None_base

# Vlerat logjike

{{messages}}

Ndryshe nga shumica e gjuhëve të njohura të programimit në kohën e shkrimit,
XOScript ofron vetëm një objekt të vetëm Vërtetë dhe një objekt të vetëm Rreme.
Për ta sqaruar, sa herë që shkruani **Vërtetë**, kjo nuk nënkupton që
është krijuar një objekt i ri. Në vend të kësaj, përdorni gjithmonë një referencë. Kjo
do të thotë që kur shkruani sa vijon:

\>\> x := Vërtetë.

**x** i referohet objektit **Vërtetë**. Kodi me kushte dhe ciklet gjithashtu
e verifikojnë këtë referencë. Në XOScript, kuptimi i **Vërtetë** dhe **Rreme**
nuk është i fiksuar. Në fakt, një program XOScript tronditet mjaft nga
një deklaratë si kjo:

Vërtetë := Rreme.

Rezultati i veprimeve të tilla është i papërcaktuar, megjithatë ai mbetet një veprim
i vlefshëm dhe për rrjedhojë i lejuar formalisht. Për më tepër, ekziston një objekt
Logjik, i cili është objekti rrënjë si i **Vërtetë**, ashtu edhe i **Rreme**, pasi të dyja
rrjedhin nga objekti rrënjë. Megjithatë, vetë objekti Logjik
nuk ofron ndonjë përdorim praktik.

## Kurthe

Kini kujdes me përdorimin e **dhe:** dhe **ose:**

```
Dalje shkruaj: (Rreme or: Vërtetë or: Vërtetë), rresht-ri.
Dalje shkruaj: (Rreme ose: Vërtetë, ose: Vërtetë), rresht-ri.
```

Jep

```
Rreme
Vërtetë
```
sepse mesazhi **ose:** merr vetëm 1 argument. Mesazhi i parë
i dërgon **ose:ose:** objektit Rreme, i cili nuk ekziston, prandaj objekti e injoron
mesazhin dhe kthen veten (Rreme). Nga ana tjetër, rreshti i dytë
dërgon **ose:** pasuar nga një tjetër **ose:** (duke përdorur një simbol vargëzimi, d.m.th. një presje: ,).


@api_Boolean_base

# Numrat

{{messages}}

Sa herë që shkruani një numër, për shembull 9, -10 ose 3,12, prapa
skenës XOScript do t'i shndërrojë këta numra në një objekt **Numër**.
Mund t'i dërgoni mesazhe këtij objekti Numër, ose mund ta caktoni numrin
te një variabël dhe t'i dërgoni mesazhe më pas:

```
10 çift?

>> dhjetëshe := 10.
dhjetëshe çift?

```

Të dy shënimet janë të vlefshme. Objekti Numër u përgjigjet mesazheve
të mëposhtme...

Shumica e këtyre mesazheve janë të vetëkuptueshme dhe ju lejojnë të kryeni
veprime matematikore ose krahasime.

{{note}}
Vini re se mund të përdorni ≤ ≥ ≠ × dhe ÷ në vend të homologëve të tyre ASCII.
Kjo është çështje preference.
{{/note}}

Dallimi midis mesazheve binare matematikore (+) dhe
variacioneve të tyre me fjalë kyçe (shto:) është se të parat do të kthejnë
një numër të ri, i cili është rezultati i veprimit, ndërsa me
të dytat do të ndryshohet vetë objekti. Kjo ilustrohet në
shembullin e mëposhtëm:

@test597

Në shembullin më sipër, b = 4 dhe a = 3. Me **shto: 2** vlera
e a rritet me 2, ndërsa **+ 3** krijon një numër të ri që është
i barabartë me a + 3. E njëjta gjë vlen për procese të tjera matematikore, p.sh.
shumëzimet. Duke përdorur simbolin e shumëzimit, do të merrni një
objekt të ri si përgjigje. Në rast se përdorni mesazhin **shumëzo-me:**,
do ta shumëzoni vetë numrin.

Me mesazhin **midis:dhe:**, për shembull në: **Numër
midis: X dhe: Y**, do të merrni një numër midis X dhe Y. Në këtë
mënyrë mund të gjenerohet çdo numër i rastësishëm:

```
>> a := Numër midis: 1 dhe: 10.
Dalje shkruaj: a, rresht-ri.
```

Që nga versioni 1.4, gjeneruesi i integruar i numrave të rastësishëm në xoscript është
kriptografikisht i sigurt, me sa dimë ne.

Mund t'i bashkëngjitni një numri një **cilësor**, për shembull, **6
mollë**. Çdo mesazh që nuk njihet nga një
numër do të konsiderohet cilësor. Cilësorin e një numri
mund ta merrni me anë të mesazhit cilësor:

Një cilësor është në thelb një objekt Tekst që ruhet bashkë me objektin
Numër. Cilësori shtypet gjithashtu pas numrit gjatë një
caktimi **shkruaj:**. Cilësorët mund të përdoren, për shembull, për të mbledhur shuma
në monedha të përziera. Gjatë mbledhjes së shumave, mund të kërkoni
cilësorët. Shembulli i mëposhtëm i programit e ilustron këtë
parim duke përdorur një kalkulator historik monedhash (meqë kursi
i këmbimit mbetet mjaft i qëndrueshëm!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Tekstet

{{messages}}

Sa herë që një tekst vendoset midis **kllapave katrore dhe thonjëzave** ['...'],
XOScript do të krijojë për ju një objekt të ri teksti. Megjithatë, sigurohuni
që të përdorni thonjëzat e duhura. Thonjëza në
fillim të tekstit ndryshon nga ajo në fund (kjo ju lejon
të përdorni thonjëzën e njëfishtë pa pasur nevojë ta shmangni).

## UTF8

Tekstet në xoscript zakonisht përmbajnë tekst të koduar në utf8. Edhe pse
teknikisht është e mundur të kesh përmbajtje binare ose jo-utf8 në
një tekst, rekomandohet të përdoren blob-e për këtë. Blob-et
ofrohen nga shtojca e serverit (shihni kapitullin ffi).
Në përgjithësi, blob-et/ffi ofrohen
sipas shtojcës/platformës, pasi ato lidhen me platformën
dhe arkitekturën (ffi/blob-e). Thelbi i gjuhës së skriptimit përpiqet të
mbetet sa më i pavarur nga platforma.

## Konvertimi i tipit

Mund të krijoni një kopje të çdo objekti
me një tip tjetër duke përdorur mesazhet e mëposhtme:

Mesazhi | Rezultati
------- | ------
numër   | Konverton në numër
tekst   | Konverton në tekst
logjik  | Konverton në vlerë logjike
  
Vlejnë rregullat e mëposhtme:

mesazhi  | Asgjë     | Logjik             | Numër                 | Tekst     | Tjetër              
-------- | --------- | --------           | --------              | --------  | --------
logjik   | Rreme     | n/a                | 0→Rreme tjetër→Vërtetë | Vërtetë  | Zakonisht Vërtetë
numër    | 0         | Rreme→0 Vërtetë→1 | n/a                    | ['n']→n | Zakonisht 1
tekst    | ['Asgjë'] | ['Rreme']/['Vërtetë'] | ['n']              | n/a       | Varet

## Kopjimi

Vlerat në XOScript kalohen gjithmonë **me referencë**. Në gjuhë të tjera
kjo varet nga tipi i vlerës; në XOScript ka vetëm një mënyrë:
me referencë. XOScript nuk bën kurrë kopje të një vlere. Për të kopjuar një objekt,
duhet të dërgoni mesazhin **kopjo**. 

@test611

Këtu mund të keni pritur që dalja të ishte Dolly, në vend
të Donny. Megjithatë, nuk është kështu, pasi të dy emrat i referohen të njëjtit
objekt. Kur punoni me një cikël, ndodh diçka e ngjashme:

@test612

Në fakt, XOScript përdor **gjithmonë** referenca, prandaj te **:quantity**
cikli i ilustruar më sipër tregon gjithashtu referencën te elementi
në listë.

Për të kopjuar një objekt, duhet ta specifikoni këtë veprim
**shprehimisht**:

@test613

Duke i dërguar mesazhin unar **kopjo** një teksti, objekti
kthen një kopje të po atij objekti teksti. Është e mundur të kopjohen objektet Numër,
objektet logjike, listat dhe fjalorët në të njëjtën mënyrë.

Mund të përcaktoni edhe implementimin tuaj të kopjimit; kjo është madje
domosdoshmëri nëse krijoni objektet tuaja. Implementimi
i parazgjedhur i kopjimit për një listë bën një kopje të cekët; ai krijon një
listë të re me të njëjtat elemente.

@test614

Në këtë rast, 4 i shtohet vetëm kopjes.
Megjithatë, meqë kopja është e cekët, objektet në të dyja listat
janë të njëjtat.

@test615

Pra, nëse i shtojmë 2 çdo emri në kopje, edhe lista
origjinale ndikohet.

Për ta zgjidhur këtë, duhet të bëjmë një **kopje të thellë**. Një veprim i tillë kopjimi
për një listë mund të ndërtohet si më poshtë:

@test616

Vini re gjithashtu mesazhin rekursiv; ky mesazh duhet
dërguar përpara mesazhit kopjo.

Është thelbësore të mbani parasysh se, edhe pse kopja e një objekti
shpesh ka të njëjtën pamje si origjinali, ajo në fakt nuk do të jetë
kurrë e njëjta. Objekti rrënjë përcakton një mesazh **equal:**,
i cili mund të përdoret për të krahasuar identitetin e objekteve. Shikoni
shembullin e mëposhtëm:

@test617

## Konvertimi i nënkuptuar

XOScript përdor **konvertim të nënkuptuar** për të konvertuar objektet. Për të shtypur një
listë në ekran, XOScript, për shembull, do t'i dërgojë brenda listës mesazhin
*tekst*. Kjo mund të rezultojë shumë e dobishme në
rast se dëshironi ta shtypni një listë si listë të ndarë me presje.
Mesazhi *tekst* mund të mbishkruhet: 

@test620

@api_String_base
@api_Format_base


## Tekstet e serverit

Veçoritë e mëposhtme të Tekst shtohen nga
shtojca Server.

@api_String_server

# Funksionet

{{messages}}

Mund ta gruponi kodin midis { dhe }; atëherë ai bëhet funksion.
Në xoscript ndonjëherë përdorim edhe termin detyrë ose thjesht
bllok kodi.

Mund ta ekzekutoni një funksion duke dërguar mesazhin *nis*.


```
{ Dalje shkruaj: 123, rresht-ri. } nis.
```

Nëse funksioni juaj merr argumente, përdorni **zbato:**.

```
{ :a Dalje shkruaj: a, rresht-ri. } zbato: a.
```

Shihni edhe shembujt më poshtë.
Për shkak të arkitekturës së thjeshtë, një funksion mund të ketë vetëm
një pikë kthimi. Për të shmangur ngarkesën shtesë ose ndërfutjen e tepërt të
kushteve, mund të përdorni një procedurë (që është e njëjta gjë si përdorimi i
shenjës së shumëzimit me argumentin 1):

```
{
  (a = 1) vërtetë: { x := 1. }, ndërprit.
  (a = 2) vërtetë: { x := 2. }, ndërprit.
} procedurë.
```

Në këtë mënyrë, (a = 2) nuk do të vlerësohet nëse a = 1.
Gjithashtu, në këtë mënyrë nuk ju nevojiten mesazhe vërtetë: të ndërfutura.
Sa herë që e gjeni veten duke ndërfutur kushte, mendoni
për mesazhin procedurë. Ai mund ta bëjë kodin tuaj
më të lehtë për t'u lexuar.


Ja një kurth i rëndësishëm:

```
{
	Rreme rreme: {
		Dalje shkruaj: ['Përfundo ciklin.'].
	}, ndërprit.
	
	Dalje shkruaj: ['Mos më shfaq.'].

} procedurë.

```

Në këtë rast, teksti 'Dont show me' do të shfaqet,
sepse **ndërprit** i dërgohet Rreme. Nëse dëshironi të kryeni
një ndërprerje, ajo duhet t'i dërgohet si mesazh **Vërtetë**.
 

```
{
	Rreme jo vërtetë: {
		Dalje shkruaj: ['Përfundo ciklin.'].
	}, ndërprit.
	
	Dalje shkruaj: ['Mos më shfaq.'].

} procedurë.

```

Do të funksionojë siç pritet.

## Përjashtimet

Përjashtimet mund të trajtohen kështu:

```
{ Detyrë 1 } kap: { Detyrë 2 }, nis.
```

Mund të shkaktoni edhe qëllimisht një gabim në programin tuaj dhe,
duke bërë këtë, të aktivizoni bllokun trajtues. Kjo bëhet duke i dërguar
mesazhin **gabim:** detyrës aktuale, siç tregohet në ilustrimin
e mëposhtëm:

```
{
kjo-detyrë gabim: ['Oh jo!'].
} kap: { :lajthitja
Dalje shkruaj: lajthitja.
}, nis.
```

## Injektimi i vlerave

XOScript u ofron detyrave mundësinë e injektimit të vlerave. Tani, shikoni
detyrën më poshtë:

```
>> dërgimi := {
	Buletin marrës: vetjak recipient.
}.
dërgimi cakto: ['recipient']
vlerë: ['info@recipient.org'].
dërgimi nis.
```


Ky ilustrim paraqet një detyrë imagjinare, e cila dërgon një buletin
informativ në një adresë email-i ose te një **marrës**. Ky marrës mund të injektohet
në detyrë nga jashtë dhe përpara se detyra të niset, duke i dërguar
detyrës mesazhin **cakto:vlerë:**. Duke bërë këtë, vlera e
**recipient** paracaktohet në detyrë. Kjo vlerë mund edhe të ndryshohet
dhe detyra mund të ekzekutohet përsëri. Kjo është një metodë e dobishme kur përdorni
objekte Task.

## Funksionet bosh

Detyrat bosh nuk lejohen. Në teori, një detyrë bosh do të dukej
kështu: **{}**, megjithatë XOScript e sheh këtë si gabim gjuhe. Nëse
dëshironi të deklaroni një detyrë bosh, mund të përdorni objektin Asgjë:

```
>> detyra := Asgjë.
```

Edhe pse kjo nuk është një detyrë e vërtetë, por një objekt Asgjë, mesazhi nis
mund të dërgohet përsëri:

```
>> përgjigjja := detyra nis.
```

Në fakt kjo është e njëjta gjë si:

```
>> përgjigjja := Asgjë nis.
```

Meqenëse objekti **Asgjë** nuk e njeh mesazhin **nis**, ai
do të kthejë veten si përgjigje, duke e lënë përgjigjen përsëri **Asgjë**.
Pra, nuk ka nevojë për një detyrë bosh. Falë projektimit elegant
të gjuhës së programimit XOScript, për këtë mund të përdorni thjesht objektin
Asgjë.

## Shtrirja dinamike

Kur një Funksion ka nevojë për një variabël, por nuk e gjen,
ai do të kontrollojë variablat e Funksionit që e **thirri**,
dhe do të vazhdojë të kontrollojë më lart në zinxhirin e Funksioneve.
Ky proces kërkimi vazhdon derisa të gjendet variabli.
Nëse variabli ende nuk gjendet, do të shfaqet një mesazh gabimi. Kjo metodë e kërkimit të një
variabli quhet **Shtrirje dinamike** (Dynamic Scoping).

Për ta ilustruar këtë parim:

@test618

@api_Code_base

# Objekti rrënjë

{{messages}}

Objekti i quajtur **Objekt** është objekti rrënjë i të gjitha objekteve në
XOScript dhe ofron veçoritë bazë të gjuhës. 

Mesazhi i dërguar më shpesh
është **kur:bëj:**, i cili zgjeron funksionalitetet e një objekti. Ky
mesazh merret nga objekti rrënjë, i cili rrjedhimisht e lidh
detyrën e specifikuar me mesazhin dhe, duke bërë këtë, zgjeron objektin
e prejardhur.

## Metodat kap-gjithçka

Normalisht, nëse dërgoni një mesazh që nuk korrespondon me
një metodë në objekt, ai injorohet. Megjithatë, mund të specifikoni
të ashtuquajturat **metoda magjike** ose metoda **kap-gjithçka** (catch-all), të cilat do të
thirren nëse mesazhi nuk kuptohet nga objekti.

Ka 4 metoda kap-gjithçka në dispozicion. Secili mesazh përputhet me
një numër të caktuar argumentesh.

Mesazhi kap-gjithçka  | Numri i argumenteve
-------------------- | -------------------
përgjigju:             | 0
përgjigju:dhe:         | 1
përgjigju:dhe:dhe:     | 2
përgjigju:dhe:dhe:dhe: | 3


@test619

## Mesazhet programatike

Në vend që t'i dërgohet drejtpërdrejt një objekti, një mesazh mund të
dërgohet edhe përmes një variabli. Për këtë, përdorni mesazhin
**mesazh:argumente:**. 

@test396

@api_Object_base

# Listat

{{messages}}

XOScript njeh dy lloje koleksionesh: *listat* dhe *fjalorët*.
**Listat** janë numërime objektesh në një *radhë të fiksuar*. Fjalorët nuk kanë
radhë; në vend të kësaj, i ngjajnë një legjende që përfshin një çelës (ose term) dhe
vlerën e tij përkatëse. Listat janë të krahasueshme me vargjet (PHP, Java, C)
dhe listat (Python). Fjalorët janë të krahasueshëm me vargjet asociative (PHP) ose
fjalorët (Python) në gjuhë të tjera programimi. Për të krijuar
një Listë të re shkruani:

```
>> fibonacci := Listë ri.
```

Kjo listë bosh mund të mbushet duke përdorur **shto-në-fund:** :

```
fibonacci shto-në-fund: 0.
fibonacci shto-në-fund: 1.
fibonacci shto-në-fund: 1.
fibonacci shto-në-fund: 2.
fibonacci shto-në-fund: 3.
fibonacci shto-në-fund: 5.
fibonacci shto-në-fund: 8.
fibonacci shto-në-fund: 13.
```

Nëse e shkruajmë listën në ekran:

```
Dalje shkruaj: fibonacci, rresht-ri.
```

Do të shohim:

```
Listë ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Në vend të shto-në-fund mund të përdorni edhe ; për t'i shtuar elemente një liste:


```
>> fibonacci := Listë ri ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Pikëpresjet (;) janë të gjitha mesazhe binare që vendosin një
vlerë në listë.

## Vargëzimi

Supozoni se keni një listë si:

```
>> x := Listë ri ; 1 ; 2 ; 3.
```

Nëse dëshironi të fshini elementin e parë dhe të fundit, atëherë mesazhi
juaj do të ishte:

```
x hiq-parin hiq-fundit.
```

Fatkeqësisht, shënimi i mëparshëm nuk do të funksionojë si duhet.
Mesazhi **hiq-parin** kthen elementin e parë të listës, i cili,
nga ana e tij, do të bëhet marrësi i mesazhit **hiq-fundit**. Pra,
mesazhi **hiq-fundit** nuk i dërgohet **x**, por 1-shit. Një
zgjidhje e mundshme për këtë problem do të ishte krijimi i dy fjalive
të veçanta, si: 

```
x hiq-parin.
x hiq-fundit.
```

Megjithatë, kjo është mjaft jopraktike, veçanërisht kur duhet të
fshini më shumë se dy elemente. Prandaj, XOScript ofron një
strukturë alternative mesazhesh për situata të tilla. Në
strukturat **alternative** të mesazheve, përgjigjet e objekteve injorohen
dhe ju merrni si përgjigje objektin marrës, herë pas here.
Një strukturë **alternative** mesazhesh nis duke i dërguar
një objekti mesazhin **bëj**, dhe struktura **alternative** e mesazheve
mund të përfundohet duke dërguar mesazhin **gati**. Në
shembullin e ilustruar, kjo mund të zbatohej si më poshtë:

```
>> x := Listë ri ; 1 ; 2 ; 3.
x bëj hiq-parin hiq-fundit gati.
```

@api_List_collections

# Fjalorët

{{messages}}

**Si Lista, ashtu edhe Fjalori janë koleksione. Megjithatë, ndryshe nga një
listë, një fjalor **nuk ka** radhë. Një dallim tjetër midis të dyve
është se një fjalor përbëhet nga çifte objektesh. Njëri objekt vepron si hyrje (ose
fjalë kyçe) për të kërkuar objektin tjetër. Një shembull i mirë i një
liste të tillë është një listë çmimesh, si:


```
>> menuja := Fjalor ri
	vendos: ['£5'] në: ['byrek me mollë'],
	vendos: ['£6'] në: ['kek me karota'],
	vendos: ['£3'] në: ['fudge'].
```

Ngjashëm me një listë, mesazhi vendos:në:
përdoret për t'i shtuar një objekt listës. Dallimi është se, ndryshe nga
një listë, lidhen dy objekte. Objekti i parë është, ngjashëm
me një listë, objekti që do të ruani në listë. Objekti i dytë
nuk është pozicioni i tij brenda koleksionit, por **hyrja**
që mundëson marrjen e objektit të mëparshëm në një kohë të mëvonshme. Shkurt,
një fjalor funksionon pak a shumë si një fjalor i zakonshëm; pra, duke përdorur fjalën kyçe
mund të gjendet kuptimi. Për shembull, për të marrë nga
lista e përmendur më sipër çmimin e një fudge:

```
>> price := menuja në: ['fudge'].
```

Mund të përdorni edhe shënimin e përmbledhur:

```
>> price := menuja ? ['fudge'].
```

Nëse hyrjet që përdorni për të ruajtur objektet janë pa hapësira
(dhe nuk përplasen me mesazhe të tjera të paracaktuara),
mund të përdoret edhe shënimi i mëposhtëm:

```
>> menuja := Fjalor ri
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Pa dyshim që shënimi më sipër lexohet pak më natyrshëm.
Për të kërkuar çmimin e një
fudge, mund të përdoret shënimi i thjeshtuar i mëposhtëm:

```
>> price := menuja fudge.
```

@api_Dict_collections

# Skedari

{{messages}}

Objekti **Skedar** ofron qasje bazë në sistemin e skedarëve.
Mund ta përdorni këtë objekt për të lexuar skedarë të tërë në një variabël
njëherësh, ose për të shkruar variabla në skedarë njëherësh. Leximi rresht pas rreshti
mbështetet gjithashtu. Këto janë veprimet më të zakonshme hyrje/dalje me skedarë
në një gjuhë skriptimi. Veprimet e avancuara me skedarë kërkojnë
përdorimin e FFI përmes shtojcës së serverit ose një shtojce të veçantë IO.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data/Ora

{{messages}}

Për një paraqitje të strukturuar të kohës dhe datës, XOScript përdor
objektin **Moment**. Në rast se një objekt i ri Moment shtypet në ekran,
shfaqen data dhe ora aktuale:

```
Dalje shkruaj: Moment ri, rresht-ri.
```

Mund të rezultojë në diçka si:

```
2020-10-10 12:16:39
```

Është gjithashtu e lehtë të lexohen komponentët individualë të kohës. Pra, për
shembull, nëse është e nevojshme të dihet vetëm viti aktual, mesazhi
**vit** mund t'i dërgohet momentit dhe, nga ana tjetër, përgjigjja do të jetë një
objekt Numër që përmban vetëm vitin:

```
>> m := Moment ri.
Dalje shkruaj: m vit, rresht-ri.
```

@api_Moment_system

# Program/StdOut

{{messages}}

Objekti Program përfaqëson aplikacionin që po ekzekutohet aktualisht. Ky objekt
ofron funksionalitet për të ekzekutuar komanda sistemi, për të përfshirë nënprograme,
për të lexuar argumente dhe më shumë. Të gjitha funksionet që lidhen me sistemin.

## StdOut

Dalje është objekti i daljes standarde. Në thelb ai ka dy metoda:
**shkruaj:** dhe **rresht-ri**. Mesazhi shkruaj: përdoret për të dërguar një tekst
në stdout, mesazhi rresht-ri shtyp një karakter rreshti të ri.
Në vend të **rresht-ri** mund të përdorni edhe \\n.

Shembull:

```
Dalje shkruaj: ['Hello World'], rresht-ri.
```

rezultati:

```
Hello World
```

## Modulet/Shtojcat

Bota e XOScript mund të zgjerohet me objekte të reja sistemi duke
instaluar module. Një objekt i ri sistemi mund t'i shtohet botës së
XOScript duke vendosur skedarin e modulit (zakonisht një skedar me prapashtesën .so
) në dosjen mods. 

Kur i dërgoni një mesazh objektit që vihet në dispozicion përmes
modulit të shtojcës, ai do të ngarkohet automatikisht nga XOScript.

Mund të shkruani edhe vetë shtojca. Shtojcat shkruhen në
gjuhën e programimit C. Një shtojcë shembull mund ta gjeni në paketën
e kodit burimor nën src/plugins/example.


## Reflektimi

Ka mënyra të ndryshme për eksplorimin
e sistemit gjatë ekzekutimit të programit. XOScript ka disa metoda për të
zbuluar se cilat objekte janë të pranishme dhe cilave mesazhe u përgjigjen
këto objekte. Së pari, çdo objekti mund t'i pyetet se çfarë **lloj** është,
megjithatë llojet në XOScript janë të ndryshueshme dhe për rrjedhojë të pabesueshme.

Është gjithashtu e mundur të pyetet objekti Program nëse një
objekt i caktuar është tashmë i pranishëm në program:

```
Program Mjet vërtetë: { ... }.
```

Në rastin e një emri objekti
që përbëhet nga një simbol i vetëm, është më mirë të përdoret
shënimi i mëposhtëm për të shmangur ngatërresat:

```
Program gjej: ['X'], vërtetë: { ... }.
```

Përveç pyetjeve për objektet, është po aq e mundur të pyetet
objekti Program për mesazhet. Për shembull, mund të pyetet nëse
objekti **Numër** e njeh mesazhin **midis:dhe:**, në mënyrën
e ilustruar më poshtë:

```
Program Number: ['between:and:'], rresht-ri.
```

@api_Program_system

# server

{{messages}}

Shtojca Server në xoscript ofron funksionalitet për të
krijuar aplikacione në anën e serverit. Për të ngarkuar shtojcën
e serverit përdorni:

```
Server inicializo.
```

Për lehtësinë tuaj, rekomandohet gjithashtu të ngarkoni
skedarët webtools.xo dhe template.xo.

```
Program përdor: ['webtools.xo'].
Program përdor: ['template.xo'].

```

## Cilësimet e serverit

Mund të caktoni cilësimet e mëposhtme të serverit:

```
	# jepen vlerat e parazgjedhura
	# kështu që nëse nuk cakton asgjë, përdoren
	# këto vlera...

	Program 
	cilësim: ['max-postfields']
	vlerë: 40.

	Program 
	cilësim: ['max-contentlength']
	vlerë: 2000000. # 2MB

	Program 
	cilësim: ['max-time']
	vlerë: 5000. # 5sec

```

## Hello World

Ja një program web shumë i thjeshtë që mund ta përdorni me një
server standard CGI si Apache2, NGINX, OpenHTTPD ose çdo server tjetër
të njohur.

```
#!/bin/xo

Server inicializo.
Program përdor: ['webtools.xo'].

>> dokument-web := Dokument-Web ri.

dokument-web nxirr: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Nëse nuk dëshironi të përdorni objektin Dokument-Web, s'ka problem, por
atëherë duhet t'i shkruani vetë kokat HTTP:

```
#!/bin/xo
Dalje shkruaj: ['Content-type: text/html; charset=utf-8 \n\n'], rresht-ri.
Dalje shkruaj: ['përshëndetje botë!'], rresht-ri.
``` 

## Kërkesa

Objekti HTTP-Kërkesë mund të përdoret për të marrë të dhëna GET/POST/COOKIE dhe
UPLOAD:

```
>> kërkesë  := HTTP-Kërkesë ri.
>> search   := kërkesë get: ['search']. # ?search=books
>> password := kërkesë post: ['password']. # nga formulari
>> tëzgjedhurat := kërkesë get-listë: ['sel[]']. #?sel[]=1&sel[]=2
>> tëzgjedhurat := kërkesë post-listë: ['sel[]'].
>> cookie   := kërkesë cookie: ['session-id'].
>> ngarkimi   := kërkesë upload: ['file'].
>> shtegupërkohshëm := ngarkimi ? 1.
>> emërskedari := ngarkimi ? 0.
```

## Maxpost/length

Numri maksimal i parazgjedhur i fushave POST është 40 dhe gjatësia maksimale e parazgjedhur
e përmbajtjes është 2MB. Për ta konfiguruar ndryshe për secilin skript:

```
Program cilësim: ['max-contentlength'] vlerë: 1. 
Program cilësim: ['max-postfields'] vlerë: 1. 
```

{{note}}
Nëse gjatësia e përmbajtjes e tejkalon maksimumin,
procesi ndërpritet, sepse nuk mund të jemi më të sigurt
që ngarkesa është e sigurt.
{{/note}}

Kufiri maxtime përcakton kohën maksimale në ms
për leximin e stdin/të dhënave POST.

```
Program cilësim: ['max-time'] vlerë: 5000. # 5sec
```

Kjo vlen vetëm për leximin I/O të POST-it, duke parandaluar
sulme të ngjashme me slowloris. Nëse vërtet dëshironi të kufizoni
kohën e ekzekutimit të çdo veprimi, përdorni Program alarm:.

## Baza e të dhënave

Objekti i bazës së të dhënave mund të përdoret për të kryer pyetje në MariaDB/MySQL.
Për t'u lidhur me një bazë të dhënash bëni:

```
>> db := Maria-DB ri pritës: ['localhost'],
	përdorues: ['xo'],
	fjalëkalim: ['pass123'],
	emër-baze: ['xobase'],
	lidhu.

```

Për të futur një regjistrim përdorni:

```
>> parametra-kërkimi := db pyetësor: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametra: ( Listë ri ; ['abc'] ; 12.35 ; 6 ). # pyetje me parametra

{  parametra-kërkimi ekzekuto. db konfirmo. }
kap: { :e db zhbëj.  }, nis.
```

Vini re se xoscript punon *vetëm* me transaksione dhe nuk bën kurrë konfirmim automatik (autocommit).
Nëse autocommit nuk mund të çaktivizohet, do të merrni një gabim lidhjeje.
Përdorni gjithmonë lidhjen e parametrave për pyetjet; mos e shtoni kurrë hyrjen e përdoruesit drejtpërdrejt
në SQL.

Merreni id-në e futur kështu:

```
Dalje shkruaj: ['U FUT: '] + parametra-kërkimi insert-id, rresht-ri. # id e futjes
```

Për të marrë regjistrime:

```
>> parametra-kërkimi :=
db
	pyetësor: ['SELECT * FROM book order by id desc limit 2'], 
	merr: { :rreshti 
		Dalje shkruaj: rreshti id + [' '] + rreshti description + [': '] + rreshti price, rresht-ri.
	}. # marrja e rreshtave

```

## Seancat

Për qëndrueshmëri mund të ruani dhe të merrni të dhëna nga një objekt seance.
Së pari krijoni një **Dokument-Web** të ri. Objekti Dokument-Web bashkon
kërkesën, kokat, HTML-në dhe seancën. Kjo ndodh sepse, sa herë që
vizitoni një faqe interneti me shfletuesin tuaj, shihni vetëm HTML-në. Por
i gjithë Dokument-Web përbëhet edhe nga **Kokat**. Për shembull,
shumica e përgjigjeve HTTP përfshijnë një kokë si: Content-type:text/html për
t'i thënë shfletuesit që të dhënat që pasojnë duhet të shfaqen si HTML
(dhe jo, për shembull, të shkarkohen si skedar). Seancat janë një mënyrë për të
ruajtur të dhënat e përdoruesit midis kërkesave. Për t'i ndjekur këto të dhëna duhet
të caktojmë një cookie; edhe ky cookie caktohet përmes një Koke.
Prandaj gjithçka bashkohet në Dokument-Web (sepse ai është dokumenti
i plotë që përmban si kokat, ashtu edhe HTML-në ose të dhëna të tjera).


```
# Fillimisht krijojmë një instancë të re të Dokument-Web
>> web := Dokument-Web ri.

# Tani nisim një seancë, kjo do të gjenerojë një kokë (Header) për një cookie dhe
# do të krijojë një skedar për të ruajtur të dhënat e tua, të lidhur me atë cookie
>> seanca := web nis-seancën.

# Tani mund ta trajtojmë seancën si një Fjalor
seanca userid: 123.
```

Për ta shkatërruar seancën (gjatë daljes nga llogaria):

```
web shkatërro-seancën.
```

## Kokat

Dokument-Web ju lejon gjithashtu të caktoni koka të tjera të njohura.
Për shembull, nëse dëshironi ta ridrejtoni përdoruesin në një URL tjetër:

```
web shko-te: ['/other.html'].
```

Nën kapak, kjo komandë gjeneron gjithashtu kokën HTTP që dërgohet
bashkë me të dhënat e tjera ose HTML-në tuaj, për ta udhëzuar shfletuesin të lundrojë
në adresën e synuar të specifikuar.

Për të shtuar një kokë të personalizuar:

```
web kokë: ( 
	Kokë-HTTP ri
	çelës: ['Content-Length']
	vlerë: 400
).
```

Për të shfaqur një faqe 404:

```
web nuk-u-gjet: ['Upss..'].
```


## Shabllonet

Sistemi i parazgjedhur i shabllonëve është shumë i thjeshtë. Nuk keni nevojë të mësoni
një sintaksë të re shabllonesh. Gjithashtu, motori i shabllonëve siguron ndarje të vërtetë
midis paraqitjes dhe logjikës së biznesit.

Për të krijuar një shabllon nga një skedar:

```
>> tpl := web shabllon: ['templates/ux.tpl'].
```

Sistemi i shabllonëve përdor shënues. 
Ka tre lloje shënuesish: shënues prerjeje, shënues ngjitjeje dhe
shënues vendesh. Ideja bazë është vërtet e thjeshtë: prisni
zonat e identifikuara nga shënuesit e prerjes dhe mund t'i ngjitni ato te
zonat e identifikuara nga shënuesit e ngjitjes. Mund të injektoni tekste në
shënuesit e vendeve.

Kështu, për shembull, duke pasur shabllonin e mëposhtëm, le ta vendosim
gurin e çmuar në kutinë e bizhuterive dhe t'i shtojmë një etiketë çmimi.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Këtë mund ta bëni si më poshtë:

```
>> gem := tpl këput: ['gem'], kopjo.
gem price: 99.
tpl ngjit: gem në: ['jewels'].
web nxirr: tpl rregullo.
```

Rreshti i fundit thjesht ia dërgon shabllonin si tekst klientit,
bashkë me kokat HTTP të nevojshme.

Rezultati:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Për të shërbyer në mënyrë të sigurt skedarët e ngarkuar nga përdoruesit, mund të mbështeteni te passthru:

```
>> ngarkuar := ['smile.gif'].
Server përcill: ngarkuar parashtesë: ['/uploads/images/'].
Program fund.
```

Kjo do ta shërbejë përmbajtjen e ngarkuar nga përdoruesi me tipin mime
e përshtatshëm. Mbështeten vetëm tipet mime të lejuara:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF dhe SVG.
Skedarët SVG, ZIP dhe GZIP dërgohen si shkarkim, sepse një SVG
mund të përmbajë skripte që përndryshe do të ekzekutoheshin në domenin tuaj.
Kjo metodë parandalon sulmet TOCTOU, kalimet nëpër shtigje (path traversal),
ekzekutimin e kodit keqdashës (injektim), sulmet me lidhje simbolike,
sulmet DDoS (kufiri i skedarit = 50MB), sulmet e përgjimit dhe
probleme të tjera të ndryshme sigurie.


## JSON

Për të koduar një objekt si JSON:

```
>> json := ( JSON jsonify: ( 
	Fjalor ri vendos: ( 
		Listë ri ; 1 ; 2 ; 3
	) në: ['abc']
)).
```

Për të dekoduar JSON në një objekt xoscript:

```
>> fjl := ((JSON objekt: json) abc ? 1).
```

JSON me më shumë se 100 nivele ndërfutjeje refuzohet si i pavlefshëm.

Për të nxjerrë drejtpërdrejt një Fjalor si json me kokat e sakta:

```
web json: fjl.
```


## Regex

Mund të përdorni shprehje të rregullta duke krijuar një model.
Për shembull, për të gjetur href-et dhe target-et e hiperlidhjeve:

```
Model ri: ['href="([^"]+)" target="([^"]+)"'].
```

Tani, zbatojeni modelin mbi tekstin subjekt kështu:

```
modeli përputhje: subjekt bëj: { :m :x .... }
```

Shembull i plotë:

```
>> subjekt := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> modeli := Model ri: ['href="([^"]+)" target="([^"]+)"'].
>> rezultati  := modeli përputhje: subjekt bëj: { :m :x
	Dalje shkruaj: m, rresht-ri.
	Dalje shkruaj: x, rresht-ri.
	<- ['XXX'].
}.
Dalje shkruaj: rezultati, rresht-ri.
```

## Rrjeti

Përdorni objektin Rrjet për të kryer një kërkesë web.
Objekti Rrjet dërgon gjithmonë një kërkesë POST, përveç kur dërgoni Asgjë si
të dhëna; atëherë ai do të dërgojë një kërkesë GET.


```
Rrjet 
post: Asgjë 
te: ['https://redbeanphp.com'].
```

## Enkriptimi

Shtojca e serverit vjen me enkriptim të bazuar në XChaCha20 dhe Argon2.

Shembull:

```
>> enkriptuar := Kasafortë enkripto: ['hello'] çelës: ['world'].
>> dekriptuar := Kasafortë dekripto: enkriptuar çelës: ['world'].
```

## Token-at

Për të gjeneruar një token kriptografikisht të sigurt me një gjatësi të caktuar:

```
>> tokeniIm := Kasafortë token: 40.
```

Kjo do të gjenerojë një token prej 40 karakteresh.

## Formatimi

Objekti Format ju lejon të formatoni të dhëna, si mbushja me hapësira ose
shtimi i zerove. Ai përdor sintaksën printf.

```
>> fmt := Format ri: ['%06.0f'].
fmt zbato: 56. # jep 000056
```

Një format mund të përmbajë një konvertim dhe ai duhet t'i përshtatet vlerës,
përndryshe merrni një gabim:

- `zbato:` me një tekst: `%s`
- `zbato:` me një numër: `%f`, `%e`, `%g` ose `%a`
- `zbato-plotë:` me një numër: `%d`, `%i`, `%o`, `%u`, `%x` ose `%c`

Vlerat nga një kërkesë janë tekste. Për ta formatuar një të tillë si numër,
konvertojeni fillimisht:

```
fmt zbato: (kërkesë get: ['amount']) numër.
```

## Koduesit

Ka në dispozicion disa kodues dhe dekodues.
Koduesi url përgatit një url për përdorim në HTML si lidhje:

```
['https://example.com?q='] + (Server url-kodo: ['a=6&b=1 2']).
```

Për të injektuar në mënyrë të sigurt hyrjen e përdoruesit në HTML-në tuaj pa rrezikuar
injektime XSS, përdorni gjithmonë:

```
Server html-kodo: ['<harmless>'].
```

Vini re se motori i shabllonëve do të kryejë gjithmonë kodim html
nëse shkruani në një shënues vendi. Pra, nëse përdorni sistemin e shabllonëve,
nuk keni nevojë ta përdorni këtë.

## Postimi elektronik

Për të dërguar një email përdorni bibliotekën mailtools.xo.

Shembull:

```
Server inicializo.
Program përdor: ['mailtools.xo'].

>> e-mail := HTML-Email ri.
>> img := e-mail bashkëngjit: ( Skedar ri: ['myimage.png'] ).

e-mail
dërgues: ['xo@xoscript.com'] emër: ['xo'],
marrës: ( Listë ri ; ['xo2@xoscript.com'] ),
subjekt: ['xoxo'],
trup: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), dërgo.

```



## Lidhja

Duke përdorur mesazhin lidh: mund të lidhni një bibliotekë të jashtme me
programin tuaj duke përdorur libffi. Për detaje shihni kapitullin për ffi.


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

FFI ofrohet sipas platformës/shtojcës, sepse
lidhet me arkitekturën e sistemit themelor, diçka që
thelbi nuk supozohet ta bëjë.
Shtojca e serverit ofron një implementim të përputhshëm ffi/blob.
Si parazgjedhje, thelbi lidhet me platformën e synuar
përmes stdin/stdout, shërbimeve të kufizuara i/o me skedarë dhe shell-it (Program sistem:).
Integrimi ndihmës ofrohet nga ffi/blob-et përmes shtojcave të përqendruara
te aplikacioni, si shtojca e serverit.

FFI do të thotë Foreign Function Interface (ndërfaqe për funksione të huaja). Ju lejon të përdorni funksionalitet të shkruar nga të tjerë në
gjuhë të ndryshme programimi, të ofruar përmes skedarëve DLL, SO ose Dylib. Këto mund të jenë
funksione nga më të ndryshmet, dhe përmes kësaj metode ka në dispozicion një gamë të gjerë funksionaliteti.
Le të fillojmë me një shembull:

```
Server lidh: (
 Listë ri ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Listë ri ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s liro.
```

Rezultati i këtij kodi është që do të shihni sa vijon në rreshtin e komandës:
FFI has 3 letters.
Tani ndoshta po mendoni: "Kjo është shumë kod për diçka kaq të thjeshtë."
Në fund të fundit, a nuk mund ta zgjidhnim këtë thjesht me një komandë Gui show? Përgjigjja është një po e prerë!
Por ky shembull ka qëllim ilustrues.
FFI zakonisht përdoret për detyra më komplekse, por ato nuk janë shembuj
të mirë, prandaj zgjodha diçka të parëndësishme.

Argumentet e metodës lidh:

- Argumenti #1: Skedari DLL ose SO që dëshironi të përdorni.
- Argumenti #2: Funksioni në atë skedar që dëshironi të lidhni.
- Argumenti #3: Një listë me emrat e tipeve të të dhënave të argumenteve të funksionit.
- Argumenti #4: Emri i tipit të vlerës kthyese të funksionit.
- Argumenti #5: Emri i objektit me të cilin dëshironi ta lidhni këtë funksion (nëse nuk ekziston, do të krijohet
automatikisht).
- Argumenti #6: Mesazhi me të cilin duhet të lidhet ky funksion.

Në shembullin më sipër, duam të lidhim funksionin printf nga libc.so. Emrat e tipeve
të të dhënave mund t'i gjeni në dokumentacionin e softuerit me të cilin po lidheni. Tipet në dispozicion janë:
void, pointer, float, double, int, uint, char, uchar, intX dhe uintX,
ku X mund të jetë 8, 16, 32 ose 64.

Këto tipe i referohen numrit të bajteve që nevojiten për të ruajtur të dhënat. Për printf, po lidhemi me një
objekt të ri të quajtur Printf dhe me mesazhin template:number:. Funksionin e jashtëm e përktheni
në dialektin XOScript përpara se ta përdorni. Mesazhi template:number: pret si parametër të parë
një buffer me tekstin e shabllonit. Këtë buffer e krijojmë duke përdorur një objekt Blob, i cili
ju lejon të rezervoni kujtesë manualisht. Ju jeni përgjegjës për lirimin e kësaj kujtese më pas
me mesazhin liro.

Një blob kujtese mund ta mbushni në mënyra të ndryshme. Në shembullin tonë, e mbushim me tekst, prandaj përdorim
mesazhin utf8: (UTF-8 është një kodim për të shndërruar tekstin në bajte). Mund ta mbushni një blob edhe me
bytes:, duke i kaluar një listë vlerash bajtesh. Për të lexuar përmbajtjen e një blob-i, përdorni nga:gjatësi:.
Bajtet do t'i merrni mbrapsht si listë. Mund të krijoni madje edhe një C-struct me një Blob duke përdorur
mesazhin struct:, duke i kaluar një varg tipesh C. Kjo mund të jetë e nevojshme kur thirret një funksion C
në një bibliotekë softuerike të jashtme që pret një tregues (pointer) drejt një struct-i.

{warning}
Blob-et duhet t'i lironi vetë.
Blob-et nuk pastrohen nga mbledhësi i mbeturinave (garbage collector).
{/warning}

Meqenëse blob-et mund të shkëmbehen me funksione të jashtme nga bibliotekat, ato
nuk mund të pastrohen automatikisht nga mbledhësi i mbeturinave (ato mund të mbeten në përdorim nga
funksionet e jashtme, ose këto funksione të jashtme mund të duan t'i lirojnë
vetë). Prandaj, nëse është e nevojshme, blob-et duhet t'i lironi vetë.

Për të liruar një blob përdorni:

```
blobiIm liro.
```

Për të liruar një struct përdorni:

```
strukturaIme liro-struct liro.
```

Pra, për një struct duhet të dërgoni dy mesazhe: liro-struct dhe liro për të
çliruar bllokun e kujtesës.

@api_Blob_fficonnect
