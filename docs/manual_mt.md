# Bażiċi

> **Dan il-manwal ġie tradott awtomatikament. Xi ħadd li jitkellem u jikteb il-Malti għandu jiċċekkjah għal żbalji.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Merħba f'XOScript
Il-proġett XOScript għandu l-għan li joħloq lingwa tal-iskriptjar li tkun sempliċi u li tista' tiġi awditjata.
Sempliċi mhux neċessarjament ifisser faċli.
Lingwa tal-ipprogrammar familjari tista' tkun aktar faċli biex tużaha minn XOScript.
Hawnhekk, is-sempliċità tfisser xi ħaġa differenti:
li tkun tista' tifforma mudell mentali sħiħ tal-lingwa u tal-imġiba tagħha.

XOScript hija mfassla biex toqgħod f'rasek.
Il-grammatika tagħha u n-numru ta' kunċetti huma żgħar apposta.
M'hemmx klassijiet; l-oġġetti jistgħu jiġu estiżi direttament.
L-oġġetti jgħaddu b'referenza, l-ikkupjar huwa espliċitu,
u l-funzjonijiet għandhom punt wieħed ta' ħruġ.

Uħud minn dawn l-għażliet ivarjaw b'mod sinifikanti mil-lingwi ewlenin.
Pereżempju, XOScript m'għandhiex sistema ta' tipi u tuża scoping dinamiku.
Messaġġi li ma jistgħux jiġu ttrattati jiġu injorati minflok ma jipproduċu eċċezzjoni.
Dawn l-għażliet għandhom konsegwenzi u mhumiex maħsuba biex jeliminaw l-iżbalji.
Huma maħsuba biex iżommu l-mudell bażiku tal-lingwa żgħir u konsistenti.

XOScript tista' tiġi lokalizzata wkoll, u b'hekk ikun possibbli li regoli
tan-negozju jiġu espressi f'lingwa naturali u possibbilment jinqasmu ma' partijiet interessati mhux tekniċi.

L-awditjabilità tfisser li l-istess filosofija tiġi applikata għall-implimentazzjoni.
Ir-runtime huwa miktub f'C, b'lexer, parser u tree walker żgħar miktuba bl-idejn.
Il-librerija standard u r-runtime fil-biċċa l-kbira jirriflettu l-istruttura tal-lingwa,
u b'hekk ir-relazzjoni bejn il-kodiċi XOScript u l-implimentazzjoni tiegħu hija relattivament diretta.

It-testijiet huma wkoll marbuta mill-qrib mad-dokumentazzjoni.
Kull metodu għandu jkollu test assoċjat li jista' jiġi inkorporat fil-manwal,
biex jgħin iżomm id-dokumentazzjoni allinjata mal-implimentazzjoni.

XOScript mhijiex maħsuba biex tikkompeti mal-lingwi ewlenin fuq
karatteristiċi jew familjarità. Hija tesplora għan differenti:
ambjent tal-ipprogrammar li żviluppatur jista' jifhem kollu kemm hu.

It-tama hija li lingwa żgħira u implimentazzjoni
żgħira jagħmluha prattika li wieħed jifhem is-softwer
minn byte sa oġġett, mis-sintassi sar-runtime, u li jikteb kodiċi
b'kunfidenza għax tifhem kemm x'jiġri fl-iskript
kif ukoll x'jiġri taħt il-barnuża.

L-arkitettura ta' konfigurazzjoni ta' server xoscript
hija sempliċi, iżda flessibbli.

{{architecture.png}}

Biex tuża xoscript bħala lingwa tas-server, trid tinstalla l-plugin
tas-server f'folder imsejjaħ /mods/server. 

Dan għaliex nippreferu
nifirdu l-lingwa ewlenija mill-funzjonalitajiet speċifiċi tas-server,
b'differenza minn, pereżempju, PHP jew Python. Inkella jkollna nibagħtu
kull ħaġa possibbli lil kulħadd mingħajr ebda skop, li sempliċement hija ħaġa ċuċa.
Tista' tinstalla wkoll moduli oħra jekk trid. Is-sistema hija
flessibbli ħafna.

Barra minn hekk, xi funzjonijiet huma implimentati aħjar fil-lingwa tal-iskriptjar
innifisha, bħat-templating u l-immaniġġjar tas-sessjonijiet, għalhekk barra minn hekk
nipprovdu l-libreriji template.xo u webtools.xo għall-konvenjenza tiegħek.
Ir-raġuni għal dan kollu hija li ma nafux kif trid
tuża xoscript. Tista' tużaha bħala lingwa tal-iskriptjar fuq in-naħa tas-server,
iżda wkoll għal GUIs, apparati inkorporati jew sempliċement għall-ipproċessar f'lottijiet.
Anki jekk tużaha bħala lingwa tal-iskriptjar fuq in-naħa tas-server (li bħalissa
hija wieħed mill-użi ewlenin), xorta waħda tista' tixtieq
tuża magna tat-templates differenti jew handler tas-sessjonijiet differenti.
Min aħna biex niddeċiedu li għandek tuża tagħna?

Wieħed mill-vantaġġi li tuża l-magna tat-templates tagħna, madankollu, huwa li
m'għandekx bżonn titgħallem sintassi addizzjonali biex toħloq templates.
Il-magna tat-templates awtomatika li tiġi ma' xoscript tuża separazzjoni ta' 100%
bejn il-preżentazzjoni u l-loġika. Minflok sintassi speċjali tat-templates,
sempliċement tuża sistema ta' markaturi tas-slots flessibbli ħafna.
Għal aktar informazzjoni, ara l-kapitlu Server.

Innota li, jekk ma tridx tuża l-magna tat-templates awtomatika jew
il-webtools awtomatiċi, ma jingħadx li trid tipprovdi
tiegħek stess.

Jekk tħaddem il-webserver tiegħek f'chroot, jail jew xi tip ieħor ta' sandbox,
trid tinstalla wkoll id-dipendenzi ta' xo f'dak l-ambjent; tista'
tara liema libreriji għandek bżonn billi tuża ldd (ara l-manpage ta' Linux jew BSD).
Jekk trid tuża kmandi tax-shell fl-iskripts xo tiegħek, ikkopja wkoll shell
(bħal bash jew ksh) f'dan l-ambjent.

Nixtiequ ninnotaw ukoll li nieħdu l-kompatibbiltà b'lura bis-serjetà kbira.
Hemm saħansitra karatteristika speċjali ta' kompatibbiltà b'lura disponibbli msejħa
'version'. B'mod ġenerali, għandna l-għan li l-kodiċi tiegħek jaħdem għal dejjem. Għalhekk, qatt
m'għandek bżonn taġġorna l-kodiċi tiegħek biex jibqa' kompatibbli ma' verżjonijiet ġodda
ta' xoscript. L-għan tagħna huwa: ikteb darba, ħaddem għal dejjem.

Il-bqija ta' dan il-manwal huwa ddedikat biex jispjega l-lingwa tal-ipprogrammar
xoscript fid-dettall. L-iskriptjar fuq is-server huwa diskuss fil-kapitlu
msejjaħ Server. Jekk inti żviluppatur tas-softwer b'esperjenza, tista' tixtieq
taqbeż xi kapitli għax uħud minnhom huma kemmxejn dettaljati wisq jew
huma simili ħafna għall-prattiki ġenerali tal-ipprogrammar. Għalhekk, għal dawk minnkom
li diġà għandhom esperjenza f'diversi lingwi oħra tal-ipprogrammar,
aħjar tittrattaw dan il-manwal bħala gwida ta' referenza.

## Konfigurazzjoni fuq Linux

Niżżel apache2 u mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Niżżel xoscript.
Ibdel X bin-numru tal-verżjoni korrett!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Ikkopja l-fajls fil-webroot u f'/bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Editja l-konfigurazzjoni ta' apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Ibdel Virtualhost b'dan:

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

Oħloq paġna tat-test:

```
sudo nano /var/www/html/test.xo
```

u ikteb programm żgħir tat-test:

```
#!/bin/xo
Server inizjalizza.
Programm uża: ['webtools.xo'].
>> web := Dokument-Web ġdid.
web oħroġ: ['Hello World'].
```

Ippermetti lil apache2 jesegwixxi l-programm tiegħek permezz ta' CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Erġa' ibda apache2:

```
sudo systemctl restart apache2
```

Mur fil-paġna tat-test tiegħek fil-browser:

```
http://localhost/test.xo
```

Għandek tara:

```
Hello World
```


## Konfigurazzjoni fuq OpenBSD

Editja /etc/httpd.conf, u żid:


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

Jekk trid tuża SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Biex tipproteġi l-iskambju taċ-ċwievet kontra l-kompjuters kwantistiċi,
agħżel iċ-ċifra mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Żid il-binarju xo u l-mods, kif ukoll kwalunkwe dipendenza, fil-
chroot (sibhom b'ldd).

## Ħaddem eżempji


Biex tħaddem wieħed mill-programmi tal-eżempju fil-pakkett:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Pereżempju, biex tħaddem l-eżempju FizzBuzz fuq Linux:

```
./example.sh fizzbuzz Linux
```

Biex tħaddem l-istess eżempju fuq OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Biex tħaddem l-eżempju b'build nadif:

```
./example.sh fizzbuzz OBSD clean
```

## Testijiet tal-unità

Biex tħaddem it-testijiet tal-unità:

```
./runtests.sh
```

Biex tħaddem it-testijiet tal-unità mingħajr ma tibni (sempliċement tittestja):

```
./runtests.sh nobuild
```

## Bini

Biex tibni mill-kodiċi sors fuq Linux:

```
make clean
ISO="en" make
```

Fuq OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Biex tibni l-plugin tas-server fuq Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Biex tibni l-plugin tas-server fuq OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Wara li jkun ġie trasferit fuq il-kompjuter tiegħek, tista' tiġbed il-fajl
u tibda xo billi tuża l-kmand li ġej:

```
xo
```

Biex tħaddem XOScript, aħżen il-programm bħala fajl billi żżid is-suffiss
-xo (mhux obbligatorju). Barra minn hekk, daħħal l-isem tal-fajl tal-programm tiegħek
wara l-kmand XOScript:

```
xo myprogram.xo
```

Meta tħaddem kmand XOScript filwaqt li tuża l-fajl tal-programm tiegħek bħala
parametru, xo jaqra u jesegwixxi l-fajl tal-programm tiegħek.

{{note}}
Tista' tibda l-programm tiegħek ukoll billi tkaxkru fuq il-pittogramma ta' xo.
{{/note}}

{{warning}}
Fuq xi sistemi jeħtieġ li minn qabel tagħti permess lil xo biex jgħabbi
libreriji dinamiċi.
{{/warning}}

It-tradizzjoni titlob li l-ewwel programm f'kull lingwa ġdida tal-ipprogrammar
għandu jkun xi tip ta' tislima lid-dinja. F'XOScript, programm
**Hello world** bħal dan jidher hekk:

@test598

Meta dan it-test jiġi ssejvjat f'fajl, eż. hello.xo, jista' jiġi esegwit
kif ġej: .

xo hello.xo

Hello world


Tista' tara l-output tal-programm fit-tieqa sewda murija hawn fuq.
Matul dan il-manwal, l-istess viżwalizzazzjoni tintuża biex turi
l-output.

{{note}}
Ħruġ jinkiteb b'Ħ kbira.
B'mod ġenerali, l-oġġetti jibdew b'ittra kbira
sakemm ma jaġixxux bħala istanza (m'għandhomx metodi
tagħhom stess, data biss). Dan jirrifletti l-konvenzjonijiet
ta' klassi kontra istanza f'lingwi oħra tal-ipprogrammar.
{{/note}}


## Sintassi 

XOScript hija lingwa tal-ipprogrammar *purament* *orjentata lejn l-oġġetti*. Dan ifisser
li xoscript tqis kollox bħala oġġett, u għalhekk m'hemmx
*tipi ta' data* oħra. Essenzjalment hemm tliet azzjonijiet ta' rutina bażiċi
fi programm miktub f'XOScript: *assenjar*, *bgħit ta' messaġġi*
u *tweġiba*. L-iskambju ta' messaġġi bejn l-oġġetti huwa l-parti ewlenija ta'
programm XOScript. It-tliet azzjonijiet ta' rutina individwali huma murija
hawn taħt:


Azzjoni          | Eżempju
--------------- | --------
assenjar          |  \>\> x := 1. 
messaġġi unarji  | x żewġ?.
messaġġ binarju  | 1 + 2.
messaġġ b'kelma ewlenija | x minn: 0 tul: 10.
tweġiba          | <- answer.  


Dan il-kapitlu jagħtik impressjoni ġenerali tal-lingwa XOScript
u jiddeskrivi l-prinċipji bażiċi tagħha. XOScript hija lingwa żgħira u
mibnija fuq tliet azzjonijiet (ara l-illustrazzjoni) li jissarrfu f'
madwar sitt regoli grammatikali. Dak hu kollu li jeħtieġ biex taħkem il-
lingwa.

Tinkwetax jekk l-affarijiet ma jkunux ċari għalik minnufih: il-briks
kollha se jiġu esplorati fil-kapitlu li jmiss (3) u r-regoli bażiċi se
jiġu ripetuti. Madankollu, dan il-kapitlu jservi prinċipalment bħala
introduzzjoni ġenerali għal-lingwa. Il-prinċipji bażiċi se jiġu spjegati
fil-qosor u murija b'diversi eżempji rilevanti. Id-dettalji neqsin
se jiġu deskritti aktar tard.

Il-kummenti f'XOScript jibdew bis-simbolu \#. Għalhekk il-linja li ġejja
se tiġi injorata:

```
# dan huwa biss kumment
```

## Varjabbli

Biex tassenja
varjabbli tuża s-simbolu tad-dikjarazzjoni tal-varjabbli: >>. L-isem ta'
varjabbli jista' jkun fih is-sinjali kollha ħlief: <-, :=, spazji vojta,
punti, virgoli, żewġ punti, virgoletti [' '], u parentesi ().
Barra minn hekk, varjabbli ma jistax ikun magħmul minn diversi linji. Jekk jogħġbok innota
li varjabbli ma jistax jibda b'numru jew b'sinjal minus.

Dawn huma eżempji ta' varjabbli validi:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollaru'].
>> +plus := Veru.
>> password-utent := ['Ssst!'].
```

Varjabbli invalidi huma pereżempju:


```
>> -123 := ['numru negattiv'].
>> password of utent := ['Klassifikat'].
>> password.of:utent := ['Klassifikat'].
>> ,x := 10.
```

{{note}}
M'għandekx bżonn tagħmel escape ta' ebda karattru
(inklużi virgoletti, virgoletti doppji, il-konfini
tat-test) f'
test letterali sakemm dan ma
joħloqx ambigwità għal-lexer.
{{/note}}

Wara li varjabbli jkun ġie ddikjarat, jista' jintuża liberament. Dan ifisser
li huwa meħtieġ biss li tuża s-simbolu tad-dikjarazzjoni l-ewwel darba
li tuża l-varjabbli (id-dikjarazzjoni).

Biex inkunu aktar speċifiċi, ma tistax sempliċement tibda tassenja valur lill-
varjabbli tiegħek *(x := 2)*, għax l-ewwel trid tiddikjara l-varjabbli *(\>\>
x := 2)*. Madankollu, ladarba jkun iddikjarat, tista' tbiddel il-valur tiegħu
mingħajr ma tuża s-simbolu tad-dikjarazzjoni*(\>\> x := 2. x := 3.)*.

Innota li huwa obbligatorju li tassenja valur lil varjabbli fil-mument tad-
dikjarazzjoni. B'differenza minn lingwi oħra tal-ipprogrammar, mhuwiex permess
li tiddikjara varjabbli mingħajr valur. Huwa essenzjali li kull varjabbli
tiġi marbuta b'mod espliċitu ma' valur inizjali. Madankollu, tista' tinizjalizza
l-varjabbli bl-oġġett **Xejn**. F'dan il-każ, il-varjabbli jista' jitqies
bħala vojt *(\>\> x := Xejn.)*. Fil-qosor, mhuwiex permess li tiddikjara
varjabbli mingħajr valur inizjali. Għalhekk,

```
>> x.
```

huwa invalidu u se jagħti messaġġ ta' żball.

{{note}}
xoscript juża scoping dinamiku tal-varjabbli; għad-
dettalji kkonsulta l-kapitlu Funzjonijiet.
{{/note}}


## Letterali

XOScript tqis kollox bħala oġġett; jiġifieri, in-numri, it-testi
u l-frammenti tal-kodiċi kollha. Numri, bħal 1, 2, 100, -999 u 1,234 huma
oġġetti Numru. It-testi kollha bejn virgoletti singoli huma oġġetti
Test. Il-frammenti tal-kodiċi kollha miġbura bejn parentesi kaboċċi {...} huma
oġġetti Funzjoni.

Letterali         | Oġġett għerq  | Eżempju
--------------- | ------------ | ----------
numri         | Numru       | 1,2,3... 
testi         | Test       | \['hello'\]
funzjoni        | Funzjoni     | { 1 + 2. }.
                
     
Oġġetti bħal numri u testi dejjem isibu l-oriġini tagħhom f'oġġett
għerq. Pereżempju, in-numri kollha ġejjin mill-oġġett **Numru**. It-testi
kollha ġejjin minn **Test** u l-frammenti tal-kodiċi kollha minn **Funzjoni**. Min-naħa
tagħhom, dawn l-oġġetti kollha ġejjin minn **Oġġett**, li fil-fatt huwa
l-oġġett għerq tal-oġġetti kollha.


## Messaġġi

L-ipprogrammar f'XOScript bażikament ifisser
li tibgħat messaġġi lil oġġetti. In-notazzjoni ġenerali biex tibgħat messaġġ lil
oġġett hija kif ġej:

```
<object> <message>
```

Biex issir taf jekk in-numru **2**, pereżempju, huwiex numru żewġi, il-
messaġġ **żewġ?** jintbagħat lill-oġġett **2**:

```
2 żewġ?
```

It-tweġiba se tkun **Veru** (għal darb'oħra, oġġett). Messaġġi mhux magħrufa
normalment jiġu injorati mill-oġġetti; għalhekk ma jseħħ ebda żball. Xi oġġetti (eż.,
numri jew testi) jirrispondu għal messaġġ mhux magħruf b'mod predefinit
(aktar dwar dan is-suġġett aktar tard).

Oġġett jista' jirċievi tliet tipi ta' messaġġi. 

Tip            | Numru ta' argumenti
--------------- | -------------------
Unarju           | 0      
Binarju          | 1     
B'kelma ewlenija         | 1+    


L-ewwel, hemm il-**messaġġi
unarji**, ara l-eżempju hawn fuq, li m'għandhomx argumenti. It-tieni,
hemm il-**messaġġi b'kelma ewlenija**, li għandhom argument wieħed jew aktar,
pereżempju:

```
>> x := Numru bejn: 1 u: 10.
```

F'dan il-każ il-messaġġ **bejn:u:** jintbagħat lil **Numru**, li
huwa l-oġġett għerq tan-numri kollha. Ir-riżultat se jkun numru każwali
bejn 1 u 10. Fl-aħħar, hemm il-**messaġġi binarji**, li għandhom
karattru wieħed biss u argument wieħed:

```
2 + 3
```

Dan jidher qisu somma matematika, iżda fil-fatt huwa sempliċement messaġġ ieħor. Il-
messaġġ **+** jintbagħat lil **2**, bl-argument **3**, li jirritorna
t-tweġiba **5**. Il-messaġġi binarji jistgħu jinkitbu mingħajr żewġ punti.

Il-messaġġi binarji jistgħu jiġu katenati:

```
>> x := 3 + 2 - 1.
```

F'dan il-framment **+ 2** l-ewwel jintbagħat lill-oġġett **Numru** **3**, li
jirriżulta fl-oġġett Numru **5**, u wara **-1** jintbagħat lil dan
in-numru. Qarrejja attenti għandhom raġun jinnutaw id-diskrepanza li
dan il-protokoll juri fir-rigward tas-sekwenzi matematiċi konvenzjonali tal-
operaturi. XOScript tinjora s-sekwenza matematika favur il-
konsistenza fis-sistema tal-messaġġi tagħha. Bħala riżultat, is-somma:

```
2 + 3 * 5 = 25
```

mhux 17.

Dan huwa intenzjonat. Il-parentesi jistgħu jintużaw biex ibiddlu l-ordni tas-sekwenza:

```
2 + (3 * 5) = 17
```

Il-biċċa l-kbira tal-oġġetti jirritornaw lilhom infushom bħala riżultat bi tweġiba għal ċertu
messaġġ. Dan huwa utli għax jinkoraġġixxi aktar djalogu ma' dan l-
oġġett billi tibgħatlu messaġġ ieħor:

```
Ħruġ ikteb:
[' bonġu '] aqta-spazji majuskoli.
```

```
BONġU
```

Hawnhekk, żewġ messaġġi jintbagħtu lill-oġġett **Test**: **aqta-spazji**, segwit
minn **majuskoli**.

Fil-framment li ġej, l-użu ta' virgola huwa meħtieġ biex jindika
li messaġġ ġdid ġej. Inkella, XOScript titħawwad.

```
Ħruġ ikteb: ['Hello!'], linja-ġdida.
```

L-ewwel, il-messaġġ **ikteb:** jintbagħat lis-simbolu tal-lapes segwit minn
**linja-ġdida**. Mingħajr il-virgola, XOScript taħseb li trid tibgħat
**linja-ġdida** lit-**test** **Hello!**, eżerċizzju għalxejn.

Is-sekwenza tal-ipproċessar tal-messaġġi hija kif ġej: mix-xellug għal-lemin;
ibda bil-messaġġi fil-parentesi segwiti mill-messaġġi unarji. Imbagħad,
il-messaġġi binarji u fl-aħħar il-messaġġi b'kelma ewlenija. Ara l-eżempju
hawn taħt:

```
Ħruġ ikteb: 0.5 arrotonda + (2 - 1), linja-ġdida.
```

XOScript dejjem taqra mix-xellug għal-lemin: l-ewwel, il-messaġġ **ikteb:**
jintbagħat lil Ħruġ u jiġi segwit mill-messaġġ **linja-ġdida**. Fl-
argument innifsu, XOScript taqra mix-xellug għal-lemin, għalhekk l-ewwel **0.5 arrotonda**
u mbagħad **+**.

{{note}}
Il-messaġġ linja-ġdida jżid karattru ta' linja ġdida mat-test.
L-isem Ingliż ta' dan il-messaġġ (stop) huwa ispirat mis-sistemi tat-telegrafu.
Il-messaġġi fis-sistemi tat-telegrafu 
spiss kienu jużaw il-kelma STOP biex jimmarkaw it-tmiem ta' sentenza
(peress li l-punteġġjatura ma kinitx affidabbli jew kienet għalja).
{{/note}}

Barra minn hekk, **arrotonda** għandu preċedenza fuq **+**, għax huwa
**messaġġ unarju**. Minħabba l-parentesi, **2 - 1** jiġi kkalkulat
l-ewwel, u wara **1** jiżdied mar-riżultat ta' **0.5 arrotonda** (1).

Il-proċess kollu jagħti r-riżultat **2**, li huwa wkoll it-tweġiba
miktuba. Wara l-virgola jiġi l-messaġġ linja-ġdida, li jmexxi l-cursor
għal linja ġdida. Naturalment, l-aħjar mod biex tifhem bis-sħiħ l-ordni tas-sekwenza
tal-programmi XOScript huwa bil-prattika.

Ta' min jinnota li f'XOScript, b'differenza minn ħafna lingwi oħra tal-ipprogrammar,
l-ispazji vojta huma parti fundamentali mis-sintassi tagħha. B'mod
partikolari meta niġu għall-messaġġi binarji, l-ispazji vojta jistgħu jikkawżaw xi
konfużjoni. Dejjem uża spazju wara messaġġ binarju. Ma tistax
twaħħal numru direttament mal-messaġġ, pereżempju: 

```
3 + 2
```

differenti minn 

```
3 +2
```

L-ewwel eżempju (**3 + 2**), jibgħat il-
messaġġ **+** lin-numru **3**, bl-argument in-numru **2**. Ir-
riżultat, f'dan il-każ, se jkun **5**. Fit-tieni eżempju (**3 +2**),
il-messaġġ unarju **+2** jintbagħat lin-numru **3**. Skont il-
kuntest, dan jista' jagħti riżultat differenti ħafna.

## Metodi li ma jeżistux

Meta tibgħat messaġġ lil oġġett, tinvoka l-funzjoni li tkun ġiet
marbuta ma' dan l-oġġett taħt dak l-isem tal-messaġġ. Jekk tibgħat messaġġ
li ma jinftehimx, l-oġġett li jirċievih jinjora l-messaġġ tiegħek u
minflok jirritorna referenza għalih innifsu għal aktar komunikazzjoni.
Dan jissejjaħ tolerant message passing (bgħit tolleranti ta' messaġġi).

Eżempju:

```
Ħruġ ikteb: Oġġett blah, linja-ġdida.
```

Dan mhux se jagħti żball. Sempliċement jikteb it-test **Oġġett**.


## Fluss tal-kontroll

F'XOScript m'hemmx bżonn ta' regoli grammatikali separati għal *loops* u
*ifs*. Dikjarazzjoni if hija sempliċement messaġġ **veru:** jew **falz:**
lil oġġett **Veru** jew lil oġġett **Falz**:

```
2 żewġ? veru: {
	Ħruġ ikteb: ['It-tnejn huwa numru pari'], linja-ġdida.
}.
```
Fl-eżempju preċedenti, il-messaġġ **veru:** jintbagħat lil **Veru**, (it-
tweġiba għall-mistoqsija: 2 huwa numru żewġi?) Bħala argument jintbagħat ukoll
framment ieħor tal-kodiċi: oġġett **Funzjoni**. Din il-funzjoni tikteb fuq
l-iskrin li 2 huwa, fil-fatt, numru żewġi.

Lanqas m'hemm bżonn ta' regoli tal-kitba separati għal *loop*. Biex
tesegwixxi framment tal-kodiċi tliet darbiet, sempliċement ibgħat **\*** bl-argument
**3** lil dik il-**Funzjoni**:

@test5

F'dan il-framment tal-kodiċi **i** huwa l-indiċi. Għalhekk l-ewwel darba li l-Funzjoni
tiġi esegwita, **i** huwa ugwali għal 0, id-darba ta' wara li tiġi esegwita, **i** = 1 u
hekk sejjer.

Ejja nikkunsidraw eżempju ieħor. Meta tabella ta' konverżjoni jkollha tiġi
stampata minn *kJ* (kilojoule) għal *kcal* (kilokalorija) f'passi ta' 100,
ara hawn taħt għan-notazzjoni korretta:

@test599

Hawnhekk, in-numru tal-linja kurrenti jintbagħat lill-parametru
**:line**. Fil-bidu ta' funzjoni, jiġu definiti l-parametri tal-
funzjoni. Il-parametri mhux użati jibqgħu vojta (**Xejn**). Il-parametri
dejjem jitqiegħdu fil-bidu tal-funzjoni, direttament wara l-parentesi
kaboċċa inizjali, u jkunu preċeduti minn żewġ punti.

Il-messaġġ **sakemm:** huwa kombinazzjoni ta' *loop* u *kundizzjoni*.
Żewġ funzjonijiet jistgħu jintrabtu bl-użu tal-messaġġ **sakemm:**. Il-funzjoni li tirċievi
tkompli taħdem sakemm il-funzjoni wara ż-żewġ punti tagħti riżultat
negattiv. Eżempju:

@test600

Fil-framment tal-kodiċi muri hawn fuq, **1** jiżdied ma' **x** sakemm
**x** ikun inqas minn **5**. Meta dan ma jibqax il-każ, it-tieni
funzjoni twieġeb **Falz**, u konsegwentement l-eżekuzzjoni tal-
ewwel funzjoni tieqaf. Innota li **x** ġie definit barra l-
funzjoni u huwa varjabbli globali. Biex titgħallem aktar dwar ir-regoli tal-iscoping,
ikkonsulta l-kapitlu dwar il-Funzjonijiet.

## Interpolazzjoni tat-testi

Il-lista *kJ/kcal* tista' ssir aktar
preżentabbli. Preferibbilment, il-lista tkun kif ġej:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Meta tikkonverti l-output preferut f'template, in-notazzjoni tiegħu
tista' tkun:

```
number1 kJ ➞ number2 kcal
```

Dan ifisser li **number1** jirrappreżenta l-valur kJ u **number2** il-
valur kcal. Hekk taħdem l-interpolazzjoni tat-testi f'XOScript. M'hemmx
bżonn ta' regoli grammatikali separati għal dan f'XOScript. Sempliċement ibgħat
il-kelma li trid tinbidel lit-test, bit-test sostitut bħala
argument:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Ir-riżultat:

```
100 kj ➞ 23.9 kcal
```

Din ir-regola tas-sostituzzjoni taħdem għal kull messaġġ mhux definit li jiġi riċevut
minn oġġett **test**. Kull messaġġ li ma jiġix rikonoxxut mill-oġġett
**test**, jiġi interpretat kif ġej: *ibdel it-test tal-messaġġ
bit-test fl-argument tal-messaġġ.* Tista' tadatta l-
programm kif ġej:


@test601


Biex tevita konfużjoni dwar liema messaġġ jista' jew ma jistax jintuża bħala
sostitut, l-aħjar huwa li tintroduċi markatur tat-template bħal &lt; &gt;
għas-segmenti tat-test fit-template li
jeħtieġ li jinbidlu.

## Valuri ta' ritorn

Biex twieġeb messaġġ tintuża l-vleġġa tar-ritorn
(*<-*). L-eżempju li ġej juri kif toħloq kompitu
biex tikkalkula persentaġġ:

@test602

Wara li l-kompitu jkun ġie definit u assenjat lill-varjabbli **percentage**,
il-messaġġ **applika:u:** jintbagħat bl-argumenti **100** u **7**.

Dan jesegwixxi l-kompitu applikat għal **100** u **7**, jiġifieri, 7% ta' 100.
Bl-użu tal-vleġġa tar-ritorn, it-tweġiba tiġi rritornata mill-kompitu lura
lill-programm prinċipali.

## Estensjoni

Għalkemm dan il-kodiċi huwa validu, għandu żvantaġġ
għax is-sekwenza tal-argumenti trid tiġi mfakkra. Allura, għaliex ma
niktbuhx hekk: *7 percent of: 100 *? Dan jidher ħafna aktar
*naturali*. Biex nagħmlu dan possibbli, irridu nadattaw l-oġġett ġenitur ta'
**7**, li huwa l-oġġett **Numru**, sabiex jifhem il-
messaġġ **percent of:**. Dan jista' jinkiseb billi tibgħat **meta:agħmel:** lill-
oġġett Numru, hekk:

@test603

Peress li l-persentaġġ huwa, f'dan il-każ, in-numru nnifsu, nirreferu għal innifsu,
il-kelma ewlenija *innifsu*. Fil-qosor, is-simbolu innifsu jfisser: *ibgħat dan
il-messaġġ lili nnifsi*.

# Oġġetti

{{messages}}

Minbarra li tadatta u testendi oġġetti eżistenti, tista' toħloq ukoll
oġġetti ġodda int stess, sempliċement billi tibgħat il-messaġġ **ġdid**. Ejja ngħidu
li tixtieq toħloq oġġett tal-fattura li jinforza sekwenza ta'
numerazzjoni; f'dak il-każ, l-ewwel ikollok bżonn oġġett tal-fattura.

Peress li kull oġġett ġej minn oġġett ieħor, li min-naħa tiegħu
eventwalment joriġina mill-oġġett għerq tal-oġġetti kollha msejjaħ Oġġett,
trid issir għażla dwar fuq liema minn dawk l-oġġetti l-oħra se jkun
mibni l-oġġett ġdid tiegħek. L-oġġett ġdid tiegħek jiret il-proprjetajiet kollha
tal-oġġett li fuqu huwa mibni, jiġifieri, dak li lilu l-messaġġ **ġdid**
intbagħat oriġinarjament.

F'dan l-eżempju jiġi ppreferut oġġett pjuttost newtrali, wieħed mingħajr
wisq proprjetajiet ereditati. Dan joffri għażla faċli, għax f'dak il-
każ l-oġġett ġdid jista' jkun ibbażat fuq l-oġġett għerq innifsu, li huwa
**Oġġett**. In-notazzjoni tas-sistema tal-fatturi intenzjonata mbagħad tkun kif
ġej:

@test604

In-numru kurrenti tal-fattura jinħażen fl-oġġett, u għalhekk
titqiegħed il-kelma ewlenija **proprju** quddiemu. Dan jissejjaħ *proprjetà*;
aktar dettalji se jsegwu.

Xi negozji jippreferu li s-sena tkun inkorporata fin-numri tal-
fatturi. F'dan il-każ, tista' toħloq oġġett tal-fattura ġdid ibbażat fuq
oġġett tal-fattura preċedenti, iżda li joffri lill-utent tiegħu l-possibbiltà li
jdaħħal sena speċifikata:

@test605

M'hemmx bżonn li terġa' tikteb l-implimentazzjoni għall-messaġġ **numru**,
għax huwa ereditat mill-**oġġett tal-fattura** miktub qabel;
konsegwentement, il-kodiċi l-qadim jista' jerġa' jintuża. XOScript m'għandhiex kunċetti
bħal klassijiet u kunċetti relatati oħra. Dan ifisser li l-oġġetti jistgħu
jirtu biss minn oġġetti oħra, magħruf ukoll bħala *wirt
prototipiku*.

Issa, ejja nerġgħu lura għall-proprjetajiet. Il-proprjetajiet tal-oġġetti jistgħu jiġu aċċessati biss
minn *ġewwa l-ġerarkija tal-oġġetti*, għalhekk dawn il-proprjetajiet
ma jistgħux jidhru minn oġġetti oħra.

B'differenza minn lingwi oħra tal-ipprogrammar, il-proprjetajiet kollha tal-oġġetti huma
viżibbli esklussivament għall-oġġett li ħoloq il-proprjetà u għall-
oġġetti derivati. 

Teknika użata komunement hija li tuża oġġett bħala tip ta' *pjanta*,
li huwa, pereżempju, il-każ tal-fatturi diskussi qabel.
Eżempju tajjeb ieħor huwa l-**Point**. Ejja ngħidu li toħloq
programm tal-kompjuter li jagħmel kalkoli billi juża punti fuq mappa. Tista'
tiżviluppa l-oġġett **Point** li jkun fih il-proprjetajiet ta'
koordinata x u koordinata y, li jsiru disponibbli għad-
dinja esterna permezz ta' messaġġi:

@test606

Il-messaġġ **=** iqabbel iż-żewġ punti bl-użu tal-messaġġ **u:**. L-
ewwel paragun jirriżulta f'**Veru** jew **Falz**. Dawn huma oġġetti
boolean. Meta tibgħat il-messaġġ **u:** lil oġġett Veru, u
l-oġġett tal-argument wara ż-żewġ punti huwa wkoll **Veru**, allura
tirċievi bħala tweġiba għal darb'oħra **Veru**. Meta wieħed minnhom ikun **Falz**,
tirċievi t-tweġiba **Falz**. Innota li punt wieħed ma jistax jaqra l-koordinati tal-
ieħor. Huwa meħtieġ li tibgħat messaġġ lill-punt l-ieħor biex titlob
din id-data: **x-coordinate** u **y-coordinate**. Wara kollox, kif diġà
ġie spjegat, il-proprjetajiet jistgħu jinkisbu biss minn ġewwa
l-familja tal-oġġett innifisha. 

Innota li l-messaġġ **=** jintuża hawnhekk biex isir il-paragun tal-
punti. Bl-istess mod, seta' ntuża messaġġ differenti, bħal:
**is:** jew **equal:**, iżda l-użu mill-ġdid tal-karattru **=** deher
xieraq f'dan il-każ.

## Wirt

Tista' terġa' tuża kodiċi miktub qabel biex toħloq ġerarkija
ta' oġġetti. Pereżempju:

```
>> Annimal := Oġġett ġdid.
>> Kelb := Annimal ġdid.
>> Pudil := Kelb ġdid.
```

F'dan il-każ, **Dog** jiret l-imġiba u l-proprjetajiet kollha
ta' **Animal** u, min-naħa tiegħu, l-oġġett **Animal** jiret l-imġiba kollha ta'
**Oġġett**, l-oġġett għerq tal-oġġetti kollha.


## Overriding


Fl-eżempju li ġej jinħoloq tip ġdid ta' lista:
**Combination**, li fiha kull element huwa żgur li jkun uniku. Il-
funzjonijiet tal-lista jerġgħu jintużaw permezz tal-wirt:

@test607

Osserva kif it-tieni **red** huwa eskluż mil-lista.

Kultant, jista' jkun meħtieġ li tagħmel override ta' imġiba ta' oġġett.
Pereżempju, meta tgħodd numri u jkollhom jitqiesu l-unitajiet tal-kejl.
Fl-eżempju li ġej jinħoloq l-oġġett **Size**.
Dan l-oġġett jirritorna numru li, waqt iż-żieda, iqis
l-unità tan-numru li jrid jiżdied. L-oġġett **Numru**
jiċċekkja jekk huwiex kwistjoni ta' *inches* jew *foot*. Il-kodiċi
jista' jixbah dan li ġej:

@test608

## Rikorsjoni

Fl-eżempju preċedenti, saret override tas-**sinjal** plus. Innota
li eventwalment iż-żieda finali xorta trid issir, li fil-fatt
isseħħ fil-linja li ġejja:

```
>> risposta := innifsu + (numru x fattur).
```

Issa, kif tifhem XOScript li dan is-**sinjal** plus jirreferi għal-
loġika oriġinali taż-żieda?** Pereżempju, interpretazzjoni oħra
tista' tkun li XOScript tibgħat ripetutament l-istess messaġġ lill-istess
oġġett, li min-naħa tiegħu jirriżulta f'**loop bla tmiem**. Ċertament,
din mhijiex l-intenzjoni. Hekk kif tibgħat messaġġ lil oġġett,
li jesegwixxi eżattament l-istess kodiċi, XOScript tirrealizza,
f'dan il-każ, li qed tfisser il-messaġġ sottostanti li sar override tiegħu. Għalhekk, il-
programm tiegħek ikun awtomatikament protett kontra din il-forma ta' loops
bla tmiem. Madankollu, meta tabilħaqq ikun l-għan tiegħek li tħaddem l-istess funzjoni mill-
funzjoni kurrenti, ikun meħtieġ li l-ewwel tibgħat il-messaġġ
**rikursiv**. F'dan il-każ, ir-riżultat ikun loop
infinit. Madankollu, hemm applikazzjonijiet utli għal kompiti rikursivi; pereżempju,
ejja ngħidu li trid tikkalkula l-fattorjal ta' numru partikolari.
F'dak il-każ, sempliċement żid il-messaġġ **factorial** ma'
Numru:

@test609

Dan jitlob rikorsjoni. Fil-fatt, il-kompitu li huwa marbut mal-
messaġġ **factorial** jeħtieġ li jerġa' jiġi esegwit f'dik il-funzjoni.
Għalhekk, huwa meħtieġ li tinvoka l-funzjoni tal-fattorjal minn ġewwa l-
funzjoni tal-fattorjal innifisha. Bħala regola, XOScript tipprevjeni din ir-rutina,
minħabba r-riskju li tispiċċa f'loop infinit. Għal din ir-raġuni,
huwa essenzjali li l-messaġġ ikun preċedut mill-kelma **rikursiv**. Dan
isir sabiex XOScript issir konxja tal-fatt li l-
intenzjoni tiegħek hija li tesegwixxi l-istess kompitu, u li ma għamiltx żball.

## Oġġetti simili għal klassijiet

Għalkemm xoscript ma toffrix klassijiet, l-imitazzjoni ta' imġiba simili
għal klassijiet hija triviali. Sempliċement agħmel override tal-messaġġ ġdid.

```
>> Annimal := Oġġett ġdid.
Annimal meta: ['ġdid'] agħmel: {
	<- innifsu ġdid inizjalizza.
}.

Annimal meta: ['inizjalizza'] agħmel: {
	proprju ħoss := ['?'].
	proprju saqajn  := 4.
}.
```

Fil-framment tal-kodiċi ta' hawn fuq, noħolqu oġġett imsejjaħ Animal.
Dan l-oġġett iservi bħala *pjanta* għal kull tip ta' annimali
bħal klieb u qtates. L-oġġett ġenitur Animal jinkiteb
b'A kbira biex jindika li dan huwa oġġett simili għal klassi.
Imbagħad nagħmlu override tal-messaġġ ġdid billi niktbu l-metodu ġdid tagħna stess.
F'dan il-każ jibgħat messaġġ ġdid lil innifsu, segwit mill-messaġġ
inizjalizza. Peress li xoscript timblokka r-rikorsjoni awtomatikament, dan mhux se jikkawża
loop infinit. Minflok, jibgħat il-messaġġ ġdid lill-oġġett ġenitur
(Oġġett), u jirriżulta f'istanza ġdida ta' Animal. Għalhekk noħolqu
oġġett ġdid, ibbażat fuq l-istess oġġett li għalih ħloqna l-metodu ġdid tagħna.
Dan huwa perfettament validu. Issa nibagħtu wkoll il-messaġġ inizjalizza; dan jiżgura
li l-oġġett Animal ikollu valuri awtomatiċi għall-proprjetajiet tiegħu. Awtomatikament
annimal għandu 4 saqajn u l-ħoss mhux magħruf (għalhekk il-punt interrogattiv).
Biex noħolqu istanza ġdida tal-Animal tagħna, nistgħu sempliċement ngħidu:

```
>> a := Annimal ġdid.
```

Issa niksbu istanza ġdida ta' Animal b'4 saqajn, ħoss mhux magħruf u
metodu inizjalizza. Eżatt bħal f'lingwi OOP oħra, nistgħu wkoll
nestendu l-Animal tagħna:

```
>> Kelb := Annimal ġdid.
Kelb meta: ['inizjalizza'] agħmel: {
	innifsu inizjalizza.
	proprju ħoss := ['jinbaħ'].
}.
```

Nistgħu nittestjaw dan faċilment billi nżidu metodu test:

```
Annimal meta: ['test'] agħmel: {
	<- proprju saqajn test + proprju ħoss.
}.
```

Ejja ngħaqqdu kollox flimkien:

@test13


Il-ħolqien ta' oġġett li jkun f'stat inizjali partikolari huwa
problema frekwenti. Ejja ngħidu li jrid jinħoloq oġġett **Rectangle**,
sabiex jiġu kkalkulati l-perimetru u l-erja. Notazzjoni possibbli tkun:


```
>> Rettangolu := Oġġett ġdid.

Rettangolu meta: ['superfiċje'] agħmel: {
	<- proprju tul * proprju wisa.
}.
```

Ovvjament, l-issettjar ta' tul u wisa' huwa prekundizzjoni. Għal dak
l-iskop, jistgħu jiżdiedu l-messaġġi **tul:** u **width:**:


```
Rettangolu meta: ['length:'] agħmel: { :tul
	proprju tul := tul.
}.

Rettangolu meta: ['width:'] agħmel: { :wisa
	proprju wisa := wisa.
}.

```

Dan ir-rettangolu mbagħad jista' jintuża kif ġej:


```
>> rettangolu := Rettangolu ġdid length: 2, width: 3.
Ħruġ ikteb: rettangolu superfiċje.
```

Madankollu, jekk l-issettjar inizjali tat-tul u tal-wisa' jiġi traskurat,
iseħħ messaġġ ta' żball:

```
>> rettangolu := Rettangolu ġdid.
Ħruġ ikteb: rettangolu superfiċje.
```

jipproduċi l-iżball li ġej:

```
Ċavetta li ma nstabitx:tul
```

Biex dan jiġi evitat, huwa preferibbli li rettangolu dejjem
ikollu tul u wisa' inizjali, pereżempju 0. Għalhekk, f'dan il-
każ, huwa meħtieġ li tagħmel **override** tal-messaġġ **ġdid**.

@test610

Jekk nagħmlu override tal-messaġġ ġdid, bażikament qed nimitaw **klassi**.

Id-dinja ta' XOScript hija mimlija b'diversità ta' oġġetti, li huma
disponibbli għall-programm tiegħek mill-bidu nett. Fil-kapitli li ġejjin,
dawn l-oġġetti ewlenin kollha se jiġu diskussi.

## Snapshots

Tista' tissejvja oġġett (flimkien mal-istat kurrenti tiegħu) fuq id-diska b'dan:

```
oġġettTiegħi save-as: ['saved.bin'].
```

Biex terġa' ttella' l-oġġett mid-diska:

```
>> oġġettTiegħi := Oġġett load-from: ['saved.bin'].
```

Is-snapshots jistgħu jintużaw biex jissejvja ċertu stat jew biex tittejjeb il-prestazzjoni.
It-tagħbija ta' snapshot tevita l-lexing, il-parsing u t-tħejjija tal-applikazzjoni.
Barra minn hekk, fil-futur jistgħu jiġu introdotti benefiċċji addizzjonali tal-prestazzjoni
bis-snapshots, bħall-ottimizzazzjoni ta' ċerti mudelli jew is-sejbien u
l-ottimizzazzjoni ta' hot paths.

{{warning}}
Is-snapshots huma karatteristika sperimentali; tużawhomx fil-produzzjoni.
Biex tattiva l-karatteristiċi sperimentali, ikkompila b'-D EXPERIMENTS.
{{/warning}}


@test712

# Oġġett Xejn

{{messages}}

L-oġġett Xejn
jirrappreżenta l-vojt, jew aħjar, in-nuqqas ta' informazzjoni. Xi
drabi, tirċievi dan l-oġġett bħala tweġiba għal messaġġ, fil-
każ li r-riżultat ikun **xejn**. L-iktar mistoqsija essenzjali
li tista' tistaqsi lill-oġġett **Xejn** hija: **Xejn?**. It-
tweġiba dejjem se tkun **Veru**.

```
Ħruġ ikteb: Xejn Xejn?.
```

riżultat:

```
Veru
```

Kull oġġett ieħor għajr **Xejn** iwieġeb **Falz**. Il-
framment tal-kodiċi ta' hawn fuq jista' jidher kemmxejn filosofiku, iżda l-oġġett **Xejn**
ċertament għandu applikazzjonijiet prattiċi ħafna. Pereżempju,
tirċievi l-oġġett Xejn bħala tweġiba meta titlob element ta' lista
li ma jeżistix. Tista' tuża wkoll l-oġġett Xejn
jekk trid tiddikjara varjabbli, iżda ma tridx tispeċifika valur
għalissa. Minflok, sempliċement **tassenja** l-valur speċjali **Xejn**. F'
XOScript mhuwiex permess li tiddikjara varjabbli mingħajr valur, bħal:


```
>> valur.
```

Minflok, trid tikteb dan li ġej:

```
>> valur := Xejn.
```

@api_None_base

# Booleani

{{messages}}

B'differenza mill-biċċa l-kbira tal-lingwi tal-ipprogrammar popolari fil-mument tal-kitba,
XOScript tipprovdi oġġett Veru wieħed biss u oġġett Falz wieħed biss.
Biex niċċaraw, kull darba li tikteb **Veru** dan ma jfissirx li
jinħoloq oġġett ġdid. Minflok, dejjem tuża referenza. Dan
ifisser li meta tikteb dan li ġej:

\>\> x := Veru.

Il-**x** jirreferi għall-oġġett **Veru**. Il-kodiċi kundizzjonali u l-loops ukoll
jivverifikaw din ir-referenza. F'XOScript, it-tifsira ta' **Veru** u **Falz**
mhijiex fissa. Fil-fatt, programm XOScript jitħawwad sew minn
dikjarazzjoni bħal din:

Veru := Falz.

Ir-riżultat ta' azzjonijiet bħal dawn mhuwiex definit, iżda tibqa' azzjoni
valida u għalhekk formalment permessa. Barra minn hekk, hemm oġġett Boolean,
li huwa l-oġġett għerq kemm ta' **Veru** kif ukoll ta' **Falz**, peress li t-tnejn
huma derivattivi tal-oġġett għerq. L-oġġett Boolean innifsu, madankollu,
ma jipprovdi ebda applikazzjoni prattika.

## Insidji

Oqgħod attent meta tuża **u:** u **jew:**

```
Ħruġ ikteb: (Falz or: Veru or: Veru), linja-ġdida.
Ħruġ ikteb: (Falz jew: Veru, jew: Veru), linja-ġdida.
```

Jagħti

```
Falz
Veru
```
għax il-messaġġ **jew:** jieħu argument wieħed biss. L-ewwel messaġġ
jibgħat **jew:jew:** lil Falz, li ma jeżistix, għalhekk l-oġġett jinjora
l-messaġġ u jirritorna lilu nnifsu (Falz). Min-naħa l-oħra, it-tieni linja
tibgħat **jew:** segwit minn **jew:** ieħor (bl-użu ta' simbolu tal-katina, jiġifieri virgola: ,).


@api_Boolean_base

# Numri

{{messages}}

Kull darba li tikteb numru, pereżempju 9, -10, jew 3,12, wara l-
kwinti, XOScript tikkonverti dawn in-numri f'oġġett **Numru**. Tista'
tibgħat messaġġi lil dan l-oġġett Numru, jew tista' tassenja n-numru
lil varjabbli u tibgħat messaġġi wara:

```
10 żewġ?

>> għaxra := 10.
għaxra żewġ?

```

Iż-żewġ notazzjonijiet huma validi. L-oġġett Numru jirrispondi għall-messaġġi
li ġejjin...

Il-biċċa l-kbira ta' dawn il-messaġġi jispjegaw lilhom infushom u jippermettulek tesegwixxi
operazzjonijiet matematiċi jew paraguni.

{{note}}
Innota li tista' tuża ≤ ≥ ≠ × u ÷ minflok l-ekwivalenti ASCII tagħhom.
Din hija kwistjoni ta' preferenza.
{{/note}}

Id-differenza bejn il-messaġġi matematiċi binarji (+) u
l-varjazzjonijiet b'kelma ewlenija tagħhom (żid:) hija li l-ewwel jirritornaw
numru ġdid, li huwa r-riżultat tal-operazzjoni, filwaqt li bit-tieni
l-oġġett innifsu jiġi modifikat. Dan jidher fl-eżempju
li ġej:

@test597

Fl-eżempju ta' hawn fuq, b = 4 u a = 3. B'**żid: 2** il-valur
ta' a jiżdied b'2, filwaqt li **+ 3** joħloq numru ġdid li huwa
ugwali għal a + 3. L-istess japplika għal proċessi matematiċi oħra, eż.,
il-multiplikazzjonijiet. Billi tuża s-simbolu tal-multiplikazzjoni, tirċievi
oġġett ġdid bħala tweġiba. Jekk tuża l-messaġġ **immoltiplika-bi:**,
timmultiplika n-numru nnifsu.

Bil-messaġġ **bejn:u:**, pereżempju f': **Numru
bejn: X u: Y**, tikseb numru bejn X u Y. B'dan
il-mod, jista' jiġi ġġenerat kwalunkwe numru każwali:

```
>> a := Numru bejn: 1 u: 10.
Ħruġ ikteb: a, linja-ġdida.
```

Mill-verżjoni 1.4, il-ġeneratur integrat tan-numri każwali f'xoscript huwa
kriptografikament sigur safejn nafu aħna.

Tista' twaħħal **kwalifikazzjoni** ma' numru, pereżempju, **6
apples**. Kull messaġġ li ma jiġix rikonoxxut minn
numru jitqies bħala kwalifikazzjoni. Tista' tikseb il-kwalifikazzjoni ta'
numru permezz tal-messaġġ kwalifikazzjoni:

Kwalifikazzjoni bażikament hija oġġett Test li jinħażen mal-oġġett
Numru. Il-kwalifikazzjoni tiġi stampata wkoll wara n-numru f'
assenjazzjoni **ikteb:**. Il-kwalifikazzjonijiet jistgħu jintużaw, pereżempju, biex jingħaddu ammonti
f'muniti mħallta. Meta tgħodd l-ammonti, tista' titlob
il-kwalifikazzjonijiet. L-eżempju tal-programm li ġej juri dan il-
prinċipju bl-użu ta' kalkulatur ta' munita storika (peress li r-rata tal-kambju
tibqa' raġonevolment stabbli!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Testi

{{messages}}

Kull darba li test jitqiegħed bejn **parentesi kwadri u virgoletti** ['...'] ,
XOScript toħloqlok oġġett test ġdid. Madankollu, kun
żgur li tuża l-virgoletti korretti. Il-virgoletta fil-
bidu tat-test hija differenti minn dik fit-tmiem (dan jippermettilek
tuża l-virgoletta singola mingħajr ma jkollok bżonn tagħmlilha escape).

## UTF8

It-testi f'xoscript normalment ikun fihom test ikkodifikat f'utf8. Għalkemm
teknikament huwa possibbli li jkollok kontenut binarju jew mhux utf8 f'
test, huwa rakkomandat li tuża blobs għal dan. Il-blobs huma
pprovduti mill-plugin tas-server (ara l-kapitlu ffi).
B'mod ġenerali, il-blobs/ffi huma pprovduti
fuq bażi ta' plugin/pjattaforma, peress li huma marbuta mal-pjattaforma
u l-arkitettura (ffi/blobs). Il-qalba tal-lingwa tal-iskriptjar tipprova
tibqa' indipendenti mill-pjattaforma kemm jista' jkun.

## Konverżjoni tat-tip

Tista' toħloq kopja ta' kull oġġett
b'tip differenti billi tuża l-messaġġi li ġejjin:

Messaġġ | Riżultat
------- | ------
numru  | Jikkonverti f'numru
test  | Jikkonverti f'test
boolean    | Jikkonverti f'boolean
  
Japplikaw ir-regoli **li ġejjin**:

messaġġ  | Xejn      | Boolean               | Numru                | Test      | Oħrajn              
-------- | --------- | --------           | --------              | --------  | --------
boolean     | Falz     | m/a                | 0→Falz inkella→Veru     | Veru      | L-aktar Veru
numru   | 0         | Falz→0 Veru→1 | m/a                       | ['n']→n | L-aktar 1
test   | ['Xejn']  | ['Falz']/['Veru'] | ['n']                 | m/a       | Jiddependi

## Ikkupjar

Il-valuri f'XOScript dejjem jgħaddu **b'referenza**. F'lingwi oħra
jiddependi mit-tip tal-valur; f'XOScript hemm mod wieħed biss,
b'referenza. XOScript qatt ma tagħmel kopja ta' valur. Biex tikkopja oġġett,
trid tibgħat il-messaġġ **ikkopja**. 

@test611

Hawnhekk, forsi stennejt li l-output ikun Dolly, minflok
Donny. Madankollu, dan mhuwiex il-każ għax iż-żewġ ismijiet jirreferu għall-istess
oġġett. Meta taħdem b'loop, iseħħ xi ħaġa simili:

@test612

Fil-fatt, XOScript **dejjem** tuża referenzi, għalhekk f'**:quantity**
il-loop muri hawn fuq ukoll jindika r-referenza għall-element
fil-lista.

Biex tikkopja oġġett, trid tispeċifika din l-azzjoni
**b'mod espliċitu**:

@test613

Billi tibgħat il-messaġġ unarju **ikkopja** lil test, l-oġġett
jirritorna kopja ta' dak l-istess oġġett test. Huwa possibbli li tikkopja oġġetti
Numru, oġġetti boolean, listi u dizzjunarji bl-istess mod.

Tista' wkoll tiddefinixxi l-implimentazzjoni tal-ikkupjar tiegħek stess; dan huwa saħansitra
neċessità jekk toħloq l-oġġetti tiegħek stess. L-implimentazzjoni
awtomatika ta' ikkopja għal lista tagħmel kopja superfiċjali; toħloq
lista ġdida bl-istess elementi.

@test614

F'dan il-każ, 4 jiżdied mal-kopja biss.
Madankollu, peress li l-kopja hija superfiċjali, l-oġġetti fiż-żewġ listi
huma l-istess.

@test615

Għalhekk jekk inżidu 2 ma' kull isem fil-kopja, il-lista
oriġinali tiġi affettwata wkoll.

Biex nirrimedjaw dan, irridu nagħmlu **kopja profonda**. Azzjoni ta' kopja bħal din
għal lista tista' tinkiteb kif ġej:

@test616

Innota wkoll il-messaġġ rikursiv; dan il-messaġġ huwa meħtieġ li
jintbagħat qabel il-messaġġ ikkopja.

Huwa essenzjali li tiftakar li għalkemm kopja ta' oġġett
spiss tidher l-istess bħall-oriġinal, fil-fatt,
qatt mhi se tkun l-istess. L-oġġett għerq jiddefinixxi messaġġ **equal:**,
li jista' jintuża biex titqabbel l-identità tal-oġġetti. Agħti ħarsa lejn
l-eżempju li ġej:

@test617

## Konverżjoni impliċita

XOScript tuża **konverżjoni impliċita** biex tikkonverti l-oġġetti. Biex tistampa
lista fuq l-iskrin, XOScript, pereżempju, tibgħat il-messaġġ
*test* internament lil-lista. Dan jista' jirriżulta utli ħafna, fil-
każ li tixtieq tistampa lista bħala lista separata b'virgoli. Il-
messaġġ *test* jista' jinkiteb mill-ġdid: 

@test620

@api_String_base
@api_Format_base


## Testi tas-server

Il-karatteristiċi ta' Test li ġejjin huma miżjuda mill-
plugin Server.

@api_String_server

# Funzjonijiet

{{messages}}

Tista' tiġbor kodiċi bejn { u }, u mbagħad isir funzjoni.
F'xoscript kultant nużaw ukoll it-terminu kompitu jew sempliċement
blokk ta' kodiċi.

Tista' tħaddem funzjoni billi tibgħat il-messaġġ *ibda*.


```
{ Ħruġ ikteb: 123, linja-ġdida. } ibda.
```

Jekk il-funzjoni tiegħek tieħu argumenti, uża **applika:**.

```
{ :a Ħruġ ikteb: a, linja-ġdida. } applika: a.
```

Ara wkoll l-eżempji hawn taħt.
Minħabba l-arkitettura sempliċistika, funzjoni jista' jkollha
punt wieħed biss ta' ritorn. Biex tevita overhead jew nesting eċċessiv għall-
kundizzjonijiet, tista' tuża proċedura (li hija l-istess bħall-użu tas-
sinjal tal-multiplikazzjoni bl-argument 1):

```
{
  (a = 1) veru: { x := 1. }, waqqaf.
  (a = 2) veru: { x := 2. }, waqqaf.
} proċedura.
```

B'dan il-mod, (a = 2) mhux se jiġi evalwat jekk a = 1.
Barra minn hekk, b'dan il-mod m'għandekx bżonn messaġġi veru: imnestjati.
Kull meta ssib ruħek tinnestja l-kundizzjonijiet, aħseb
fil-messaġġ proċedura. Jista' jagħmel il-kodiċi tiegħek
aktar faċli biex jinqara.


Hawn insidja importanti:

```
{
	Falz falz: {
		Ħruġ ikteb: ['Temm iċ-ċiklu.'].
	}, waqqaf.
	
	Ħruġ ikteb: ['Turinix.'].

} proċedura.

```

F'dan il-każ, it-test 'Dont show me' se jintwera.
Għax **waqqaf** jintbagħat lil Falz. Jekk trid tesegwixxi
waqqaf, irid jintbagħat bħala messaġġ lil **Veru**.
 

```
{
	Falz mhux veru: {
		Ħruġ ikteb: ['Temm iċ-ċiklu.'].
	}, waqqaf.
	
	Ħruġ ikteb: ['Turinix.'].

} proċedura.

```

Jaħdem kif mistenni.

## Eċċezzjonijiet

L-eċċezzjonijiet jistgħu jiġu ttrattati hekk:

```
{ Kompitu 1 } aqbad: { Kompitu 2 }, ibda.
```

Tista' wkoll tikkawża żball fil-programm tiegħek apposta; u
b'hekk, tattiva l-blokk tal-handler. Dan isir billi tibgħat il-
messaġġ **żball:** lill-kompitu kurrenti kif muri f'din l-
illustrazzjoni li jmiss:

```
{
dan-il-kompitu żball: ['Ħeqq!'].
} aqbad: { :għalta
Ħruġ ikteb: għalta.
}, ibda.
```

## Injezzjoni ta' valuri

XOScript tipprovdi għall-kompiti l-għażla li jiġu injettati valuri. Issa, agħti ħarsa
lejn il-kompitu hawn taħt:

```
>> bgħit := {
	Bullettin lil: proprju recipient.
}.
bgħit issettja: ['recipient']
valur: ['info@recipient.org'].
bgħit ibda.
```


Din l-illustrazzjoni tippreżenta kompitu immaġinarju, li jibgħat newsletter
lil indirizz tal-email jew **riċevitur**. Dan ir-riċevitur jista' jiġi injettat
fil-kompitu, minn barra u qabel ma jinbeda l-kompitu, billi jintbagħat il-
messaġġ **issettja:valur:** lill-kompitu. B'hekk, il-valur ta'
**recipient** jiġi ssettjat minn qabel fil-kompitu. Dan il-valur jista' wkoll jiġi modifikat
u l-kompitu mbagħad jista' jerġa' jitħaddem. Dan huwa metodu utli meta tuża
oġġetti Task.

## Funzjonijiet vojta

Kompiti vojta mhumiex permessi. Fit-teorija kompitu vojt jidher
hekk: **{}**, iżda XOScript tqis dan bħala żball tal-lingwa. Jekk
trid tiddikjara kompitu vojt, tista' tuża l-oġġett Xejn:

```
>> kompitu := Xejn.
```

Għalkemm dan mhuwiex kompitu reali, iżda oġġett Xejn, xorta jista'
jintbagħatlu messaġġ ibda:

```
>> risposta := kompitu ibda.
```

Fil-fatt dan huwa l-istess bħal:

```
>> risposta := Xejn ibda.
```

Peress li l-oġġett **Xejn** ma jirrikonoxxix il-messaġġ **ibda**, jirritorna
lilu nnifsu bħala tweġiba, u t-tweġiba għal darb'oħra tibqa' **Xejn**.
Għalhekk, m'hemmx bżonn ta' kompitu vojt. Grazzi għad-disinn
eleganti tal-lingwa tal-ipprogrammar XOScript, tista' sempliċement tuża l-oġġett
Xejn għal dan.

## Scoping dinamiku

Meta Funzjoni jkollha bżonn varjabbli iżda ma ssibhiex,
tiċċekkja l-varjabbli tal-Funzjoni li **sejħitilha**,
u tkompli tiċċekkja 'l fuq fil-katina tal-Funzjonijiet.
Dan il-proċess ta' tfittxija jkompli sakemm jinstab il-varjabbli.
Jekk il-varjabbli xorta ma jinstabx, jidher messaġġ ta' żball. Dan il-metodu ta' tfittxija għal
varjabbli jissejjaħ **Scoping dinamiku** (Dynamic Scoping).

Biex jiġi muri dan il-prinċipju:

@test618

@api_Code_base

# Oġġett għerq

{{messages}}

L-oġġett imsejjaħ **Oġġett** huwa l-oġġett għerq tal-oġġetti kollha f'
XOScript u jipprovdi l-karatteristiċi ewlenin tal-lingwa. 

L-aktar messaġġ li jintbagħat ta' spiss
huwa **meta:agħmel:**, li jespandi l-funzjonalitajiet ta' oġġett. Dan
il-messaġġ jiġi riċevut mill-oġġett għerq, li konsegwentement jorbot il-
kompitu speċifikat mal-messaġġ, u b'hekk jespandi l-oġġett
derivat.

## Metodi catch-all

Normalment jekk tibgħat messaġġ li ma jikkorrispondix ma'
metodu fl-oġġett, jiġi injorat. Madankollu, tista' tispeċifika
l-hekk imsejħa **metodi maġiċi** jew metodi **catch-all** li jiġu
invokati jekk il-messaġġ ma jinftehimx mill-oġġett.

Hemm 4 metodi catch-all disponibbli. Kull messaġġ jaqbel ma'
numru speċifiku ta' argumenti.

Messaġġ catch-all    | Numru ta' argumenti
-------------------- | -------------------
wieġeb:             | 0
wieġeb:u:         | 1
wieġeb:u:u:     | 2
wieġeb:u:u:u: | 3


@test619

## Messaġġi programmatiċi

Minflok ma tibgħat messaġġ direttament lil oġġett, jista' wkoll
jintbagħat permezz ta' varjabbli. Biex tagħmel dan, tuża l-messaġġ
**messaġġ:argumenti:**. 

@test396

@api_Object_base

# Listi

{{messages}}

XOScript taf żewġ tipi ta' kollezzjonijiet: *listi* u *dizzjunarji*.
Il-**listi** huma enumerazzjonijiet ta' oġġetti f'*ordni fissa*. Id-dizzjunarji m'għandhom
ebda ordni; minflok, jixbhu leġġenda li tinvolvi ċavetta (jew terminu) u l-
valur korrispondenti tagħha. Il-listi huma paragunabbli ma' arrays (PHP, Java, C)
u lists (Python). Id-dizzjunarji huma paragunabbli ma' associative arrays (PHP) jew
dictionaries (Python) f'lingwi oħra tal-ipprogrammar. Biex toħloq
Lista ġdida ikteb:

```
>> fibonacci := Lista ġdid.
```

Din il-lista vojta tista' timtela bl-użu ta' **żid-fit-tmiem:** :

```
fibonacci żid-fit-tmiem: 0.
fibonacci żid-fit-tmiem: 1.
fibonacci żid-fit-tmiem: 1.
fibonacci żid-fit-tmiem: 2.
fibonacci żid-fit-tmiem: 3.
fibonacci żid-fit-tmiem: 5.
fibonacci żid-fit-tmiem: 8.
fibonacci żid-fit-tmiem: 13.
```

Jekk niktbu l-lista fuq l-iskrin:

```
Ħruġ ikteb: fibonacci, linja-ġdida.
```

Se naraw:

```
Lista ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Minflok żid-fit-tmiem tista' tuża wkoll ; biex iżżid elementi ma' lista:


```
>> fibonacci := Lista ġdid ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Is-semikolons (;) huma kollha messaġġi binarji li jpoġġu
valur fil-lista.

## Katinar

Ejja ngħidu li għandek lista bħal:

```
>> x := Lista ġdid ; 1 ; 2 ; 3.
```

Jekk tixtieq tħassar l-ewwel u l-aħħar element, il-
messaġġ tiegħek ikun:

```
x neħħi-ewwel neħħi-aħħar.
```

Sfortunatament, in-notazzjoni preċedenti mhux se taħdem korrettament. Il-
messaġġ **neħħi-ewwel** jirritorna l-ewwel element tal-lista, li,
min-naħa tiegħu, isir ir-riċevitur tal-messaġġ **neħħi-aħħar**. Għalhekk, il-
messaġġ **neħħi-aħħar** ma jintbagħatx lil **x**, iżda minflok lil 1. Soluzzjoni
possibbli għal din il-problema tkun li toħloq żewġ sentenzi
separati, bħal: 

```
x neħħi-ewwel.
x neħħi-aħħar.
```

Madankollu, dan huwa pjuttost mhux prattiku, b'mod partikolari meta jkollok bżonn
tħassar aktar minn żewġ elementi. Għalhekk, XOScript toffri
struttura alternattiva tal-messaġġi għal dawn it-tipi ta' sitwazzjonijiet. Fi
strutturi **alternattivi** tal-messaġġi, it-tweġibiet tal-oġġetti jiġu injorati
u terġa' tikseb l-oġġett li jirċievi bħala tweġiba, darba wara l-oħra.
Struttura **alternattiva** tal-messaġġi tinbeda billi tibgħat il-
messaġġ **agħmel** lil oġġett, u l-istruttura **alternattiva** tal-messaġġi
tista' tintemm billi tibgħat il-messaġġ **lest**. Fl-
eżempju muri, dan jista' jiġi applikat kif ġej:

```
>> x := Lista ġdid ; 1 ; 2 ; 3.
x agħmel neħħi-ewwel neħħi-aħħar lest.
```

@api_List_collections

# Dizzjunarji

{{messages}}

**Kemm Lista kif ukoll Dizzjunarju huma kollezzjonijiet. Madankollu, b'differenza minn
lista, dizzjunarju **m'għandux** ordni. Distinzjoni oħra bejn it-tnejn
hija li dizzjunarju huwa magħmul minn pari ta' oġġetti. Oġġett wieħed jaġixxi bħala daħla (jew
kelma ewlenija) sabiex jinstab l-oġġett l-ieħor. Eżempju tajjeb ta'
lista bħal din huwa lista tal-prezzijiet, bħal:


```
>> menu := Dizzjunarju ġdid
	poġġi: ['£5'] fi: ['torta tat-tuffieħ'],
	poġġi: ['£6'] fi: ['kejk tal-karrotta'],
	poġġi: ['£3'] fi: ['fudge'].
```

Bħal f'lista, il-messaġġ poġġi:fi:
jintuża biex iżżid oġġett ma' lista. Id-differenza hija li, b'differenza minn
lista, żewġ oġġetti jintrabtu flimkien. L-ewwel oġġett huwa, bħal
f'lista, l-oġġett li se taħżen fil-lista. It-tieni
oġġett mhuwiex il-pożizzjoni tiegħu fil-kollezzjoni, iżda d-**daħla**
li tippermetti li l-oġġett preċedenti jinkiseb aktar tard. Fil-
qosor, dizzjunarju jaħdem kemmxejn bħal dizzjunarju tal-kliem; jiġifieri, bl-użu tal-kelma ewlenija
tista' tinstab it-tifsira. Pereżempju, biex tikseb mil-
lista msemmija hawn fuq il-prezz ta' fudge:

```
>> price := menu fi: ['fudge'].
```

Tista' tuża wkoll in-notazzjoni konċiża:

```
>> price := menu ? ['fudge'].
```

Jekk id-daħliet li tuża biex taħżen l-oġġetti jkunu mingħajr spazji
(u ma jikkolludux ma' messaġġi predefiniti oħra),
tista' tintuża wkoll in-notazzjoni li ġejja:

```
>> menu := Dizzjunarju ġdid
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

M'hemmx dubju li n-notazzjoni ta' hawn fuq tinqara kemmxejn aktar naturali.
Biex titlob il-prezz ta'
fudge, tista' tintuża n-notazzjoni simplifikata li ġejja:

```
>> price := menu fudge.
```

@api_Dict_collections

# Fajl

{{messages}}

L-oġġett **Fajl** jipprovdi aċċess bażiku għas-sistema tal-fajls.
Tista' tuża dan l-oġġett biex taqra fajls sħaħ f'varjabbli
f'daqqa, jew tikteb varjabbli f'fajls f'daqqa. Il-qari linja b'linja
huwa appoġġjat ukoll. Dawn huma l-aktar operazzjonijiet I/O tal-fajls komuni
f'lingwa tal-iskriptjar. Operazzjonijiet avvanzati fuq il-fajls jeħtieġu l-
użu ta' FFI permezz tal-plugin tas-server jew ta' plugin IO separat.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data/Ħin

{{messages}}

Għal rappreżentazzjoni strutturata tal-ħin u tad-data, XOScript tuża l-
oġġett **Mument**. Meta oġġett Mument ġdid jiġi stampat fuq l-iskrin, jintwerew
id-data u l-ħin kurrenti:

```
Ħruġ ikteb: Mument ġdid, linja-ġdida.
```

Jista' jirriżulta f'xi ħaġa bħal:

```
2020-10-10 12:16:39
```

Huwa faċli wkoll li taqra l-komponenti individwali tal-ħin. Għalhekk,
pereżempju, jekk ikun meħtieġ biss li tkun taf is-sena kurrenti, il-messaġġ
**sena** jista' jintbagħat lill-mument u, min-naħa tiegħu, it-tweġiba tkun
oġġett Numru li fih is-sena biss:

```
>> m := Mument ġdid.
Ħruġ ikteb: m sena, linja-ġdida.
```

@api_Moment_system

# Programm/StdOut

{{messages}}

L-Oġġett Programm jirrappreżenta l-app li qed taħdem bħalissa. Dan l-oġġett
joffri funzjonalità biex jesegwixxi kmandi tas-sistema, jinkludi sottoprogrammi,
jaqra argumenti u aktar. Il-funzjonijiet kollha relatati mas-sistema.

## StdOut

Ħruġ huwa l-oġġett tal-output standard. Bażikament għandu żewġ metodi:
**ikteb:** u **linja-ġdida**. Il-messaġġ ikteb: jintuża biex jibgħat test
lil stdout; il-messaġġ linja-ġdida jistampa karattru ta' linja ġdida.
Minflok **linja-ġdida** tista' tuża wkoll \\n.

Eżempju:

```
Ħruġ ikteb: ['Hello World'], linja-ġdida.
```

riżultat:

```
Hello World
```

## Moduli/Plugins

Id-dinja ta' XOScript tista' tiġi estiża b'oġġetti ġodda tas-sistema, billi
tinstalla moduli . Oġġett ġdid tas-sistema jista' jiżdied mad-dinja ta'
XOScript billi tqiegħed il-fajl tal-modulu (normalment fajl bis-suffiss .so
) fil-folder mods. 

Meta tibgħat messaġġ lill-oġġett li jsir disponibbli permezz tal-
modulu plugin, dan jiġi mgħobbi awtomatikament minn XOScript.

Tista' wkoll tikteb plugins int stess. Il-plugins huma miktuba fil-
Lingwa tal-Ipprogrammar C. Tista' ssib plugin tal-eżempju fil-pakkett tal-kodiċi
sors taħt src/plugins/example.


## Riflessjoni

Hemm diversi modi biex tesplora s-sistema
waqt l-eżekuzzjoni tal-programm. XOScript għandha ftit metodi biex
tiskopri liema oġġetti huma preżenti u għal liema messaġġi dawn l-oġġetti
jirrispondu. L-ewwel nett, kull oġġett jista' jiġi mistoqsi x'**tip** huwa,
iżda t-tipi f'XOScript huma malleabbli u għalhekk mhux affidabbli.

Huwa possibbli wkoll li tistaqsi lill-oġġett Programm jekk
oġġett partikolari huwiex diġà preżenti fil-programm:

```
Programm Għodda veru: { ... }.
```

Fil-każ ta' isem ta' oġġett
li huwa magħmul minn simbolu wieħed biss, l-aħjar huwa li tapplika n-
notazzjoni li ġejja biex tevita konfużjoni:

```
Programm sib: ['X'], veru: { ... }.
```

Minbarra li tistaqsi dwar oġġetti, huwa possibbli wkoll li tistaqsi lill-
oġġett Programm dwar messaġġi. Pereżempju, jista' jiġi mistoqsi jekk l-
oġġett **Numru** jafx il-messaġġ **bejn:u:**, bil-mod
kif muri hawn taħt:

```
Programm Number: ['between:and:'], linja-ġdida.
```

@api_Program_system

# server

{{messages}}

Il-plugin Server f'xoscript joffri funzjonalità biex
toħloq applikazzjonijiet fuq in-naħa tas-server. Biex ittella' l-plugin
tas-server uża:

```
Server inizjalizza.
```

Għall-konvenjenza tiegħek huwa rakkomandat ukoll li ttella'
il-fajls webtools.xo u template.xo.

```
Programm uża: ['webtools.xo'].
Programm uża: ['template.xo'].

```

## Settings tas-server

Tista' tissettja s-settings tas-server li ġejjin:

```
	# jingħataw valuri awtomatiċi
	# allura jekk ma tissettja xejn, dawn
	# il-valuri jintużaw...

	Programm 
	issettjar: ['max-postfields']
	valur: 40.

	Programm 
	issettjar: ['max-contentlength']
	valur: 2000000. # 2MB

	Programm 
	issettjar: ['max-time']
	valur: 5000. # 5sec

```

## Hello World

Hawn programm tal-web sempliċi ħafna li tista' tuża ma'
server CGI standard bħal Apache2, NGINX, OpenHTTPD jew kwalunkwe server
magħruf ieħor.

```
#!/bin/xo

Server inizjalizza.
Programm uża: ['webtools.xo'].

>> dokument-web := Dokument-Web ġdid.

dokument-web oħroġ: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Jekk ma tridx tuża l-oġġett Dokument-Web, m'hemm xejn ħażin, iżda
mbagħad trid tikteb l-intestaturi HTTP int stess:

```
#!/bin/xo
Ħruġ ikteb: ['Content-type: text/html; charset=utf-8 \n\n'], linja-ġdida.
Ħruġ ikteb: ['bonġu dinja!'], linja-ġdida.
``` 

## Talba

L-oġġett HTTP-Talba jista' jintuża biex tikseb data GET/POST/COOKIE u
UPLOAD:

```
>> talba  := HTTP-Talba ġdid.
>> search   := talba get: ['search']. # ?search=books
>> password := talba post: ['password']. # mill-formola
>> magħżula := talba get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> magħżula := talba post-lista: ['sel[]'].
>> cookie   := talba cookie: ['session-id'].
>> tellugħ   := talba upload: ['file'].
>> mogħdija-temporanja := tellugħ ? 1.
>> isem-fajl := tellugħ ? 0.
```

## Maxpost/tul

In-numru massimu awtomatiku ta' oqsma post huwa 40 u t-tul massimu awtomatiku
tal-kontenut huwa 2MB. Biex tikkonfigura b'mod differenti għal kull skript:

```
Programm issettjar: ['max-contentlength'] valur: 1. 
Programm issettjar: ['max-postfields'] valur: 1. 
```

{{note}}
Jekk it-tul tal-kontenut jaqbeż il-massimu, il-
proċess jinqatel għax ma nistgħux inkunu żgur
li l-payload għadu sigur.
{{/note}}

Il-limitu maxtime jiddetermina l-ħin massimu f'ms
biex jinqraw stdin/postdata.

```
Programm issettjar: ['max-time'] valur: 5000. # 5sec
```

Dan japplika biss għall-qari I/O tal-post, u jipprevjeni
attakki tat-tip slowloris. Jekk verament trid tillimita l-
ħin tal-eżekuzzjoni ta' kwalunkwe operazzjoni, uża Programm allarm:.

## Database

L-oġġett Database jista' jintuża biex tagħmel mistoqsijiet lil MariaDB/MySQL.
Biex tikkonnettja ma' database agħmel:

```
>> db := Maria-DB ġdid host: ['localhost'],
	isem-utent: ['xo'],
	password: ['pass123'],
	isem-database: ['xobase'],
	qabbad.

```

Biex iddaħħal rekord uża:

```
>> parametri-tfittxija := db mistoqsija: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametri: ( Lista ġdid ; ['abc'] ; 12.35 ; 6 ). # mistoqsijiet b'parametri

{  parametri-tfittxija esegwixxi. db ikkonferma. }
aqbad: { :e db reġġa-lura.  }, ibda.
```

Innota li xoscript taħdem *biss* bit-tranżazzjonijiet u qatt ma tagħmel autocommit.
Jekk l-autocommit ma jistax jiġi diżattivat, tirċievi żball tal-konnessjoni.
Dejjem uża parameter binding għall-mistoqsijiet; qatt iżżid l-input tal-utent direttament
mal-SQL.

Ikseb l-id imdaħħal hekk:

```
Ħruġ ikteb: ['IMDAĦĦAL: '] + parametri-tfittxija insert-id, linja-ġdida. # insert id
```

Biex iġġib rekords:

```
>> parametri-tfittxija :=
db
	mistoqsija: ['SELECT * FROM book order by id desc limit 2'], 
	ġib: { :ringiela 
		Ħruġ ikteb: ringiela id + [' '] + ringiela description + [': '] + ringiela price, linja-ġdida.
	}. # nġibu r-ringieli

```

## Sessjonijiet

Għall-persistenza tista' taħżen u ġġib data minn oġġett tas-sessjoni.
L-ewwel oħloq **Dokument-Web** ġdid. L-oġġett Dokument-Web jgħaqqad flimkien
it-talba, l-intestaturi, l-HTML u s-sessjoni. Dan għaliex, kull meta
iżżur sit web bil-browser tiegħek, tara biss l-HTML. Iżda
id-Dokument-Web kollu huwa magħmul ukoll minn **Intestaturi**. Pereżempju,
il-biċċa l-kbira tat-tweġibiet HTTP jinkludu intestatura bħal: Content-type:text/html biex
jgħidu lill-browser li d-data li ġejja għandha tintwera bħala HTML
(u mhux titniżżel bħala fajl, pereżempju). Is-sessjonijiet huma mod biex
taħżen data tal-utent bejn talbiet. Biex inżommu kont ta' din id-data, irridu
nissettjaw cookie, u dan il-cookie jiġi ssettjat ukoll permezz ta' Intestatura. Huwa għalhekk
li kollox jingħaqad flimkien fid-Dokument-Web (għax huwa d-dokument
sħiħ li fih kemm l-intestaturi kif ukoll l-HTML jew data oħra).


```
# L-ewwel noħolqu istanza ġdida ta' Dokument-Web
>> web := Dokument-Web ġdid.

# Issa nibdew sessjoni, din se tiġġenera Intestatura għal cookie u
# toħloq fajl biex taħżen id-data tiegħek, assoċjat ma' dak il-cookie
>> sessjoni := web ibda-sessjoni.

# Issa nistgħu nittrattaw is-sessjoni bħal dizzjunarju
sessjoni userid: 123.
```

Biex teqred is-sessjoni (meta toħroġ mill-kont):

```
web eqred-sessjoni.
```

## Intestaturi

Id-Dokument-Web jippermettilek ukoll tissettja intestaturi magħrufa oħra.
Pereżempju, jekk trid tidderieġi lill-utent lejn URL ieħor:

```
web mur-għand: ['/other.html'].
```

Taħt il-barnuża, dan il-kmand jiġġenera wkoll l-intestatura HTTP li tintbagħat
flimkien mad-data l-oħra jew mal-HTML tiegħek biex tagħti struzzjonijiet lill-browser biex imur
fl-indirizz tad-destinazzjoni speċifikat.

Biex iżżid intestatura personalizzata:

```
web intestatura: ( 
	Intestatura-HTTP ġdid
	ċavetta: ['Content-Length']
	valur: 400
).
```

Biex turi paġna 404:

```
web ma-nstabx: ['Ops..'].
```


## Templates

Is-sistema tat-templates awtomatika hija sempliċi ħafna. M'għandekx bżonn titgħallem
sintassi ġdida tat-templates. Barra minn hekk, il-magna tat-templates tiżgura separazzjoni
reali bejn il-preżentazzjoni u l-loġika tan-negozju.

Biex toħloq template minn fajl:

```
>> tpl := web forma: ['templates/ux.tpl'].
```

Is-sistema tat-templates tuża markaturi. 
Hemm tliet tipi ta' markaturi: markaturi tal-qtugħ, markaturi tal-waħħal u
markaturi tas-slots. L-idea bażika hija verament sempliċi: taqta'
żoni identifikati minn markaturi tal-qtugħ u tista' twaħħalhom f'
żoni identifikati minn markaturi tal-waħħal. Tista' tinjetta testi f'
markaturi tas-slots.

Allura pereżempju, b'dan it-template li ġej, ejja npoġġu l-
ġawhra fil-kaxxa tal-ġojjelli u nżidu tikketta tal-prezz.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Tista' tagħmel dan kif ġej:

```
>> gem := tpl aqta: ['gem'], ikkopja.
gem price: 99.
tpl waħħal: gem fi: ['jewels'].
web oħroġ: tpl irranġa.
```

L-aħħar linja sempliċement tibgħat it-template bħala test lill-klijent
flimkien mal-intestaturi HTTP meħtieġa.

Riżultat:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Biex isservi b'mod sigur fajls imtella' mill-utenti tista' tistrieħ fuq passthru:

```
>> imtella := ['smile.gif'].
Server għaddi: imtella prefiss: ['/uploads/images/'].
Programm tmiem.
```

Dan iservi l-kontenut imtella' mill-utent bit-tip mime
xieraq. Huma appoġġjati biss tipi mime fil-lista bajda:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF u SVG.
Il-fajls SVG, ZIP u GZIP jintbagħtu bħala download, għax SVG
jista' jkun fih skripts li inkella jaħdmu fuq id-dominju tiegħek.
Dan il-metodu jipprevjeni attakki TOCTOU, path traversals, 
eżekuzzjoni ta' kodiċi malizzjuż (injection), attakki symlink,
attakki DDoS (limitu tal-fajl = 50MB), attakki sniffing u 
diversi problemi oħra tas-sigurtà.


## JSON

Biex tikkodifika oġġett bħala JSON:

```
>> json := ( JSON jsonify: ( 
	Dizzjunarju ġdid poġġi: ( 
		Lista ġdid ; 1 ; 2 ; 3
	) fi: ['abc']
)).
```

Biex tiddekodifika JSON f'oġġett xoscript:

```
>> diz := ((JSON oġġett: json) abc ? 1).
```

JSON b'aktar minn 100 livell ta' nesting jiġi rrifjutat bħala invalidu.

Biex toħroġ direttament Dizzjunarju bħala json bl-intestaturi korretti:

```
web json: diz.
```


## Regex

Tista' tuża espressjonijiet regolari billi toħloq mudell.
Pereżempju, biex taqbel il-hrefs u t-targets tal-hyperlinks:

```
Mudell ġdid: ['href="([^"]+)" target="([^"]+)"'].
```

Issa, applika l-mudell għat-test suġġett hekk:

```
xejra taqbila: suġġett agħmel: { :m :x .... }
```

Eżempju sħiħ:

```
>> suġġett := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> xejra := Mudell ġdid: ['href="([^"]+)" target="([^"]+)"'].
>> riżultat  := xejra taqbila: suġġett agħmel: { :m :x
	Ħruġ ikteb: m, linja-ġdida.
	Ħruġ ikteb: x, linja-ġdida.
	<- ['XXX'].
}.
Ħruġ ikteb: riżultat, linja-ġdida.
```

## Netwerking

Uża l-oġġett Netwerk biex tagħmel talba web.
L-oġġett Netwerk dejjem jibgħat talba POST, sakemm ma tibgħatx Xejn bħala
data; f'dak il-każ jibgħat talba GET.


```
Netwerk 
post: Xejn 
lil: ['https://redbeanphp.com'].
```

## Kriptaġġ

Il-plugin tas-server jiġi b'kriptaġġ ibbażat fuq XChaCha20 u Argon2.

Eżempju:

```
>> kriptat := Kaxxaforti ikkripta: ['hello'] ċavetta: ['world'].
>> dekriptat := Kaxxaforti iddekripta: kriptat ċavetta: ['world'].
```

## Tokens

Biex tiġġenera token kriptografikament sigur ta' tul speċifiku:

```
>> tokentiegħi := Kaxxaforti token: 40.
```

Dan jiġġenera token ta' 40 karattru.

## Ifformattjar

L-oġġett Format jippermettilek tifformattja d-data, bħal padding jew
iż-żieda ta' żerijiet. Juża s-sintassi ta' printf.

```
>> fmt := Format ġdid: ['%06.0f'].
fmt applika: 56. # jagħti 000056
```

Format jista' jkun fih konverżjoni waħda u din trid taqbel mal-valur,
inkella tirċievi żball:

- `applika:` b'test: `%s`
- `applika:` b'numru: `%f`, `%e`, `%g` jew `%a`
- `applika-sħiħ:` b'numru: `%d`, `%i`, `%o`, `%u`, `%x` jew `%c`

Il-valuri minn talba huma testi. Biex tifformattja wieħed bħala numru,
ikkonvertih l-ewwel:

```
fmt applika: (talba get: ['amount']) numru.
```

## Encoders

Diversi encoders u decoders huma disponibbli.
L-encoder tal-url jipprepara url għall-użu f'HTML bħala link:

```
['https://example.com?q='] + (Server url-ikkodifika: ['a=6&b=1 2']).
```

Biex tinjetta l-input tal-utent b'mod sigur fl-HTML tiegħek mingħajr ir-riskju ta'
injections XSS, dejjem uża:

```
Server html-ikkodifika: ['<innoċwu>'].
```

Innota li l-magna tat-templates dejjem tagħmel kodifikazzjoni html
jekk tikteb f'markatur tas-slot. Għalhekk, jekk tuża s-sistema tat-templates
m'għandekx bżonn tuża dan.

## Bgħit ta' emails

Biex tibgħat email uża l-librerija mailtools.xo.

Eżempju:

```
Server inizjalizza.
Programm uża: ['mailtools.xo'].

>> e-mail := HTML-Email ġdid.
>> img := e-mail annetti: ( Fajl ġdid: ['myimage.png'] ).

e-mail
mittent: ['xo@xoscript.com'] isem: ['xo'],
lil: ( Lista ġdid ; ['xo2@xoscript.com'] ),
suġġett: ['xoxo'],
korp: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), ibgħat.

```



## Rabta

Bl-użu tal-messaġġ għaqqad-ma: tista' torbot librerija esterna mal-
programm tiegħek bl-użu ta' libffi. Għad-dettalji ara l-kapitlu dwar ffi.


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

FFI huwa pprovdut fuq bażi ta' pjattaforma/plugin għax huwa
marbut mal-arkitettura tas-sistema sottostanti, ħaġa li l-
qalba mhijiex suppost tagħmel.
Il-plugin tas-server joffri implimentazzjoni konformi ta' ffi/blob.
Awtomatikament il-qalba tikkonnettja mal-pjattaforma fil-mira
permezz ta' stdin/stdout, servizzi limitati ta' file i/o u shell (Programm sistema:).
Integrazzjoni awżiljarja hija pprovduta minn ffi/blobs permezz ta' plugins
iċċentrati fuq l-applikazzjoni bħall-plugin tas-server.

FFI tfisser Foreign Function Interface. Jippermettilek tuża funzjonalità miktuba minn oħrajn
f'lingwi tal-ipprogrammar differenti, ipprovduta permezz ta' fajls DLL, fajls SO, jew fajls Dylib. Dawn jistgħu
jkunu varjetà ta' funzjonijiet, u hemm firxa vasta ta' funzjonalità disponibbli b'dan il-metodu.
Ejja nibdew b'eżempju:

```
Server għaqqad-ma: (
 Lista ġdid ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lista ġdid ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s eħles.
```

Ir-riżultat ta' dan il-kodiċi huwa li tara dan li ġej fuq il-linja tal-kmand:
FFI has 3 letters.
Issa, probabbilment qed taħseb, "Dan huwa ħafna kodiċi għal xi ħaġa daqshekk sempliċi."
Jiġifieri, ma stajniex sempliċement insolvu dan b'kmand Gui show? It-tweġiba hija iva kbira!
Iżda dan huwa maħsub bħala eżempju illustrattiv.
FFI normalment jintuża għal kompiti aktar kumplessi, iżda dawk ma jagħmlux
eżempji tajbin, għalhekk għażilt xi ħaġa trivjali.

L-argumenti għall-metodu għaqqad-ma:

- Argument #1: Il-fajl DLL jew SO li trid tuża.
- Argument #2: Il-funzjoni f'dak il-fajl li trid torbot.
- Argument #3: Lista bl-ismijiet tat-tipi ta' data tal-argumenti tal-funzjoni.
- Argument #4: L-isem tat-tip ta' ritorn tal-funzjoni.
- Argument #5: L-isem tal-oġġett li miegħu trid torbot din il-funzjoni (jekk ma jeżistix, jinħoloq
awtomatikament).
- Argument #6: Il-messaġġ li miegħu għandha tintrabat din il-funzjoni.

Fl-eżempju ta' hawn fuq, irridu norbtu l-funzjoni printf minn libc.so. Tista' ssib l-ismijiet
tat-tipi ta' data fid-dokumentazzjoni tas-softwer li qed torbot miegħu. It-tipi disponibbli huma:
void, pointer, float, double, int, uint, char, uchar, intX, u uintX,
fejn X jista' jkun 8, 16, 32, jew 64.

Dawn it-tipi jirreferu għan-numru ta' bytes meħtieġa biex tinħażen id-data. Għal printf, qed norbtu ma'
oġġett ġdid imsejjaħ Printf u mal-messaġġ template:number:. Tittraduċi l-funzjoni
esterna fid-djalett XOScript qabel ma tużaha. Il-messaġġ template:number: jistenna
buffer bit-test tat-template bħala l-ewwel parametru tiegħu. Noħolqu dan il-buffer bl-użu ta' oġġett Blob, li
jippermettilek talloka l-memorja manwalment. Inti responsabbli biex teħles din il-memorja wara
bil-messaġġ eħles.

Tista' timla blob tal-memorja b'diversi modi. Fl-eżempju tagħna, nimlewh bit-test, għalhekk nużaw il-
messaġġ utf8: (UTF-8 huwa kodifikazzjoni biex it-test jiġi kkonvertit f'bytes). Tista' wkoll timla blob b'
bytes:, billi tgħaddi lista ta' valuri ta' bytes. Biex taqra l-kontenut ta' blob, uża minn:tul:.
Tirċievi l-bytes lura bħala lista. Tista' saħansitra toħloq C-struct b'Blob bl-użu tal-
messaġġ struct:, billi tgħaddi sekwenza ta' tipi C. Dan jista' jkun meħtieġ meta ssejjaħ funzjoni C
f'librerija tas-softwer esterna li tistenna pointer għal struct.

{warning}
Trid teħles il-blobs int stess.
Il-blobs ma jitneħħewx mill-garbage collector.
{/warning}

Peress li l-blobs jistgħu jiġu skambjati ma' funzjonijiet esterni minn libreriji, ma
jistgħux jitneħħew awtomatikament mill-garbage collector (jistgħu jibqgħu jintużaw minn
funzjonijiet esterni jew dawn il-funzjonijiet esterni jistgħu jridu jeħilsuhom
huma stess). Għalhekk trid teħles il-blobs int stess jekk ikun meħtieġ.

Biex teħles blob uża:

```
blobtiegħi eħles.
```

Biex teħles struct uża:

```
structtiegħi eħles-struct eħles.
```

Għalhekk għal struct, trid tibgħat żewġ messaġġi: eħles-struct u eħles biex
tiddealloka l-blokk tal-memorja.

@api_Blob_fficonnect
