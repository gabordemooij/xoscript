# Hanfodion

{{messages}}


Croeso i XOScript
Nod prosiect XOScript yw creu iaith sgriptio sy'n syml ac yn archwiliadwy.
Nid yw syml o reidrwydd yn golygu hawdd.
Efallai y bydd iaith raglennu gyfarwydd yn haws i'w defnyddio na XOScript.
Yma, mae symlrwydd yn golygu rhywbeth gwahanol:
gallu ffurfio model meddyliol cyflawn o'r iaith a'i hymddygiad.

Mae XOScript wedi'i chynllunio i ffitio yn eich pen.
Mae ei gramadeg a nifer ei chysyniadau yn fwriadol fach.
Nid oes dosbarthiadau; gellir estyn gwrthrychau yn uniongyrchol.
Caiff gwrthrychau eu pasio drwy gyfeirnod, mae copïo yn benodol,
ac un pwynt gadael yn unig sydd gan ffwythiannau.

Mae rhai o'r dewisiadau hyn yn wahanol iawn i ieithoedd prif ffrwd.
Nid oes gan XOScript system fathau, er enghraifft, ac mae'n defnyddio cwmpas dynamig.
Caiff negeseuon na ellir eu trin eu hanwybyddu yn hytrach na chynhyrchu eithriad.
Mae canlyniadau i'r dewisiadau hyn ac nid eu bwriad yw dileu gwallau.
Eu bwriad yw cadw model sylfaenol yr iaith yn fach ac yn gyson.

Gellir lleoleiddio XOScript hefyd, sy'n ei gwneud yn bosibl mynegi rheolau
busnes mewn iaith naturiol a'u rhannu, o bosibl, â rhanddeiliaid nad ydynt yn dechnegol.

Mae archwiliadwyedd yn golygu cymhwyso'r un athroniaeth i'r gweithrediad.
Mae'r amgylchedd rhedeg wedi'i ysgrifennu yn C, gyda lecsydd, dosrannydd a cherddwr coeden bach wedi'u hysgrifennu â llaw.
Mae'r llyfrgell safonol a'r amgylchedd rhedeg i raddau helaeth yn adlewyrchu strwythur yr iaith,
sy'n gwneud y berthynas rhwng cod XOScript a'i weithrediad yn gymharol uniongyrchol.

Mae profion hefyd wedi'u cysylltu'n agos â'r ddogfennaeth.
Dylai fod gan bob dull brawf cysylltiedig y gellir ei gynnwys yn y llawlyfr,
gan helpu i gadw'r ddogfennaeth mewn cytgord â'r gweithrediad.

Nid bwriad XOScript yw cystadlu ag ieithoedd prif ffrwd o ran
nodweddion neu gyfarwydd-deb. Mae'n archwilio nod gwahanol:
amgylchedd rhaglennu y gall datblygwr ei ddeall yn ei gyfanrwydd.

Y gobaith yw bod iaith fach a gweithrediad
bach yn ei gwneud yn ymarferol deall meddalwedd
o feit i wrthrych, o gystrawen i amgylchedd rhedeg, ac ysgrifennu cod yn
hyderus oherwydd eich bod yn deall beth sy'n digwydd yn
y sgript a beth sy'n digwydd o dan y cwfl.

Mae pensaernïaeth gosodiad gweinydd xoscript
yn syml, ond eto'n hyblyg.

{{architecture.png}}

I ddefnyddio xoscript fel iaith gweinydd, mae angen i chi osod yr
ategyn gweinydd mewn ffolder o'r enw /mods/server. 

Y rheswm am hyn yw ein bod yn hoffi
datgysylltu'r iaith graidd oddi wrth swyddogaethau sy'n benodol i weinydd,
yn wahanol i PHP neu Python, er enghraifft. Fel arall byddai'n rhaid i ni anfon
popeth ond sinc y gegin at bawb heb unrhyw ddiben, sy'n wirion.
Gallwch osod modiwlau eraill hefyd os dymunwch. Mae'r system yn hyblyg
iawn.

Hefyd, mae'n well gweithredu rhai swyddogaethau yn yr iaith sgriptio
ei hun, megis templedi a thrin sesiynau, felly rydym hefyd yn
darparu'r llyfrgelloedd template.xo a webtools.xo er hwylustod i chi.
Y rheswm am hyn i gyd yw nad ydym yn gwybod sut rydych am
ddefnyddio xoscript. Gallwch ei defnyddio fel iaith sgriptio ar ochr y gweinydd,
ond hefyd ar gyfer rhyngwynebau graffigol, dyfeisiau mewnosodedig neu brosesu swp yn unig.
Hyd yn oed os ydych yn ei defnyddio fel iaith sgriptio ar ochr y gweinydd (sef
un o'r prif achosion defnydd ar hyn o bryd), efallai y byddwch am
ddefnyddio peiriant templedi gwahanol neu drinydd sesiynau gwahanol.
Pwy ydym ni i benderfynu y dylech ddefnyddio ein rhai ni?

Un o fanteision defnyddio ein peiriant templedi ein hunain, serch hynny, yw
nad oes rhaid i chi ddysgu cystrawen ychwanegol i greu templedi.
Mae'r peiriant templedi diofyn sy'n dod gyda xoscript yn gwahanu
cyflwyniad a rhesymeg 100%. Yn lle cystrawen templed arbennig,
mae'n defnyddio system nodau slot hyblyg iawn.
Am ragor o wybodaeth, gweler y bennod Gweinydd.

Sylwch, os nad ydych am ddefnyddio'r peiriant templedi diofyn na'r
webtools diofyn, ei bod yn amlwg bod rhaid i chi ddarparu
eich rhai eich hun.

Os ydych yn rhedeg eich gweinydd gwe mewn chroot, jail neu fath arall o flwch tywod,
mae angen i chi hefyd osod dibyniaethau xo yn yr amgylchedd hwnnw; gallwch
weld pa lyfrgelloedd sydd eu hangen arnoch drwy ddefnyddio ldd (gweler tudalen man Linux neu BSD).
Os ydych am ddefnyddio gorchmynion cragen yn eich sgriptiau xo, copïwch gragen hefyd
(megis bash neu ksh) i'r amgylchedd hwn.

Hoffem nodi hefyd ein bod yn cymryd cydnawsedd yn ôl o ddifrif.
Mae hyd yn oed nodwedd cydnawsedd yn ôl arbennig ar gael o'r enw
'version'. Yn gyffredinol, ein nod yw gwneud i'ch cod redeg am byth. Felly ni fydd
byth angen i chi ddiweddaru eich cod i aros yn gydnaws â fersiynau mwy newydd
o xoscript. Ein nod yw: ysgrifennu unwaith, rhedeg am byth.

Mae gweddill y llawlyfr hwn wedi'i neilltuo i egluro'r iaith raglennu
xoscript yn fanwl. Trafodir sgriptio gweinydd yn y bennod
o'r enw Gweinydd. Os ydych yn ddatblygwr meddalwedd profiadol, efallai yr hoffech
hepgor ambell bennod oherwydd bod rhai ohonynt braidd yn rhy fanwl neu'n
debyg iawn i arferion rhaglennu cyffredinol. Felly i'r rhai ohonoch
sydd eisoes â phrofiad o sawl iaith raglennu arall,
mae'n well trin y llawlyfr hwn fel canllaw cyfeirio.

## Gosod ar Linux

Lawrlwythwch apache2 a mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Lawrlwythwch xoscript.
Rhowch y rhif fersiwn cywir yn lle X!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Copïwch y ffeiliau i'r webroot ac i /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Golygwch eich ffurfweddiad apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Rhowch y canlynol yn lle Virtualhost:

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

Crëwch dudalen brawf:

```
sudo nano /var/www/html/test.xo
```

ac ysgrifennwch raglen brawf fach:

```
#!/bin/xo
Server paratoi.
Rhaglen defnyddio: ['webtools.xo'].
>> gwe := Dogfen-We newydd.
gwe allbynnu: ['Hello World'].
```

Caniatewch i apache2 weithredu eich rhaglen drwy CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Ailgychwynnwch apache2:

```
sudo systemctl restart apache2
```

Ewch i'ch tudalen brawf yn y porwr:

```
http://localhost/test.xo
```

Dylech weld:

```
Hello World
```


## Gosod ar OpenBSD

Golygwch /etc/httpd.conf, ac ychwanegwch:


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

Os ydych am ddefnyddio SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

I warchod y cyfnewid allweddi rhag cyfrifiaduron cwantwm,
dewiswch y seiffr mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ychwanegwch y deuaidd xo a'r mods, yn ogystal ag unrhyw ddibyniaethau, yn y
chroot (darganfyddwch hyn gydag ldd).

## Rhedeg enghreifftiau


I redeg un o'r rhaglenni enghreifftiol yn y pecyn:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Er enghraifft, i redeg yr enghraifft FizzBuzz ar Linux:

```
./example.sh fizzbuzz Linux
```

I redeg yr un enghraifft ar OpenBSD:

```
./example.sh fizzbuzz OBSD
```

I redeg yr enghraifft gydag adeiladu glân:

```
./example.sh fizzbuzz OBSD clean
```

## Profion uned

I redeg y profion uned:

```
./runtests.sh
```

I redeg y profion uned heb adeiladu (profi yn unig):

```
./runtests.sh nobuild
```

## Adeiladu

I adeiladu o'r cod ffynhonnell ar Linux:

```
make clean
ISO="en" make
```

Ar OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

I adeiladu'r ategyn gweinydd ar Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

I adeiladu'r ategyn gweinydd ar OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Helo fyd

Ar ôl iddi gael ei throsglwyddo i'ch cyfrifiadur, gallwch echdynnu'r ffeil
a chychwyn xo drwy ddefnyddio'r gorchymyn canlynol:

```
xo
```

I redeg XOScript, cadwch y rhaglen fel ffeil drwy ychwanegu'r ôl-ddodiad
-xo (dewisol). Yn ogystal, rhowch enw ffeil eich rhaglen
ar ôl y gorchymyn XOScript:

```
xo myprogram.xo
```

Pan fyddwch yn rhedeg gorchymyn XOScript gan ddefnyddio ffeil eich rhaglen fel
paramedr, bydd xo yn darllen ac yn gweithredu ffeil eich rhaglen.

{{note}}
Gallwch hefyd gychwyn eich rhaglen drwy ei llusgo i eicon xo.
{{/note}}

{{warning}}
Ar rai systemau mae angen i chi roi caniatâd i xo lwytho llyfrgelloedd
dynamig ymlaen llaw.
{{/warning}}

Yn ôl traddodiad, dylai'r rhaglen gyntaf mewn unrhyw iaith raglennu newydd
fod yn rhyw fath o gyfarchiad i'r byd. Yn XOScript, mae rhaglen
**Helo fyd** o'r fath yn edrych fel hyn:

@test598

Pan gaiff y testun hwn ei gadw mewn ffeil, e.e. hello.xo, gellir ei weithredu
fel a ganlyn: .

xo hello.xo

Helo fyd


Gallwch weld allbwn y rhaglen yn y ffenestr ddu a ddangosir uchod.
Drwy gydol y llawlyfr hwn, defnyddir yr un dull gweledol i ddangos
yr allbwn.

{{note}}
Mae Allbwn wedi'i ysgrifennu â phriflythyren A.
Yn gyffredinol mae gwrthrychau yn dechrau â phriflythyren
oni bai eu bod yn gweithredu fel enghraifft (heb ddulliau
eu hunain, dim ond data). Mae hyn yn adlewyrchu confensiynau
dosbarth ac enghraifft mewn ieithoedd rhaglennu eraill.
{{/note}}


## Cystrawen 

Mae XOScript yn iaith raglennu *wrthrych-gyfeiriadol* *bur*. Mae hyn yn golygu
bod xoscript yn ystyried popeth yn wrthrych, felly nid oes
*mathau data* eraill. Yn y bôn mae tri gweithred sylfaenol mewn
rhaglen a ysgrifennwyd yn XOScript: *aseinio*, *anfon negeseuon*
ac *ymateb*. Cyfnewid negeseuon rhwng gwrthrychau yw'r rhan allweddol o
raglen XOScript. Dangosir y tri gweithred unigol
isod:


Gweithred       | Enghraifft
--------------- | --------
aseinio         |  \>\> x := 1. 
negeseuon unaidd | x eilrif?.
neges ddeuaidd  | 1 + 2.
neges allweddair | x o: 0 hyd: 10.
ateb            | <- ateb.  


Bydd y bennod hon yn rhoi argraff gyffredinol i chi o'r iaith XOScript
ac yn disgrifio ei hegwyddorion sylfaenol. Mae XOScript yn iaith fach ac
wedi'i seilio ar dri gweithred (gweler y darlun) sy'n troi'n
oddeutu chwe rheol ramadeg. Dyna'r cyfan sydd ei angen i feistroli'r
iaith.

Peidiwch â phoeni os nad yw pethau'n amlwg i chi ar unwaith: caiff yr holl
flociau adeiladu eu harchwilio yn y bennod nesaf (3) a chaiff y rheolau sylfaenol
eu hailadrodd. Mae'r bennod bresennol, fodd bynnag, yn bennaf yn gyflwyniad
cyffredinol i'r iaith. Caiff yr egwyddorion sylfaenol eu hegluro'n
fyr a'u darlunio gan sawl enghraifft berthnasol. Caiff unrhyw
fanylion coll eu hamlinellu yn nes ymlaen.

Mae sylwadau yn XOScript yn dechrau â symbol \#. Felly bydd y llinell ganlynol
yn cael ei hanwybyddu:

```
# dim ond sylw yw hwn
```

## Newidynnau

I aseinio
newidyn rydych yn defnyddio'r symbol datgan newidyn: >>. Gall enw
newidyn gynnwys pob nod ac eithrio: <-, :=, gofodau gwyn,
atalnodau llawn, atalnodau, colonau, dyfynodau [' '], a cromfachau ().
Ar ben hynny, ni all newidyn ymestyn dros sawl llinell. Sylwch
na all newidyn ddechrau â rhif nac arwydd minws.

Dyma enghreifftiau o newidynnau dilys:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['doler'].
>> +plus := Gwir.
>> allweddair-defnyddiwr := ['Pssst!'].
```

Enghreifftiau o newidynnau annilys yw:


```
>> -123 := ['rhif negyddol'].
>> password of defnyddiwr := ['Cyfrinachol'].
>> password.of:defnyddiwr := ['Cyfrinachol'].
>> ,x := 10.
```

{{note}}
Nid oes rhaid i chi ddianc unrhyw nod
(gan gynnwys dyfynodau, dyfynodau dwbl, ffiniau
llinynnau) mewn
llythrennol llinyn cyn belled nad yw'n
achosi amwysedd i'r lecsydd.
{{/note}}

Ar ôl i newidyn gael ei ddatgan, gellir ei ddefnyddio'n rhydd. Mae hyn yn golygu
mai dim ond y tro cyntaf y byddwch yn defnyddio'r newidyn (y datganiad)
y mae angen defnyddio'r symbol datgan.

I fod yn fwy penodol, ni allwch ddechrau rhoi gwerth i'ch newidyn
ar hap *(x := 2)*, gan fod rhaid i chi ddatgan y newidyn yn gyntaf *(\>\>
x := 2)*. Fodd bynnag, ar ôl ei ddatgan cewch newid ei werth
heb ddefnyddio'r symbol datgan*(\>\> x := 2. x := 3.)*.

Sylwch ei bod yn orfodol aseinio gwerth i newidyn ar adeg ei
ddatgan. Yn wahanol i ieithoedd rhaglennu eraill, ni chewch
ddatgan newidyn heb werth. Mae'n hanfodol clymu pob
newidyn yn benodol wrth werth cychwynnol. Serch hynny, mae croeso i chi gychwyn
y newidyn gyda'r gwrthrych **Dim**. Yn yr achos hwn, gellir ystyried y newidyn
yn wag *(\>\> x := Dim.)*. Yn fyr, ni chaniateir datgan
newidyn heb werth cychwynnol. Felly,

```
>> x.
```

yn annilys a bydd yn rhoi neges gwall.

{{note}}
Mae xoscript yn defnyddio cwmpas dynamig ar gyfer newidynnau; am
fanylion, gweler y bennod Ffwythiannau.
{{/note}}


## Llythrenolion

Mae XOScript yn ystyried popeth yn wrthrych; h.y., pob rhif, llinyn
a darn o god. Mae rhifau, megis 1, 2, 100, -999 ac 1,234 yn
wrthrychau Rhif. Mae pob testun rhwng dyfynodau sengl yn wrthrych
Llinyn. Mae pob darn o god wedi'i grwpio rhwng cromfachau cyrliog {...} yn
wrthrych Ffwythiant.

Llythrennol     | Gwrthrych gwraidd | Enghraifft
--------------- | ------------ | ----------
rhifau          | Rhif         | 1,2,3... 
llinynnau       | Llinyn       | \['helo'\]
ffwythiant      | Ffwythiant   | { 1 + 2. }.
                
     
Mae gwrthrychau megis rhifau a llinynnau bob amser yn tarddu o wrthrych
gwraidd. Er enghraifft, mae pob rhif yn deillio o'r gwrthrych **Rhif**. Mae pob
llinyn yn deillio o **Llinyn** a phob darn o god o **Ffwythiant**. Yn
eu tro, mae'r holl wrthrychau hyn yn deillio o **Gwrthrych**, sef, mewn gwirionedd,
gwrthrych gwraidd pob gwrthrych.


## Negeseuon

Yn y bôn, mae rhaglennu yn XOScript yn golygu
anfon negeseuon at wrthrychau. Y nodiant cyffredinol i anfon neges at
wrthrych yw:

```
<object> <message>
```

I ddarganfod a yw'r rhif **2**, er enghraifft, yn eilrif, anfonir y
neges **eilrif?** at y gwrthrych **2**:

```
2 eilrif?
```

Yr ateb fydd **Gwir** (gwrthrych, unwaith eto). Fel arfer mae gwrthrychau'n
anwybyddu negeseuon anhysbys; felly ni fydd gwall yn digwydd. Mae rhai gwrthrychau (e.e.
rhifau neu linynnau) yn ymateb i neges anhysbys mewn ffordd a ddiffiniwyd ymlaen llaw
(mwy am hyn yn nes ymlaen).

Gall gwrthrych dderbyn tri math o neges. 

Math            | Nifer y dadleuon
--------------- | -------------------
Unaidd          | 0      
Deuaidd         | 1     
Allweddair      | 1+    


Yn gyntaf, mae **negeseuon
unaidd**, gweler yr enghraifft uchod, sydd heb ddadleuon. Yn ail,
mae **negeseuon allweddair**, sydd ag un neu fwy o ddadleuon,
er enghraifft:

```
>> x := Rhif rhwng: 1 a: 10.
```

Yn yr achos hwn anfonir y neges **rhwng:a:** at **Rhif**, sef
gwrthrych gwraidd pob rhif. Y canlyniad fydd rhif ar hap
rhwng 1 a 10. Yn olaf, mae **negeseuon deuaidd**, sydd ag
un nod ac un ddadl yn unig:

```
2 + 3
```

Mae hyn yn edrych fel swm mathemategol, ond neges arall yn unig ydyw mewn gwirionedd. Anfonir y
neges **+** at **2**, gyda'r ddadl **3**, a fydd yn dychwelyd yr
ateb **5**. Caniateir ysgrifennu negeseuon deuaidd heb golon.

Gellir cadwyno negeseuon deuaidd:

```
>> x := 3 + 2 - 1.
```

Yn y darn hwn anfonir **+ 2** yn gyntaf at y gwrthrych **Rhif** **3**, sy'n
arwain at y gwrthrych Rhif **5**, ac ar ôl hynny anfonir **-1** at y rhif
hwn. Mae darllenwyr sylwgar yn iawn i sylwi ar yr anghysondeb y mae'r
protocol hwn yn ei ddangos o'i gymharu â threfn gonfensiynol mathemateg
ar gyfer gweithredyddion. Mae XOScript yn anwybyddu'r drefn fathemategol er mwyn
cysondeb yn ei system negeseuon. O ganlyniad, mae'r swm:

```
2 + 3 * 5 = 25
```

nid 17.

Mae hyn yn fwriadol. Gellir defnyddio cromfachau i newid y drefn:

```
2 + (3 * 5) = 17
```

Mae'r rhan fwyaf o wrthrychau yn dychwelyd eu hunain fel canlyniad mewn ymateb i
neges benodol. Mae hyn yn ddefnyddiol gan ei fod yn annog deialog bellach â'r
gwrthrych hwn drwy anfon neges ddilynol ato:

```
Allbwn ysgrifennu:
[' helo '] tocio priflythrennau.
```

```
HELO
```

Yma, anfonir dwy neges at y gwrthrych **Llinyn**: **tocio**, ac yna
**priflythrennau**.

Yn y darn canlynol, mae angen defnyddio atalnod i ddangos
bod neges newydd yn dod. Fel arall, bydd XOScript yn drysu.

```
Allbwn ysgrifennu: ['Hello!'], llinell-newydd.
```

Yn gyntaf, anfonir y neges **ysgrifennu:** at y symbol pensil, ac yna
**llinell-newydd**. Heb yr atalnod, byddai XOScript yn meddwl eich bod am anfon
**llinell-newydd** at y **llinyn** **Helo!**, ymarfer ofer.

Mae trefn prosesu negeseuon fel a ganlyn: o'r chwith i'r dde;
dechreuwch gyda negeseuon mewn cromfachau ac yna negeseuon unaidd. Nesaf,
negeseuon deuaidd ac yna gorffen gyda negeseuon allweddair. Gweler yr enghraifft
isod:

```
Allbwn ysgrifennu: 0.5 talgrynnu + (2 - 1), llinell-newydd.
```

Mae XOScript bob amser yn darllen o'r chwith i'r dde: yn gyntaf, anfonir y neges **ysgrifennu:**
at Allbwn ac yna'r neges **llinell-newydd**. O fewn y
ddadl ei hun, mae XOScript yn darllen o'r chwith i'r dde, felly **0.5 talgrynnu**
ac yna **+**.

{{note}}
Mae'r neges llinell-newydd yn ychwanegu nod llinell newydd at y llinyn.
Mae enw'r neges hon (stop yn Saesneg) wedi'i ysbrydoli gan systemau telegraff.
Roedd negeseuon mewn systemau telegraff 
yn aml yn defnyddio'r gair STOP i nodi diwedd brawddeg
(gan fod atalnodi yn annibynadwy neu'n gostus).
{{/note}}

Ar ben hynny, mae **talgrynnu** yn cael blaenoriaeth dros **+**, oherwydd ei bod yn
**neges unaidd**. O ystyried y cromfachau, cyfrifir **2 - 1**
yn gyntaf, ac ar ôl hynny ychwanegir **1** at ganlyniad **0.5 talgrynnu** (1).

Bydd y broses gyfan yn rhoi'r canlyniad **2**, sef hefyd yr ateb
a ysgrifennir. Ar ôl yr atalnod daw'r neges llinell-newydd, sy'n symud y cyrchwr
i linell newydd. Wrth gwrs, y ffordd orau o ddeall trefn
rhaglenni XOScript yn llawn yw drwy ymarfer.

Mae'n werth nodi bod gofodau gwyn yn XOScript, yn wahanol i lawer o ieithoedd
rhaglennu eraill, yn rhan sylfaenol o'i chystrawen. Yn
arbennig o ran negeseuon deuaidd, gall gofodau gwyn achosi rhywfaint o
ddryswch. Defnyddiwch ofod gwyn bob amser ar ôl neges ddeuaidd. Ni allwch
gysylltu rhif yn uniongyrchol â'r neges, er enghraifft: 

```
3 + 2
```

yn wahanol i 

```
3 +2
```

Mae'r enghraifft gyntaf (**3 + 2**) yn anfon y
neges **+** at y rhif **3**, gyda'r rhif **2** yn ddadl. Y
canlyniad, yn yr achos hwn, fydd **5**. Yn yr ail enghraifft (**3 +2**),
anfonir y neges unaidd **+2** at y rhif **3**. Yn dibynnu ar y
cyd-destun, gallai hynny roi canlyniad gwahanol iawn.

## Dulliau nad ydynt yn bodoli

Mae anfon neges at wrthrych yn galw'r ffwythiant sydd wedi'i
gysylltu â'r gwrthrych hwn o dan enw'r neges honno. Os anfonwch neges
nad yw'n cael ei deall, bydd y gwrthrych sy'n ei derbyn yn anwybyddu eich neges
ac yn dychwelyd cyfeirnod ato'i hun yn lle hynny ar gyfer cyfathrebu pellach.
Gelwir hyn yn basio negeseuon goddefgar.

Enghraifft:

```
Allbwn ysgrifennu: Gwrthrych blah, llinell-newydd.
```

Ni fydd hyn yn rhoi gwall. Bydd yn argraffu'r testun **Gwrthrych** yn unig.


## Llif rheoli

Yn XOScript nid oes angen rheolau gramadeg ar wahân ar gyfer *dolenni* ac
*amodau os*. Nid yw datganiad os yn ddim mwy na neges **gwir:** neu **gau:** syml
at naill ai wrthrych **Gwir** neu wrthrych **Gau**:

```
2 eilrif? gwir: {
	Allbwn ysgrifennu: ['Mae dau yn eilrif'], llinell-newydd.
}.
```
Yn yr enghraifft flaenorol, anfonir y neges **gwir:** at **Gwir** (yr
ateb i'r cwestiwn: a yw 2 yn eilrif?). Fel dadl anfonir darn
ychwanegol o god: gwrthrych **Ffwythiant**. Mae'r ffwythiant hwn yn ysgrifennu ar
y sgrin fod 2, mewn gwirionedd, yn eilrif.

Nid oes angen rheolau ysgrifennu ar wahân ar gyfer *dolen* chwaith. I
weithredu darn o god dair gwaith, anfonwch **\*** gyda'r ddadl
**3** at y **Ffwythiant** hwnnw:

@test5

Yn y darn hwn o god **i** yw'r mynegai. Felly y tro cyntaf y caiff y Ffwythiant
ei weithredu, mae **i** yn hafal i 0, y tro nesaf y caiff ei weithredu, **i** = 1 ac
yn y blaen.

Gadewch i ni ystyried enghraifft arall. Pan fydd angen argraffu tabl trosi
o *kJ* (cilojoule) i *kcal* (cilocalori) mewn camau o 100,
gweler isod am y nodiant cywir:

@test599

Yma, trosglwyddir rhif y llinell gyfredol i'r paramedr
**:line**. Ar ddechrau ffwythiant, diffinnir paramedrau'r
ffwythiant. Mae paramedrau nas defnyddir yn aros yn wag (**Dim**). Caiff paramedrau
eu gosod bob amser ar ddechrau'r ffwythiant, yn union ar ôl y cromfach
cyrliog cyntaf, a cholon o'u blaen.

Mae'r neges **tra:** yn gyfuniad o *ddolen* ac *amod*.
Gellir cysylltu dau ffwythiant gan ddefnyddio'r neges **tra:**. Bydd y ffwythiant sy'n derbyn
yn parhau i redeg nes bydd y ffwythiant ar ôl y colon yn rhoi canlyniad
negyddol. Enghraifft:

@test600

Yn y darn o god a ddangosir uchod ychwanegir **1** at **x** cyhyd
ag y mae **x** yn llai na **5**. Pan nad yw hyn yn wir mwyach, bydd yr ail
ffwythiant yn ateb **Gau**, ac o ganlyniad, bydd gweithrediad y
ffwythiant cyntaf yn dod i ben. Sylwch fod **x** wedi'i ddiffinio y tu allan i'r
ffwythiant a'i fod yn newidyn byd-eang. I ddysgu mwy am reolau cwmpas,
gweler y bennod am Ffwythiannau.

## Rhyngosod llinynnau

Gellid gwneud y rhestr *kJ/kcal* yn fwy
cymen. Yn ddelfrydol, byddai'r rhestr fel a ganlyn:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Pan fyddwch yn troi'r allbwn dymunol yn dempled, gallai ei nodiant
fod:

```
number1 kJ ➞ number2 kcal
```

Mae hyn yn golygu bod **number1** yn cynrychioli'r gwerth kJ a **number2** y
gwerth kcal. Dyma sut mae rhyngosod llinynnau yn gweithio yn XOScript. Nid oes
angen rheolau gramadeg ar wahân ar gyfer hyn yn XOScript. Anfonwch
y gair sydd angen ei ddisodli at y testun, gyda'r testun newydd
yn ddadl:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Y canlyniad:

```
100 kj ➞ 23.9 kcal
```

Mae'r rheol amnewid hon yn gweithio ar gyfer pob neges heb ei diffinio a dderbynnir
gan wrthrych **llinyn**. Caiff pob neges nad yw'r gwrthrych **llinyn** yn ei
hadnabod ei dehongli fel a ganlyn: *disodli testun y neges
â'r testun yn nadl y neges.* Gallwch addasu'r
rhaglen fel a ganlyn:


@test601


Er mwyn osgoi dryswch ynghylch pa neges y gellir neu na ellir ei defnyddio fel
amnewidyn, mae'n well cyflwyno nod templed fel &lt; &gt;
ar gyfer y darnau testun yn y templed y mae angen
eu disodli.

## Gwerthoedd dychwelyd

I ateb neges defnyddir y saeth
ddychwelyd (*<-*). Mae'r enghraifft ganlynol yn dangos sut i greu tasg
i gyfrifo canran:

@test602

Ar ôl i'r dasg gael ei diffinio a'i haseinio i'r newidyn **percentage**,
anfonir y neges **cymhwyso:a:** gyda'r dadleuon **100** a **7**.

Bydd hyn yn gweithredu'r dasg wedi'i chymhwyso i **100** a **7**, h.y., 7% o 100.
Gan ddefnyddio'r saeth ddychwelyd, dychwelir yr ateb o'r dasg yn ôl
i'r brif raglen.

## Estyn

Er bod y cod hwn yn ddilys, mae ganddo anfantais
gan fod rhaid cofio trefn y dadleuon. Felly, beth am ei
ysgrifennu fel hyn: *7 percent of: 100 *? Byddai hynny'n edrych yn llawer mwy
*naturiol*. I wneud hyn yn bosibl, rhaid i ni addasu rhiant-wrthrych
**7**, sef y gwrthrych **Rhif**, fel y bydd yn deall y
neges **percent of:**. Gellir cyflawni hyn drwy anfon **ar:gwneud:** at
y gwrthrych Rhif, fel hyn:

@test603

Gan mai'r rhif ei hun yw'r ganran yn yr achos hwn, rydym yn cyfeirio at hun,
yr allweddair *hun*. Yn fyr, mae'r symbol hun yn golygu: *anfon y neges hon
ataf fy hun*.

# Gwrthrychau

{{messages}}

Yn ogystal ag addasu ac ehangu gwrthrychau presennol, gallwch hefyd greu
gwrthrychau newydd eich hun drwy anfon y neges **newydd**. Tybiwch yr
hoffech greu gwrthrych anfoneb sy'n gorfodi dilyniant
rhifo; yn yr achos hwnnw, bydd angen gwrthrych anfoneb arnoch yn gyntaf.

Gan wybod bod pob gwrthrych yn deillio o wrthrych arall, sydd, yn ei dro,
yn tarddu yn y pen draw o wrthrych gwraidd pob gwrthrych, sef Gwrthrych,
mae angen dewis ar ba un o'r gwrthrychau eraill hynny y bydd eich
gwrthrych newydd wedi'i seilio. Mae eich gwrthrych newydd yn etifeddu holl briodweddau'r
gwrthrych y mae wedi'i seilio arno, hynny yw, y gwrthrych yr anfonwyd y neges **newydd**
ato yn wreiddiol.

Yn yr enghraifft hon mae'n well cael gwrthrych gweddol niwtral, heb ormod
o briodweddau wedi'u hetifeddu. Mae hyn yn gwneud y dewis yn hawdd, oherwydd yn yr
achos hwnnw gellir seilio'r gwrthrych newydd ar y gwrthrych gwraidd ei hun, sef
**Gwrthrych**. Bydd nodiant y system anfonebau arfaethedig wedyn fel
a ganlyn:

@test604

Caiff rhif cyfredol yr anfoneb ei storio yn y gwrthrych; dyna pam mae'r
allweddair **eiddo** wedi'i osod o'i flaen. Gelwir hyn yn *briodwedd*;
bydd rhagor o fanylion yn dilyn.

Mae'n well gan rai busnesau gynnwys y flwyddyn yn rhifau'r
anfonebau. Yn yr achos hwn, gallwch greu gwrthrych anfoneb newydd wedi'i seilio ar
wrthrych anfoneb blaenorol, ond sy'n cynnig y posibilrwydd i'w ddefnyddiwr
nodi blwyddyn benodol:

@test605

Nid oes angen ysgrifennu'r gweithrediad ar gyfer y neges **rhif**
eto, gan ei bod wedi'i hetifeddu o'r **gwrthrych anfoneb** a ysgrifennwyd
yn flaenorol; o ganlyniad, gellir ailddefnyddio hen god. Nid oes gan XOScript gysyniadau
megis dosbarthiadau a chysyniadau cysylltiedig eraill. Mae hyn yn golygu mai dim ond
o wrthrychau eraill y gall gwrthrychau etifeddu, a elwir hefyd yn *etifeddiaeth
brototeipaidd*.

Nawr, yn ôl at briodweddau. Dim ond o *fewn hierarchaeth y gwrthrych*
y gellir cyrchu priodweddau gwrthrych, felly ni all gwrthrychau eraill
weld y priodweddau hyn.

Yn wahanol i ieithoedd rhaglennu eraill, mae holl briodweddau gwrthrychau
yn weladwy yn unig i'r gwrthrych a greodd y briodwedd ac i
wrthrychau deilliedig. 

Techneg gyffredin yw defnyddio gwrthrych fel rhyw fath o *lasbrint*,
fel sy'n wir, er enghraifft, gyda'r anfonebau a drafodwyd yn gynharach.
Enghraifft dda arall yw'r **Point**. Gadewch i ni ddweud eich bod yn creu
rhaglen gyfrifiadurol sy'n gwneud cyfrifiadau gan ddefnyddio pwyntiau ar fap. Gallwch
ddatblygu'r gwrthrych **Point** sy'n cynnwys priodweddau cyfesuryn
x a chyfesuryn y, a fydd ar gael i'r
byd allanol drwy negeseuon:

@test606

Mae'r neges **=** yn cymharu'r ddau bwynt gan ddefnyddio'r neges **a:**. Mae'r
gymhariaeth gyntaf yn arwain at **Gwir** neu **Gau**. Gwrthrychau
Boole yw'r rhain. Pan anfonwch y neges **a:** at wrthrych Gwir, a bod y
gwrthrych dadl ar ôl y colon hefyd yn **Gwir**, yna byddwch yn
derbyn **Gwir** yn ateb eto. Pan fo'r naill neu'r llall yn **Gau**, byddwch yn
derbyn yr ateb **Gau**. Sylwch na all un pwynt ddarllen cyfesurynnau'r
llall. Mae angen anfon neges at y pwynt arall i ofyn
am y data hwn: **x-coordinate** ac **y-coordinate**. Wedi'r cyfan, fel yr
eglurwyd eisoes, dim ond o fewn teulu'r gwrthrych ei hun y gellir adalw
priodweddau. 

Sylwch fod y neges **=** yn cael ei defnyddio yma i gymharu'r
pwyntiau. Yn yr un modd, gellid bod wedi defnyddio neges wahanol, megis:
**is:** neu **equal:**, ond roedd ailddefnyddio'r nod **=** yn ymddangos
yn briodol yn yr achos hwn.

## Etifeddiaeth

Gallwch ailddefnyddio cod a ysgrifennwyd yn flaenorol i greu hierarchaeth
o wrthrychau. Er enghraifft:

```
>> Anifail := Gwrthrych newydd.
>> Ci := Anifail newydd.
>> Brid-Pwdl := Ci newydd.
```

Yn yr achos hwn, mae **Dog** yn etifeddu holl ymddygiad a phriodweddau
**Animal** ac, yn ei dro, mae'r gwrthrych **Animal** yn etifeddu holl ymddygiad
**Gwrthrych**, gwrthrych gwraidd pob gwrthrych.


## Diystyru


Yn yr enghraifft ganlynol crëir math newydd o restr:
**Combination**, lle sicrheir bod pob elfen yn unigryw. Caiff
swyddogaethau'r rhestr eu hailddefnyddio drwy etifeddiaeth:

@test607

Sylwch sut mae'r ail **red** yn cael ei eithrio o'r rhestr.

O bryd i'w gilydd, efallai y bydd angen diystyru ymddygiad gwrthrych.
Er enghraifft, wrth adio rhifau pan fo rhaid ystyried unedau
mesur. Yn yr enghraifft ganlynol crëir y gwrthrych **Size**.
Mae'r gwrthrych hwn yn dychwelyd rhif sydd, wrth adio, yn ystyried
uned y rhif sydd i'w adio. Mae'r gwrthrych **Rhif**
yn gwirio ai *modfeddi* neu *droedfeddi* sydd dan sylw. Gallai'r cod rhaglennu
ymdebygu i'r canlynol:

@test608

## Ailadrodd

Yn yr enghraifft flaenorol, mae'r **arwydd** plws yn cael ei ddiystyru. Sylwch
fod rhaid gwneud yr adio terfynol yn y pen draw o hyd, sydd, mewn gwirionedd,
yn digwydd ar y llinell ganlynol:

```
>> ateb := hun + (rhif x ffactor).
```

Nawr, sut mae XOScript yn deall bod yr **arwydd** plws hwn yn cyfeirio at
resymeg wreiddiol adio?** Er enghraifft, dehongliad arall
fyddai bod XOScript yn anfon yr un neges dro ar ôl tro at yr un
gwrthrych, a fyddai, yn ei dro, yn arwain at **ddolen ddiddiwedd**. Yn amlwg,
nid dyna'r bwriad. Cyn gynted ag yr anfonwch neges at wrthrych
a fyddai'n gweithredu'r union un cod, bydd XOScript yn sylweddoli,
yn yr achos hwn, mai'r neges sylfaenol, ddiystyredig a olygir. Felly bydd eich
rhaglen yn cael ei diogelu'n awtomatig rhag y math hwn o ddolenni
diddiwedd. Fodd bynnag, pan mai eich nod mewn gwirionedd yw rhedeg yr un ffwythiant o'r
ffwythiant cyfredol, bydd angen anfon y neges
**ailadroddus** yn gyntaf. Yn yr achos hwn, y canlyniad fydd dolen
ddiddiwedd. Fodd bynnag, mae defnyddiau defnyddiol i dasgau ailadroddus; er
enghraifft, tybiwch eich bod am gyfrifo ffactorial rhif
penodol. Yn yr achos hwnnw, ychwanegwch y neges **factorial** at
Rhif:

@test609

Mae hyn yn galw am ailadrodd. Mewn gwirionedd, mae angen gweithredu'r dasg sydd wedi'i chysylltu â'r
neges **factorial** eto o fewn y ffwythiant hwnnw.
Felly mae angen galw'r ffwythiant ffactorial o fewn y
ffwythiant ffactorial ei hun. Fel rheol, bydd XOScript yn atal y drefn hon,
oherwydd y risg o orffen mewn dolen ddiddiwedd. Am y rheswm hwn,
mae'n hanfodol rhoi'r gair **ailadroddus** o flaen y neges. Gwneir hyn
er mwyn rhoi gwybod i XOScript mai eich
bwriad yw gweithredu'r un dasg, ac nad ydych wedi gwneud camgymeriad.

## Gwrthrychau tebyg i ddosbarthiadau

Er nad yw xoscript yn cynnig dosbarthiadau, mae dynwared ymddygiad tebyg i
ddosbarthiadau yn hawdd. Diystyrwch y neges newydd.

```
>> Anifail := Gwrthrych newydd.
Anifail ar: ['newydd'] gwneud: {
	<- hun newydd paratoi.
}.

Anifail ar: ['paratoi'] gwneud: {
	eiddo sain := ['?'].
	eiddo coesau  := 4.
}.
```

Yn y darn cod uchod, rydym yn creu gwrthrych o'r enw Animal.
Mae'r gwrthrych hwn yn gweithredu fel *glasbrint* ar gyfer pob math o anifeiliaid
megis cŵn a chathod. Mae'r rhiant-wrthrych Animal wedi'i ysgrifennu
â phriflythyren A i ddangos bod hwn yn wrthrych tebyg i ddosbarth.
Nesaf rydym yn diystyru'r neges newydd drwy ysgrifennu ein dull newydd ein hunain.
Yn yr achos hwn mae'n anfon y neges newydd at hun, ac yna'r neges
paratoi. Gan fod xoscript yn rhwystro ailadrodd yn ddiofyn, ni fydd hyn yn achosi
dolen ddiddiwedd. Yn hytrach, bydd yn anfon y neges newydd at y rhiant-wrthrych
(Gwrthrych), gan arwain at enghraifft newydd o Animal. Felly rydym yn creu
gwrthrych newydd, wedi'i seilio ar yr un gwrthrych y crëwyd ein dull newydd ar ei gyfer.
Mae hyn yn gwbl ddilys. Nawr rydym hefyd yn anfon y neges paratoi; mae hyn yn sicrhau
bod gan y gwrthrych Animal werthoedd diofyn ar gyfer ei briodweddau. Yn ddiofyn
mae gan anifail 4 coes ac mae'r sain yn anhysbys (felly'r marc cwestiwn).
I greu enghraifft newydd o'n Animal, gallem ddweud yn syml:

```
>> a := Anifail newydd.
```

Nawr cawn enghraifft newydd o Animal gyda 4 coes, sain anhysbys a
dull paratoi. Yn union fel mewn ieithoedd OOP eraill gallwn hefyd
estyn ein Animal:

```
>> Ci := Anifail newydd.
Ci ar: ['paratoi'] gwneud: {
	hun paratoi.
	eiddo sain := ['yn cyfarth'].
}.
```

Gallwn brofi hyn yn hawdd drwy ychwanegu dull llinyn:

```
Anifail ar: ['llinyn'] gwneud: {
	<- eiddo coesau llinyn + eiddo sain.
}.
```

Gadewch i ni roi'r cyfan at ei gilydd:

@test13


Mae creu gwrthrych sydd wedi'i osod mewn cyflwr cychwynnol penodol yn
broblem gyffredin. Tybiwch fod rhaid creu gwrthrych **Rectangle**,
er mwyn cyfrifo perimedr ac arwynebedd. Nodiant posibl fyddai:


```
>> Petryal := Gwrthrych newydd.

Petryal ar: ['arwynebedd'] gwneud: {
	<- eiddo hyd * eiddo lled.
}.
```

Yn amlwg, mae gosod hyd a lled yn rhagamod. At y
diben hwnnw, gellir ychwanegu'r negeseuon **length:** a **width:**:


```
Petryal ar: ['length:'] gwneud: { :hyd
	eiddo hyd := hyd.
}.

Petryal ar: ['width:'] gwneud: { :lled
	eiddo lled := lled.
}.

```

Yna gellir defnyddio'r petryal hwn fel a ganlyn:


```
>> y-petryal := Petryal newydd length: 2, width: 3.
Allbwn ysgrifennu: y-petryal arwynebedd.
```

Fodd bynnag, os anghofir gosodiadau cychwynnol hyd a lled,
bydd neges gwall yn ymddangos:

```
>> y-petryal := Petryal newydd.
Allbwn ysgrifennu: y-petryal arwynebedd.
```

yn cynhyrchu'r gwall canlynol:

```
Ni ddarganfuwyd yr allwedd:hyd
```

Er mwyn atal hyn, mae'n well i betryal
bob amser gael hyd a lled cychwynnol, er enghraifft 0. Felly, yn yr
achos hwn, mae angen **diystyru** y neges **newydd**.

@test610

Os ydym yn diystyru'r neges newydd, rydym yn y bôn yn dynwared **dosbarth**.

Mae byd XOScript yn llawn amrywiaeth o wrthrychau, sydd
ar gael i'ch rhaglen o'r cychwyn cyntaf. Yn y penodau nesaf,
trafodir yr holl wrthrychau craidd hyn.

## Cipluniau

Gallwch gadw gwrthrych (ynghyd â'i gyflwr cyfredol) ar ddisg gyda:

```
fy-ngwrthrych save-as: ['saved.bin'].
```

I ail-lwytho'r gwrthrych o'r ddisg:

```
>> fy-ngwrthrych := Gwrthrych load-from: ['saved.bin'].
```

Gellir defnyddio cipluniau i gadw cyflwr penodol neu i wella perfformiad.
Mae llwytho ciplun yn osgoi lecsio, dosrannu a gosod y rhaglen.
Hefyd, yn y dyfodol, efallai y cyflwynir manteision perfformiad ychwanegol
gyda chipluniau, megis optimeiddio patrymau penodol neu ganfod ac
optimeiddio llwybrau poeth.

{{warning}}
Nodwedd arbrofol yw cipluniau; peidiwch â'u defnyddio mewn cynhyrchiad.
I alluogi nodweddion arbrofol, crynhowch gyda -D EXPERIMENTS.
{{/warning}}


@test712

# Gwrthrych Dim

{{messages}}

Mae'r gwrthrych Dim
yn cynrychioli gwacter, neu'n well byth, absenoldeb gwybodaeth. Ar
adegau, byddwch yn derbyn y gwrthrych hwn fel ateb i neges, pan
fo'r canlyniad yn **ddim byd**. Y cwestiwn mwyaf hanfodol
y gallech ei ofyn i'r gwrthrych **Dim** yw: **Dim?**. Bydd yr
ateb bob amser yn **Gwir**.

```
Allbwn ysgrifennu: Dim Dim?.
```

canlyniad:

```
Gwir
```

Bydd unrhyw wrthrych heblaw **Dim** yn ateb **Gau**. Efallai fod y
darn cod uchod yn ymddangos braidd yn athronyddol, ond yn sicr mae gan y gwrthrych **Dim**
ddefnyddiau ymarferol iawn. Er enghraifft, byddwch
yn derbyn y gwrthrych Dim fel ateb os gofynnwch am
elfen rhestr nad yw'n bodoli. Gallech hefyd ddefnyddio'r gwrthrych Dim
os hoffech ddatgan newidyn, ond nad ydych am nodi gwerth
eto. Yn lle hynny, rydych yn **aseinio** y gwerth arbennig **Dim**. Yn
XOScript ni chaniateir datgan newidyn heb werth, megis:


```
>> gwerth.
```

Yn lle hynny, rhaid i chi ysgrifennu'r canlynol:

```
>> gwerth := Dim.
```

@api_None_base

# Gwerthoedd Boole

{{messages}}

Yn wahanol i'r rhan fwyaf o ieithoedd rhaglennu poblogaidd ar adeg ysgrifennu,
mae XOScript yn darparu un gwrthrych Gwir yn unig ac un gwrthrych Gau
yn unig. I egluro, bob tro y byddwch yn ysgrifennu **Gwir**, nid yw'n golygu bod
gwrthrych newydd wedi'i greu. Yn hytrach, rydych bob amser yn defnyddio cyfeirnod. Mae hyn
yn golygu, pan ysgrifennwch y canlynol:

\>\> x := Gwir.

Mae **x** yn cyfeirio at y gwrthrych **Gwir**. Mae cod amodol a dolenni hefyd
yn gwirio'r cyfeirnod hwn. Yn XOScript, nid yw ystyr **Gwir** a **Gau**
yn sefydlog. Yn wir, mae rhaglen XOScript yn cael ei hysgwyd yn arw gan
ddatganiad fel hwn:

Gwir := Gau.

Mae canlyniad gweithredoedd o'r fath heb ei ddiffinio, ond mae'n parhau'n weithred
ddilys ac felly wedi'i chaniatáu yn ffurfiol. Ar ben hynny, mae gwrthrych Boole,
sef gwrthrych gwraidd **Gwir** a **Gau**, gan fod y ddau
yn deillio o'r gwrthrych gwraidd. Nid oes gan y gwrthrych Boole ei hun, fodd bynnag,
unrhyw ddefnydd ymarferol.

## Maglau

Byddwch yn ofalus wrth ddefnyddio **a:** a **neu:**

```
Allbwn ysgrifennu: (Gau or: Gwir or: Gwir), llinell-newydd.
Allbwn ysgrifennu: (Gau neu: Gwir, neu: Gwir), llinell-newydd.
```

Yn rhoi

```
Gau
Gwir
```
oherwydd mai dim ond 1 ddadl y mae'r neges **neu:** yn ei chymryd. Mae'r neges gyntaf
yn anfon **neu:neu:** at Gau, nad yw'n bodoli, felly mae'r gwrthrych yn anwybyddu'r
neges ac yn dychwelyd ei hun (Gau). Ar y llaw arall, mae'r ail linell
yn anfon **neu:** ac yna **neu:** arall (gan ddefnyddio symbol cadwyn, h.y. atalnod: ,).


@api_Boolean_base

# Rhifau

{{messages}}

Bob tro y byddwch yn ysgrifennu rhif, er enghraifft 9, -10, neu 3,12, y tu ôl i'r
llenni bydd XOScript yn trosi'r rhifau hyn yn wrthrych **Rhif**. Gallwch
anfon negeseuon at y gwrthrych Rhif hwn, neu gallech aseinio'r rhif
i newidyn ac anfon negeseuon wedyn:

```
10 eilrif?

>> papur-deg := 10.
papur-deg eilrif?

```

Mae'r ddau nodiant yn ddilys. Mae'r gwrthrych Rhif yn ymateb i'r negeseuon
canlynol...

Mae'r rhan fwyaf o'r negeseuon hyn yn hunanesboniadol ac yn caniatáu i chi gyflawni
gweithrediadau mathemategol neu gymariaethau.

{{note}}
Sylwch y gallwch ddefnyddio ≤ ≥ ≠ × a ÷ yn lle eu cyfatebion ASCII.
Mater o ddewis yw hyn.
{{/note}}

Y gwahaniaeth rhwng negeseuon mathemategol deuaidd (+) a'u
hamrywiadau allweddair (ychwanegu:) yw y bydd y cyntaf yn dychwelyd
rhif newydd, sef canlyniad y gweithrediad, tra bydd yr
ail yn newid y gwrthrych ei hun. Dangosir hyn yn yr
enghraifft ganlynol:

@test597

Yn yr enghraifft uchod, b = 4 ac a = 3. Gydag **ychwanegu: 2** codir gwerth
a gan 2, tra bod **+ 3** yn creu rhif newydd sy'n
hafal i a + 3. Mae'r un peth yn wir am brosesau mathemategol eraill, e.e.
lluosi. Drwy ddefnyddio'r symbol lluosi, byddwch yn derbyn
gwrthrych newydd fel ateb. Os defnyddiwch y neges **lluosi-gyda:**,
byddwch yn lluosi'r rhif ei hun.

Gyda'r neges **rhwng:a:**, er enghraifft yn: **Rhif
rhwng: X a: Y**, byddwch yn cael rhif rhwng X ac Y. Yn y
modd hwn, gellir cynhyrchu unrhyw rif ar hap:

```
>> a := Rhif rhwng: 1 a: 10.
Allbwn ysgrifennu: a, llinell-newydd.
```

O fersiwn 1.4 ymlaen, mae'r generadur rhifau ar hap adeiledig yn xoscript yn
ddiogel yn gryptograffig hyd eithaf ein gwybodaeth.

Gallwch atodi **goleddfydd** at rif, er enghraifft, **6
afal**. Caiff pob neges nad yw rhif yn ei hadnabod
ei hystyried yn oleddfydd. Gallwch adalw goleddfydd
rhif drwy'r neges goleddfydd:

Yn y bôn, gwrthrych Testun yw goleddfydd sy'n cael ei storio gyda'r gwrthrych
Rhif. Caiff y goleddfydd ei argraffu hefyd ar ôl y rhif mewn
aseiniad **ysgrifennu:**. Gellid defnyddio goleddfyddion i adio symiau
mewn arian cyfred cymysg, er enghraifft. Wrth adio'r symiau, gallwch ofyn
am y goleddfyddion. Mae'r enghraifft raglen ganlynol yn dangos yr
egwyddor hon gan ddefnyddio cyfrifiannell arian cyfred hanesyddol (gan fod y gyfradd
gyfnewid yn aros yn weddol sefydlog!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Llinynnau

{{messages}}

Bob tro y gosodir testun rhwng **blociau a dyfynodau** ['...'],
bydd XOScript yn creu gwrthrych llinyn newydd i chi. Fodd bynnag, gwnewch
yn siŵr eich bod yn defnyddio'r dyfynodau cywir. Mae'r dyfynnod ar
ddechrau'r testun yn wahanol i'r un ar y diwedd (mae hyn yn caniatáu i chi
ddefnyddio'r dyfynnod sengl heb orfod ei ddianc).

## UTF8

Fel arfer mae llinynnau yn xoscript yn cynnwys testun wedi'i amgodio mewn utf8. Er ei bod
yn dechnegol bosibl cael cynnwys deuaidd neu gynnwys nad yw'n utf8 mewn
llinyn, argymhellir defnyddio blobiau ar gyfer hynny. Darperir blobiau
gan yr ategyn gweinydd (gweler y bennod ffi).
Yn gyffredinol caiff blobiau/ffi eu darparu
fesul ategyn/platfform, gan eu bod yn clymu wrth y platfform
a'r bensaernïaeth (ffi/blobiau). Mae craidd yr iaith sgriptio yn ceisio
aros mor annibynnol ar blatfform â phosibl.

## Trosi math

Gallwch greu copi o bob gwrthrych
gyda math gwahanol drwy ddefnyddio'r negeseuon canlynol:

Neges   | Canlyniad
------- | ------
rhif    | Yn trosi i rif
llinyn  | Yn trosi i linyn
boole   | Yn trosi i werth Boole
  
Mae'r rheolau canlynol yn **berthnasol**:

neges    | Dim       | Boole              | Rhif                  | Testun    | Arall              
-------- | --------- | --------           | --------              | --------  | --------
boole    | Gau       | amh.               | 0→Gau fel arall→Gwir  | Gwir      | Gwir gan amlaf
rhif     | 0         | Gau→0 Gwir→1 | amh.                      | ['n']→n | 1 gan amlaf
llinyn   | ['Dim']   | ['Gau']/['Gwir']   | ['n']                 | amh.      | Mae'n dibynnu

## Copïo

Caiff gwerthoedd yn XOScript eu pasio bob amser **drwy gyfeirnod**. Mewn ieithoedd eraill
mae'n dibynnu ar fath y gwerth; yn XOScript dim ond un ffordd sydd,
drwy gyfeirnod. Nid yw XOScript byth yn gwneud copi o werth. I gopïo gwrthrych,
mae angen i chi anfon y neges **copïo**. 

@test611

Yma, efallai y byddech wedi disgwyl mai Dolly fyddai'r allbwn, yn lle
Donny. Fodd bynnag, nid felly y mae, gan fod y ddau enw yn cyfeirio at yr un
gwrthrych. Wrth weithio gyda dolen, mae rhywbeth tebyg yn digwydd:

@test612

Yn wir, mae XOScript **bob amser** yn defnyddio cyfeirnodau, felly ar **:quantity**
mae'r ddolen a ddangosir uchod hefyd yn nodi'r cyfeirnod at yr elfen
yn y rhestr.

Er mwyn copïo gwrthrych, rhaid i chi nodi'r weithred hon
yn **benodol**:

@test613

Drwy anfon y neges unaidd **copïo** at linyn, mae'r gwrthrych
yn dychwelyd copi o'r un gwrthrych llinyn hwnnw. Mae'n bosibl copïo gwrthrychau
Rhif, gwrthrychau Boole, rhestrau a geiriaduron yn yr un modd.

Gallwch hefyd ddiffinio eich gweithrediad copïo eich hun; mae hyn hyd yn oed yn
angenrheidiol os ydych yn creu eich gwrthrychau eich hun. Mae'r gweithrediad
diofyn o copïo ar gyfer rhestr yn gwneud copi bas; mae'n creu
rhestr newydd gyda'r un elfennau.

@test614

Yn yr achos hwn, dim ond at y copi yr ychwanegir 4.
Fodd bynnag, gan fod y copi yn fas, mae'r gwrthrychau yn y ddwy restr
yr un fath.

@test615

Felly os ydym yn atodi 2 at bob enw yn y copi, effeithir ar y rhestr
wreiddiol hefyd.

I unioni hyn mae angen i ni wneud **copi dwfn**. Gellid llunio gweithred
gopïo o'r fath ar gyfer rhestr fel a ganlyn:

@test616

Hefyd, sylwch ar y neges ailadroddus; mae angen anfon y neges hon
cyn y neges copïo.

Mae'n hanfodol cofio, er bod copi o wrthrych
yn aml yn edrych yr un fath â'r gwreiddiol, na fydd, mewn gwirionedd,
byth yr un peth. Mae'r gwrthrych gwraidd yn diffinio neges **equal:**,
y gellir ei defnyddio i gymharu hunaniaeth gwrthrychau. Edrychwch ar yr
enghraifft ganlynol:

@test617

## Trosi ymhlyg

Mae XOScript yn defnyddio **trosi ymhlyg** i drosi gwrthrychau. I argraffu
rhestr ar y sgrin, bydd XOScript, er enghraifft, yn anfon y neges
*llinyn* yn fewnol at y rhestr. Gall hyn fod yn ddefnyddiol iawn, os
hoffech argraffu rhestr fel rhestr wedi'i gwahanu gan atalnodau. Gellir
trosysgrifo'r neges *llinyn*: 

@test620

@api_String_base
@api_Format_base


## Llinynnau gweinydd

Ychwanegir y nodweddion Llinyn canlynol gan yr
ategyn Gweinydd.

@api_String_server

# Ffwythiannau

{{messages}}

Gallwch grwpio cod rhwng { a }; yna mae'n dod yn ffwythiant.
Yn xoscript rydym hefyd weithiau'n defnyddio'r term tasg neu'n syml
bloc o god.

Gallwch redeg ffwythiant drwy anfon y neges *cychwyn*.


```
{ Allbwn ysgrifennu: 123, llinell-newydd. } cychwyn.
```

Os yw eich ffwythiant yn cymryd dadleuon, defnyddiwch **cymhwyso:**.

```
{ :a Allbwn ysgrifennu: a, llinell-newydd. } cymhwyso: a.
```

Gweler hefyd yr enghreifftiau isod.
Oherwydd y bensaernïaeth syml, dim ond un pwynt dychwelyd
all fod gan ffwythiant. Er mwyn osgoi gorbenion neu nythu gormodol ar gyfer
amodau, gallwch ddefnyddio gweithdrefn (sydd yr un peth â defnyddio'r
arwydd lluosi gyda'r ddadl 1):

```
{
  (a = 1) gwir: { x := 1. }, torri.
  (a = 2) gwir: { x := 2. }, torri.
} gweithdrefn.
```

Fel hyn, ni chaiff (a = 2) ei werthuso os yw a = 1.
Hefyd, nid oes angen negeseuon gwir nythog arnoch fel hyn.
Pryd bynnag y byddwch yn nythu amodau, meddyliwch
am y neges gweithdrefn. Gallai wneud eich cod
yn haws ei ddarllen.


Dyma fagl bwysig:

```
{
	Gau gau: {
		Allbwn ysgrifennu: ['Gorffen y ddolen.'].
	}, torri.
	
	Allbwn ysgrifennu: ['Paid â fy nangos.'].

} gweithdrefn.

```

Yn yr achos hwn, dangosir y testun 'Dont show me'.
Oherwydd bod **torri** yn cael ei anfon at Gau. Os ydych am weithredu
torri, rhaid ei anfon fel neges at **Gwir**.
 

```
{
	Gau nid gwir: {
		Allbwn ysgrifennu: ['Gorffen y ddolen.'].
	}, torri.
	
	Allbwn ysgrifennu: ['Paid â fy nangos.'].

} gweithdrefn.

```

Bydd yn gweithio fel y disgwylir.

## Eithriadau

Gellir trin eithriadau fel hyn:

```
{ Tasg 1 } dal: { Tasg 2 }, cychwyn.
```

Gallwch hefyd beri i wall ddigwydd yn eich rhaglen yn fwriadol; a
thrwy wneud hynny, actifadu'r bloc trin. Gwneir hyn drwy anfon y
neges **gwall:** at y dasg gyfredol fel y dangosir yn y darlun
nesaf hwn:

```
{
y-dasg-hon gwall: ['Wps-a-deis!'].
} dal: { :camgymeriad
Allbwn ysgrifennu: camgymeriad.
}, cychwyn.
```

## Chwistrellu gwerthoedd

Mae XOScript yn rhoi'r opsiwn i dasgau chwistrellu gwerthoedd. Nawr, edrychwch
ar y dasg isod:

```
>> anfoniad := {
	Cylchlythyr at: eiddo recipient.
}.
anfoniad gosod: ['recipient']
gwerth: ['info@recipient.org'].
anfoniad cychwyn.
```


Mae'r darlun hwn yn cyflwyno tasg ddychmygol, sy'n anfon cylchlythyr
at gyfeiriad e-bost neu **dderbynnydd**. Gellir chwistrellu'r derbynnydd hwn
i'r dasg, yn allanol a chyn i'r dasg gychwyn, drwy anfon y
neges **gosod:gwerth:** at y dasg. Drwy wneud hynny, caiff gwerth
**recipient** ei ragosod yn y dasg. Gellir newid y gwerth hwn hefyd
ac yna gellir rhedeg y dasg eto. Mae hwn yn ddull defnyddiol wrth ddefnyddio
gwrthrychau Tasg.

## Ffwythiannau gwag

Ni chaniateir tasgau gwag. Mewn theori byddai tasg wag yn edrych fel
hyn: **{}**, ond mae XOScript yn ystyried hyn yn wall iaith. Os
hoffech ddatgan tasg wag, gallwch ddefnyddio'r gwrthrych Dim:

```
>> gorchwyl := Dim.
```

Er nad yw hon yn dasg go iawn, ond yn wrthrych Dim, gellir dal i
anfon neges cychwyn:

```
>> ateb := gorchwyl cychwyn.
```

Mewn gwirionedd mae hyn yr un peth â:

```
>> ateb := Dim cychwyn.
```

Gan nad yw'r gwrthrych **Dim** yn adnabod y neges **cychwyn**, bydd
yn dychwelyd ei hun fel ateb, gan adael yr ateb unwaith eto yn **Dim**.
Felly nid oes angen tasg wag. Oherwydd cynllun
cain yr iaith raglennu XOScript, gallwch ddefnyddio'r gwrthrych Dim
ar gyfer hyn.

## Cwmpas dynamig

Pan fo angen newidyn ar Ffwythiant ond nad yw'n gallu dod o hyd iddo,
bydd yn gwirio newidynnau'r Ffwythiant a'i **galwodd**,
ac yn parhau i wirio i fyny'r gadwyn o Ffwythiannau.
Mae'r broses chwilio hon yn parhau nes canfod y newidyn.
Os na chanfyddir y newidyn o hyd, bydd neges gwall yn ymddangos. Gelwir y dull hwn o chwilio am
newidyn yn **Gwmpas dynamig**.

I ddangos yr egwyddor hon:

@test618

@api_Code_base

# Gwrthrych gwraidd

{{messages}}

Y gwrthrych o'r enw **Gwrthrych** yw gwrthrych gwraidd pob gwrthrych yn
XOScript ac mae'n darparu nodweddion craidd yr iaith. 

Y neges a anfonir amlaf
yw **ar:gwneud:**, sy'n ehangu swyddogaethau gwrthrych. Caiff y
neges hon ei derbyn gan y gwrthrych gwraidd, sydd o ganlyniad yn cysylltu'r
dasg benodedig â'r neges, a thrwy hynny'n ehangu'r gwrthrych
deilliedig.

## Dulliau dal-popeth

Fel arfer, os anfonwch neges nad yw'n cyfateb i
ddull yn y gwrthrych, caiff ei hanwybyddu. Fodd bynnag, gallwch nodi
**dulliau hud** neu ddulliau **dal-popeth**, fel y'u gelwir, a gaiff
eu galw os nad yw'r gwrthrych yn deall y neges.

Mae 4 dull dal-popeth ar gael. Mae pob neges yn cyfateb i
nifer penodol o ddadleuon.

Neges dal-popeth     | Nifer y dadleuon
-------------------- | -------------------
ymateb:              | 0
ymateb:a:            | 1
ymateb:a:a:          | 2
ymateb:a:a:a:        | 3


@test619

## Negeseuon rhaglennol

Yn lle anfon neges yn uniongyrchol at wrthrych, gellir hefyd ei
hanfon drwy newidyn. I wneud hyn, rydych yn defnyddio'r neges
**neges:dadleuon:**. 

@test396

@api_Object_base

# Rhestrau

{{messages}}

Mae XOScript yn adnabod dau fath o gasgliad: *rhestrau* a *geiriaduron*.
Mae **Rhestrau** yn rhestriadau o wrthrychau mewn *trefn sefydlog*. Nid oes
trefn gan eiriaduron; yn hytrach, maent yn debyg i allwedd map sy'n cynnwys allwedd (neu derm) a'i
gwerth cyfatebol. Mae rhestrau yn debyg i araeau (PHP, Java, C)
a rhestrau (Python). Mae geiriaduron yn debyg i araeau cysylltiadol (PHP) neu
eiriaduron (Python) mewn ieithoedd rhaglennu eraill. Er mwyn creu
Rhestr newydd, ysgrifennwch:

```
>> fibonacci := Rhestr newydd.
```

Gellir llenwi'r rhestr wag hon gan ddefnyddio **atodi:** :

```
fibonacci atodi: 0.
fibonacci atodi: 1.
fibonacci atodi: 1.
fibonacci atodi: 2.
fibonacci atodi: 3.
fibonacci atodi: 5.
fibonacci atodi: 8.
fibonacci atodi: 13.
```

Os ydym yn ysgrifennu'r rhestr i'r sgrin:

```
Allbwn ysgrifennu: fibonacci, llinell-newydd.
```

Byddwn yn gweld:

```
Rhestr ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Yn lle atodi gallwch hefyd ddefnyddio ; i ychwanegu elfennau at restr:


```
>> fibonacci := Rhestr newydd ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Negeseuon deuaidd yw'r hanner colonau (;) i gyd, sy'n rhoi
gwerth yn y rhestr.

## Cadwyno

Tybiwch fod gennych restr fel:

```
>> x := Rhestr newydd ; 1 ; 2 ; 3.
```

Os hoffech ddileu'r elfen gyntaf a'r elfen olaf, yna byddai eich
neges fel hyn:

```
x tynnu-cyntaf tynnu-olaf.
```

Yn anffodus, ni fydd y nodiant blaenorol yn gweithio'n gywir. Mae'r
neges **tynnu-cyntaf** yn dychwelyd elfen gyntaf y rhestr, a fydd,
yn ei thro, yn dod yn dderbynnydd y neges **tynnu-olaf**. Felly nid at **x** yr anfonir y
neges **tynnu-olaf**, ond at 1. Un
ateb posibl i'r broblem hon fyddai creu dwy
frawddeg ar wahân, megis: 

```
x tynnu-cyntaf.
x tynnu-olaf.
```

Fodd bynnag, mae hyn braidd yn anymarferol, yn enwedig pan fo angen
dileu mwy na dwy elfen. Felly, mae XOScript yn cynnig
strwythur negeseuon amgen ar gyfer y mathau hyn o sefyllfaoedd. Mewn
strwythurau negeseuon **amgen**, caiff atebion gwrthrychau eu hanwybyddu
a byddwch yn cael y gwrthrych sy'n derbyn yn ôl fel ateb, dro ar ôl tro.
Dechreuir strwythur negeseuon **amgen** drwy anfon y
neges **gwneud** at wrthrych a gellir gorffen y strwythur negeseuon **amgen**
drwy anfon y neges **wedi-gorffen**. Yn yr
enghraifft a ddangosir, gellid cymhwyso hyn fel a ganlyn:

```
>> x := Rhestr newydd ; 1 ; 2 ; 3.
x gwneud tynnu-cyntaf tynnu-olaf wedi-gorffen.
```

@api_List_collections

# Geiriaduron

{{messages}}

**Mae Rhestr a Geiriadur ill dau yn gasgliadau. Fodd bynnag, yn wahanol i
restr, **nid oes** trefn gan eiriadur. Gwahaniaeth arall rhwng y ddau
yw bod geiriadur yn cynnwys parau o wrthrychau. Mae un gwrthrych yn gweithredu fel cofnod (neu
allweddair) er mwyn chwilio am y gwrthrych arall. Enghraifft dda o
restr o'r fath yw rhestr brisiau, megis:


```
>> bwydlen := Geiriadur newydd
	rhoi: ['£5'] yn: ['tarten afal'],
	rhoi: ['£6'] yn: ['cacen foron'],
	rhoi: ['£3'] yn: ['fudge'].
```

Yn debyg i restr, defnyddir y neges rhoi:yn:
i ychwanegu gwrthrych at restr. Y gwahaniaeth yw, yn wahanol i
restr, bod dau wrthrych yn cael eu cysylltu. Y gwrthrych cyntaf, yn debyg
i restr, yw'r gwrthrych y byddwch yn ei storio mewn rhestr. Nid yr ail
wrthrych yw ei safle yn y casgliad, ond y **cofnod**
sy'n galluogi adalw'r gwrthrych blaenorol yn nes ymlaen. Yn
fyr, mae geiriadur yn gweithio braidd fel geiriadur go iawn; felly, drwy ddefnyddio'r allweddair
gellir dod o hyd i'r ystyr. Er enghraifft, i adalw o'r
rhestr uchod bris cyffug:

```
>> price := bwydlen yn: ['fudge'].
```

Gallwch hefyd ddefnyddio'r nodiant cryno:

```
>> price := bwydlen ? ['fudge'].
```

Os yw'r cofnodion a ddefnyddiwch i storio gwrthrychau heb fylchau
(a heb wrthdaro â negeseuon eraill a ddiffiniwyd ymlaen llaw),
gellir defnyddio'r nodiant nesaf hefyd:

```
>> bwydlen := Geiriadur newydd
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Heb os, mae'r nodiant uchod yn darllen ychydig yn fwy naturiol.
I ofyn am bris
cyffug, gellir defnyddio'r nodiant symlach canlynol:

```
>> price := bwydlen fudge.
```

@api_Dict_collections

# Ffeil

{{messages}}

Mae'r gwrthrych **Ffeil** yn darparu mynediad sylfaenol i'r system ffeiliau.
Gallwch ddefnyddio'r gwrthrych hwn i ddarllen ffeiliau cyfan i mewn i newidyn ar
unwaith, neu ysgrifennu newidynnau i ffeiliau ar unwaith. Cefnogir darllen
fesul llinell hefyd. Dyma'r gweithrediadau I/O ffeiliau mwyaf cyffredin
mewn iaith sgriptio. Mae gweithrediadau ffeiliau uwch yn gofyn am
ddefnyddio FFI drwy'r ategyn gweinydd neu ategyn IO ar wahân.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Dyddiad/Amser

{{messages}}

Ar gyfer cynrychiolaeth strwythuredig o amser a dyddiad, mae XOScript yn defnyddio'r
gwrthrych **Ennyd**. Os caiff gwrthrych Ennyd newydd ei argraffu ar y sgrin, dangosir y
dyddiad a'r amser cyfredol:

```
Allbwn ysgrifennu: Ennyd newydd, llinell-newydd.
```

Gallai arwain at rywbeth fel:

```
2020-10-10 12:16:39
```

Mae hefyd yn hawdd darllen cydrannau amser unigol. Felly, er
enghraifft, os mai dim ond y flwyddyn gyfredol sydd angen ei gwybod, gellir anfon y neges
**blwyddyn** at yr ennyd ac, yn ei thro, yr ateb fydd
gwrthrych Rhif sy'n cynnwys y flwyddyn yn unig:

```
>> m := Ennyd newydd.
Allbwn ysgrifennu: m blwyddyn, llinell-newydd.
```

@api_Moment_system

# Rhaglen/StdOut

{{messages}}

Mae'r gwrthrych Rhaglen yn cynrychioli'r rhaglen sy'n rhedeg ar hyn o bryd. Mae'r gwrthrych hwn
yn cynnig swyddogaethau i weithredu gorchmynion system, cynnwys is-raglenni,
darllen dadleuon a mwy. Pob swyddogaeth sy'n ymwneud â'r system.

## StdOut

Allbwn yw'r gwrthrych allbwn safonol. Yn y bôn mae ganddo ddau ddull:
**ysgrifennu:** a **llinell-newydd**. Defnyddir y neges ysgrifennu: i anfon llinyn
i stdout; mae'r neges llinell-newydd yn argraffu nod llinell newydd.
Yn lle **llinell-newydd** gallwch hefyd ddefnyddio \\n.

Enghraifft:

```
Allbwn ysgrifennu: ['Hello World'], llinell-newydd.
```

canlyniad:

```
Hello World
```

## Modiwlau/Ategion

Gellir ehangu byd XOScript gyda gwrthrychau system newydd, drwy
osod modiwlau. Gellir ychwanegu gwrthrych system newydd at fyd
XOScript drwy osod ffeil y modiwl (ffeil gyda'r ôl-ddodiad .so
fel arfer) yn y ffolder mods. 

Pan anfonwch neges at y gwrthrych sydd ar gael drwy'r
modiwl ategyn, bydd XOScript yn ei lwytho'n awtomatig.

Gallwch hefyd ysgrifennu ategion eich hun. Caiff ategion eu hysgrifennu yn yr
iaith raglennu C. Gallwch ddod o hyd i ategyn enghreifftiol yn y pecyn cod
ffynhonnell o dan src/plugins/example.


## Adfyfyrio

Mae sawl ffordd o archwilio'r
system wrth i raglen redeg. Mae gan XOScript gwpl o ddulliau i
ganfod pa wrthrychau sy'n bresennol ac i ba negeseuon y mae'r gwrthrychau hyn
yn ymateb. Yn gyntaf, gellir gofyn i bob gwrthrych pa **math** ydyw,
ond mae mathau yn XOScript yn hydrin ac felly'n annibynadwy.

Mae hefyd yn bosibl gofyn i'r gwrthrych Rhaglen a yw
gwrthrych penodol eisoes yn bresennol yn y rhaglen:

```
Rhaglen Offeryn gwir: { ... }.
```

Yn achos enw gwrthrych
sy'n cynnwys un symbol yn unig, mae'n well defnyddio'r
nodiant canlynol er mwyn osgoi dryswch:

```
Rhaglen canfod: ['X'], gwir: { ... }.
```

Yn ogystal â gofyn am wrthrychau, mae hefyd yn bosibl gofyn i'r
gwrthrych Rhaglen am negeseuon. Er enghraifft, gellir gofyn a yw'r
gwrthrych **Rhif** yn gwybod y neges **rhwng:a:**, yn y modd
a ddangosir isod:

```
Rhaglen Number: ['between:and:'], llinell-newydd.
```

@api_Program_system

# gweinydd

{{messages}}

Mae'r ategyn Gweinydd yn xoscript yn cynnig swyddogaethau i
greu rhaglenni ar ochr y gweinydd. I lwytho'r ategyn
gweinydd, defnyddiwch:

```
Server paratoi.
```

Er hwylustod, argymhellir hefyd llwytho'r
ffeiliau webtools.xo a template.xo.

```
Rhaglen defnyddio: ['webtools.xo'].
Rhaglen defnyddio: ['template.xo'].

```

## Gosodiadau'r gweinydd

Gallwch osod y gosodiadau gweinydd canlynol:

```
	# rhoddir gwerthoedd diofyn
	# felly os na osodwch unrhyw beth, defnyddir
	# y gwerthoedd hyn...

	Rhaglen 
	gosodiad: ['max-postfields']
	gwerth: 40.

	Rhaglen 
	gosodiad: ['max-contentlength']
	gwerth: 2000000. # 2MB

	Rhaglen 
	gosodiad: ['max-time']
	gwerth: 5000. # 5sec

```

## Helo fyd

Dyma raglen we syml iawn y gallwch ei defnyddio gyda
gweinydd CGI safonol fel Apache2, NGINX, OpenHTTPD neu unrhyw weinydd
adnabyddus arall.

```
#!/bin/xo

Server paratoi.
Rhaglen defnyddio: ['webtools.xo'].

>> y-ddogfen-we := Dogfen-We newydd.

y-ddogfen-we allbynnu: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Os nad ydych am ddefnyddio'r gwrthrych Dogfen-We, mae hynny'n iawn, ond
yna rhaid i chi ysgrifennu'r penawdau HTTP eich hun:

```
#!/bin/xo
Allbwn ysgrifennu: ['Content-type: text/html; charset=utf-8 \n\n'], llinell-newydd.
Allbwn ysgrifennu: ['helo byd!'], llinell-newydd.
``` 

## Cais

Gellir defnyddio'r gwrthrych HTTP-Cais i gael data GET/POST/COOKIE ac
UPLOAD:

```
>> cais  := HTTP-Cais newydd.
>> search   := cais get: ['search']. # ?search=books
>> password := cais post: ['password']. # o'r ffurflen
>> dewisedig := cais get-rhestr: ['sel[]']. #?sel[]=1&sel[]=2
>> dewisedig := cais post-rhestr: ['sel[]'].
>> cwci   := cais cookie: ['session-id'].
>> uwchlwythiad   := cais upload: ['file'].
>> llwybr-dros-dro := uwchlwythiad ? 1.
>> enw-ffeil := uwchlwythiad ? 0.
```

## Uchafswm post/hyd

Yr uchafswm diofyn o feysydd post yw 40 a'r hyd cynnwys
uchaf diofyn yw 2MB. I ffurfweddu'n wahanol fesul sgript:

```
Rhaglen gosodiad: ['max-contentlength'] gwerth: 1. 
Rhaglen gosodiad: ['max-postfields'] gwerth: 1. 
```

{{note}}
Os yw hyd y cynnwys yn fwy na'r uchafswm, caiff y
broses ei lladd oherwydd na allwn fod yn siŵr
bod y llwyth yn ddiogel mwyach.
{{/note}}

Mae'r terfyn amser uchaf yn pennu'r amser mwyaf mewn ms
i ddarllen stdin/data post.

```
Rhaglen gosodiad: ['max-time'] gwerth: 5000. # 5sec
```

Mae hyn yn berthnasol i ddarllen I/O y post yn unig, gan atal
ymosodiadau tebyg i slowloris. Os ydych wir am gyfyngu ar
amser gweithredu unrhyw weithrediad, defnyddiwch Rhaglen larwm:.

## Cronfa ddata

Gellir defnyddio'r gwrthrych Cronfa ddata i holi MariaDB/MySQL.
I gysylltu â chronfa ddata, gwnewch:

```
>> db := Maria-DB newydd gwesteiwr: ['localhost'],
	enw-defnyddiwr: ['xo'],
	cyfrinair: ['pass123'],
	enw-cronfa: ['xobase'],
	cysylltu.

```

I fewnosod cofnod, defnyddiwch:

```
>> paramedrau-chwilio := db ymholiad: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], paramedrau: ( Rhestr newydd ; ['abc'] ; 12.35 ; 6 ). # ymholiadau gyda pharamedrau

{  paramedrau-chwilio gweithredu. db cadarnhau. }
dal: { :e db dadwneud.  }, cychwyn.
```

Sylwch fod xoscript yn gweithio gyda thrafodion *yn unig* ac nad yw byth yn cadarnhau'n awtomatig.
Os na ellir analluogi autocommit, byddwch yn cael gwall cysylltu.
Defnyddiwch rwymo paramedrau bob amser ar gyfer ymholiadau; peidiwch byth ag ychwanegu mewnbwn defnyddiwr yn uniongyrchol
at yr SQL.

Cewch yr id a fewnosodwyd fel hyn:

```
Allbwn ysgrifennu: ['MEWNOSODWYD: '] + paramedrau-chwilio insert-id, llinell-newydd. # id mewnosod
```

I nôl cofnodion:

```
>> paramedrau-chwilio :=
db
	ymholiad: ['SELECT * FROM book order by id desc limit 2'], 
	nôl: { :rhes 
		Allbwn ysgrifennu: rhes id + [' '] + rhes description + [': '] + rhes price, llinell-newydd.
	}. # nôl rhesi

```

## Sesiynau

Er mwyn parhauster gallwch storio a nôl data o wrthrych sesiwn.
Yn gyntaf, crëwch **Dogfen-We** newydd. Mae'r gwrthrych Dogfen-We yn clymu ynghyd
y cais, y penawdau, yr HTML a'r sesiwn. Y rheswm am hyn yw, pryd bynnag y byddwch yn
ymweld â gwefan gyda'ch porwr, mai dim ond yr HTML a welwch. Ond mae'r
Ddogfen-We gyfan yn cynnwys **Penawdau** hefyd. Er enghraifft,
mae'r rhan fwyaf o ymatebion HTTP yn cynnwys pennawd fel: Content-type:text/html i
ddweud wrth y porwr y dylid dangos y data sy'n dilyn fel HTML
(ac nid ei lawrlwytho fel ffeil, er enghraifft). Mae sesiynau yn ffordd o
storio data defnyddwyr rhwng ceisiadau. I gadw golwg ar y data hwn mae angen
i ni osod cwci; caiff y cwci hwn hefyd ei osod drwy Bennawd. Dyna pam
mae popeth yn dod ynghyd yn y Ddogfen-We (oherwydd mai hi yw'r
ddogfen lawn sy'n cynnwys y penawdau a'r HTML neu ddata arall).


```
# Yn gyntaf rydym yn creu enghraifft newydd o Dogfen-We
>> gwe := Dogfen-We newydd.

# Nawr rydym yn dechrau sesiwn, bydd hyn yn cynhyrchu Pennawd ar gyfer cwci ac
# yn creu ffeil i storio eich data, sy'n gysylltiedig â'r cwci hwnnw
>> y-sesiwn := gwe dechrau-sesiwn.

# Nawr gallwn drin y-sesiwn fel geiriadur
y-sesiwn userid: 123.
```

I ddinistrio'r sesiwn (wrth allgofnodi):

```
gwe dinistrio-sesiwn.
```

## Penawdau

Mae'r Ddogfen-We hefyd yn caniatáu i chi osod penawdau adnabyddus eraill.
Er enghraifft, os ydych am ailgyfeirio'r defnyddiwr i URL arall:

```
gwe mynd-i: ['/other.html'].
```

O dan y cwfl, mae'r gorchymyn hwn hefyd yn cynhyrchu'r pennawd HTTP i'w anfon
ynghyd â'ch data arall neu HTML i gyfarwyddo'r porwr i lywio
i'r cyfeiriad targed penodedig.

I ychwanegu pennawd personol:

```
gwe pennawd: ( 
	Pennawd-HTTP newydd
	allwedd: ['Content-Length']
	gwerth: 400
).
```

I ddangos tudalen 404:

```
gwe heb-ei-ganfod: ['Wpsi..'].
```


## Templedi

Mae'r system templedi diofyn yn syml iawn. Nid oes rhaid i chi ddysgu
cystrawen templed newydd. Hefyd, mae'r peiriant templedi yn sicrhau gwahaniad go iawn
rhwng cyflwyniad a rhesymeg fusnes.

I greu templed o ffeil:

```
>> tpl := gwe templed: ['templates/ux.tpl'].
```

Mae'r system templedi yn defnyddio nodau. 
Mae tri math o nod: nodau torri, nodau gludo a
nodau slot. Mae'r syniad sylfaenol yn syml iawn: rydych yn torri allan
ardaloedd a nodir gan nodau torri a gallwch eu gludo mewn
ardaloedd a nodir gan nodau gludo. Gallwch chwistrellu llinynnau i
nodau slot.

Felly, er enghraifft, o gael y templed canlynol, gadewch i ni roi'r
gem yn y blwch gemwaith ac ychwanegu tag pris.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Gallwch wneud hyn fel a ganlyn:

```
>> gem := tpl torri: ['gem'], copïo.
gem price: 99.
tpl gludo: gem yn: ['jewels'].
gwe allbynnu: tpl glanhau.
```

Mae'r llinell olaf yn anfon y templed fel llinyn at y cleient
ynghyd â'r penawdau HTTP gofynnol.

Canlyniad:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Trosglwyddo

I weini ffeiliau a lanlwythwyd gan ddefnyddwyr yn ddiogel, gallwch ddibynnu ar passthru:

```
>> wedi-uwchlwytho := ['smile.gif'].
Server trosglwyddo: wedi-uwchlwytho rhagddodiad: ['/uploads/images/'].
Rhaglen diwedd.
```

Bydd hyn yn gweini'r cynnwys a lanlwythwyd gan y defnyddiwr gyda'r math
mime priodol. Dim ond mathau mime ar y rhestr wen a gefnogir:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ac SVG.
Caiff ffeiliau SVG, ZIP a GZIP eu hanfon fel lawrlwythiad, oherwydd gall SVG
gynnwys sgriptiau a fyddai fel arall yn rhedeg ar eich parth.
Mae'r dull hwn yn atal ymosodiadau TOCTOU, croesi llwybrau,
gweithredu cod maleisus (chwistrellu), ymosodiadau symlink,
ymosodiadau DDoS (terfyn ffeil = 50MB), ymosodiadau sniffian ac
amryw broblemau diogelwch eraill.


## JSON

I amgodio gwrthrych fel JSON:

```
>> json := ( JSON jsonify: ( 
	Geiriadur newydd rhoi: ( 
		Rhestr newydd ; 1 ; 2 ; 3
	) yn: ['abc']
)).
```

I ddatgodio JSON i wrthrych xoscript:

```
>> geirlyfr := ((JSON gwrthrych: json) abc ? 1).
```

Caiff JSON gyda mwy na 100 lefel o nythu ei wrthod fel un annilys.

I allbynnu Geiriadur yn uniongyrchol fel json gyda'r penawdau cywir:

```
gwe json: geirlyfr.
```


## Regex

Gallwch ddefnyddio mynegiadau rheolaidd drwy greu patrwm.
Er enghraifft, i gydweddu hrefs a thargedau hypergysylltiadau:

```
Patrwm newydd: ['href="([^"]+)" target="([^"]+)"'].
```

Nawr, cymhwyswch y patrwm at y llinyn pwnc fel hyn:

```
y-patrwm cydweddu: pwnc gwneud: { :m :x .... }
```

Enghraifft lawn:

```
>> pwnc := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> y-patrwm := Patrwm newydd: ['href="([^"]+)" target="([^"]+)"'].
>> canlyniad  := y-patrwm cydweddu: pwnc gwneud: { :m :x
	Allbwn ysgrifennu: m, llinell-newydd.
	Allbwn ysgrifennu: x, llinell-newydd.
	<- ['XXX'].
}.
Allbwn ysgrifennu: canlyniad, llinell-newydd.
```

## Rhwydweithio

Defnyddiwch y gwrthrych Rhwydwaith i wneud cais gwe.
Mae'r gwrthrych Rhwydwaith bob amser yn anfon cais POST, oni bai eich bod yn anfon Dim fel
data; yna bydd yn anfon cais GET.


```
Rhwydwaith 
post: Dim 
at: ['https://redbeanphp.com'].
```

## Amgryptio

Daw'r ategyn gweinydd gydag amgryptio wedi'i seilio ar XChaCha20 ac Argon2.

Enghraifft:

```
>> wedi-amgryptio := Cromgell amgryptio: ['hello'] allwedd: ['world'].
>> wedi-dadgryptio := Cromgell dadgryptio: wedi-amgryptio allwedd: ['world'].
```

## Tocynnau

I gynhyrchu tocyn diogel yn gryptograffig o hyd penodol:

```
>> fy-nhocyn := Cromgell tocyn: 40.
```

Bydd hyn yn cynhyrchu tocyn o 40 nod.

## Fformatio

Mae'r gwrthrych Fformat yn caniatáu i chi fformatio data, megis padio neu
ychwanegu sereau. Mae'n defnyddio cystrawen printf.

```
>> fmt := Fformat newydd: ['%06.0f'].
fmt cymhwyso: 56. # yn rhoi 000056
```

Gall fformat gynnwys un trosiad a rhaid iddo gyd-fynd â'r gwerth,
fel arall cewch wall:

- `cymhwyso:` gyda llinyn: `%s`
- `cymhwyso:` gyda rhif: `%f`, `%e`, `%g` neu `%a`
- `cymhwyso-cyfanrif:` gyda rhif: `%d`, `%i`, `%o`, `%u`, `%x` neu `%c`

Llinynnau yw gwerthoedd o gais. I fformatio un fel rhif,
troswch ef yn gyntaf:

```
fmt cymhwyso: (cais get: ['amount']) rhif.
```

## Amgodwyr

Mae sawl amgodiwr a datgodiwr ar gael.
Mae'r amgodiwr url yn paratoi url i'w ddefnyddio mewn HTML fel dolen:

```
['https://example.com?q='] + (Server url-amgodio: ['a=6&b=1 2']).
```

I chwistrellu mewnbwn defnyddiwr yn ddiogel i'ch HTML heb beryglu chwistrelliadau
XSS, defnyddiwch bob amser:

```
Server html-amgodio: ['<harmless>'].
```

Sylwch y bydd y peiriant templedi bob amser yn amgodio html
os ysgrifennwch at nod slot. Felly, os defnyddiwch y system templedi,
nid oes rhaid i chi ddefnyddio hyn.

## Postio

I anfon e-bost, defnyddiwch y llyfrgell mailtools.xo.

Enghraifft:

```
Server paratoi.
Rhaglen defnyddio: ['mailtools.xo'].

>> yr-e-bost := E-bost-HTML newydd.
>> img := yr-e-bost atodi-ffeil: ( Ffeil newydd: ['myimage.png'] ).

yr-e-bost
anfonwr: ['xo@xoscript.com'] enw: ['xo'],
at: ( Rhestr newydd ; ['xo2@xoscript.com'] ),
pwnc: ['xoxo'],
corff: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), anfon.

```



## Cysylltu

Gan ddefnyddio'r neges cysylltu: gallwch gysylltu llyfrgell allanol â'ch
rhaglen gan ddefnyddio libffi. Am fanylion, gweler y bennod am ffi.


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

Darperir FFI fesul platfform/ategyn oherwydd ei fod
yn clymu wrth bensaernïaeth y system sylfaenol, rhywbeth nad yw'r
craidd i fod i'w wneud.
Mae'r ategyn gweinydd yn cynnig gweithrediad ffi/blob cydymffurfiol.
Yn ddiofyn mae'r craidd yn cysylltu â'r platfform targed
drwy stdin/stdout, gwasanaethau i/o ffeiliau cyfyngedig a'r gragen (Rhaglen system:).
Darperir integreiddio ategol gan ffi/blobiau drwy ategion sy'n canolbwyntio
ar raglenni, fel yr ategyn gweinydd.

Ystyr FFI yw Foreign Function Interface (rhyngwyneb ffwythiannau estron). Mae'n caniatáu i chi ddefnyddio swyddogaethau a ysgrifennwyd gan eraill mewn
ieithoedd rhaglennu gwahanol, a ddarperir drwy ffeiliau DLL, ffeiliau SO, neu ffeiliau Dylib. Gall y rhain
fod yn amrywiaeth o ffwythiannau, ac mae ystod eang o swyddogaethau ar gael drwy'r dull hwn.
Gadewch i ni ddechrau gydag enghraifft:

```
Server cysylltu: (
 Rhestr newydd ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Rhestr newydd ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s rhyddhau.
```

Canlyniad y cod hwn yw y byddwch yn gweld y canlynol ar y llinell orchymyn:
FFI has 3 letters.
Nawr, mae'n debyg eich bod yn meddwl, "Dyna lawer o god ar gyfer rhywbeth mor syml."
Wedi'r cyfan, oni allem ddatrys hyn gyda gorchymyn Gui show? Yr ateb yw ie, yn bendant!
Ond enghraifft eglurhaol yw hon.
Defnyddir FFI fel arfer ar gyfer tasgau mwy cymhleth, ond nid yw'r rheini'n gwneud
enghreifftiau da, felly dewisais rywbeth dibwys.

Y dadleuon ar gyfer y dull cysylltu:

- Dadl #1: Y ffeil DLL neu SO rydych am ei defnyddio.
- Dadl #2: Y ffwythiant yn y ffeil honno rydych am ei gysylltu.
- Dadl #3: Rhestr gydag enwau mathau data dadleuon y ffwythiant.
- Dadl #4: Enw math dychwelyd y ffwythiant.
- Dadl #5: Enw'r gwrthrych rydych am gysylltu'r ffwythiant hwn ag ef (os nad yw'n bodoli, caiff ei greu
yn awtomatig).
- Dadl #6: Y neges y dylid cysylltu'r ffwythiant hwn â hi.

Yn yr enghraifft uchod, rydym am gysylltu'r ffwythiant printf o libc.so. Gallwch ddod o hyd i enwau'r
mathau data yn nogfennaeth y feddalwedd rydych yn cysylltu â hi. Y mathau sydd ar gael yw:
void, pointer, float, double, int, uint, char, uchar, intX, ac uintX,
lle gall X fod yn 8, 16, 32, neu 64.

Mae'r mathau hyn yn cyfeirio at nifer y beitiau sydd eu hangen i storio'r data. Ar gyfer printf, rydym yn cysylltu â
gwrthrych newydd o'r enw Printf a'r neges template:number:. Rydych yn trosi'r ffwythiant
allanol i dafodiaith XOScript cyn ei ddefnyddio. Mae'r neges template:number: yn disgwyl
byffer gyda thestun y templed fel ei baramedr cyntaf. Rydym yn creu'r byffer hwn gan ddefnyddio gwrthrych Blob, sy'n
caniatáu i chi neilltuo cof â llaw. Chi sy'n gyfrifol am ryddhau'r cof hwn wedyn
gyda'r neges rhyddhau.

Gallwch lenwi blob cof mewn sawl ffordd. Yn ein henghraifft, rydym yn ei lenwi â thestun, felly rydym yn defnyddio'r
neges utf8: (amgodiad i drosi testun yn feitiau yw UTF-8). Gallwch hefyd lenwi blob gyda
bytes:, gan basio rhestr o werthoedd beit. I ddarllen cynnwys blob, defnyddiwch o:hyd:.
Byddwch yn cael y beitiau yn ôl fel rhestr. Gallwch hyd yn oed greu C-struct gyda Blob gan ddefnyddio'r
neges struct:, gan basio dilyniant o fathau C. Gall hyn fod yn angenrheidiol wrth alw ffwythiant C
mewn llyfrgell feddalwedd allanol sy'n disgwyl pwyntydd at struct.

{warning}
Rhaid i chi ryddhau blobiau eich hun.
Nid yw'r casglwr sbwriel yn clirio blobiau.
{/warning}

Gan y gellir cyfnewid blobiau gyda ffwythiannau allanol o lyfrgelloedd, ni
ellir eu casglu fel sbwriel yn awtomatig (efallai y byddant yn dal i gael eu defnyddio gan
ffwythiannau allanol, neu efallai y bydd y ffwythiannau allanol hyn am eu rhyddhau
eu hunain). Felly mae angen i chi ryddhau blobiau eich hun os oes angen.

I ryddhau blob, defnyddiwch:

```
fy-mlob rhyddhau.
```

I ryddhau struct, defnyddiwch:

```
fy-struct rhyddhau-struct rhyddhau.
```

Felly ar gyfer struct, mae angen i chi anfon dwy neges: rhyddhau-struct a rhyddhau i
ryddhau'r bloc cof.

@api_Blob_fficonnect
