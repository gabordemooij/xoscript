# Pagrindai

{{messages}}


Sveiki atvykę į XOScript
XOScript projekto tikslas – sukurti paprastą ir patikrinamą scenarijų kalbą.
Paprasta nebūtinai reiškia lengva.
Pažįstama programavimo kalba gali būti lengvesnė naudoti nei XOScript.
Čia paprastumas reiškia ką kita:
galimybę susidaryti išsamų kalbos ir jos elgsenos mentalinį modelį.

XOScript sukurta taip, kad tilptų jūsų galvoje.
Jos gramatika ir sąvokų skaičius sąmoningai yra maži.
Klasių nėra; objektus galima išplėsti tiesiogiai.
Objektai perduodami nuoroda, kopijavimas yra aiškiai nurodomas,
o funkcijos turi vieną išėjimo tašką.

Kai kurie iš šių sprendimų gerokai skiriasi nuo pagrindinių kalbų.
Pavyzdžiui, XOScript neturi tipų sistemos ir naudoja dinaminę matomumo sritį.
Žinutės, kurių neįmanoma apdoroti, ignoruojamos, o ne sukelia išimtį.
Šie sprendimai turi pasekmių ir nėra skirti klaidoms pašalinti.
Jie skirti tam, kad kalbos pagrindinis modelis išliktų mažas ir nuoseklus.

XOScript taip pat galima lokalizuoti, todėl verslo taisykles galima
išreikšti natūralia kalba ir galbūt jomis pasidalyti su netechniniais suinteresuotaisiais asmenimis.

Patikrinamumas reiškia tos pačios filosofijos taikymą įgyvendinimui.
Vykdymo aplinka parašyta C kalba, su mažu rankomis parašytu leksiniu analizatoriumi, sintaksiniu analizatoriumi ir medžio apėjimo interpretatoriumi.
Standartinė biblioteka ir vykdymo aplinka iš esmės atspindi kalbos struktūrą,
todėl ryšys tarp XOScript kodo ir jo įgyvendinimo yra gana tiesioginis.

Testai taip pat glaudžiai susiję su dokumentacija.
Kiekvienas metodas turėtų turėti susijusį testą, kurį galima įtraukti į vadovą,
taip padedant dokumentaciją išlaikyti suderintą su įgyvendinimu.

XOScript nesiekia konkuruoti su pagrindinėmis kalbomis
funkcijomis ar pažįstamumu. Ji tyrinėja kitokį tikslą:
programavimo aplinką, kurią programuotojas gali suprasti kaip visumą.

Tikimasi, kad maža kalba ir mažas
įgyvendinimas leidžia praktiškai suprasti programinę įrangą
nuo baito iki objekto, nuo sintaksės iki vykdymo aplinkos, ir rašyti kodą
užtikrintai, nes suprantate ir tai, kas vyksta
scenarijuje, ir tai, kas vyksta po gaubtu.

xoscript serverio sąrankos architektūra
yra paprasta, tačiau lanksti.

{{architecture.png}}

Norėdami naudoti xoscript kaip serverio kalbą, turite įdiegti
serverio papildinį aplanke, pavadintame /mods/server. 

Taip yra todėl, kad mums patinka
atskirti pagrindinę kalbą nuo serveriui būdingų funkcijų,
skirtingai nei, pavyzdžiui, PHP ar Python. Kitaip turėtume visiems be jokio tikslo
pristatyti viską, ką tik įmanoma, o tai tiesiog kvaila.
Jei norite, galite įdiegti ir kitų modulių. Sistema yra labai
lanksti.

Be to, kai kurias funkcijas geriau įgyvendinti pačia scenarijų kalba,
pavyzdžiui, maketus ir seansų tvarkymą, todėl papildomai
jūsų patogumui pateikiame bibliotekas template.xo ir webtools.xo.
Viso to priežastis ta, kad mes nežinome, kaip norite
naudoti xoscript. Galite ją naudoti kaip serverio pusės scenarijų kalbą,
bet taip pat grafinėms sąsajoms, įterptiniams įrenginiams ar tiesiog paketiniam apdorojimui.
Net jei naudojate ją kaip serverio pusės scenarijų kalbą (kas šiuo metu
yra vienas pagrindinių naudojimo atvejų), vis tiek galbūt norėsite
naudoti kitą maketų variklį ar kitą seansų tvarkytuvą.
Kas mes tokie, kad nuspręstume, jog turite naudoti mūsiškius?

Vis dėlto vienas iš mūsų maketų variklio naudojimo privalumų yra tas, kad
maketams kurti nereikia mokytis papildomos sintaksės.
Numatytasis maketų variklis, pateikiamas su xoscript, 100 %
atskiria pateikimą nuo logikos. Vietoj specialios
maketų sintaksės jis tiesiog naudoja labai lanksčią vietų žymių sistemą.
Daugiau informacijos rasite skyriuje „Serveris“.

Atkreipkite dėmesį: jei nenorite naudoti numatytojo maketų variklio ar
numatytųjų webtools, savaime suprantama, turite pateikti
savuosius.

Jei savo žiniatinklio serverį vykdote chroot, jail ar kitokioje izoliuotoje aplinkoje,
toje aplinkoje taip pat turite įdiegti xo priklausomybes; kokių
bibliotekų reikia, galite sužinoti naudodami ldd (žr. Linux ar BSD vadovo puslapį).
Jei savo xo scenarijuose norite naudoti apvalkalo komandas, į šią aplinką taip pat nukopijuokite apvalkalą
(pvz., bash ar ksh).

Taip pat norime pažymėti, kad labai rimtai žiūrime į atgalinį suderinamumą.
Yra net speciali atgalinio suderinamumo funkcija, vadinama
'version'. Apskritai siekiame, kad jūsų kodas veiktų amžinai. Taigi jums
niekada nereikės atnaujinti savo kodo, kad jis išliktų suderinamas su naujesnėmis
xoscript versijomis. Mūsų tikslas: parašyk kartą, vykdyk amžinai.

Likusi šio vadovo dalis skirta išsamiai paaiškinti programavimo
kalbą xoscript. Serverio scenarijai aptariami skyriuje,
pavadintame „Serveris“. Jei esate patyręs programinės įrangos kūrėjas, galbūt norėsite
praleisti kelis skyrius, nes kai kurie iš jų yra kiek per daug išsamūs arba
labai panašūs į bendrąsias programavimo praktikas. Taigi tiems iš jūsų,
kurie jau turi patirties su keliomis kitomis programavimo kalbomis,
geriau šį vadovą naudoti kaip žinyną.

## Sąranka Linux sistemoje

Atsisiųskite apache2 ir mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Atsisiųskite xoscript.
Pakeiskite X tinkamu versijos numeriu!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Nukopijuokite failus į žiniatinklio šakninį katalogą ir /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Redaguokite apache2 konfigūraciją:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Pakeiskite Virtualhost į:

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

Sukurkite bandomąjį puslapį:

```
sudo nano /var/www/html/test.xo
```

ir parašykite nedidelę bandomąją programą:

```
#!/bin/xo
Server inicijuoti.
Programa naudoti: ['webtools.xo'].
>> puslapis := Žiniatinklio-dokumentas naujas.
puslapis išvesti: ['Hello World'].
```

Leiskite apache2 vykdyti jūsų programą per CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Iš naujo paleiskite apache2:

```
sudo systemctl restart apache2
```

Naršyklėje atidarykite savo bandomąjį puslapį:

```
http://localhost/test.xo
```

Turėtumėte pamatyti:

```
Hello World
```


## Sąranka OpenBSD sistemoje

Redaguokite /etc/httpd.conf, pridėkite:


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

Jei norite naudoti SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Norėdami apsaugoti raktų mainus nuo kvantinių kompiuterių,
pasirinkite mlkem šifrą:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Į chroot aplinką pridėkite xo vykdomąjį failą ir modulius, taip pat visas priklausomybes
(išsiaiškinkite naudodami ldd).

## Pavyzdžių vykdymas


Norėdami paleisti vieną iš pakete esančių pavyzdinių programų:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Pavyzdžiui, norėdami paleisti FizzBuzz pavyzdį Linux sistemoje:

```
./example.sh fizzbuzz Linux
```

Norėdami paleisti tą patį pavyzdį OpenBSD sistemoje:

```
./example.sh fizzbuzz OBSD
```

Norėdami paleisti pavyzdį su švariu sukompiliavimu:

```
./example.sh fizzbuzz OBSD clean
```

## Vienetų testai

Norėdami paleisti vienetų testus:

```
./runtests.sh
```

Norėdami paleisti vienetų testus nekompiliuojant (tik testuojant):

```
./runtests.sh nobuild
```

## Kompiliavimas

Norėdami sukompiliuoti iš išeitinio kodo Linux sistemoje:

```
make clean
ISO="en" make
```

OpenBSD sistemoje:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Norėdami sukompiliuoti serverio papildinį Linux sistemoje:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Norėdami sukompiliuoti serverio papildinį OpenBSD sistemoje:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Labas pasauli

Kai failas bus perkeltas į jūsų kompiuterį, galite jį išskleisti
ir paleisti xo naudodami šią komandą:

```
xo
```

Norėdami vykdyti XOScript programą, išsaugokite ją kaip failą, pridėdami priesagą -xo
(neprivaloma). Be to, po XOScript komandos įrašykite savo programos
failo pavadinimą:

```
xo myprogram.xo
```

Kai vykdote XOScript komandą, kaip parametrą naudodami savo programos failą,
xo nuskaitys ir įvykdys jūsų programos failą.

{{note}}
Savo programą taip pat galite paleisti nuvilkdami ją ant xo piktogramos.
{{/note}}

{{warning}}
Kai kuriose sistemose pirmiausia turite suteikti xo leidimus įkelti dinamines
bibliotekas.
{{/warning}}

Pagal tradiciją pirmoji bet kurios naujos programavimo kalbos
programa turėtų būti savotiškas pasveikinimas pasauliui. XOScript tokia
**Hello world** programa atrodo taip:

@test598

Kai šis tekstas išsaugomas faile, pvz., hello.xo, jį galima vykdyti
taip: .

xo hello.xo

Hello world


Programos išvestį matote aukščiau parodytame juodame lange.
Visame šiame vadove išvestis bus rodoma tokiu pačiu
būdu.

{{note}}
Išvestis rašoma iš didžiosios raidės I.
Apskritai objektai prasideda didžiąja raide,
nebent jie veikia kaip egzemplioriai (neturi savų
metodų, tik duomenis). Tai atspindi klasių ir egzempliorių
konvencijas kitose programavimo kalbose.
{{/note}}


## Sintaksė 

XOScript yra *grynai* *objektinė* programavimo kalba. Tai reiškia,
kad xoscript viską laiko objektu, todėl kitų
*duomenų tipų* nėra. XOScript parašytoje programoje iš esmės yra trys pagrindiniai
įprasti veiksmai: *priskyrimas*, *žinučių siuntimas*
ir *atsakymas*. Žinučių mainai tarp objektų yra svarbiausia
XOScript programos dalis. Toliau iliustruoti trys atskiri įprasti
veiksmai:


Veiksmas        | Pavyzdys
--------------- | --------
priskyrimas     |  \>\> x := 1. 
unarinės žinutės | x lyginis?.
binarinė žinutė | 1 + 2.
raktažodinė žinutė | x nuo: 0 ilgis: 10.
atsakymas       | <- answer.  


Šiame skyriuje pateikiamas bendras XOScript kalbos įspūdis
ir aprašomi pagrindiniai jos principai. XOScript yra maža kalba,
paremta trimis veiksmais (žr. iliustraciją), kurie virsta
maždaug šešiomis gramatikos taisyklėmis. To visiškai pakanka kalbai
įvaldyti.

Nesijaudinkite, jei kai kas jums iš karto nėra aišku: visos statybinės
dalys bus išnagrinėtos kitame skyriuje (3), o pagrindinės taisyklės bus
pakartotos. Tačiau šis skyrius daugiausia skirtas kaip bendras
įvadas į kalbą. Pagrindiniai principai bus trumpai
paaiškinti ir iliustruoti keliais tinkamais pavyzdžiais. Visos trūkstamos
detalės bus aptartos vėliau.

Komentarai XOScript kalboje pradedami simboliu \#. Taigi ši eilutė
bus ignoruojama:

```
# tai tik komentaras
```

## Kintamieji

Norėdami priskirti
kintamąjį, naudojate kintamojo deklaravimo simbolį: >>. Kintamojo pavadinime
gali būti visi ženklai, išskyrus: <-, :=, tarpų simbolius,
taškus, kablelius, dvitaškius, kabutes [' '] ir skliaustus ().
Be to, kintamasis negali užimti kelių eilučių. Atkreipkite dėmesį,
kad kintamasis negali prasidėti skaičiumi ar minuso ženklu.

Štai tinkamų kintamųjų pavyzdžiai:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['doleris'].
>> +plus := Tiesa.
>> naudotojo-slaptažodis := ['Ššš!'].
```

Netinkami kintamieji yra, pavyzdžiui:


```
>> -123 := ['neigiamas skaičius'].
>> password of naudotojo := ['Įslaptinta'].
>> password.of:naudotojo := ['Įslaptinta'].
>> ,x := 10.
```

{{note}}
Teksto literale nereikia ekranuoti jokio simbolio
(įskaitant viengubas ir dvigubas kabutes, teksto
ribas), jei tai
nesukelia dviprasmybės leksiniam
analizatoriui.
{{/note}}

Kai kintamasis deklaruotas, jį galima laisvai naudoti. Tai reiškia,
kad deklaravimo simbolį reikia naudoti tik pirmą kartą,
kai naudojate kintamąjį (deklaruojant).

Tiksliau tariant, negalite tiesiog pradėti priskirti reikšmės
savo kintamajam *(x := 2)*, nes pirmiausia turite kintamąjį deklaruoti *(\>\>
x := 2)*. Tačiau deklaravę galite keisti jo reikšmę
nenaudodami deklaravimo simbolio *(\>\> x := 2. x := 3.)*.

Atkreipkite dėmesį, kad deklaruojant kintamajam privaloma priskirti reikšmę.
Priešingai nei kitose programavimo kalbose, negalima
deklaruoti kintamojo be reikšmės. Būtina aiškiai susieti
kiekvieną kintamąjį su pradine reikšme. Vis dėlto galite drąsiai inicijuoti
kintamąjį objektu **Niekas**. Tokiu atveju kintamąjį galima
laikyti tuščiu *(\>\> x := Niekas.)*. Trumpai tariant, deklaruoti
kintamąjį be pradinės reikšmės neleidžiama. Taigi,

```
>> x.
```

yra netinkama ir sukels klaidos pranešimą.

{{note}}
xoscript naudoja dinaminę kintamųjų matomumo sritį;
daugiau informacijos rasite skyriuje „Funkcijos“.
{{/note}}


## Literalai

XOScript viską laiko objektu, t. y. visus skaičius, tekstus
ir kodo fragmentus. Skaičiai, tokie kaip 1, 2, 100, -999 ir 1,234, yra
Skaičius objektai. Visi tekstai tarp viengubų kabučių yra Tekstas
objektai. Visi kodo fragmentai, sugrupuoti tarp riestinių skliaustų {...}, yra
Funkcija objektai.

Literalas       | Šakninis objektas | Pavyzdys
--------------- | ------------ | ----------
skaičiai        | Skaičius     | 1,2,3... 
tekstai         | Tekstas      | \['hello'\]
funkcija        | Funkcija     | { 1 + 2. }.
                
     
Tokie objektai kaip skaičiai ir tekstai visada kilę iš šakninio
objekto. Pavyzdžiui, visi skaičiai kilę iš objekto **Skaičius**. Visi
tekstai kilę iš **Tekstas**, o visi kodo fragmentai – iš **Funkcija**. Savo
ruožtu visi šie objektai kilę iš **Objektas**, kuris iš tikrųjų yra
visų objektų šakninis objektas.


## Žinutės

Programavimas XOScript kalba iš esmės reiškia
žinučių siuntimą objektams. Bendras žinutės siuntimo objektui
užrašas yra toks:

```
<object> <message>
```

Norint, pavyzdžiui, sužinoti, ar skaičius **2** yra lyginis, objektui **2**
siunčiama žinutė **lyginis?**:

```
2 lyginis?
```

Atsakymas bus **Tiesa** (vėlgi objektas). Nežinomas žinutes objektai
paprastai ignoruoja, todėl jokia klaida neįvyks. Kai kurie objektai (pvz.,
skaičiai ar tekstai) į nežinomą žinutę reaguoja iš anksto nustatytu būdu
(daugiau apie tai vėliau).

Objektas gali gauti trijų rūšių žinutes. 

Tipas           | Argumentų skaičius
--------------- | -------------------
Unarinė         | 0      
Binarinė        | 1     
Raktažodinė     | 1+    


Pirma, yra **unarinės
žinutės** (žr. pavyzdį aukščiau), kurios neturi argumentų. Antra,
yra **raktažodinės žinutės**, turinčios vieną ar kelis argumentus,
pavyzdžiui:

```
>> x := Skaičius tarp: 1 ir: 10.
```

Šiuo atveju žinutė **tarp:ir:** siunčiama objektui **Skaičius**, kuris
yra visų skaičių šakninis objektas. Rezultatas bus atsitiktinis skaičius
nuo 1 iki 10. Galiausiai yra **binarinės žinutės**, kurios turi
tik vieną simbolį ir vieną argumentą:

```
2 + 3
```

Tai atrodo kaip matematinė suma, bet iš tikrųjų tai tik dar viena žinutė.
Žinutė **+** siunčiama objektui **2** su argumentu **3**, ir ji grąžins
atsakymą **5**. Binarines žinutes leidžiama rašyti be dvitaškio.

Binarines žinutes galima sujungti į grandinę:

```
>> x := 3 + 2 - 1.
```

Šiame fragmente **+ 2** pirmiausia siunčiama Skaičius objektui **3**, todėl
gaunamas Skaičius objektas **5**, po to šiam skaičiui siunčiama **-1**.
Pastabūs skaitytojai teisingai pastebės neatitikimą, kurį
šis protokolas rodo įprastos matematinės operatorių
eilės atžvilgiu. XOScript ignoruoja matematinę eilę, teikdama pirmenybę
savo žinučių sistemos nuoseklumui. Todėl suma:

```
2 + 3 * 5 = 25
```

o ne 17.

Taip sukurta sąmoningai. Eilės tvarkai pakeisti galima naudoti skliaustus:

```
2 + (3 * 5) = 17
```

Dauguma objektų, atsakydami į tam tikrą žinutę, kaip rezultatą grąžina
patys save. Tai naudinga, nes skatina tęsti dialogą su šiuo
objektu, siunčiant jam kitą žinutę:

```
Išvestis rašyti:
[' labas '] apkarpyti didžiosios-raidės.
```

```
LABAS
```

Čia objektui **Tekstas** siunčiamos dvi žinutės: **apkarpyti**, o po jos
**didžiosios-raidės**.

Kitame fragmente kablelį būtina naudoti, kad būtų nurodyta,
jog ateina nauja žinutė. Kitaip XOScript susipainios.

```
Išvestis rašyti: ['Hello!'], nauja-eilutė.
```

Pirmiausia pieštuko simboliui siunčiama žinutė **rašyti:**, o po jos
**nauja-eilutė**. Be kablelio XOScript manytų, kad norite siųsti
**nauja-eilutė** objektui **tekstas** **Hello!**, o tai beprasmiška.

Žinučių apdorojimo eilė yra tokia: iš kairės į dešinę;
pradedama nuo žinučių skliaustuose, po jų – unarinės žinutės. Toliau
binarinės žinutės, o pabaigoje – raktažodinės žinutės. Žr. pavyzdį
žemiau:

```
Išvestis rašyti: 0.5 apvalinti + (2 - 1), nauja-eilutė.
```

XOScript visada skaito iš kairės į dešinę: pirmiausia žinutė **rašyti:**
siunčiama objektui Išvestis, o po jos seka žinutė **nauja-eilutė**. Pačiame
argumente XOScript taip pat skaito iš kairės į dešinę, taigi **0.5 apvalinti**,
tada **+**.

{{note}}
Žinutė nauja-eilutė prideda prie teksto naujos eilutės simbolį.
Angliškas šios žinutės pavadinimas (stop) įkvėptas telegrafo sistemų.
Telegrafo sistemų pranešimuose 
sakinio pabaigai pažymėti dažnai buvo naudojamas žodis STOP
(nes skyrybos ženklai buvo nepatikimi arba brangūs).
{{/note}}

Be to, **apvalinti** turi pirmenybę prieš **+**, nes tai yra
**unarinė žinutė**. Dėl skliaustų pirmiausia apskaičiuojama **2 - 1**,
po to **1** pridedamas prie **0.5 apvalinti** rezultato (1).

Viso proceso rezultatas bus **2**, ir būtent toks atsakymas bus parašytas.
Po kablelio seka žinutė nauja-eilutė, kuri perkelia žymeklį
į naują eilutę. Žinoma, geriausias būdas visiškai suprasti XOScript
programų eilės tvarką yra praktika.

Verta pažymėti, kad XOScript kalboje, priešingai nei daugelyje kitų programavimo
kalbų, tarpai yra esminė sintaksės dalis. Ypač
kalbant apie binarines žinutes, tarpai gali sukelti tam tikrą
painiavą. Po binarinės žinutės visada dėkite tarpą. Negalite
skaičiaus prijungti tiesiai prie žinutės, pavyzdžiui: 

```
3 + 2
```

skiriasi nuo 

```
3 +2
```

Pirmasis pavyzdys (**3 + 2**) siunčia
žinutę **+** skaičiui **3** su argumentu – skaičiumi **2**. Šiuo atveju
rezultatas bus **5**. Antrajame pavyzdyje (**3 +2**)
skaičiui **3** siunčiama unarinė žinutė **+2**. Priklausomai nuo
konteksto, rezultatas gali būti visiškai kitoks.

## Neegzistuojantys metodai

Žinutės siuntimas objektui iškviečia funkciją, kuri
pridėta prie šio objekto tuo žinutės pavadinimu. Jei siunčiate žinutę,
kuri nesuprantama, gaunantysis objektas ignoruos jūsų žinutę
ir vietoj to grąžins nuorodą į save tolesniam bendravimui.
Tai vadinama tolerantišku žinučių perdavimu.

Pavyzdys:

```
Išvestis rašyti: Objektas blah, nauja-eilutė.
```

Tai nesukels klaidos. Bus tiesiog išspausdintas tekstas **Objektas**.


## Valdymo srautas

XOScript kalboje nereikia atskirų gramatikos taisyklių *ciklams* ir
*sąlygos sakiniams*. Sąlygos sakinys yra tiesiog paprasta žinutė **tiesa:** arba **netiesa:**
objektui **Tiesa** arba objektui **Netiesa**:

```
2 lyginis? tiesa: {
	Išvestis rašyti: ['Du yra lyginis skaičius'], nauja-eilutė.
}.
```
Ankstesniame pavyzdyje žinutė **tiesa:** siunčiama objektui **Tiesa** (tai
atsakymas į klausimą: ar 2 yra lyginis skaičius?). Kaip argumentas kartu
siunčiamas papildomas kodo fragmentas: **Funkcija** objektas. Ši funkcija užrašo
ekrane, kad 2 iš tikrųjų yra lyginis skaičius.

Atskirų rašymo taisyklių nereikia ir *ciklui*. Norėdami
įvykdyti kodo fragmentą tris kartus, tiesiog siųskite **\*** su argumentu
**3** tai **Funkcija**:

@test5

Šiame kodo fragmente **i** yra indeksas. Taigi pirmą kartą vykdant
Funkcija, **i** lygus 0, kitą kartą vykdant **i** = 1 ir
taip toliau.

Panagrinėkime kitą pavyzdį. Kai reikia išspausdinti perskaičiavimo lentelę
iš *kJ* (kilodžaulių) į *kcal* (kilokalorijas) kas 100,
teisingas užrašas pateiktas žemiau:

@test599

Čia dabartinės eilutės numeris perduodamas parametrui
**:line**. Funkcijos pradžioje apibrėžiami funkcijos
parametrai. Nenaudojami parametrai lieka tušti (**Niekas**). Parametrai
visada dedami funkcijos pradžioje, iškart po atidaromojo
riestinio skliausto, o prieš juos rašomas dvitaškis.

Žinutė **kol:** yra *ciklo* ir *sąlygos* derinys.
Dvi funkcijas galima susieti naudojant žinutę **kol:**. Gaunančioji funkcija
bus vykdoma tol, kol funkcija po dvitaškio duos neigiamą
rezultatą. Pavyzdys:

@test600

Aukščiau iliustruotame kodo fragmente prie **x** pridedamas **1** tol,
kol **x** yra mažesnis už **5**. Kai taip nebėra, antroji
funkcija atsakys **Netiesa**, todėl pirmosios funkcijos vykdymas
baigsis. Atkreipkite dėmesį, kad **x** apibrėžtas už funkcijos ribų
ir yra globalusis kintamasis. Daugiau apie matomumo srities taisykles
sužinosite skyriuje apie funkcijas.

## Teksto interpoliacija

*kJ/kcal* sąrašą būtų galima padaryti
patrauklesnį. Geriausia, kad sąrašas atrodytų taip:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Kai pageidaujamą išvestį paverčiate maketu, jo užrašas
galėtų būti toks:

```
number1 kJ ➞ number2 kcal
```

Tai reiškia, kad **number1** atitinka kJ reikšmę, o **number2** –
kcal reikšmę. Taip veikia teksto interpoliacija XOScript kalboje. Tam
XOScript nereikia jokių atskirų gramatikos taisyklių. Tiesiog siųskite
pakeistiną žodį tekstui, o pakaitinį tekstą –
kaip argumentą:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Rezultatas:

```
100 kj ➞ 23.9 kcal
```

Ši pakeitimo taisyklė galioja kiekvienai neapibrėžtai žinutei, kurią
gauna **tekstas** objektas. Kiekviena žinutė, kurios
**tekstas** objektas neatpažįsta, bus interpretuojama taip:
*pakeisti žinutės tekstą žinutės argumente esančiu tekstu.* Programą galite
pritaikyti taip:


@test601


Kad nekiltų painiavos, kurią žinutę galima ar negalima naudoti kaip
pakaitalą, geriausia įvesti maketo žymę, pvz., &lt; &gt;,
tiems maketo teksto segmentams,
kuriuos reikia pakeisti.

## Grąžinamos reikšmės

Norint atsakyti į žinutę, naudojama grąžinimo rodyklė
(*<-*). Toliau pateiktas pavyzdys parodo, kaip sukurti užduotį
procentui apskaičiuoti:

@test602

Kai užduotis apibrėžta ir priskirta kintamajam **percentage**,
siunčiama žinutė **taikyti:ir:** su argumentais **100** ir **7**.

Taip užduotis bus įvykdyta su **100** ir **7**, t. y. apskaičiuojami 7 % nuo 100.
Naudojant grąžinimo rodyklę, atsakymas iš užduoties grąžinamas
į pagrindinę programą.

## Išplėtimas

Nors šis kodas tinkamas, jis turi trūkumą,
nes reikia įsiminti argumentų eilės tvarką. Tad kodėl gi
neparašius taip: *7 percent of: 100 *? Tai atrodytų kur kas
*natūraliau*. Kad tai būtų įmanoma, turime pritaikyti objekto **7**
tėvinį objektą, t. y. objektą **Skaičius**, kad jis suprastų
žinutę **percent of:**. Tai galima padaryti siunčiant **kai:daryti:**
objektui Skaičius, štai taip:

@test603

Kadangi procentas šiuo atveju yra pats skaičius, nurodome pats,
raktažodį *pats*. Trumpai tariant, simbolis pats reiškia: *siųsk šią
žinutę man pačiam*.

# Objektai

{{messages}}

Be esamų objektų pritaikymo ir išplėtimo, naujus objektus galite
sukurti ir patys, tiesiog siųsdami žinutę **naujas**. Tarkime, norite
sukurti sąskaitos faktūros objektą, kuris užtikrina numeravimo
seką; tokiu atveju pirmiausia jums reikės sąskaitos faktūros objekto.

Žinant, kad kiekvienas objektas kilęs iš kito objekto, kuris savo ruožtu
galiausiai kilęs iš visų objektų šakninio objekto, vadinamo Objektas,
reikia pasirinkti, kuriuo iš tų kitų objektų bus grindžiamas
jūsų naujasis objektas. Naujasis objektas paveldi visas objekto,
kuriuo jis grindžiamas, savybes, t. y. objekto, kuriam iš pradžių
buvo išsiųsta žinutė **naujas**.

Šiame pavyzdyje pageidautinas gana neutralus objektas, neturintis per
daug paveldėtų savybių. Pasirinkti lengva, nes tokiu
atveju naujasis objektas gali būti grindžiamas pačiu šakniniu objektu, t. y.
**Objektas**. Numatomos sąskaitų faktūrų sistemos užrašas tada bus
toks:

@test604

Dabartinis sąskaitos faktūros numeris saugomas objekte, todėl prieš jį
rašomas raktažodis **savas**. Tai vadinama *savybe*;
daugiau informacijos pateiksime vėliau.

Kai kurios įmonės mieliau įtraukia metus į sąskaitų faktūrų
numerius. Tokiu atveju galite sukurti naują sąskaitos faktūros objektą,
grindžiamą ankstesniu sąskaitos faktūros objektu, bet suteikiantį naudotojui galimybę
įvesti nurodytus metus:

@test605

Žinutės **skaičius** įgyvendinimo nereikia rašyti
iš naujo, nes ji paveldima iš anksčiau parašyto **sąskaitos faktūros
objekto**; taigi seną kodą galima panaudoti pakartotinai. XOScript neturi tokių sąvokų
kaip klasės ir kitų susijusių sąvokų. Tai reiškia, kad objektai gali
paveldėti tik iš kitų objektų; tai taip pat vadinama *prototipiniu
paveldėjimu*.

Dabar grįžkime prie savybių. Objekto savybės pasiekiamos tik
*objektų hierarchijos viduje*, todėl šių savybių
negali matyti kiti objektai.

Priešingai nei kitose programavimo kalbose, visos objektų savybės
matomos tik tam objektui, kuris sukūrė savybę, ir
išvestiniams objektams. 

Dažnai naudojamas metodas – naudoti objektą kaip savotišką *brėžinį*,
kaip, pavyzdžiui, anksčiau aptartų sąskaitų faktūrų atveju.
Kitas geras pavyzdys yra **Point** (taškas). Tarkime, kuriate
kompiuterinę programą, kuri atlieka skaičiavimus naudodama taškus žemėlapyje. Galite
sukurti objektą **Point**, turintį x koordinatės ir y koordinatės
savybes, kurios bus prieinamos
išoriniam pasauliui per žinutes:

@test606

Žinutė **=** palygina du taškus naudodama žinutę **ir:**.
Pirmasis palyginimas duoda **Tiesa** arba **Netiesa**. Tai loginiai
objektai. Kai siunčiate žinutę **ir:** objektui Tiesa, o
argumento objektas po dvitaškio taip pat yra **Tiesa**, tuomet
atsakymas vėl bus **Tiesa**. Kai bet kuris iš jų yra **Netiesa**,
gausite atsakymą **Netiesa**. Atkreipkite dėmesį, kad vienas taškas negali nuskaityti kito
taško koordinačių. Būtina išsiųsti žinutę kitam taškui ir paprašyti
šių duomenų: **x-coordinate** ir **y-coordinate**. Juk, kaip jau
buvo paaiškinta, savybes galima gauti tik pačios
objektų šeimos viduje. 

Atkreipkite dėmesį, kad čia taškams palyginti naudojama žinutė **=**.
Lygiai taip pat būtų galima naudoti ir kitą žinutę, pavyzdžiui:
**is:** arba **equal:**, tačiau šiuo atveju pakartotinai panaudoti simbolį **=**
atrodė tinkama.

## Paveldėjimas

Anksčiau parašytą kodą galite pakartotinai panaudoti objektų
hierarchijai kurti. Pavyzdžiui:

```
>> Gyvūnas := Objektas naujas.
>> Šuo := Gyvūnas naujas.
>> Pudelis := Šuo naujas.
```

Šiuo atveju **Dog** paveldi visą **Animal** elgseną ir
savybes, o objektas **Animal** savo ruožtu paveldi visą
**Objektas**, visų objektų šakninio objekto, elgseną.


## Perrašymas


Toliau pateiktame pavyzdyje sukuriama nauja sąrašo rūšis:
**Combination**, kurioje užtikrinama, kad kiekvienas elementas būtų unikalus.
Sąrašo funkcijos pakartotinai panaudojamos paveldint:

@test607

Atkreipkite dėmesį, kaip antrasis **red** neįtraukiamas į sąrašą.

Kartais gali prireikti perrašyti objekto elgseną.
Pavyzdžiui, kai sudedant skaičius reikia atsižvelgti į matavimo
vienetus. Toliau pateiktame pavyzdyje sukuriamas objektas **Size**.
Šis objektas grąžina skaičių, kuris sudėties metu atsižvelgia
į pridedamo skaičiaus vienetą. Objektas **Skaičius**
tikrina, ar kalbama apie *colius*, ar apie *pėdas*. Programos kodas
galėtų atrodyti taip:

@test608

## Rekursija

Ankstesniame pavyzdyje perrašomas pliuso **ženklas**. Atkreipkite dėmesį,
kad galiausiai baigiamoji sudėtis vis tiek turi būti atlikta; tai iš tikrųjų
vyksta šioje eilutėje:

```
>> verdiktas := pats + (skaičius x koeficientas).
```

Kaip gi XOScript supranta, kad šis pliuso **ženklas** reiškia
pradinę sudėties logiką?** Pavyzdžiui, galimas ir kitas aiškinimas –
kad XOScript pakartotinai siųs tą pačią žinutę tam pačiam
objektui, o tai savo ruožtu sukeltų **begalinį ciklą**. Akivaizdu,
kad tai nėra tikslas. Kai tik siunčiate žinutę objektui,
kuri vykdytų lygiai tą patį kodą, XOScript supras,
kad šiuo atveju turima omenyje pagrindinė, perrašyta žinutė. Taigi jūsų
programa bus automatiškai apsaugota nuo tokios formos begalinių
ciklų. Tačiau kai iš tiesų siekiate vykdyti tą pačią funkciją iš
dabartinės funkcijos, pirmiausia reikės išsiųsti žinutę
**rekursinis**. Tokiu atveju rezultatas bus begalinis
ciklas. Vis dėlto rekursinės užduotys turi naudingų pritaikymų,
pavyzdžiui, tarkime, norite apskaičiuoti duoto
skaičiaus faktorialą. Tokiu atveju tiesiog pridėkite žinutę **factorial** objektui
Skaičius:

@test609

Tam reikia rekursijos. Iš tikrųjų užduotis, susieta su
žinute **factorial**, turi būti vėl įvykdyta toje funkcijoje.
Taigi faktorialo funkciją būtina iškviesti iš pačios
faktorialo funkcijos. Paprastai XOScript neleis tokios procedūros
dėl rizikos patekti į begalinį ciklą. Dėl šios priežasties
labai svarbu prieš žinutę parašyti žodį **rekursinis**. Tai
daroma tam, kad XOScript žinotų, jog jūs
iš tiesų norite vykdyti tą pačią užduotį ir kad nepadarėte klaidos.

## Į klases panašūs objektai

Nors xoscript nesiūlo klasių, imituoti į klases panašią
elgseną yra paprasta. Tiesiog perrašykite žinutę naujas.

```
>> Gyvūnas := Objektas naujas.
Gyvūnas kai: ['naujas'] daryti: {
	<- pats naujas inicijuoti.
}.

Gyvūnas kai: ['inicijuoti'] daryti: {
	savas garsas := ['?'].
	savas kojos  := 4.
}.
```

Aukščiau pateiktame kodo fragmente sukuriame objektą, vadinamą Animal.
Šis objektas tarnauja kaip *brėžinys* visų rūšių gyvūnams,
pavyzdžiui, šunims ir katėms. Tėvinis objektas Animal rašomas
iš didžiosios raidės A, kad būtų aišku, jog tai į klasę panašus objektas.
Toliau perrašome žinutę naujas, parašydami savo naujas metodą.
Šiuo atveju jis siunčia žinutę naujas sau (pats), o po jos – žinutę
inicijuoti. Kadangi xoscript pagal numatymą blokuoja rekursiją, tai nesukels
begalinio ciklo. Vietoj to žinutė naujas bus išsiųsta tėviniam
objektui (Objektas), ir bus gautas naujas Animal egzempliorius. Taigi sukuriame
naują objektą, grindžiamą tuo pačiu objektu, kuriam sukūrėme savo naujas metodą.
Tai visiškai teisinga. Dabar taip pat siunčiame žinutę inicijuoti, kuri užtikrina,
kad objektas Animal turėtų numatytąsias savybių reikšmes. Pagal numatymą
gyvūnas turi 4 kojas, o garsas nežinomas (todėl klaustukas).
Norėdami sukurti naują mūsų Animal egzempliorių, galėtume tiesiog parašyti:

```
>> a := Gyvūnas naujas.
```

Dabar gauname naują Animal egzempliorių su 4 kojomis, nežinomu garsu ir
inicijuoti metodu. Kaip ir kitose OOP kalbose, savo Animal galime
išplėsti:

```
>> Šuo := Gyvūnas naujas.
Šuo kai: ['inicijuoti'] daryti: {
	pats inicijuoti.
	savas garsas := ['loja'].
}.
```

Tai lengvai patikrinsime pridėdami tekstas metodą:

```
Gyvūnas kai: ['tekstas'] daryti: {
	<- savas kojos tekstas + savas garsas.
}.
```

Sudėkime viską kartu:

@test13


Objekto, nustatyto tam tikroje pradinėje būsenoje, kūrimas yra
dažna problema. Tarkime, reikia sukurti objektą **Rectangle**
perimetrui ir plotui apskaičiuoti. Galimas užrašas būtų:


```
>> Stačiakampis := Objektas naujas.

Stačiakampis kai: ['plotas'] daryti: {
	<- savas ilgis * savas plotis.
}.
```

Akivaizdu, kad ilgio ir pločio nustatymas yra būtina sąlyga. Tam
galima pridėti žinutes **ilgis:** ir **width:**:


```
Stačiakampis kai: ['length:'] daryti: { :ilgis
	savas ilgis := ilgis.
}.

Stačiakampis kai: ['width:'] daryti: { :plotis
	savas plotis := plotis.
}.

```

Tada šį stačiakampį galima naudoti taip:


```
>> stačiakampis := Stačiakampis naujas length: 2, width: 3.
Išvestis rašyti: stačiakampis plotas.
```

Tačiau jei pradiniai ilgio ir pločio nustatymai praleidžiami,
atsiras klaidos pranešimas:

```
>> stačiakampis := Stačiakampis naujas.
Išvestis rašyti: stačiakampis plotas.
```

sukels šią klaidą:

```
Raktas nerastas: ilgis
```

Kad to išvengtumėte, pageidautina, kad stačiakampis
visada turėtų pradinį ilgį ir plotį, pavyzdžiui, 0. Taigi šiuo
atveju būtina **perrašyti** žinutę **naujas**.

@test610

Jei perrašome žinutę naujas, iš esmės imituojame **klasę**.

XOScript pasaulis pilnas įvairiausių objektų, kurie
jūsų programai prieinami nuo pat pradžių. Kituose skyriuose
bus aptarti visi šie pagrindiniai objektai.

## Momentinės kopijos

Objektą (kartu su jo dabartine būsena) į diską galite išsaugoti taip:

```
manoobjektas save-as: ['saved.bin'].
```

Norėdami objektą vėl įkelti iš disko:

```
>> manoobjektas := Objektas load-from: ['saved.bin'].
```

Momentines kopijas galima naudoti tam tikrai būsenai išsaugoti arba našumui pagerinti.
Įkeliant momentinę kopiją išvengiama leksinės analizės, sintaksinės analizės ir programos sąrankos.
Be to, ateityje su momentinėmis kopijomis gali būti įdiegta papildomų našumo
privalumų, pavyzdžiui, tam tikrų šablonų optimizavimas arba dažnai vykdomų
kelių aptikimas ir optimizavimas.

{{warning}}
Momentinės kopijos yra eksperimentinė funkcija, nenaudokite jos gamybinėje aplinkoje.
Norėdami įjungti eksperimentines funkcijas, kompiliuokite su -D EXPERIMENTS.
{{/warning}}


@test712

# Objektas Niekas

{{messages}}

Objektas Niekas
reiškia tuštumą, o dar tiksliau – informacijos nebuvimą.
Kartais šį objektą gausite kaip atsakymą į žinutę,
kai rezultatas yra **nieko**. Svarbiausias klausimas,
kurį galite užduoti objektui **Niekas**, yra: **Niekas?**.
Atsakymas visada bus **Tiesa**.

```
Išvestis rašyti: Niekas Niekas?.
```

rezultatas:

```
Tiesa
```

Bet kuris kitas objektas nei **Niekas** atsakys **Netiesa**.
Aukščiau pateiktas kodo fragmentas gali atrodyti kiek filosofiškas, tačiau objektas **Niekas**
tikrai turi itin praktiškų pritaikymų. Pavyzdžiui,
objektą Niekas gausite kaip atsakymą, jei paprašysite
sąrašo elemento, kuris neegzistuoja. Objektą Niekas taip pat galite naudoti,
jei norite deklaruoti kintamąjį, bet dar nenorite nurodyti
reikšmės. Vietoj to tiesiog **priskiriate** specialią reikšmę **Niekas**.
XOScript kalboje neleidžiama deklaruoti kintamojo be reikšmės, pavyzdžiui:


```
>> reikšmė.
```

Vietoj to turite parašyti taip:

```
>> reikšmė := Niekas.
```

@api_None_base

# Loginės reikšmės

{{messages}}

Priešingai nei dauguma šio rašymo metu populiarių programavimo kalbų,
XOScript turi tik vieną objektą Tiesa ir vieną objektą Netiesa.
Paaiškinkime: kiekvieną kartą rašydami **Tiesa** nesukuriate
naujo objekto. Vietoj to visada naudojate nuorodą. Tai
reiškia, kad parašius:

\>\> x := Tiesa.

**x** nurodo į objektą **Tiesa**. Sąlyginis kodas ir ciklai taip pat
tikrina šią nuorodą. XOScript kalboje **Tiesa** ir **Netiesa** reikšmė
nėra fiksuota. Tiesą sakant, XOScript programą gerokai sujaukia
toks sakinys:

Tiesa := Netiesa.

Tokių veiksmų rezultatas neapibrėžtas, tačiau tai išlieka teisingas
veiksmas, todėl formaliai leidžiamas. Be to, yra objektas Loginis,
kuris yra ir **Tiesa**, ir **Netiesa** šakninis objektas, nes abu
yra kilę iš šio šakninio objekto. Tačiau pats objektas Loginis
neturi jokio praktinio pritaikymo.

## Spąstai

Būkite atsargūs naudodami **ir:** ir **arba:**

```
Išvestis rašyti: (Netiesa or: Tiesa or: Tiesa), nauja-eilutė.
Išvestis rašyti: (Netiesa arba: Tiesa, arba: Tiesa), nauja-eilutė.
```

Duoda

```
Netiesa
Tiesa
```
nes žinutė **arba:** priima tik 1 argumentą. Pirmoji eilutė
siunčia **arba:arba:** objektui Netiesa, o tokia žinutė neegzistuoja, todėl objektas ignoruoja
žinutę ir grąžina save (Netiesa). Kita vertus, antroji eilutė
siunčia **arba:**, o po jos – dar vieną **arba:** (naudojant grandinės simbolį, t. y. kablelį: ,).


@api_Boolean_base

# Skaičiai

{{messages}}

Kiekvieną kartą, kai parašote skaičių, pavyzdžiui, 9, -10 ar 3,12,
XOScript užkulisiuose šiuos skaičius paverčia **Skaičius** objektu. Šiam
Skaičius objektui galite siųsti žinutes arba galite skaičių priskirti
kintamajam ir žinutes siųsti vėliau:

```
10 lyginis?

>> dešimtinė := 10.
dešimtinė lyginis?

```

Abu užrašai yra teisingi. Objektas Skaičius atsako į šias
žinutes...

Dauguma šių žinučių nereikalauja paaiškinimų ir leidžia atlikti
matematines operacijas ar palyginimus.

{{note}}
Atkreipkite dėmesį, kad vietoj ASCII atitikmenų galite naudoti ≤ ≥ ≠ × ir ÷.
Tai skonio reikalas.
{{/note}}

Skirtumas tarp binarinių matematinių žinučių (+) ir
jų raktažodinių variantų (sudėti:) yra tas, kad pirmosios grąžina
naują skaičių, kuris yra operacijos rezultatas, o naudojant
antrąsias keičiamas pats objektas. Tai iliustruoja
šis pavyzdys:

@test597

Aukščiau pateiktame pavyzdyje b = 4, o a = 3. Su **sudėti: 2** a reikšmė
padidinama 2, o **+ 3** sukuria naują skaičių, kuris
lygus a + 3. Tas pats galioja ir kitiems matematiniams veiksmams, pvz.,
daugybai. Naudodami daugybos simbolį, kaip atsakymą gausite
naują objektą. Jei naudosite žinutę **padauginti-iš:**,
padauginsite patį skaičių.

Su žinute **tarp:ir:**, pavyzdžiui, **Skaičius
tarp: X ir: Y**, gausite skaičių tarp X ir Y. Tokiu
būdu galima sugeneruoti bet kokį atsitiktinį skaičių:

```
>> a := Skaičius tarp: 1 ir: 10.
Išvestis rašyti: a, nauja-eilutė.
```

Nuo 1.4 versijos xoscript įtaisytasis atsitiktinių skaičių generatorius,
kiek mums žinoma, yra kriptografiškai saugus.

Prie skaičiaus galite pridėti **apibūdinimas**, pavyzdžiui, **6
apples**. Kiekviena žinutė, kurios skaičius
neatpažįsta, bus laikoma apibūdinimu. Skaičiaus apibūdinimą galite gauti
naudodami žinutę apibūdinimas:

Apibūdinimas iš esmės yra Tekstas objektas, saugomas kartu su Skaičius
objektu. Apibūdinimas taip pat spausdinamas po skaičiaus vykdant
**rašyti:** priskyrimą. Apibūdinimus būtų galima naudoti, pavyzdžiui, sumoms
skirtingomis valiutomis sudėti. Sudėdami sumas galite paklausti
apibūdinimų. Toliau pateiktas programos pavyzdys iliustruoja šį
principą naudodamas istorinį valiutų skaičiuotuvą (nes valiutų kursas
išlieka gana stabilus!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Tekstai

{{messages}}

Kiekvieną kartą, kai tekstas dedamas tarp **laužtinių skliaustų ir kabučių** ['...'],
XOScript jums sukuria naują teksto objektą. Tačiau
būtinai naudokite tinkamas kabutes. Kabutė teksto
pradžioje skiriasi nuo kabutės pabaigoje (tai leidžia
naudoti viengubą kabutę jos neekranuojant).

## UTF8

Tekstai xoscript kalboje paprastai turi utf8 koduotės tekstą. Nors
techniškai įmanoma, kad tekste būtų dvejetainis ar ne utf8 turinys,
tam rekomenduojama naudoti blob objektus. Blob objektus
teikia serverio papildinys (žr. skyrių ffi).
Apskritai blob/ffi teikiami
pagal papildinį ar platformą, nes jie susiję su platforma
ir architektūra (ffi/blob). Scenarijų kalbos branduolys stengiasi
išlikti kuo labiau nepriklausomas nuo platformos.

## Tipų keitimas

Bet kurio objekto kopiją
su kitu tipu galite sukurti naudodami šias žinutes:

Žinutė  | Rezultatas
------- | ------
skaičius | Paverčia skaičiumi
tekstas | Paverčia tekstu
loginis | Paverčia logine reikšme
  
**Taikomos** šios taisyklės:

žinutė   | Niekas    | Loginis            | Skaičius              | Tekstas   | Kita              
-------- | --------- | --------           | --------              | --------  | --------
loginis  | Netiesa   | n/a                | 0→Netiesa kitaip→Tiesa | Tiesa    | Dažniausiai Tiesa
skaičius | 0         | Netiesa→0 Tiesa→1 | n/a                    | ['n']→n | Dažniausiai 1
tekstas  | ['Niekas'] | ['Netiesa']/['Tiesa'] | ['n']             | n/a       | Priklauso

## Kopijavimas

Reikšmės XOScript kalboje visada perduodamos **nuoroda**. Kitose kalbose
tai priklauso nuo reikšmės tipo, o XOScript kalboje yra tik vienas būdas –
nuoroda. XOScript niekada nedaro reikšmės kopijos. Norėdami nukopijuoti objektą,
turite išsiųsti žinutę **kopijuoti**. 

@test611

Čia galbūt tikėjotės, kad išvestis bus Dolly, o ne
Donny. Tačiau taip nėra, nes abu vardai nurodo į tą patį
objektą. Dirbant su ciklu, nutinka kažkas panašaus:

@test612

Iš tikrųjų XOScript **visada** naudoja nuorodas, todėl ties **:quantity**
aukščiau iliustruotas ciklas taip pat nurodo nuorodą į sąrašo
elementą.

Norėdami nukopijuoti objektą, šį veiksmą turite nurodyti
**aiškiai**:

@test613

Siunčiant unarinę žinutę **kopijuoti** tekstui, objektas
grąžina to paties teksto objekto kopiją. Tokiu pat būdu galima kopijuoti Skaičius
objektus, loginius objektus, sąrašus ir žodynus.

Taip pat galite apibrėžti savo kopijavimo įgyvendinimą; tai netgi
būtina, jei kuriate savo objektus. Numatytasis
sąrašo kopijavimo įgyvendinimas sukuria paviršinę kopiją: jis sukuria
naują sąrašą su tais pačiais elementais.

@test614

Šiuo atveju 4 pridedamas tik prie kopijos.
Tačiau kadangi kopija paviršinė, abiejų sąrašų objektai
yra tie patys.

@test615

Taigi jei kopijoje prie kiekvieno vardo pridedame 2, pradinis
sąrašas taip pat pasikeičia.

Kad tai ištaisytume, turime sukurti **gilią kopiją**. Tokį kopijavimo veiksmą
sąrašui būtų galima sudaryti taip:

@test616

Taip pat atkreipkite dėmesį į žinutę rekursinis – šią žinutę būtina
išsiųsti prieš žinutę kopijuoti.

Labai svarbu turėti omenyje, kad nors objekto kopija
dažnai atrodo taip pat kaip originalas, iš tikrųjų ji
niekada nebus tas pats objektas. Šakninis objektas apibrėžia žinutę **equal:**,
kurią galima naudoti objektų tapatybei palyginti. Pažvelkite į
šį pavyzdį:

@test617

## Netiesioginis konvertavimas

XOScript objektams konvertuoti naudoja **netiesioginį konvertavimą**. Norėdama
išspausdinti sąrašą ekrane, XOScript, pavyzdžiui, viduje siunčia sąrašui
žinutę *tekstas*. Tai gali būti labai naudinga, jei
norite sąrašą išspausdinti kaip kableliais atskirtą sąrašą.
Žinutę *tekstas* galima perrašyti: 

@test620

@api_String_base
@api_Format_base


## Serverio tekstai

Šias Tekstas funkcijas prideda
serverio papildinys.

@api_String_server

# Funkcijos

{{messages}}

Kodą galite sugrupuoti tarp { ir }, tada jis tampa funkcija.
xoscript kalboje kartais taip pat vartojame terminą užduotis arba tiesiog
kodo blokas.

Funkciją galite vykdyti siųsdami žinutę *paleisti*.


```
{ Išvestis rašyti: 123, nauja-eilutė. } paleisti.
```

Jei jūsų funkcija priima argumentus, naudokite **taikyti:**.

```
{ :a Išvestis rašyti: a, nauja-eilutė. } taikyti: a.
```

Taip pat žr. toliau pateiktus pavyzdžius.
Dėl paprastos architektūros funkcija gali turėti tik
vieną grąžinimo tašką. Kad išvengtumėte papildomų sąnaudų ar perteklinio sąlygų
įdėjimo, galite naudoti procedūrą (tai tas pats, kas naudoti 
daugybos ženklą su argumentu 1):

```
{
  (a = 1) tiesa: { x := 1. }, stabdyti.
  (a = 2) tiesa: { x := 2. }, stabdyti.
} procedūra.
```

Tokiu būdu (a = 2) nebus vertinama, jei a = 1.
Be to, taip jums nereikia įdėtinių tiesa žinučių.
Kai tik pastebite, kad dedate sąlygas vieną į kitą, prisiminkite
žinutę procedūra. Ji gali padaryti jūsų kodą
lengviau skaitomą.


Štai svarbūs spąstai:

```
{
	Netiesa netiesa: {
		Išvestis rašyti: ['Baigti ciklą.'].
	}, stabdyti.
	
	Išvestis rašyti: ['Nerodyk manęs.'].

} procedūra.

```

Šiuo atveju bus parodytas tekstas 'Dont show me'.
Nes **stabdyti** siunčiama objektui Netiesa. Jei norite įvykdyti
stabdymą, ši žinutė turi būti siunčiama objektui **Tiesa**.
 

```
{
	Netiesa ne tiesa: {
		Išvestis rašyti: ['Baigti ciklą.'].
	}, stabdyti.
	
	Išvestis rašyti: ['Nerodyk manęs.'].

} procedūra.

```

Veiks taip, kaip tikėtasi.

## Išimtys

Išimtis galima apdoroti taip:

```
{ Užduotis 1 } pagauti: { Užduotis 2 }, paleisti.
```

Taip pat galite sąmoningai sukelti klaidą savo programoje ir
taip suaktyvinti apdorojimo bloką. Tai daroma siunčiant
žinutę **klaida:** dabartinei užduočiai, kaip parodyta kitoje
iliustracijoje:

```
{
ši-užduotis klaida: ['Oi oi!'].
} pagauti: { :apsirikimas
Išvestis rašyti: apsirikimas.
}, paleisti.
```

## Reikšmių įterpimas

XOScript leidžia į užduotis įterpti reikšmes. Pažvelkite
į toliau pateiktą užduotį:

```
>> siuntimas := {
	Naujienlaiškis kam: savas recipient.
}.
siuntimas nustatyti: ['recipient']
reikšmė: ['info@recipient.org'].
siuntimas paleisti.
```


Ši iliustracija pateikia įsivaizduojamą užduotį, kuri siunčia naujienlaiškį
el. pašto adresu arba **recipient** (gavėjui). Šį gavėją galima įterpti
į užduotį iš išorės ir prieš paleidžiant užduotį, siunčiant
užduočiai žinutę **nustatyti:reikšmė:**. Taip
**recipient** reikšmė iš anksto nustatoma užduotyje. Šią reikšmę taip pat galima pakeisti
ir tada užduotį vykdyti dar kartą. Tai naudingas metodas naudojant
užduočių objektus.

## Tuščios funkcijos

Tuščios užduotys neleidžiamos. Teoriškai tuščia užduotis atrodytų
taip: **{}**, tačiau XOScript tai laiko kalbos klaida. Jei
norite deklaruoti tuščią užduotį, galite naudoti objektą Niekas:

```
>> darbas := Niekas.
```

Nors tai ne tikra užduotis, o Niekas objektas, žinutę paleisti
vis tiek galima išsiųsti:

```
>> verdiktas := darbas paleisti.
```

Iš tikrųjų tai yra tas pats, kas:

```
>> verdiktas := Niekas paleisti.
```

Kadangi objektas **Niekas** neatpažįsta žinutės **paleisti**, jis
kaip atsakymą grąžins save, todėl atsakymas vėl bus **Niekas**.
Taigi tuščios užduoties nereikia. Dėl elegantiško
XOScript programavimo kalbos dizaino tam galite tiesiog naudoti objektą
Niekas.

## Dinaminė matomumo sritis

Kai Funkcija reikia kintamojo, bet ji jo neranda,
ji patikrina Funkcija, kuri ją **iškvietė**, kintamuosius
ir toliau tikrina aukštyn Funkcija objektų grandine.
Ši paieška tęsiasi, kol kintamasis randamas.
Jei kintamasis vis tiek nerandamas, pasirodys klaidos pranešimas. Toks kintamojo
paieškos būdas vadinamas **dinamine matomumo sritimi**.

Šiam principui iliustruoti:

@test618

@api_Code_base

# Šakninis objektas

{{messages}}

Objektas, pavadintas **Objektas**, yra visų XOScript objektų šakninis objektas
ir teikia pagrindines kalbos funkcijas. 

Dažniausiai siunčiama žinutė
yra **kai:daryti:**, kuri išplečia objekto funkcionalumą. Šią
žinutę gauna šakninis objektas, kuris tada susieja
nurodytą užduotį su žinute ir taip išplečia išvestinį
objektą.

## Visa gaudantys metodai

Paprastai, jei siunčiate žinutę, kuri neatitinka
jokio objekto metodo, ji ignoruojama. Tačiau galite nurodyti
vadinamuosius **magiškuosius metodus** arba **visa gaudančius** metodus, kurie
bus iškviesti, jei objektas žinutės nesupranta.

Yra 4 visa gaudantys metodai. Kiekviena žinutė atitinka
tam tikrą argumentų skaičių.

Visa gaudanti žinutė | Argumentų skaičius
-------------------- | -------------------
atsakyti:            | 0
atsakyti:ir:         | 1
atsakyti:ir:ir:      | 2
atsakyti:ir:ir:ir:   | 3


@test619

## Programiškai siunčiamos žinutės

Užuot siuntus žinutę tiesiogiai objektui, ją taip pat galima
siųsti per kintamąjį. Tam naudojate žinutę
**žinutė:argumentai:**. 

@test396

@api_Object_base

# Sąrašai

{{messages}}

XOScript žino dviejų tipų kolekcijas: *sąrašus* ir *žodynus*.
**Sąrašai** yra objektų išvardijimai *fiksuota tvarka*. Žodynai
neturi tvarkos; vietoj to jie primena legendą, susiejančią raktą (arba terminą) su jį
atitinkančia reikšme. Sąrašai panašūs į masyvus (PHP, Java, C)
ir sąrašus (Python). Žodynai panašūs į asociatyviuosius masyvus (PHP) ar
žodynus (Python) kitose programavimo kalbose. Norėdami sukurti
naują Sąrašas, rašykite:

```
>> fibonacci := Sąrašas naujas.
```

Šį tuščią sąrašą galima užpildyti naudojant **pridėti:** :

```
fibonacci pridėti: 0.
fibonacci pridėti: 1.
fibonacci pridėti: 1.
fibonacci pridėti: 2.
fibonacci pridėti: 3.
fibonacci pridėti: 5.
fibonacci pridėti: 8.
fibonacci pridėti: 13.
```

Jei sąrašą užrašysime ekrane:

```
Išvestis rašyti: fibonacci, nauja-eilutė.
```

Pamatysime:

```
Sąrašas ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Vietoj pridėti elementams į sąrašą pridėti taip pat galite naudoti ;:


```
>> fibonacci := Sąrašas naujas ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Kabliataškiai (;) yra binarinės žinutės, kurios įdeda
reikšmę į sąrašą.

## Grandinės

Tarkime, turite tokį sąrašą:

```
>> x := Sąrašas naujas ; 1 ; 2 ; 3.
```

Jei norite ištrinti pirmą ir paskutinį elementą, jūsų
žinutė būtų tokia:

```
x išimti-pirmą išimti-paskutinį.
```

Deja, ankstesnis užrašas neveiks tinkamai.
Žinutė **išimti-pirmą** grąžina pirmą sąrašo elementą, kuris
savo ruožtu taps žinutės **išimti-paskutinį** gavėju. Taigi
žinutė **išimti-paskutinį** siunčiama ne **x**, o 1.
Galimas šios problemos sprendimas būtų sukurti du atskirus
sakinius, pavyzdžiui: 

```
x išimti-pirmą.
x išimti-paskutinį.
```

Tačiau tai gana nepraktiška, ypač kai reikia
ištrinti daugiau nei du elementus. Todėl XOScript tokioms situacijoms siūlo
alternatyvią žinučių struktūrą.
**Alternatyviose** žinučių struktūrose objektų atsakymai ignoruojami
ir kaip atsakymą kaskart gaunate atgal gaunantįjį objektą.
**Alternatyvi** žinučių struktūra pradedama siunčiant objektui
žinutę **daryti**, o **alternatyvią** žinučių
struktūrą galima užbaigti siunčiant žinutę **atlikta**.
Iliustruotame pavyzdyje tai būtų galima pritaikyti taip:

```
>> x := Sąrašas naujas ; 1 ; 2 ; 3.
x daryti išimti-pirmą išimti-paskutinį atlikta.
```

@api_List_collections

# Žodynai

{{messages}}

**Ir Sąrašas, ir Žodynas yra kolekcijos. Tačiau, priešingai nei
sąrašas, žodynas **neturi** tvarkos. Kitas jų skirtumas
yra tas, kad žodyną sudaro objektų poros. Vienas objektas veikia kaip įrašas (arba
raktažodis), pagal kurį ieškoma kito objekto. Geras
sąrašo pavyzdys yra kainoraštis, pavyzdžiui:


```
>> meniu := Žodynas naujas
	įdėti: ['£5'] į: ['obuolių pyragas'],
	įdėti: ['£6'] į: ['morkų pyragas'],
	įdėti: ['£3'] į: ['fudge'].
```

Panašiai kaip sąraše, žinutė įdėti:į:
naudojama objektui į sąrašą pridėti. Skirtumas tas, kad, priešingai nei
sąraše, susiejami du objektai. Pirmasis objektas, kaip ir
sąraše, yra objektas, kurį išsaugosite sąraše. Antrasis
objektas yra ne jo padėtis kolekcijoje, o **įrašas**,
leidžiantis ankstesnį objektą gauti vėliau. Trumpai
tariant, žodynas veikia panašiai kaip žodynas knygoje: pagal raktažodį
galima rasti reikšmę. Pavyzdžiui, norėdami iš
aukščiau minėto sąrašo gauti saldainio (fudge) kainą:

```
>> price := meniu vietoje: ['fudge'].
```

Taip pat galite naudoti trumpą užrašą:

```
>> price := meniu ? ['fudge'].
```

Jei įrašai, kuriuos naudojate objektams saugoti, neturi tarpų
(ir nesutampa su kitomis iš anksto apibrėžtomis žinutėmis),
galima naudoti ir šį užrašą:

```
>> meniu := Žodynas naujas
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Neabejotinai aukščiau pateiktas užrašas skaitomas kiek natūraliau.
Norint sužinoti
saldainio kainą, galima naudoti šį supaprastintą užrašą:

```
>> price := meniu fudge.
```

@api_Dict_collections

# Failas

{{messages}}

Objektas **Failas** suteikia pagrindinę prieigą prie failų sistemos.
Šiuo objektu galite iš karto nuskaityti visus failus į kintamąjį
arba iš karto įrašyti kintamuosius į failus. Taip pat palaikomas
skaitymas eilutė po eilutės. Tai dažniausios failų įvesties ir išvesties operacijos
scenarijų kalboje. Sudėtingesnėms failų operacijoms reikia
naudoti FFI per serverio papildinį arba atskirą IO papildinį.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data ir laikas

{{messages}}

Struktūrizuotam laiko ir datos atvaizdavimui XOScript naudoja
objektą **Momentas**. Kai naujas Momentas objektas išspausdinamas ekrane,
rodoma dabartinė data ir laikas:

```
Išvestis rašyti: Momentas naujas, nauja-eilutė.
```

Rezultatas gali būti maždaug toks:

```
2020-10-10 12:16:39
```

Taip pat lengva nuskaityti atskiras laiko dalis. Taigi,
pavyzdžiui, jei reikia žinoti tik dabartinius metus, momentui
galima išsiųsti žinutę **metai**, o atsakymas bus
Skaičius objektas, kuriame yra tik metai:

```
>> m := Momentas naujas.
Išvestis rašyti: m metai, nauja-eilutė.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

Objektas Programa atitinka šiuo metu vykdomą programą. Šis objektas
teikia funkcijas sistemos komandoms vykdyti, paprogramėms įtraukti,
argumentams nuskaityti ir kt. Visos su sistema susijusios funkcijos.

## StdOut

Išvestis yra standartinės išvesties objektas. Iš esmės jis turi du metodus:
**rašyti:** ir **nauja-eilutė**. Žinutė rašyti: naudojama tekstui siųsti
į stdout, o žinutė nauja-eilutė išspausdina naujos eilutės simbolį.
Vietoj **nauja-eilutė** taip pat galite naudoti \\n.

Pavyzdys:

```
Išvestis rašyti: ['Hello World'], nauja-eilutė.
```

rezultatas:

```
Hello World
```

## Moduliai ir papildiniai

XOScript pasaulį galima išplėsti naujais sistemos objektais,
įdiegiant modulius. Naują sistemos objektą į XOScript pasaulį
galima pridėti įdedant modulio failą (paprastai failą su priesaga .so
) į aplanką mods. 

Kai siunčiate žinutę objektui, kuris tampa prieinamas per
papildinio modulį, XOScript jį įkelia automatiškai.

Papildinius galite rašyti ir patys. Papildiniai rašomi
C programavimo kalba. Pavyzdinį papildinį rasite išeitinio
kodo pakete, kataloge src/plugins/example.


## Refleksija

Yra įvairių būdų sistemai
tyrinėti programos vykdymo metu. XOScript turi kelis metodus,
leidžiančius nustatyti, kokie objektai yra ir į kokias žinutes šie objektai
atsako. Pirma, kiekvieno objekto galima paklausti, kokio jis yra **tipas**,
tačiau tipai XOScript kalboje yra kintami, todėl nepatikimi.

Taip pat galima paklausti objekto Programa, ar
tam tikras objektas jau yra programoje:

```
Programa Įrankis tiesa: { ... }.
```

Jei objekto
pavadinimą sudaro vienas simbolis, painiavai išvengti geriausia naudoti
šį užrašą:

```
Programa rasti: ['X'], tiesa: { ... }.
```

Be klausimų apie objektus, objekto Programa lygiai taip pat galima
klausti apie žinutes. Pavyzdžiui, galima paklausti, ar
objektas **Skaičius** žino žinutę **tarp:ir:**, taip,
kaip parodyta žemiau:

```
Programa Number: ['between:and:'], nauja-eilutė.
```

@api_Program_system

# serveris

{{messages}}

xoscript serverio papildinys teikia funkcijas
serverio pusės programoms kurti. Norėdami įkelti serverio
papildinį, naudokite:

```
Server inicijuoti.
```

Patogumo dėlei taip pat rekomenduojama įkelti
failus webtools.xo ir template.xo.

```
Programa naudoti: ['webtools.xo'].
Programa naudoti: ['template.xo'].

```

## Serverio nustatymai

Galite nustatyti šiuos serverio nustatymus:

```
	# nurodytos numatytosios reikšmės,
	# taigi jei nieko nenustatysite, bus
	# naudojamos šios reikšmės...

	Programa 
	nustatymas: ['max-postfields']
	reikšmė: 40.

	Programa 
	nustatymas: ['max-contentlength']
	reikšmė: 2000000. # 2MB

	Programa 
	nustatymas: ['max-time']
	reikšmė: 5000. # 5sec

```

## Labas pasauli

Štai labai paprasta žiniatinklio programa, kurią galite naudoti su
standartiniu CGI serveriu, pavyzdžiui, Apache2, NGINX, OpenHTTPD ar bet kuriuo kitu
gerai žinomu serveriu.

```
#!/bin/xo

Server inicijuoti.
Programa naudoti: ['webtools.xo'].

>> žiniatinklio-dok := Žiniatinklio-dokumentas naujas.

žiniatinklio-dok išvesti: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Jei nenorite naudoti objekto Žiniatinklio-dokumentas, nieko tokio, bet
tada HTTP antraštes turite parašyti patys:

```
#!/bin/xo
Išvestis rašyti: ['Content-type: text/html; charset=utf-8 \n\n'], nauja-eilutė.
Išvestis rašyti: ['labas, pasauli!'], nauja-eilutė.
``` 

## Užklausa

Objektą HTTP-Užklausa galima naudoti GET/POST/COOKIE ir
UPLOAD duomenims gauti:

```
>> http-užklausa  := HTTP-Užklausa naujas.
>> search   := http-užklausa get: ['search']. # ?search=books
>> password := http-užklausa post: ['password']. # iš formos
>> pasirinkti := http-užklausa get-sąrašas: ['sel[]']. #?sel[]=1&sel[]=2
>> pasirinkti := http-užklausa post-sąrašas: ['sel[]'].
>> slapukas   := http-užklausa cookie: ['session-id'].
>> įkeltas   := http-užklausa upload: ['file'].
>> laikinaskelias := įkeltas ? 1.
>> failovardas := įkeltas ? 0.
```

## Maxpost/length

Numatytasis didžiausias POST laukų skaičius yra 40, o numatytasis didžiausias turinio
ilgis – 2MB. Norėdami tai sukonfigūruoti kitaip atskiram scenarijui:

```
Programa nustatymas: ['max-contentlength'] reikšmė: 1. 
Programa nustatymas: ['max-postfields'] reikšmė: 1. 
```

{{note}}
Jei turinio ilgis viršija didžiausią leistiną, procesas
nutraukiamas, nes nebegalime būti tikri,
kad perduodami duomenys yra saugūs.
{{/note}}

Maxtime riba nustato didžiausią laiką ms,
skirtą stdin/POST duomenims nuskaityti.

```
Programa nustatymas: ['max-time'] reikšmė: 5000. # 5sec
```

Tai taikoma tik POST duomenų įvesties ir išvesties skaitymui ir apsaugo nuo
slowloris tipo atakų. Jei tikrai norite apriboti
bet kurios operacijos vykdymo laiką, naudokite Programa žadintuvas:.

## Duomenų bazė

Objektą Database galima naudoti MariaDB/MySQL užklausoms vykdyti.
Norėdami prisijungti prie duomenų bazės:

```
>> db := Maria-DB naujas mazgas: ['localhost'],
	naudotojas: ['xo'],
	slaptažodis: ['pass123'],
	duomenų-bazės-vardas: ['xobase'],
	prisijungti.

```

Norėdami įterpti įrašą, naudokite:

```
>> paieškos-parametrai := db užklausa: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametrai: ( Sąrašas naujas ; ['abc'] ; 12.35 ; 6 ). # parametrizuotos užklausos

{  paieškos-parametrai vykdyti. db patvirtinti. }
pagauti: { :e db atšaukti.  }, paleisti.
```

Atkreipkite dėmesį, kad xoscript dirba *tik* su transakcijomis ir niekada automatiškai nepatvirtina (autocommit).
Jei autocommit išjungti neįmanoma, gausite prisijungimo klaidą.
Užklausoms visada naudokite parametrų susiejimą, niekada nepridėkite naudotojo įvesties tiesiogiai
į SQL.

Įterpto įrašo id gaukite taip:

```
Išvestis rašyti: ['ĮTERPTA: '] + paieškos-parametrai insert-id, nauja-eilutė. # įterpimo id
```

Norėdami gauti įrašus:

```
>> paieškos-parametrai :=
db
	užklausa: ['SELECT * FROM book order by id desc limit 2'], 
	gauti: { :eilė 
		Išvestis rašyti: eilė id + [' '] + eilė description + [': '] + eilė price, nauja-eilutė.
	}. # eilučių gavimas

```

## Seansai

Duomenims išsaugoti tarp užklausų galite juos saugoti seanso objekte ir iš jo gauti.
Pirmiausia sukurkite naują **Žiniatinklio-dokumentas**. Objektas Žiniatinklio-dokumentas sujungia
užklausą, antraštes, HTML ir seansą. Taip yra todėl, kad kiekvieną kartą,
kai naršykle lankotės svetainėje, matote tik HTML. Tačiau
visą Žiniatinklio-dokumentas taip pat sudaro **antraštės**. Pavyzdžiui,
dauguma HTTP atsakymų turi antraštę, tokią kaip Content-type:text/html,
kuri praneša naršyklei, kad toliau einantys duomenys turi būti atvaizduoti kaip HTML
(o ne, pavyzdžiui, atsisiųsti kaip failas). Seansai yra būdas
saugoti naudotojo duomenis tarp užklausų. Kad galėtume sekti šiuos duomenis, turime
nustatyti slapuką, o šis slapukas taip pat nustatomas per antraštę. Todėl
viskas susijungia objekte Žiniatinklio-dokumentas (nes tai visas
dokumentas, kuriame yra ir antraštės, ir HTML ar kiti duomenys).


```
# Pirmiausia sukuriame naują Žiniatinklio-dokumentas egzempliorių
>> puslapis := Žiniatinklio-dokumentas naujas.

# Dabar pradedame seansą, tai sugeneruos slapuko antraštę ir
# sukurs failą jūsų duomenims saugoti, susietą su tuo slapuku
>> mano-seansas := puslapis pradėti-seansą.

# Dabar su seansu galime elgtis kaip su Žodynas
mano-seansas userid: 123.
```

Norėdami sunaikinti seansą (atsijungiant):

```
puslapis sunaikinti-seansą.
```

## Antraštės

Žiniatinklio-dokumentas taip pat leidžia nustatyti kitas gerai žinomas antraštes.
Pavyzdžiui, jei norite nukreipti naudotoją į kitą URL:

```
puslapis eiti-į: ['/other.html'].
```

Užkulisiuose ši komanda taip pat sugeneruoja HTTP antraštę, kuri siunčiama
kartu su kitais jūsų duomenimis ar HTML ir nurodo naršyklei pereiti
nurodytu tiksliniu adresu.

Norėdami pridėti pasirinktinę antraštę:

```
puslapis antraštė: ( 
	HTTP-Antraštė naujas
	raktas: ['Content-Length']
	reikšmė: 400
).
```

Norėdami parodyti 404 puslapį:

```
puslapis nerasta: ['Oi..'].
```


## Maketai

Numatytoji maketų sistema yra labai paprasta. Jums nereikia mokytis
naujos maketų sintaksės. Be to, maketų variklis užtikrina tikrą
pateikimo ir verslo logikos atskyrimą.

Norėdami sukurti maketą iš failo:

```
>> tpl := puslapis maketas: ['templates/ux.tpl'].
```

Maketų sistema naudoja žymes. 
Yra trijų tipų žymės: iškirpimo žymės, įklijavimo žymės ir
vietų žymės. Pagrindinė idėja tikrai paprasta: iškerpate
sritis, pažymėtas iškirpimo žymėmis, ir galite jas įklijuoti
srityse, pažymėtose įklijavimo žymėmis. Į vietų žymes galite įterpti
tekstus.

Taigi, pavyzdžiui, turėdami šį maketą, įdėkime
brangakmenį į papuošalų dėžutę ir pridėkime kainos etiketę.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Tai galite padaryti taip:

```
>> gem := tpl iškirpti: ['gem'], kopijuoti.
gem price: 99.
tpl įklijuoti: gem į: ['jewels'].
puslapis išvesti: tpl tvarkyti.
```

Paskutinė eilutė tiesiog išsiunčia maketą kaip tekstą klientui
kartu su reikiamomis HTTP antraštėmis.

Rezultatas:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Norėdami saugiai pateikti naudotojų įkeltus failus, galite pasikliauti passthru:

```
>> įkeltasFailas := ['smile.gif'].
Server perduoti: įkeltasFailas priešdėlis: ['/uploads/images/'].
Programa baigti.
```

Taip naudotojo įkeltas turinys bus pateiktas su tinkamu
MIME tipu. Palaikomi tik leidžiamųjų sąraše esantys MIME tipai:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ir SVG.
SVG, ZIP ir GZIP failai siunčiami kaip atsisiuntimas, nes SVG
gali turėti scenarijų, kurie kitaip būtų vykdomi jūsų domene.
Šis metodas apsaugo nuo TOCTOU atakų, kelio apėjimo (path traversal), 
kenkėjiško kodo vykdymo (injekcijos), simbolinių nuorodų atakų,
DDoS atakų (failo riba = 50MB), duomenų perėmimo (sniffing) atakų ir 
įvairių kitų saugumo problemų.


## JSON

Norėdami užkoduoti objektą kaip JSON:

```
>> json := ( JSON jsonify: ( 
	Žodynas naujas įdėti: ( 
		Sąrašas naujas ; 1 ; 2 ; 3
	) į: ['abc']
)).
```

Norėdami dekoduoti JSON į xoscript objektą:

```
>> žod := ((JSON objektas: json) abc ? 1).
```

JSON, turintis daugiau nei 100 įdėties lygių, atmetamas kaip netinkamas.

Norėdami tiesiogiai išvesti Žodynas kaip json su tinkamomis antraštėmis:

```
puslapis json: žod.
```


## Reguliarieji reiškiniai

Reguliariuosius reiškinius galite naudoti sukurdami šabloną.
Pavyzdžiui, norėdami rasti hipersaitų href ir target reikšmes:

```
Šablonas naujas: ['href="([^"]+)" target="([^"]+)"'].
```

Dabar pritaikykite šabloną tiriamam tekstui taip:

```
reiškinys atitikmuo: tema daryti: { :m :x .... }
```

Visas pavyzdys:

```
>> tema := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> reiškinys := Šablonas naujas: ['href="([^"]+)" target="([^"]+)"'].
>> rezultatas  := reiškinys atitikmuo: tema daryti: { :m :x
	Išvestis rašyti: m, nauja-eilutė.
	Išvestis rašyti: x, nauja-eilutė.
	<- ['XXX'].
}.
Išvestis rašyti: rezultatas, nauja-eilutė.
```

## Tinklas

Žiniatinklio užklausai atlikti naudokite objektą Tinklas.
Objektas Tinklas visada siunčia POST užklausą, nebent kaip
duomenis siunčiate Niekas – tada jis siųs GET užklausą.


```
Tinklas 
post: Niekas 
į: ['https://redbeanphp.com'].
```

## Šifravimas

Serverio papildinys turi XChaCha20 ir Argon2 pagrįstą šifravimą.

Pavyzdys:

```
>> užšifruota := Seifas šifruoti: ['hello'] raktas: ['world'].
>> iššifruota := Seifas iššifruoti: užšifruota raktas: ['world'].
```

## Žetonai

Norėdami sugeneruoti kriptografiškai saugų tam tikro ilgio žetoną:

```
>> manožet := Seifas žetonas: 40.
```

Bus sugeneruotas 40 simbolių žetonas.

## Formatavimas

Objektas Formatas leidžia formatuoti duomenis, pavyzdžiui, papildyti tarpais ar
pridėti nulių. Jis naudoja printf sintaksę.

```
>> fmt := Formatas naujas: ['%06.0f'].
fmt taikyti: 56. # duoda 000056
```

Formate gali būti viena konversija, ir ji turi atitikti reikšmę,
kitaip gausite klaidą:

- `taikyti:` su tekstu: `%s`
- `taikyti:` su skaičiumi: `%f`, `%e`, `%g` arba `%a`
- `taikyti-sveikajam:` su skaičiumi: `%d`, `%i`, `%o`, `%u`, `%x` arba `%c`

Reikšmės iš užklausos yra tekstai. Norėdami vieną iš jų formatuoti kaip skaičių,
pirmiausia ją konvertuokite:

```
fmt taikyti: (http-užklausa get: ['amount']) skaičius.
```

## Koduotuvai

Yra keli koduotuvai ir dekoduotuvai.
URL koduotuvas paruošia URL naudoti HTML kaip nuorodą:

```
['https://example.com?q='] + (Server url-koduoti: ['a=6&b=1 2']).
```

Norėdami saugiai įterpti naudotojo įvestį į savo HTML, nerizikuodami XSS
injekcijomis, visada naudokite:

```
Server html-koduoti: ['<harmless>'].
```

Atkreipkite dėmesį, kad maketų variklis visada atlieka HTML kodavimą,
kai rašote į vietos žymę. Taigi, jei naudojate maketų sistemą,
šito naudoti nereikia.

## Laiškų siuntimas

Norėdami išsiųsti laišką, naudokite biblioteką mailtools.xo.

Pavyzdys:

```
Server inicijuoti.
Programa naudoti: ['mailtools.xo'].

>> elektroninis-laiškas := HTML-El-laiškas naujas.
>> img := elektroninis-laiškas pridėti-priedą: ( Failas naujas: ['myimage.png'] ).

elektroninis-laiškas
siuntėjas: ['xo@xoscript.com'] pavadinimas: ['xo'],
kam: ( Sąrašas naujas ; ['xo2@xoscript.com'] ),
tema: ['xoxo'],
laiško-tekstas: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), siųsti.

```



## Susiejimas

Naudodami žinutę susieti: galite susieti išorinę biblioteką su
savo programa per libffi. Daugiau informacijos rasite skyriuje apie ffi.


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

FFI teikiama pagal platformą ar papildinį, nes ji
susijusi su pagrindine sistemos architektūra, o to
branduolys daryti neturėtų.
Serverio papildinys siūlo reikalavimus atitinkantį ffi/blob įgyvendinimą.
Pagal numatymą branduolys su tiksline platforma jungiasi
per stdin/stdout, ribotas failų įvesties ir išvesties paslaugas ir apvalkalą (Programa sistema:).
Papildomą integraciją teikia ffi/blob per į programas
orientuotus papildinius, tokius kaip serverio papildinys.

FFI reiškia Foreign Function Interface (svetimų funkcijų sąsaja). Ji leidžia naudoti kitų
kitomis programavimo kalbomis parašytas funkcijas, teikiamas per DLL, SO ar Dylib failus. Tai gali
būti įvairiausios funkcijos, ir šiuo būdu prieinamas didžiulis funkcijų pasirinkimas.
Pradėkime nuo pavyzdžio:

```
Server susieti: (
 Sąrašas naujas ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Sąrašas naujas ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s atlaisvinti.
```

Šio kodo rezultatas – komandinėje eilutėje pamatysite štai ką:
FFI has 3 letters.
Dabar tikriausiai galvojate: „Tiek daug kodo tokiam paprastam dalykui.“
Juk ar negalėtume to tiesiog išspręsti Gui show komanda? Atsakymas – tikrai taip!
Tačiau tai skirta kaip iliustracinis pavyzdys.
FFI paprastai naudojama sudėtingesnėms užduotims, tačiau jos netinka
pavyzdžiams, todėl pasirinkau kažką paprasto.

Metodo susieti argumentai:

- Argumentas Nr. 1: DLL ar SO failas, kurį norite naudoti.
- Argumentas Nr. 2: To failo funkcija, kurią norite susieti.
- Argumentas Nr. 3: Sąrašas su funkcijos argumentų duomenų tipų pavadinimais.
- Argumentas Nr. 4: Funkcijos grąžinamo tipo pavadinimas.
- Argumentas Nr. 5: Objekto, su kuriuo norite susieti šią funkciją, pavadinimas (jei jo nėra, jis bus sukurtas
automatiškai).
- Argumentas Nr. 6: Žinutė, su kuria ši funkcija turi būti susieta.

Aukščiau pateiktame pavyzdyje norime susieti funkciją printf iš libc.so. Duomenų
tipų pavadinimus rasite programinės įrangos, su kuria susiejate, dokumentacijoje. Galimi tipai:
void, pointer, float, double, int, uint, char, uchar, intX ir uintX,
kur X gali būti 8, 16, 32 arba 64.

Šie tipai nurodo, kiek baitų reikia duomenims saugoti. printf atveju susiejame su
nauju objektu, pavadintu Printf, ir žinute template:number:. Išorinę
funkciją prieš naudodami išverčiate į XOScript dialektą. Žinutė template:number: kaip pirmojo
parametro tikisi buferio su maketo tekstu. Šį buferį sukuriame naudodami Blob objektą, kuris
leidžia rankiniu būdu išskirti atmintį. Vėliau šią atmintį atlaisvinti turite patys
žinute atlaisvinti.

Atminties blob galite užpildyti įvairiais būdais. Mūsų pavyzdyje užpildome jį tekstu, todėl naudojame
žinutę utf8: (UTF-8 yra koduotė tekstui paversti baitais). Blob taip pat galite užpildyti
žinute bytes:, perduodami baitų reikšmių sąrašą. Norėdami nuskaityti blob turinį, naudokite nuo:ilgis:.
Baitus gausite atgal kaip sąrašą. Su Blob galite net sukurti C struktūrą naudodami
žinutę struct:, perduodami C tipų seką. To gali prireikti kviečiant C
funkciją išorinėje programinės įrangos bibliotekoje, kuri tikisi rodyklės į struktūrą.

{warning}
Blob objektus turite atlaisvinti patys.
Šiukšlių surinkėjas blob objektų nevalo.
{/warning}

Kadangi blob objektais galima keistis su išorinėmis bibliotekų funkcijomis, jų
negalima automatiškai surinkti šiukšlių surinkėju (juos gali toliau naudoti 
išorinės funkcijos arba šios išorinės funkcijos gali norėti jas atlaisvinti
pačios). Todėl prireikus blob objektus turite atlaisvinti patys.

Norėdami atlaisvinti blob, naudokite:

```
manoblob atlaisvinti.
```

Norėdami atlaisvinti struktūrą, naudokite:

```
manostruct atlaisvinti-struct atlaisvinti.
```

Taigi struktūrai reikia išsiųsti dvi žinutes: atlaisvinti-struct ir atlaisvinti,
kad būtų atlaisvintas atminties blokas.

@api_Blob_fficonnect
