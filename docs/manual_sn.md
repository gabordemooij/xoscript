# Zvekutanga

> **Bhuku rerairo iri rakashandurwa nemuchina. Munhu anotaura nekunyora mutauro uyu anofanira kuritarisa kuti aone zvikanganiso.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Mauya kuXOScript
Chirongwa cheXOScript chine chinangwa chekugadzira mutauro wekunyora zvirongwa (scripting language) uri nyore uye unogona kuongororwa.
Nyore hazvirevi kuti zviri nyore kushandisa.
Mutauro wekugadzira zvirongwa waunoziva ungava nyore kushandisa kupfuura XOScript.
Pano, kureruka kunoreva chimwe chinhu:
kukwanisa kuva nemufananidzo wakazara mupfungwa wemutauro nemaitiro awo.

XOScript yakagadzirwa kuti ikwane mumusoro mako.
Girama yayo nehuwandu hwemafungiro ayo zvakaitwa zvidiki nemaune.
Hapana makirasi; zvinhu zvinogona kuwedzerwa zvakananga.
Zvinhu zvinopfuudzwa nereferensi, kukopa kunoitwa pachena,
uye mabasa ane nzvimbo imwe chete yekubuda.

Dzimwe dzesarudzo idzi dzakasiyana zvikuru nemitauro inozivikanwa zvikuru.
Semuenzaniso, XOScript haina sisitimu yemhando (type system), uye inoshandisa dynamic scoping.
Mameseji asingagoni kubatwa anofuratirwa pane kuunza exception.
Sarudzo idzi dzine mibairo uye hadzina kuitirwa kubvisa zvikanganiso.
Dzakaitirwa kuchengeta muenzaniso wemukati wemutauro uri mudiki uye wakatsiga.

XOScript inogonawo kushandurirwa mumitauro yakasiyana, zvichiita kuti zvikwanise kutaura
mitemo yebhizinesi mumutauro wevanhu uye pamwe kuigovana nevanhu vasiri vehunyanzvi.

Kugona kuongororwa kunoreva kushandisa uzivi humwe chete pakuitwa kwacho.
Runtime yakanyorwa muC, ine lexer diki yakanyorwa nemaoko, parser, uye tree walker.
Raibhurari yakajairwa neruntime zvinonyanya kutevedzera chimiro chemutauro,
zvichiita kuti hukama pakati pekodhi yeXOScript nekuitwa kwayo huve hwakananga.

Bvunzo dzakabatanidzwawo zvakanyanya nezvinyorwa zvetsananguro.
Nzira imwe neimwe inofanira kuva nebvunzo yayo inogona kuiswa mubhuku rerairo,
zvichibatsira kuchengeta zvinyorwa zvetsananguro zvichienderana nekuitwa kwacho.

XOScript haina kuitirwa kukwikwidza nemitauro inozivikanwa zvikuru pa
zvimiro kana kujairika. Inoongorora chinangwa chakasiyana:
nzvimbo yekugadzira zvirongwa iyo mugadziri anogona kunzwisisa yose pamwe chete.

Tariro ndeyekuti mutauro mudiki uye
kuitwa kudiki zvinoita kuti zvikwanisike kunzwisisa software
kubva pabyte kusvika pachinhu, kubva pasyntax kusvika paruntime, uye kunyora kodhi
uine chivimbo nekuti unonzwisisa zvese zvinoitika mu
script nezvinoitika mukati memuchina.

Chimiro chekuisa sevha yexoscript
chiri nyore, asi chinochinjika.

{{architecture.png}}

Kuti ushandise xoscript semutauro wesevha, unofanira kuisa
plugin yesevha mufolda inonzi /mods/server. 

Izvi zvinoitika nekuti tinoda
kupatsanura mutauro wepakati kubva pamabasa ane chekuita nesevha,
kusiyana nesemuenzaniso PHP kana Python. Kana zvisina kudaro taizofanira kutumira
zvinhu zvese kune wese pasina chikonzero, izvo zvingave upenzi.
Unogonawo kuisa mamwe mamodule kana uchida. Sisitimu iyi
inochinjika zvikuru.

Uyezve mamwe mabasa anoitwa zviri nani mumutauro wekunyora
pachawo, sekugadzira matembiricha nekubata zvikamu (sessions), saka tinowedzerawo
kutumira maraibhurari template.xo newebtools.xo kuti zvikurerukire.
Chikonzero chezvose izvi ndechekuti hatizivi kuti unoda kushandisa sei
xoscript. Unogona kuishandisa semutauro wekunyora pasevha,
asiwo kumaGUI, midziyo yakaiswa (embedded devices) kana kungogadzirisa mabatch.
Kunyange ukaishandisa semutauro wekunyora pasevha (izvo
parizvino zviri chimwe chezvinonyanya kushandiswa), ungangoda kuramba
uchishandisa injini yematembiricha yakasiyana kana mubati wezvikamu akasiyana.
Tisu vanaani kuti tisarudze kuti unofanira kushandisa zvedu?

Imwe yemabhenefiti ekushandisa injini yedu yematembiricha ndeyekuti
haufanire kudzidza imwe syntax kuti ugadzire matembiricha.
Injini yematembiricha yakajairwa inouya nexoscript inoshandisa kupatsanurwa
kwe100% pakati pekuratidza nemanzwisisiro (logic). Pane kushandisa syntax yakakosha
yematembiricha, inongoshandisa sisitimu yezviratidzo zvenzvimbo (slot markers) inochinjika zvikuru.
Kuti uwane ruzivo rwakawanda, ona chitsauko cheServer.

Cherechedza kuti, kana usingadi kushandisa injini yematembiricha yakajairwa kana
webtools dzakajairwa, zvinozivikanwa kuti unofanira kupa
zvako.

Kana uchimhanyisa webserver yako muchroot, jail kana imwe mhando ye sandbox,
unofanirawo kuisa zvinodiwa nexo munzvimbo iyoyo, unogona
kuona kuti ndeapi maraibhurari aunoda nekushandisa ldd (ona manpage yeLinux kana BSD).
Kana uchida kushandisa mirairo yeshell mumaxo-scripts ako, kopawo shell
(seyebash kana ksh) munzvimbo iyoyo.

Tinodawo kucherechedza kuti tinotora kuenderana nemavhezheni ekare zvakanyanya.
Kune kunyange chimiro chakakosha chekuenderana nemavhezheni ekare chinonzi
'version'. Kazhinji, tinovavarira kuti kodhi yako imhanye nekusingaperi. Saka, hauzombo
fanire kugadziridza kodhi yako kuti irambe ichienderana nemavhezheni matsva
exoscript. Chinangwa chedu ndechekuti: nyora kamwe chete, mhanya nekusingaperi.

Chikamu chakasara chebhuku rerairo iri chakatsaurirwa kutsanangura mutauro
wekugadzira zvirongwa xoscript zvakadzama. Kunyora pasevha kunokurukurwa muchitsauko
chinonzi Server. Kana uri mugadziri wesoftware ane ruzivo, ungangoda
kusvetuka zvimwe zvitsauko nekuti zvimwe zvacho zvakadzama zvakanyanya kana
zvakafanana zvikuru nemaitiro akajairika ekugadzira zvirongwa. Saka kune avo
vane ruzivo nemimwe mitauro yakati wandei yekugadzira zvirongwa,
zviri nani kushandisa bhuku rerairo iri segwaro rekutarisa.

## Kuisa paLinux

Dhaunirodha apache2 nemariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Dhaunirodha xoscript.
Tsiva X nenhamba chaiyo yevhezheni!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopa mafaira kuwebroot uye ku/bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Gadzirisa config yeapache2 yako:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Tsiva Virtualhost ne:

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

Gadzira peji rekuedza:

```
sudo nano /var/www/html/test.xo
```

uye nyora chirongwa chidiki chekuedza:

```
#!/bin/xo
Server gadzirira.
Chirongwa shandisa-chishandiso: ['webtools.xo'].
>> webhu := Gwaro-reWebhu nyowani.
webhu buditsa: ['Hello World'].
```

Bvumira apache2 kumhanyisa chirongwa chako kuburikidza neCGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Tangisazve apache2:

```
sudo systemctl restart apache2
```

Enda kupeji rako rekuedza mubrowser:

```
http://localhost/test.xo
```

Unofanira kuona:

```
Hello World
```


## Kuisa paOpenBSD

Gadzirisa /etc/httpd.conf, wedzera:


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

Kana uchida kushandisa SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Kuchengetedza kuchinjana kwemakiyi kubva kumacomputer equantum,
sarudza cipher yemlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Wedzera binary yexo nemamods, pamwe chete nezvose zvinodiwa mu
chroot (zviwane neldd).

## Kumhanyisa mienzaniso


Kumhanyisa chimwe chezvirongwa zvemienzaniso zviri mupakeji:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Semuenzaniso, kumhanyisa muenzaniso weFizzBuzz paLinux:

```
./example.sh fizzbuzz Linux
```

Kumhanyisa muenzaniso mumwe chetewo paOpenBSD:

```
./example.sh fizzbuzz OBSD
```

Kumhanyisa muenzaniso nekuvaka kwakachena:

```
./example.sh fizzbuzz OBSD clean
```

## Bvunzo dzezvikamu (unit tests)

Kumhanyisa bvunzo dzezvikamu:

```
./runtests.sh
```

Kumhanyisa bvunzo dzezvikamu usina kuvaka (kungoedza chete):

```
./runtests.sh nobuild
```

## Kuvaka

Kuvaka kubva kusource paLinux:

```
make clean
ISO="en" make
```

PaOpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Kuvaka plugin yesevha paLinux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Kuvaka plugin yesevha paOpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Kana yangotumirwa kucomputer yako, unogona kuburitsa faira
wotanga xo uchishandisa murairo unotevera:

```
xo
```

Kumhanyisa XOScript, chengeta chirongwa sefaira nekuwedzera chinoteverwa
-xo (hazvimanikidzwi). Uyezve, isa zita refaira rechirongwa chako
mushure memurairo weXOScript:

```
xo myprogram.xo
```

Paunomhanyisa murairo weXOScript uchishandisa faira rechirongwa chako se
paramita, xo ichaverenga nekumhanyisa faira rechirongwa chako.

{{note}}
Unogonawo kutanga chirongwa chako nekuchikweva kuenda pachiratidzo chexo.
{{/note}}

{{warning}}
Pane dzimwe sisitimu unofanira kutanga wapa xo mvumo yekukwidza maraibhurari
anoshanduka (dynamic libraries).
{{/warning}}

Tsika inoti chirongwa chekutanga mumutauro mutsva wekugadzira zvirongwa
chinofanira kuva kukwazisa nyika. MuXOScript, chirongwa chakadai che
**Hello world** chinoratidzika seizvi:

@test598

Kana mashoko aya akachengetwa mufaira, semuenzaniso hello.xo, anogona kumhanyiswa
seizvi: .

xo hello.xo

Hello world


Unogona kuona zvinobuda muchirongwa muhwindo dema rakaratidzwa pamusoro.
Mubhuku rerairo iri rose, maratidziro mamwe chete achashandiswa kuratidza
zvinobuda.

{{note}}
Zvabuda inonyorwa neZ huru.
Kazhinji zvinhu zvinotanga nebhii guru
kunze kwekunge chiri muenzaniso (instance) (chisina nzira
dzacho pachacho, data chete). Izvi zvinotevedzera tsika dzeclass neinstance
mune mimwe mitauro yekugadzira zvirongwa.
{{/note}}


## Syntax 

XOScript mutauro wekugadzira zvirongwa *wakanangana* *nezvinhu* (object-oriented) chete. Izvi zvinoreva
kuti xoscript inoona chinhu chese sechinhu (object), saka hapana
dzimwe *mhando dzedata*. Pakutanga pane zviito zvitatu zvakajairwa
muchirongwa chakanyorwa muXOScript: *kupa kukosha*, *kutumira mameseji*
uye *kupindura*. Kuchinjana mameseji pakati pezvinhu ndicho chikamu chikuru che
chirongwa cheXOScript. Zviito zvitatu izvi zvinoratidzwa
pazasi:


Chiito          | Muenzaniso
--------------- | --------
kupa kukosha    |  \>\> x := 1. 
mameseji eunary | x inogovanika-nepiri?.
meseji yebinary | 1 + 2.
meseji yekeyword | x kwabva: 0 kureba: 10.
mhinduro        | <- answer.  


Chitsauko ichi chichakupa pfungwa yakajairwa yemutauro XOScript
uye chinotsanangura misimboti yawo yekutanga. XOScript mutauro mudiki uye
wakavakirwa pazviito zvitatu (ona mufananidzo) zvinoshanduka kuita
mitemo yegirama inenge mitanhatu. Ndizvo chete zvinodiwa kuti ugone
mutauro uyu.

Usanetseke kana zvinhu zvisina kukuitira pachena pakarepo: zvidhinha zvese
zvekuvaka zvichaongororwa muchitsauko chinotevera (3) uye mitemo yekutanga
ichadzokororwa. Chitsauko chino, zvisinei, chinonyanya kushanda se
sumo yakajairika kumutauro uyu. Misimboti yekutanga ichatsanangurwa
muchidimbu nekuratidzwa nemienzaniso yakati wandei ine chekuita nazvo. Chero ruzivo
rusipo rucharondedzerwa gare gare.

Zvirevo (comments) muXOScript zvinotangiswa nechiratidzo \#. Saka mutsara unotevera
uchafuratirwa:

```
# uyu ndiwo chete mutsara wekutsanangura
```

## Zvinoshanduka (variables)

Kupa kukosha
kune variable unoshandisa chiratidzo chekuzivisa variable: >>. Zita re
variable rinogona kuva nezviratidzo zvese kunze kwe: <-, :=, nzvimbo dzisina chinhu (whitespaces),
mafurisitopu, makoma, makoloni, zviratidzo zvekutaura [' '], nemabhuraketi ().
Uyezve, variable haigoni kuva nemitsara yakawanda. Ndapota cherechedza
kuti variable haigoni kutanga nenhamba kana nechiratidzo chekubvisa (minus).

Iyi mienzaniso yemavariable akakodzera:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dhora'].
>> +plus := Chokwadi.
>> izwi-rechivande-remushandisi := ['Pssst!'].
```

Mavariable asina kukodzera semuenzaniso ndeaya:


```
>> -123 := ['nhamba iri pasi pezero'].
>> password of mushandisi := ['Zvakavanzika'].
>> password.of:mushandisi := ['Zvakavanzika'].
>> ,x := 10.
```

{{note}}
Haufanire kuescape chero bhii
(kusanganisira zviratidzo zvekutaura, zviratidzo zvekutaura zviviri, miganhu
yemavara) mu
string literal chero bedzi zvisingakonzeri
kusajeka kulexer.
{{/note}}

Kana variable yangozivisiswa, inogona kushandiswa wakasununguka. Izvi zvinoreva
kuti zvinongodiwa kushandisa chiratidzo chekuzivisa kekutanga chete
paunoshandisa variable (kuzivisa).

Kuti titaure zvakananga, haugoni kungotanga kupa kukosha kune
variable yako *(x := 2)*, nekuti unofanira kutanga waizivisa variable *(\>\>
x := 2)*. Zvisinei, kana yangozivisiswa unobvumirwa kuchinja kukosha kwayo
usingashandisi chiratidzo chekuzivisa*(\>\> x := 2. x := 3.)*.

Cherechedza kuti zvinomanikidzwa kupa kukosha kune variable panguva ye
kuizivisa. Kusiyana nemimwe mitauro yekugadzira zvirongwa, haubvumirwi
kuzivisa variable isina kukosha. Zvakakosha kusunga zvakajeka
variable imwe neimwe kukukosha kwekutanga. Zvisinei, sununguka kutangisa
variable nechinhu **Hapana**. Muchiitiko ichi, variable inogona
kuonekwa seisina chinhu *(\>\> x := None.)*. Muchidimbu, kuzivisa
variable isina kukosha kwekutanga hakubvumirwi. Saka,

```
>> x.
```

hazvina kukodzera uye zvichapa meseji yechikanganiso.

{{note}}
xoscript inoshandisa dynamic scoping yemavariable, kuti
uwane ruzivo rwakadzama ona chitsauko cheMabasa (Functions).
{{/note}}


## Literals

XOScript inoona chinhu chese sechinhu (object); kureva, nhamba dzese, mavara
nezvimedu zvekodhi. Nhamba, se1, 2, 100, -999 ne1,234 zvinhu zve
Nhamba. Mashoko ese ari pakati pezviratidzo zvekutaura zvimwe chete zvinhu zve
Mavara. Zvimedu zvese zvekodhi zvakaunganidzwa pakati pemabhuraketi akakombama {...} zvinhu zve
Basa.

Literal         | Chinhu chemudzi | Muenzaniso
--------------- | ------------ | ----------
nhamba          | Nhamba       | 1,2,3... 
mavara          | Mavara       | \['hello'\]
basa            | Basa         | { 1 + 2. }.
                
     
Zvinhu zvakaita senhamba nemavara, zvinogara zvichibva pachinhu
chemudzi. Semuenzaniso, nhamba dzese dzinobva pachinhu **Nhamba**. Mavara
ese anobva pa**Mavara** uye zvimedu zvese zvekodhi zvinobva pa**Basa**. Zvakare,
zvinhu zvese izvi zvinobva pa**Chinhu**, icho chiri, chokwadi,
chinhu chemudzi chezvinhu zvese.


## Mameseji

Kugadzira zvirongwa muXOScript kunonyanya kureva
kutumira mameseji kuzvinhu. Manyorerwo akajairwa ekutumira meseji ku
chinhu ndeaya:

```
<object> <message>
```

Kuti uzive kana nhamba **2**, semuenzaniso, iri nhamba inogovanika nepiri,
meseji **inogovanika-nepiri?** inotumirwa kuchinhu **2**:

```
2 inogovanika-nepiri?
```

Mhinduro ichava **Chokwadi** (zvakare, chinhu). Mameseji asingazivikanwe
kazhinji anofuratirwa nezvinhu; saka hapana chikanganiso chichaitika. Zvimwe zvinhu (semuenzaniso,
nhamba kana mavara) zvinopindura meseji isingazivikanwe nenzira yakatotarwa
(zvimwe pamusoro penyaya iyi gare gare).

Chinhu chinogona kugamuchira marudzi matatu emameseji. 

Mhando          | Huwandu hwezvipinzwa
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Chekutanga, pane **mameseji
eunary**, ona muenzaniso uri pamusoro, asina zvipinzwa (arguments). Chechipiri,
pane **mameseji ekeyword**, ane chipinzwa chimwe kana zvakawanda,
semuenzaniso:

```
>> x := Nhamba pakati: 1 uye: 10.
```

Muchiitiko ichi meseji **pakati:uye:** inotumirwa ku**Nhamba**, icho
chiri chinhu chemudzi chenhamba dzese. Mhedzisiro ichava nhamba isina kurongwa
pakati pe1 ne10. Pakupedzisira, pane **mameseji ebinary**, ane
bhii rimwe chete nechipinzwa chimwe:

```
2 + 3
```

Izvi zvinoratidzika sesamu yemasvomhu, asi chaizvo imeseji chete. 
Meseji **+** inotumirwa ku**2**, nechipinzwa **3** icho chichadzosa
mhinduro **5**. Mameseji ebinary anobvumirwa kunyorwa pasina koloni.

Mameseji ebinary anogona kuteedzaniswa:

```
>> x := 3 + 2 - 1.
```

Muchimedu ichi **+ 2** inotanga kutumirwa kuchinhu che**Nhamba** **3**, icho
chinopa chinhu cheNhamba **5**, mushure maizvozvo **-1** inotumirwa kunhamba iyi.
Vaverengi vanocherechedza vari pachokwadi kuona kusiyana uko
purotokoru iyi inoratidza maererano nekutevedzana kwemasvomhu kwakajairwa kwe
maopareta. XOScript inofuratira kutevedzana kwemasvomhu kuitira
kuenderana musisitimu yayo yemameseji. Nekuda kweizvozvo, samu:

```
2 + 3 * 5 = 25
```

kwete 17.

Izvi zvakaitwa nemaune. Mabhuraketi anogona kushandiswa kuchinja kutevedzana:

```
2 + (3 * 5) = 17
```

Zvinhu zvizhinji zvinodzosa zvimene semhedzisiro pakupindura imwe
meseji. Izvi zvinobatsira nekuti zvinokurudzira kuenderera mberi nekukurukura nechinhu
ichi nekuchitumira meseji inotevera:

```
Zvabuda nyora:
[' mhoro '] cheka-nzvimbo mabhii-makuru.
```

```
MHORO
```

Pano, mameseji maviri anotumirwa kuchinhu che**Mavara**: **cheka-nzvimbo**, ichiteverwa
ne**mabhii-makuru**.

Muchimedu chinotevera, kushandiswa kwekoma kunodiwa kuratidza
kuti meseji itsva iri kuuya. Kana zvisina kudaro, XOScript ichavhiringidzika.

```
Zvabuda nyora: ['Hello!'], mutsara-mutsva.
```

Chekutanga, meseji **nyora:** inotumirwa kuchiratidzo chepenzura ichiteverwa ne
**mutsara-mutsva**. Pasina koma, XOScript yaizofunga kuti uri kuda kutumira
**mutsara-mutsva** ku**mavara-emashoko** **Hello!**, chiito chisina maturo.

Kutevedzana kwekugadziriswa kwemameseji ndekuti: kubva kuruboshwe kuenda kurudyi;
tanga nemameseji ari mumabhuraketi achiteverwa nemameseji eunary. Zvadaro,
mameseji ebinary wobva wapedzisa nemameseji ekeyword. Ona muenzaniso
uri pazasi:

```
Zvabuda nyora: 0.5 swededza-nhamba + (2 - 1), mutsara-mutsva.
```

XOScript inogara ichiverenga kubva kuruboshwe kuenda kurudyi: chekutanga, meseji **nyora:**
inotumirwa kuZvabuda uye inoteverwa nemeseji **mutsara-mutsva**. Mukati me
chipinzwa pachacho, XOScript inoverenga kubva kuruboshwe kuenda kurudyi, saka **0.5 swededza-nhamba**
wobva **+**.

{{note}}
Meseji mutsara-mutsva inowedzera bhii remutsara mutsva kumavara.
Zita remeseji iyi rakafuridzirwa nesisitimu dzeteregirafu.
Mameseji musisitimu dzeteregirafu 
aiwanzoshandisa izwi rekuti STOP kuratidza kupera kwemutsara
(nekuti zviratidzo zvekunyora zvaisavimbika kana zvaidhura).
{{/note}}

Uyezve, **swededza-nhamba** inotanga pamberi pe**+**, nekuti i
**meseji yeunary**. Nekuda kwemabhuraketi, **2 - 1** inotanga kuverengwa,
mushure maizvozvo **1** inowedzerwa kumhedzisiro ye**0.5 swededza-nhamba** (1).

Maitiro ese aya achapa mhedzisiro **2**, iyo zvakare iri mhinduro
inonyorwa. Mushure mekoma panotevera meseji mutsara-mutsva, iyo inofambisa cursor
kumutsara mutsva. Chokwadi, nzira yakanakisa yekunyatsonzwisisa kutevedzana
kwezvirongwa zveXOScript kudzidzira.

Zvakakodzera kucherechedza kuti muXOScript, kusiyana nemimwe mitauro mizhinji
yekugadzira zvirongwa, nzvimbo dzisina chinhu (whitespaces) chikamu chakakosha chesyntax yayo. 
Kunyanya kana zvasvika kumameseji ebinary, nzvimbo dzisina chinhu dzinogona kukonzera
kuvhiringidzika. Gara uchishandisa nzvimbo isina chinhu mushure memeseji yebinary. Haugoni
kubatanidza nhamba zvakananga kumeseji, semuenzaniso: 

```
3 + 2
```

yakasiyana ne 

```
3 +2
```

Muenzaniso wekutanga (**3 + 2**), unotumira
meseji **+** kunhamba **3**, nechipinzwa chiri nhamba **2**. 
Mhedzisiro, muchiitiko ichi, ichava **5**. Mumuenzaniso wechipiri (**3 +2**) ,
meseji yeunary **+2** inotumirwa kunhamba **3**. Zvichienderana ne
mamiriro ezvinhu izvo zvinogona kupa mhedzisiro yakasiyana zvikuru.

## Nzira dzisipo

Kutumira meseji kuchinhu kunodaidza basa rakabatanidzwa
kuchinhu ichi pasi pezita remeseji iroro. Kana ukatumira meseji
isinganzwisisike, chinhu chinogamuchira chichafuratira meseji yako
chodzosa referensi kwachiri pachacho kuti kukurukurirana kuenderere.
Izvi zvinonzi kupfuudza mameseji nekushivirira (tolerant message passing).

Muenzaniso:

```
Zvabuda nyora: Chinhu blah, mutsara-mutsva.
```

Izvi hazvizopi chikanganiso. Zvichangonyora mavara **Chinhu**.


## Kutonga kufamba kwechirongwa

MuXOScript hapana chikonzero chemitemo yegirama yakasiyana ye*maloop* ne
*maif*. Chirevo cheif ingori meseji iri nyore **chokwadi:** kana **nhema:**
kuchinhu che**Chokwadi** kana chinhu che**Nhema**:

```
2 inogovanika-nepiri? chokwadi: {
	Zvabuda nyora: ['Piri inhamba inogovanika'], mutsara-mutsva.
}.
```
Mumuenzaniso wapfuura, meseji **chokwadi:** inotumirwa ku**Chokwadi**, (iyo
mhinduro kumubvunzo wekuti: 2 inhamba inogovanika nepiri here?) Sechipinzwa chimwe
chimedu chekodhi chinotumirwa pamwe chete: chinhu che**Basa**. Basa iri rinonyora pa
skrini kuti 2 iri, chokwadi, nhamba inogovanika nepiri.

Hapana chikonzero zvakare chemitemo yakasiyana yekunyora *loop*. Ku
mhanyisa chimedu chekodhi katatu, ingotumira **\*** nechipinzwa
**3** ku**Basa** iroro:

@test5

Muchimedu chekodhi ichi **i** ndiyo index. Saka kekutanga Basa
parinomhanyiswa, **i** yakaenzana ne0, kanotevera parinomhanyiswa, **i** = 1 uye
zvichingodaro.

Ngatitarisei mumwe muenzaniso. Kana tafura yekushandura ichida
kudhindwa kubva ku*kJ* (kilojoule) kuenda ku*kcal* (kilocalorie) nematanho e100,
ona pazasi manyorerwo akarurama:

@test599

Pano, nhamba yemutsara uripo inotumirwa kuparamita
**:line**. Pakutanga kwebasa, maparamita ebasa anenge achi
tsanangurwa. Maparamita asina kushandiswa anoramba asina chinhu (**Hapana**). Maparamita anogara
akaiswa pakutanga kwebasa, pakarepo mushure mebhuraketi rakakombama
rekutanga uye anotangiswa nekoloni.

Meseji **kusvikira:**, musanganiswa we*loop* ne*mamiriro*.
Mabasa maviri anogona kubatanidzwa uchishandisa meseji **kusvikira:**. Basa
rinogamuchira richaramba richimhanya kusvikira basa riri mushure mekoloni rapa
mhedzisiro yakaipa. Muenzaniso:

@test600

Muchimedu chekodhi chakaratidzwa pamusoro **1** inowedzerwa ku**x** chero bedzi
**x** iri pasi pe**5**. Kana izvi zvisisiri izvo, basa rechipiri
richapindura ne**Nhema**, nekudaro, kumhanyiswa kwe
basa rekutanga kuchapera. Cherechedza kuti **x** yakatsanangurwa kunze kwe
basa uye i variable yepasi rose (global). Kuti udzidze zvakawanda nezvemitemo yescoping,
ona chitsauko chinotaura nezveMabasa.

## Kuisa zvinoshanduka mumavara (string interpolation)

Rondedzero ye*kJ/kcal* inogona kuitwa kuti
ioneke zvakanaka. Zviri nani, rondedzero ingaita seizvi:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Paunoshandura zvinobuda zvaunoda kuita tembiricha, manyorerwo ayo
angave:

```
number1 kJ ➞ number2 kcal
```

Izvi zvinoreva kuti **number1** inomirira kukosha kwekJ uye **number2** ye
kukosha kwekcal. Ndiyo nzira iyo string interpolation inoshanda nayo muXOScript. 
Hapana mitemo yegirama yakasiyana inodiwa pane izvi muXOScript. Ingotumira
izwi rinoda kutsiviwa kumashoko nemashoko ekutsiva se
chipinzwa:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Mhedzisiro:

```
100 kj ➞ 23.9 kcal
```

Mutemo uyu wekutsiva unoshanda kumeseji yega yega isina kutsanangurwa inogamuchirwa
nechinhu che**mavara-emashoko**. Meseji yega yega isingazivikanwe nechinhu che
**mavara-emashoko**, ichanzwisiswa seizvi: *tsiva mashoko emeseji
nemashoko ari muchipinzwa chemeseji.* Unogona kugadzirisa
chirongwa seizvi:


@test601


Kudzivisa kuvhiringidzika pamusoro pekuti ndeipi meseji inogona kana isingagoni kushandiswa se
mutsivi, zviri nani kuunza chiratidzo chetembiricha senge &lt; &gt;
kuzvikamu zvemashoko mutembiricha
zvinoda kutsiviwa.

## Kukosha kunodzoswa

Kupindura meseji museve wekudzosa
(*<-*) unoshandiswa. Muenzaniso unotevera unoratidza magadzirirwo ebasa
rekuverenga pesenti:

@test602

Mushure mekunge basa ratsanangurwa uye rapiwa kuvariable **percentage**,
meseji **shandisa:uye:** inotumirwa nezvipinzwa **100** ne**7**.

Izvi zvichamhanyisa basa rakashandiswa ku**100** ne**7**, kureva, 7% ye100.
Uchishandisa museve wekudzosa, mhinduro inodzoswa kubva kubasa kuenda
kuchirongwa chikuru.

## Kuwedzera

Kunyange kodhi iyi yakakodzera, ine chipingamupinyi
nekuti kutevedzana kwezvipinzwa kunofanira kurangarirwa. Saka, nei tisina
kuzvinyora seizvi: *7 percent of: 100 *? Izvo zvingaratidzika
*zvakasikwa* zvakanyanya. Kuti izvi zvikwanisike, tinofanira kugadzirisa chinhu chemubereki che
**7**, chiri chinhu che**Nhamba**, kuti chinzwisise
meseji **percent of:**. Izvi zvinogona kuitwa nekutumira **kana-zvasvika:ita:** ku
chinhu cheNhamba, seizvi:

@test603

Sezvo pesenti, muchiitiko ichi, iri nhamba pachayo, tinoreva pachako,
izwi rakakosha *pachako*. Muchidimbu, chiratidzo pachako chinoreva: *tumira meseji
iyi kwandiri pachangu*.

# Zvinhu

{{messages}}

Kunze kwekugadzirisa nekuwedzera zvinhu zviripo, unogonawo kugadzira
zvinhu zvitsva iwe pachako nekungotumira meseji **nyowani**. Ngatiti
unoda kugadzira chinhu cheinvoice chinomanikidza kutevedzana kwenhamba,
muchiitiko ichocho, uchatanga wada chinhu cheinvoice.

Uchiziva kuti chinhu chimwe nechimwe chinobva pane chimwe chinhu, icho, zvakare,
pakupedzisira chinobva pachinhu chemudzi chezvinhu zvese chinonzi Chinhu,
sarudzo inofanira kuitwa pamusoro pekuti ndechipi chezvimwe zvinhu izvo
chinhu chako chitsva chichavakirwa pachiri. Chinhu chako chitsva chinogara nhaka zvimiro zvese
zvechinhu chachakavakirwa pachiri, kureva, icho meseji **nyowani**
yakatanga kutumirwa kwachiri.

Mumuenzaniso uyu chinhu chisina divi chinodiwa, chisina
zvimiro zvakawanda zvakagarwa nhaka. Izvi zvinopa sarudzo iri nyore, nekuti muchiitiko
ichocho chinhu chitsva chinogona kuvakirwa pachinhu chemudzi pachacho, chiri
**Chinhu**. Manyorerwo esisitimu yeinvoice inotarisirwa achabva aita
seizvi:

@test604

Nhamba yeinvoice iripo inochengetwa muchinhu, ndosaka pane
izwi rakakosha **zvako** rakaiswa pamberi payo. Izvi zvinonzi *chimiro (property)*;
ruzivo rwakawanda ruchatevera.

Mamwe mabhizinesi anoda kuti gore riiswe munhamba dzeinvoice.
Muchiitiko ichi, unogona kugadzira chinhu cheinvoice chitsva chakavakirwa pa
chinhu cheinvoice chekare, asi chinopa mushandisi wacho mukana wekuti
aise gore raatsanangura:

@test605

Hapana chikonzero chekunyorazve kuitwa kwemeseji **nhamba**,
nekuti inogarwa nhaka kubva pa**chinhu cheinvoice** chakanyorwa kare;
nekudaro, kodhi yekare inogona kushandiswazve. XOScript haina pfungwa
dzakaita semakirasi nedzimwe pfungwa dzine chekuita nadzo. Izvi zvinoreva kuti zvinhu zvinogona
kugara nhaka kubva kune zvimwe zvinhu chete, zvinozivikanwawo se*kugara nhaka
kwepurototype (prototypical inheritance)*.

Zvino, ngatidzokerei kuzvimiro. Zvimiro zvezvinhu zvinogona kuwanikwa chete
kubva *mukati medzinza rezvinhu*, saka zvimiro izvi
hazvigoni kuonekwa nezvimwe zvinhu.

Kusiyana nemimwe mitauro yekugadzira zvirongwa, zvimiro zvese zvezvinhu
zvinoonekwa chete nechinhu chakagadzira chimiro ichocho uye nezvinhu
zvinobva pachiri. 

Nzira inowanzoshandiswa ndeyekushandisa chinhu semhando ye*bhuruprindi*,
sezvazviri, semuenzaniso, kumainvoice akakurukurwa pamberi.
Mumwe muenzaniso wakanaka i**Point**. Ngatiti unogadzira
chirongwa chekombiyuta chinoita kuverenga uchishandisa mapoinzi pamepu. Unogona
kugadzira chinhu **Point** chine zvimiro zve
x-coordinate ne y-coordinate, izvo zvichaitwa kuti zviwanikwe ku
nyika yekunze kuburikidza nemameseji:

@test606

Meseji **=** inoenzanisa mapoinzi maviri uchishandisa meseji **uye:**. 
Kuenzanisa kwekutanga kunopa **Chokwadi** kana **Nhema**. Izvi zvinhu
zvebhuriyoni. Paunotumira meseji **uye:** kuchinhu cheChokwadi, uye
chinhu chechipinzwa chiri mushure mekoloni chiri **Chokwadi** zvakare, unobva
wagamuchira mhinduro **Chokwadi** zvakare. Kana chimwe chazvo chiri **Nhema**, uchagamuchira
mhinduro **Nhema**. Cherechedza kuti poinzi imwe haigoni kuverenga macoordinate e
imwe. Zvinodiwa kutumira meseji kune imwe poinzi kuti ubvunze
data iyi: **x-coordinate** ne **y-coordinate**. Mushure mezvose, sezvazvakatotsanangurwa,
zvimiro zvinogona kuwanikwa chete kubva mukati memhuri
yechinhu pachayo. 

Cherechedza kuti meseji **=** inoshandiswa pano kuita kuenzanisa
kwemapoinzi. Saizvozvo, imwe meseji yaigona kushandiswa, senge:
**is:** kana **equal:**, asi kushandisazve chiratidzo **=** kwakaita
sekwakakodzera muchiitiko ichi.

## Kugara nhaka

Unogona kushandisazve kodhi yakanyorwa kare kugadzira dzinza
rezvinhu. Semuenzaniso:

```
>> Mhuka := Chinhu nyowani.
>> Imbwa := Mhuka nyowani.
>> Pudhu := Imbwa nyowani.
```

Muchiitiko ichi, **Dog** inogara nhaka maitiro ese nezvimiro
zve**Animal** uye, zvakare, chinhu **Animal** chinogara nhaka maitiro ese e
**Chinhu**, chinhu chemudzi chezvinhu zvese.


## Kutsiva maitiro (overriding)


Mumuenzaniso unotevera rudzi rutsva rwerondedzero runogadzirwa:
**Combination**, umo chinhu chimwe nechimwe chinovimbiswa kuti hachidzokororwi. 
Mabasa erondedzero anoshandiswazve kuburikidza nekugara nhaka:

@test607

Ona kuti **red** yechipiri inobviswa sei murondedzero.

Dzimwe nguva, zvingadiwa kutsiva maitiro echinhu.
Semuenzaniso, pakuwedzera nhamba uye zviyero zvinofanira
kutariswa. Mumuenzaniso unotevera chinhu **Size** chinogadzirwa.
Chinhu ichi chinodzosa nhamba iyo, panguva yekuwedzera, inotarisa
chiyero chenhamba inowedzerwa. Chinhu che**Nhamba**
chinotarisa kana zviri pamusoro pe*inches* kana *foot*. Kodhi
yechirongwa ingaita seinotevera:

@test608

## Kuzvidaidza (recursion)

Mumuenzaniso wapfuura, **chiratidzo** chekuwedzera chiri kutsiviwa. Cherechedza
kuti pakupedzisira kuwedzera kwekupedzisira kuchiri kufanira kuitwa, izvo, chokwadi,
zvinoitika pamutsara unotevera:

```
>> mhinduro := pachako + (nhamba x chiwanza).
```

Zvino, XOScript inonzwisisa sei kuti **chiratidzo** ichi chekuwedzera chinoreva
manzwisisiro ekutanga ekuwedzera?** Semuenzaniso, imwe tsananguro
ingava yekuti XOScript ichatumira meseji imwe chete kakawanda kuchinhu
chimwe chete icho, zvakare, chaizopa **loop isingaperi**. Pachena,
ichi hachisi chinangwa. Pangangoti watumira meseji kuchinhu,
iyo yaizomhanyisa kodhi imwe chete chaiyo, XOScript ichaziva,
muchiitiko ichi, kuti meseji iri pasi, yakatsiviwa, ndiyo inorehwa. Saka,
chirongwa chako chichadzivirirwa pachacho kubva kumhando iyi yemaloop
asingaperi. Zvisinei, kana chiri chinangwa chako chaicho kumhanyisa basa rimwe chete kubva pa
basa riripo, zvichadiwa kutanga watumira meseji
**kuzvidaidza**. Muchiitiko ichi, mhedzisiro ichava loop
isingaperi. Zvisinei pane mashandisirwo anobatsira emabasa anozvidaidza, semuenzaniso,
ngatiti unoda kuverenga factorial yenhamba yakapiwa.
Muchiitiko ichocho, ingowedzera meseji **factorial** ku
Nhamba:

@test609

Izvi zvinoda kuzvidaidza. Chokwadi, basa rakabatanidzwa ku
meseji **factorial**, rinoda kumhanyiswazve mukati mebasa iroro.
Saka, zvinodiwa kudaidza basa refactorial kubva mukati mebasa re
factorial pacharo. Somutemo, XOScript ichadzivisa maitiro aya,
nekuda kwenjodzi yekupedzisira wava muloop isingaperi. Nekuda kwechikonzero ichi,
zvakakosha kuisa izwi **kuzvidaidza** pamberi pemeseji. Izvi
zvinoitwa kuitira kuti XOScript izive kuti ndicho
chinangwa chako kumhanyisa basa rimwe chete, uye kuti hauna kukanganisa.

## Zvinhu zvakaita semakirasi

Kunyange xoscript isingapi makirasi, kutevedzera maitiro akaita se
makirasi kuri nyore chaizvo. Ingotsiva meseji nyowani.

```
>> Mhuka := Chinhu nyowani.
Mhuka kana-zvasvika: ['nyowani'] ita: {
	<- pachako nyowani gadzirira.
}.

Mhuka kana-zvasvika: ['gadzirira'] ita: {
	zvako ruzha := ['?'].
	zvako makumbo  := 4.
}.
```

Muchimedu chekodhi chiri pamusoro, tinogadzira chinhu chinonzi Animal.
Chinhu ichi chinoshanda se*bhuruprindi* yemarudzi ese emhuka
sembwa nekatsi. Chinhu chemubereki Animal chinonyorwa
neA huru kuratidza kuti ichi chinhu chakaita sekirasi.
Zvadaro tinotsiva meseji nyowani nekunyora nzira yedu nyowani.
Muchiitiko ichi inotumira meseji nyowani kupachako, ichiteverwa nemeseji
gadzirira. Nekuti xoscript inovharira kuzvidaidza pakutanga izvi hazvizokonzeri
loop isingaperi. Pane kudaro, ichatumira meseji nyowani kuchinhu chemubereki
(Chinhu) zvichipa muenzaniso mutsva weAnimal. Saka tinogadzira
chinhu chitsva, chakavakirwa pachinhu chimwe chete chatakagadzirira nzira yedu nyowani.
Izvi zvakakodzera zvachose. Zvino tinotumirawo meseji gadzirira, izvi zvinovimbisa
kuti chinhu Animal chine makoshero akajairwa ezvimiro zvacho. Pakutanga
mhuka ine makumbo 4 uye inzwi harizivikanwe (ndosaka paine chiratidzo chemubvunzo).
Kugadzira muenzaniso mutsva weAnimal yedu, tinogona kungoti:

```
>> a := Mhuka nyowani.
```

Zvino tinowana muenzaniso mutsva weAnimal une makumbo 4, inzwi risingazivikanwe uye
nzira yegadzirira. Sezvazviri mune mimwe mitauro yeOOP tinogonawo
kuwedzera Animal yedu:

```
>> Imbwa := Mhuka nyowani.
Imbwa kana-zvasvika: ['gadzirira'] ita: {
	pachako gadzirira.
	zvako ruzha := ['inohukura'].
}.
```

Tinogona kuedza izvi zviri nyore nekuwedzera nzira ye mavara-emashoko:

```
Mhuka kana-zvasvika: ['mavara-emashoko'] ita: {
	<- zvako makumbo mavara-emashoko + zvako ruzha.
}.
```

Ngatiisei zvese pamwe chete:

@test13


Kugadzira chinhu chakaiswa mumamiriro ekutanga akapiwa, kunounza
dambudziko rinowanzoitika. Ngatiti chinhu **Rectangle** chinofanira kugadzirwa,
kuitira kuverenga perimeter nenzvimbo (area). Manyorerwo angangoita
angave:


```
>> Rekitengo := Chinhu nyowani.

Rekitengo kana-zvasvika: ['nharaunda'] ita: {
	<- zvako kureba * zvako upamhi.
}.
```

Pachena, kuisa kureba nehupamhi chinhu chinofanira kutanga chaitwa. Nokuda
kwechinangwa ichocho, mameseji **kureba:** ne **width:** anogona kuwedzerwa:


```
Rekitengo kana-zvasvika: ['length:'] ita: { :kureba
	zvako kureba := kureba.
}.

Rekitengo kana-zvasvika: ['width:'] ita: { :upamhi
	zvako upamhi := upamhi.
}.

```

Rectangle iyi inogona kuzoshandiswa seizvi:


```
>> rekitengo := Rekitengo nyowani length: 2, width: 3.
Zvabuda nyora: rekitengo nharaunda.
```

Zvisinei, kana zvirongwa zvekutanga zvekureba nehupamhi zvikakanganwika,
meseji yechikanganiso ichabuda:

```
>> rekitengo := Rekitengo nyowani.
Zvabuda nyora: rekitengo nharaunda.
```

ichaburitsa chikanganiso chinotevera:

```
Kiyi haina kuwanikwa:kureba
```

Kuti izvi zvidziviswe, zviri nani kuti rectangle igare
iine kureba nehupamhi zvekutanga, semuenzaniso 0. Saka, muchiitiko
ichi, zvinodiwa ku**tsiva (override)** meseji **nyowani**.

@test610

Kana tikatsiva meseji nyowani tiri kunyatsotevedzera **kirasi**.

Nyika yeXOScript yakazara nezvinhu zvakasiyana-siyana, izvo zviri
kuwanikwa kuchirongwa chako kubva pakutanga. Muzvitsauko zvinotevera,
zvinhu zvese izvi zvepakati zvichakurukurwa.

## Mifananidzo yemamiriro (snapshots)

Unogona kuchengeta chinhu (pamwe chete nemamiriro acho aripo) padhisiki ne:

```
chinhu-changu save-as: ['saved.bin'].
```

Kukwidzazve chinhu kubva padhisiki:

```
>> chinhu-changu := Chinhu load-from: ['saved.bin'].
```

Masnapshot anogona kushandiswa kuchengeta mamwe mamiriro kana kuvandudza kumhanya.
Kukwidza snapshot kunodzivisa lexing, parsing nekugadzirira kwechirongwa.
Uyezve, mune ramangwana, mamwe mabhenefiti ekumhanya angaunzwa
nemasnapshot, sekuvandudzwa kwemamwe mapatani kana kuonekwa uye
kuvandudzwa kwenzira dzinoshandiswa zvakanyanya (hot paths).

{{warning}}
Masnapshot chimiro chiri kuedzwa, usachishandisa muproduction.
Kubatidza zvimiro zviri kuedzwa compile ne -D EXPERIMENTS.
{{/warning}}


@test712

# Chinhu cheHapana

{{messages}}

Chinhu cheHapana
chinomiririra kusava nechinhu, kana zviri nani, kusavapo kweruzivo. 
Dzimwe nguva, uchagamuchira chinhu ichi semhinduro kumeseji, kana
mhedzisiro iri **pasina**. Mubvunzo wakakosha zvikuru
waungabvunza chinhu che**Hapana** ndewekuti: **Hapana?**. 
Mhinduro inogara iri **Chokwadi**.

```
Zvabuda nyora: Hapana Hapana?.
```

mhedzisiro:

```
Chokwadi
```

Chero chinhu chisiri **Hapana** chichapindura ne**Nhema**. 
Chimedu chekodhi chiri pamusoro chingaratidzika sechine uzivi, asi chinhu che**Hapana**
chine mashandisirwo anobatsira zvikuru. Semuenzaniso, uchagamuchira
chinhu cheHapana semhinduro kana ukabvunza chinhu
cherondedzero chisipo. Unogonawo kushandisa chinhu cheHapana
kana uchida kuzivisa variable, asi usingadi kutaura kukosha
parizvino. Pane kudaro, unongo**pa** kukosha kwakakosha **Hapana**. Mu
XOScript hazvibvumirwi kuzivisa variable isina kukosha, senge:


```
>> kukosha.
```

Pane kudaro, unofanira kunyora zvinotevera:

```
>> kukosha := Hapana.
```

@api_None_base

# Mabhuriyoni

{{messages}}

Kusiyana nemitauro mizhinji inozivikanwa yekugadzira zvirongwa panguva yekunyora,
XOScript inopa chinhu chimwe chete cheChokwadi uye chinhu chimwe chete cheNhema.
Kuti zvijeke, nguva yega yega yaunonyora, **Chokwadi** hazvirevi kuti
chinhu chitsva chagadzirwa. Pane kudaro, unogara uchishandisa referensi. Izvi
zvinoreva kuti kana ukanyora zvinotevera:

\>\> x := True.

**x** inoreva chinhu che**Chokwadi**. Kodhi ine mamiriro nemaloop zvinoongororawo
referensi iyi. MuXOScript, zvinoreva **Chokwadi** ne**Nhema**
hazvina kutarwa zvachose. Chokwadi, chirongwa cheXOScript chinozunguzirwa zvikuru nechirevo
chakaita seichi:

True := False.

Mhedzisiro yezviito zvakadaro haina kutsanangurwa, asi chinoramba chiri chiito
chakakodzera uye nekudaro chinobvumirwa zviri pamutemo. Uyezve, pane chinhu cheBoolean,
chiri chinhu chemudzi che**Chokwadi** ne**Nhema**, sezvo zvese
zviri zvinobva pachinhu chemudzi. Chinhu cheBoolean pachacho, zvisinei,
hachipi mashandisirwo anobatsira.

## Zvinokanganisa (gotchas)

Chenjera pakushandisa **uye:** ne **kana:**

```
Zvabuda nyora: (Nhema or: Chokwadi or: Chokwadi), mutsara-mutsva.
Zvabuda nyora: (Nhema kana: Chokwadi, kana: Chokwadi), mutsara-mutsva.
```

Zvinopa

```
Nhema
Chokwadi
```
nekuti meseji **kana:** inotora chipinzwa 1 chete. Meseji yekutanga
inotumira **kana:kana:** kuNhema, iyo isipo, saka chinhu chinofuratira
meseji uye chodzosa chimene (Nhema). Kune rimwe divi, mutsara wechipiri
unotumira **kana:** ichiteverwa nerimwe **kana:** (uchishandisa chiratidzo chekuteedzanisa, kureva koma: ,).


@api_Boolean_base

# Nhamba

{{messages}}

Nguva yega yega yaunonyora nhamba, semuenzaniso 9, -10, kana 3,12, kuseri kwe
skrini, XOScript ichashandura nhamba idzi kuita chinhu che**Nhamba**. Unogona
kutumira mameseji kuchinhu ichi cheNhamba, kana kuti unogona kupa nhamba
kuvariable wozotumira mameseji mushure:

```
10 inogovanika-nepiri?

>> gumi := 10.
gumi inogovanika-nepiri?

```

Manyorerwo ese ari maviri akakodzera. Chinhu cheNhamba chinopindura mameseji
anotevera...

Mazhinji emameseji aya anozvitsanangura uye anokubvumira kuita
mabasa emasvomhu kana kuenzanisa.

{{note}}
Cherechedza kuti unogona kushandisa ≤ ≥ ≠ × ne ÷ pachinzvimbo chezvakaenzana nazvo zveASCII.
Iyi inyaya yezvaunoda.
{{/note}}

Musiyano pakati pemameseji emasvomhu ebinary (+) ne
mhando dzawo dzekeyword (wedzera:) ndewekuti yekutanga ichadzosa
nhamba itsva, iri mhedzisiro yebasa racho, nepo neyekupedzisira
chinhu pachacho chichachinjwa. Izvi zvinoratidzwa mumuenzaniso
unotevera:

@test597

Mumuenzaniso uri pamusoro, b = 4 uye a = 3. Ne**wedzera: 2** kukosha
kwea kunokwidzwa ne2, nepo **+ 3** ichigadzira nhamba itsva
yakaenzana ne a + 3. Zvimwe chetezvo zvinoshanda kune mamwe maitiro emasvomhu, semuenzaniso,
kuwanza. Nekushandisa chiratidzo chekuwanza, uchagamuchira
chinhu chitsva semhinduro. Kana ukashandisa meseji **wanza-ne:**,
uchawanza nhamba pachayo.

Nemeseji **pakati:uye:**, semuenzaniso mu: **Nhamba
pakati: X uye: Y**, uchawana nhamba iri pakati peX neY. Nenzira
iyi, chero nhamba isina kurongwa inogona kugadzirwa:

```
>> a := Nhamba pakati: 1 uye: 10.
Zvabuda nyora: a, mutsara-mutsva.
```

Kubva pavhezheni 1.4, jenereta yakavakirwa mukati yenhamba dzisina kurongwa muxoscript
yakachengeteka mucryptography sekuziva kwedu kwese.

Unogona kubatanidza **chiyero-chenhamba** kunhamba, semuenzaniso, **6
apples**. Meseji yega yega isingazivikanwe ne
nhamba ichaonekwa sechiyero-chenhamba. Unogona kutora chiyero-chenhamba che
nhamba nemeseji chiyero-chenhamba:

Chiyero-chenhamba pakutanga chinhu cheMashoko chinochengetwa pamwe nechinhu
cheNhamba. Chiyero-chenhamba chinodhindwawo mushure menhamba pa
**nyora:**. Zviyero-zvenhamba zvinogona kushandiswa kuwedzera huwandu
hwemari dzakasanganiswa semuenzaniso. Paunowedzera huwandu, unogona kubvunza
zviyero-zvenhamba. Muenzaniso wechirongwa unotevera unoratidza musimboti
uyu uchishandisa calculator yemari yenhoroondo (sezvo mutengo wekuchinjana
uchiramba wakatsiga zvine mwero!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Mavara

{{messages}}

Nguva yega yega mashoko paanoiswa pakati pe**mabhuraketi nezviratidzo zvekutaura** ['...'] ,
XOScript ichakugadzirira chinhu chitsva chemavara. Zvisinei, iva
nechokwadi chekushandisa zviratidzo zvekutaura zvakarurama. Chiratidzo chekutaura pa
kutanga kwemashoko chakasiyana nechiri pakupera (izvi zvinokubvumira
kushandisa chiratidzo chekutaura chimwe chete usingachiescape).

## UTF8

Mavara muxoscript anowanzova nemashoko akaiswa muutf8. Kunyange
zvichikwanisika muhunyanzvi kuva nezvirimo zvebinary kana zvisiri utf8 mu
mavara, zvinokurudzirwa kushandisa mablob pane izvi. Mablob
anopiwa neplugin yesevha (ona chitsauko ffi).
Kazhinji mablob/ffi anopiwa
zvichienderana neplugin/platform, nekuti akasungirirwa kuplatform
nearchitecture (ffi/blobs). Musimboti wemutauro wekunyora unoedza
kuramba usingavimbi neplatform zvakanyanya sezvinobvira.

## Kushandura mhando (casting)

Unogona kugadzira kopi yechinhu chimwe nechimwe
ine mhando yakasiyana uchishandisa mameseji anotevera:

Meseji | Mhedzisiro
------- | ------
nhamba  | Inoshandura kuita nhamba
mavara-emashoko  | Inoshandura kuita mavara
bhuriyoni    | Inoshandura kuita bhuriyoni
  
Mitemo inotevera **inoshanda**:

meseji   | Hapana    | Bhuriyoni          | Nhamba                | Mashoko   | Zvimwe              
-------- | --------- | --------           | --------              | --------  | --------
bhuriyoni | Nhema    | hazvishandi        | 0→Nhema zvimwe→Chokwadi | Chokwadi | Kazhinji Chokwadi
nhamba   | 0         | Nhema→0 Chokwadi→1 | hazvishandi           | ['n']→n | Kazhinji 1
mavara-emashoko | ['Hapana'] | ['Nhema']/['Chokwadi'] | ['n']     | hazvishandi | Zvinoenderana

## Kukopa

Makoshero muXOScript anogara achipfuudzwa **nereferensi**. Mune mimwe mitauro
zvinoenderana nemhando yekukosha, muXOScript pane nzira imwe chete,
nereferensi. XOScript haimbogadziri kopi yekukosha. Kukopa chinhu,
unofanira kutumira meseji **kopa**. 

@test611

Pano, ungangodaro wanga uchitarisira kuti zvinobuda zvaizova Dolly, pane
Donny. Zvisinei, hazvisi izvo nekuti mazita ese ari maviri anoreva chinhu
chimwe chete. Paunoshanda neloop, chimwe chinhu chakafanana chinoitika:

@test612

Chokwadi, XOScript **inogara** ichishandisa mareferensi, saka pa**:quantity**
loop yakaratidzwa pamusoro inoratidzawo referensi kuchinhu
chiri murondedzero.

Kuti ukope chinhu, unofanira kutaura chiito ichi
**pachena**:

@test613

Nekutumira meseji yeunary **kopa** kumavara, chinhu
chinodzosa kopi yechinhu ichocho chemavara. Zvinokwanisika kukopa zvinhu
zveNhamba, zvinhu zvebhuriyoni, marondedzero nemaduramazwi nenzira imwe chete.

Unogonawo kutsanangura kuitwa kwako kwekukopa, izvi zvinotova
zvinodiwa kana ukagadzira zvinhu zvako pachako. Kuitwa
kwakajairwa kwekopa kurondedzero kunogadzira kopi isina kudzika, kunogadzira
rondedzero itsva ine zvinhu zvimwe chete.

@test614

Muchiitiko ichi, 4 inowedzerwa kukopi chete.
Zvisinei, nekuti kopi haina kudzika, zvinhu zviri mumarondedzero ese ari maviri
zvakafanana.

@test615

Saka kana tikawedzera 2 kuzita rega rega mukopi, rondedzero
yekutanga inobatwawo.

Kugadzirisa izvi tinofanira kugadzira **kopi yakadzika**. Chiito chakadai chekukopa
cherondedzero chingagadzirwa seizvi:

@test616

Uyezve, cherechedza meseji kuzvidaidza, meseji iyi inodiwa ku
tumirwa pamberi pemeseji kopa.

Zvakakosha kurangarira kuti kunyange kopi yechinhu
ichiwanzoratidzika sechekutanga, chaizvo, hazvizombofanani
nacho. Chinhu chemudzi chinotsanangura meseji **equal:**,
inogona kushandiswa kuenzanisa kuzivikanwa (identity) kwezvinhu. Tarisa
muenzaniso unotevera:

@test617

## Kushandura kusingaonekwi (implicit conversion)

XOScript inoshandisa **kushandura kusingaonekwi** kushandura zvinhu. Kudhinda
rondedzero paskrini, XOScript ichatumira, semuenzaniso, meseji
*mavara-emashoko* mukati kurondedzero. Izvi zvinogona kubatsira zvikuru, kana
uchida kudhinda rondedzero serondedzero yakapatsanurwa nemakoma. 
Meseji *mavara-emashoko* inogona kunyorwa patsva: 

@test620

@api_String_base
@api_Format_base


## Mavara esevha

Zvimiro zveMavara zvinotevera zvinowedzerwa ne
plugin yeServer.

@api_String_server

# Mabasa

{{messages}}

Unogona kuunganidza kodhi pakati pe { ne }, inobva yava basa.
Muxoscript tinoshandisawo izwi rekuti task dzimwe nguva kana kungoti
chidhinha chekodhi.

Unogona kumhanyisa basa nekutumira meseji *tanga*.


```
{ Zvabuda nyora: 123, mutsara-mutsva. } tanga.
```

Kana basa rako richitora zvipinzwa, shandisa **shandisa:**.

```
{ :a Zvabuda nyora: a, mutsara-mutsva. } shandisa: a.
```

Onawo mienzaniso iri pazasi.
Nekuda kwechimiro chiri nyore, basa rinogona kuva ne
nzvimbo imwe chete yekudzosa. Kudzivisa mutoro wakawandisa kana kupinzana kwakanyanya kwe
mamiriro, unogona kushandisa maitiro (izvo zvakafanana nekushandisa 
chiratidzo chekuwanza nechipinzwa 1):

```
{
  (a = 1) chokwadi: { x := 1. }, gura.
  (a = 2) chokwadi: { x := 2. }, gura.
} maitiro.
```

Nenzira iyi, (a = 2) haizoongororwi kana a = 1.
Uyezve, haudi mameseji echokwadi akapinzana nenzira iyi.
Pese paunozviwana uchipinza mamiriro mukati memamwe, funga
nezvemeseji maitiro. Inogona kuita kuti kodhi yako
ive nyore kuverenga.


Heino chinokanganisa chakakosha:

```
{
	Nhema nhema: {
		Zvabuda nyora: ['Pedza kudzokorora.'].
	}, gura.
	
	Zvabuda nyora: ['Usandiratidza.'].

} maitiro.

```

Muchiitiko ichi, mashoko ekuti 'Dont show me' acharatidzwa.
Nekuti **gura** inotumirwa kuNhema. Kana uchida kuita
gura, inofanira kutumirwa semeseji ku**Chokwadi**.
 

```
{
	Nhema kwete chokwadi: {
		Zvabuda nyora: ['Pedza kudzokorora.'].
	}, gura.
	
	Zvabuda nyora: ['Usandiratidza.'].

} maitiro.

```

Ichashanda sezvinotarisirwa.

## Exceptions

Exceptions dzinogona kubatwa seizvi:

```
{ Basa-Rekuita 1 } bata: { Basa-Rekuita 2 }, tanga.
```

Unogonawo kukonzera chikanganiso kuti chiitike muchirongwa chako nemaune; uye
nekudaro, kubatidza chidhinha chemubati. Izvi zvinoitwa nekutumira
meseji **chikanganiso:** kubasa riripo sezvinoratidzwa mumufananidzo
unotevera:

```
{
basa-iri chikanganiso: ['Maiwe!'].
} bata: { :kukanganisa
Zvabuda nyora: kukanganisa.
}, tanga.
```

## Kupinza makoshero

XOScript inopa mabasa sarudzo yekupinza makoshero. Zvino, tarisa
basa riri pazasi:

```
>> kutumira := {
	Tsamba-Yenhau ku: zvako recipient.
}.
kutumira gadza: ['recipient']
kukosha: ['info@recipient.org'].
kutumira tanga.
```


Mufananidzo uyu unoratidza basa rekufungidzira, rinotumira tsamba yenhau
kukero yeimeyili kana ku**mugamuchiri (recipient)**. Mugamuchiri uyu anogona kupinzwa
mubasa, kubva kunze uye basa risati ratangwa, nekutumira
meseji **gadza:kukosha:** kubasa. Nekudaro, kukosha kwe
**recipient** kunotoiswa mubasa. Kukosha uku kunogonawo kuchinjwa
uye basa rinogona kuzomhanyiswazve. Iyi inzira inobatsira paunoshandisa
zvinhu zveTask.

## Mabasa asina chinhu

Mabasa asina chinhu haabvumirwi. Mudzidziso basa risina chinhu raizoratidzika
seizvi: **{}**, asi XOScript inoona izvi sechikanganiso chemutauro. Kana
uchida kuzivisa basa risina chinhu, unogona kushandisa chinhu cheHapana:

```
>> basa-rekuita := Hapana.
```

Kunyange, iri risiri basa chairo, asi chinhu cheHapana, meseji tanga
inogona kuramba ichitumirwa:

```
>> mhinduro := basa-rekuita tanga.
```

Chokwadi izvi zvakafanana ne:

```
>> mhinduro := Hapana tanga.
```

Nekuti chinhu **Hapana** hachizivi meseji **tanga**, 
chichadzosa chimene semhinduro, zvichisiya mhinduro zvakare iri **Hapana**.
Saka, hapana chikonzero chekuva nebasa risina chinhu. Nekuda kwe
magadzirirwo akanaka emutauro wekugadzira zvirongwa XOScript, unogona kungoshandisa chinhu
cheHapana pane izvi.

## Dynamic Scoping

Kana Basa richida variable asi risingaiwane,
richatarisa mavariable eBasa ra**kaidaidza**,
uye richienderera richitarisa kumusoro kwecheni yeMabasa.
Maitiro aya ekutsvaga anoenderera kusvikira variable yawanikwa.
Kana variable ikaramba isina kuwanikwa, meseji yechikanganiso ichaonekwa. Nzira iyi yekutsvaga
variable inonzi **Dynamic Scoping**.

Kuratidza musimboti uyu:

@test618

@api_Code_base

# Chinhu chemudzi

{{messages}}

Chinhu chinonzi **Chinhu** ndicho chinhu chemudzi chezvinhu zvese mu
XOScript uye chinopa zvimiro zvepakati zvemutauro. 

Meseji inonyanya kutumirwa
i**kana-zvasvika:ita:**, iyo inowedzera mabasa echinhu. Meseji
iyi inogamuchirwa nechinhu chemudzi, icho nekudaro chinobatanidza
basa rakatsanangurwa kumeseji, uye nekudaro chinowedzera chinhu
chinobva pachiri.

## Nzira dzinobata zvese (catch-all)

Kazhinji kana ukatumira meseji isingaenderane ne
nzira iri muchinhu, inofuratirwa. Zvisinei, unogona kutsanangura
nzira dzinonzi **nzira dzemashiripiti (magic methods)** kana **catch-all** dzinozo
daidzwa kana meseji isinganzwisiswe nechinhu.

Pane nzira 4 dzinobata zvese. Meseji imwe neimwe inoenderana ne
huwandu chaihwo hwezvipinzwa.

Meseji inobata zvese | Huwandu hwezvipinzwa
-------------------- | -------------------
pindura:             | 0
pindura:uye:         | 1
pindura:uye:uye:     | 2
pindura:uye:uye:uye: | 3


@test619

## Mameseji anogadzirwa nechirongwa

Pane kutumira meseji zvakananga kuchinhu, inogonawo
kutumirwa kuburikidza nevariable. Kuti uite izvi, unoshandisa meseji
**meseji:zvipinzwa:**. 

@test396

@api_Object_base

# Marondedzero

{{messages}}

XOScript inoziva mhando mbiri dzezviunganidzwa: *marondedzero* ne*maduramazwi*.
**Marondedzero** irondedzero yezvinhu mu*kutevedzana kwakatarwa*. Maduramazwi
haana kutevedzana, pane kudaro, akafanana nelegenda rine kiyi (kana izwi) uye
kukosha kwaro kunoenderana naro. Marondedzero akafanana nemaarrays (PHP, Java, C)
nemalists (Python). Maduramazwi akafanana nemaassociative arrays (PHP) kana
madictionaries (Python) mune mimwe mitauro yekugadzira zvirongwa. Kuti ugadzire
Rondedzero itsva nyora:

```
>> fibonacci := Rondedzero nyowani.
```

Rondedzero iyi isina chinhu inogona kuzadzwa uchishandisa **wedzera-kumagumo:** :

```
fibonacci wedzera-kumagumo: 0.
fibonacci wedzera-kumagumo: 1.
fibonacci wedzera-kumagumo: 1.
fibonacci wedzera-kumagumo: 2.
fibonacci wedzera-kumagumo: 3.
fibonacci wedzera-kumagumo: 5.
fibonacci wedzera-kumagumo: 8.
fibonacci wedzera-kumagumo: 13.
```

Kana tikanyora rondedzero paskrini:

```
Zvabuda nyora: fibonacci, mutsara-mutsva.
```

Tichaona:

```
Rondedzero ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Pane wedzera-kumagumo unogonawo kushandisa ; kuwedzera zvinhu kurondedzero:


```
>> fibonacci := Rondedzero nyowani ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Masemicolon (;) ese mameseji ebinary anoisa
kukosha murondedzero.

## Kuteedzanisa

Ngatiti une rondedzero yakaita se:

```
>> x := Rondedzero nyowani ; 1 ; 2 ; 3.
```

Kana uchida kubvisa chinhu chekutanga nechekupedzisira, saka
meseji yako yaizova:

```
x tora-chekutanga tora-chekupedzisira.
```

Zvinosuwisa, manyorerwo apfuura haazoshandi zvakanaka. 
Meseji **tora-chekutanga** inodzosa chinhu chekutanga cherondedzero, icho,
zvakare, chichava mugamuchiri wemeseji **tora-chekupedzisira**. Saka,
meseji **tora-chekupedzisira** haitumirwi ku**x**, asi ku1. 
Mhinduro ingangoita kudambudziko iri ingave yekugadzira mitsara miviri
yakasiyana, senge: 

```
x tora-chekutanga.
x tora-chekupedzisira.
```

Zvisinei, izvi hazvina kunyanya kushanda, kunyanya kana uchida
kubvisa zvinhu zvinopfuura zviviri. Naizvozvo, XOScript inopa
chimwe chimiro chemameseji chemamiriro akadai. Mu
zvimiro zvemameseji **zvimwe**, mhinduro dzezvinhu dzinofuratirwa
uye unodzoserwa chinhu chinogamuchira semhinduro, nguva nenguva.
Chimiro chemameseji **chimwe** chinotangwa nekutumira
meseji **ita** kuchinhu uye chimiro chemameseji **chimwe**
chinogona kupedzwa nekutumira meseji **zvaitwa**. Mu
muenzaniso wakaratidzwa, izvi zvinogona kushandiswa seizvi:

```
>> x := Rondedzero nyowani ; 1 ; 2 ; 3.
x ita tora-chekutanga tora-chekupedzisira zvaitwa.
```

@api_List_collections

# Maduramazwi

{{messages}}

**Rondedzero neDuramazwi zvese zviunganidzwa. Zvisinei, kusiyana ne
rondedzero, duramazwi **harina** kutevedzana. Mumwe musiyano pakati pezviviri izvi
ndewekuti duramazwi rinoumbwa nemaviri ezvinhu. Chinhu chimwe chinoshanda sekiyi (kana
izwi rekutsvaga) kuitira kutsvaga chimwe chinhu. Muenzaniso wakanaka we
rondedzero irondedzero yemitengo, senge:


```
>> menyu := Duramazwi nyowani
	isa: ['£5'] pa: ['pai yemaapuro'],
	isa: ['£6'] pa: ['keke yekarotsi'],
	isa: ['£3'] pa: ['fudge'].
```

Sezvazviri kurondedzero, meseji isa:pa:
inoshandiswa kuwedzera chinhu kurondedzero. Musiyano ndewekuti, kusiyana ne
rondedzero, zvinhu zviviri zviri kubatanidzwa. Chinhu chekutanga, sezvazviri
kurondedzero, chinhu chauchachengeta murondedzero. Chinhu chechipiri
hachisi chinzvimbo chacho muchiunganidzwa, asi **kiyi**
inobvumira chinhu chapfuura kuti chizotorwa gare gare. 
Muchidimbu, duramazwi rinoshanda zvishoma seduramazwi remashoko; saka, nekushandisa izwi rekutsvaga
zvinorehwa zvinogona kuwanikwa. Semuenzaniso, kutora kubva pa
rondedzero yataurwa pamusoro mutengo wefudge:

```
>> price := menyu pa: ['fudge'].
```

Unogonawo kushandisa manyorerwo mapfupi:

```
>> price := menyu ? ['fudge'].
```

Kana makiyi aunoshandisa kuchengeta zvinhu asina nzvimbo dzisina chinhu
(uye asingarovererane nemamwe mameseji akatotsanangurwa),
manyorerwo anotevera anogonawo kushandiswa:

```
>> menyu := Duramazwi nyowani
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Hapana mubvunzo kuti manyorerwo ari pamusoro anoverengeka zvakasikwa zvakanyanya.
Kukumbira mutengo we
fudge, manyorerwo akareruka anotevera anogona kushandiswa:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Faira

{{messages}}

Chinhu che**Faira** chinopa kuwana kwakajairwa kusisitimu yemafaira.
Unogona kushandisa chinhu ichi kuverenga mafaira ese kuisa muvariable
kamwe chete, kana kunyora mavariable kumafaira kamwe chete. Kuverenga mutsara nemutsara
kunotsigirwawo. Aya ndiwo mabasa eI/O yemafaira anonyanya kujairika
mumutauro wekunyora. Mabasa emafaira epamusoro anoda
kushandiswa kweFFI kuburikidza neplugin yesevha kana plugin yeIO yakasiyana.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Zuva/Nguva

{{messages}}

Kuti iratidze nguva nezuva zvakarongeka, XOScript inoshandisa
chinhu che**Nguva-chaiyo**. Kana chinhu chitsva cheNguva-chaiyo chikadhindwa paskrini,
zuva nenguva zviripo zvinoratidzwa:

```
Zvabuda nyora: Nguva-chaiyo nyowani, mutsara-mutsva.
```

Zvingapa chimwe chinhu chakaita se:

```
2020-10-10 12:16:39
```

Zviri nyorewo kuverenga zvikamu zvenguva zvimwe nezvimwe. Saka, se
muenzaniso, kana zvichingodiwa kuziva gore riripo chete, meseji
**gore** inogona kutumirwa kunguva-chaiyo uye, zvakare, mhinduro ichava
chinhu cheNhamba chine gore chete:

```
>> m := Nguva-chaiyo nyowani.
Zvabuda nyora: m gore, mutsara-mutsva.
```

@api_Moment_system

# Chirongwa/StdOut

{{messages}}

Chinhu cheChirongwa chinomiririra app iri kumhanya parizvino. Chinhu ichi
chinopa mabasa ekumhanyisa mirairo yesisitimu, kupinza zvirongwa zvidiki,
kuverenga zvipinzwa nezvimwe. Mabasa ese ane chekuita nesisitimu.

## StdOut

Zvabuda ndicho chinhu chakajairwa chezvinobuda. Pakutanga chine nzira mbiri:
**nyora:** ne **mutsara-mutsva**. Meseji nyora: inoshandiswa kutumira mavara
kustdout, meseji mutsara-mutsva inodhinda bhii remutsara mutsva.
Pane **mutsara-mutsva** unogonawo kushandisa \\n.

Muenzaniso:

```
Zvabuda nyora: ['Hello World'], mutsara-mutsva.
```

mhedzisiro:

```
Hello World
```

## Mamodule/Maplugin

Nyika yeXOScript inogona kuwedzerwa nezvinhu zvitsva zvesisitimu, nekuisa
mamodule . Chinhu chitsva chesisitimu chinogona kuwedzerwa kunyika ye
XOScript nekuisa faira remodule (kazhinji faira rine chinoteverwa .so
) mufolda yemods. 

Paunotumira meseji kuchinhu chinowanikwa kuburikidza ne
plugin module, ichakwidzwa yega neXOScript.

Unogonawo kunyora maplugin iwe pachako. Maplugin anonyorwa mu
C Programming Language. Unogona kuwana muenzaniso weplugin mupakeji yesource
code pasi pe src/plugins/example.


## Kuzviongorora (reflection)

Pane nzira dzakasiyana dzekuongorora sisitimu
panguva yekumhanyiswa kwechirongwa. XOScript ine nzira mbiri kana nhatu dze
kuona kuti ndezvipi zvinhu zviripo uye kuti zvinhu izvi zvinopindura mameseji api. 
Chekutanga, chinhu chimwe nechimwe chinogona kubvunzwa kuti chiri **mhando** ipi,
asi mhando muXOScript dzinochinjika uye nekudaro hadzivimbike.

Zvinokwanisikawo kubvunza chinhu cheChirongwa kana
chinhu chakapiwa chatovepo muchirongwa:

```
Chirongwa Chishandiso chokwadi: { ... }.
```

Kana zita re
chinhu riine chiratidzo chimwe chete, zviri nani kushandisa
manyorerwo anotevera kudzivisa kuvhiringidzika:

```
Chirongwa tsvaga: ['X'], chokwadi: { ... }.
```

Kunze kwekubvunza nezvezvinhu, zvinokwanisikawo kubvunza
chinhu cheChirongwa nezvemameseji. Semuenzaniso, chinogona kubvunzwa kana
chinhu **Nhamba** chinoziva meseji **pakati:uye:**, nenzira
inoratidzwa pazasi:

```
Chirongwa Number: ['between:and:'], mutsara-mutsva.
```

@api_Program_system

# sevha

{{messages}}

Plugin yeServer muxoscript inopa mabasa e
kugadzira maapplication anoshanda pasevha. Kukwidza plugin
yesevha shandisa:

```
Server gadzirira.
```

Kuti zvikurerukire zvinokurudzirwawo kukwidza
mafaira webtools.xo ne template.xo.

```
Chirongwa shandisa-chishandiso: ['webtools.xo'].
Chirongwa shandisa-chishandiso: ['template.xo'].

```

## Zvigadziriso zvesevha

Unogona kuseta zvigadziriso zvesevha zvinotevera:

```
	# makoshero ekutanga anopiwa
	# saka kana usina kugadza chinhu, aya
	# makoshero anoshandiswa...

	Chirongwa 
	gadziriso: ['max-postfields']
	kukosha: 40.

	Chirongwa 
	gadziriso: ['max-contentlength']
	kukosha: 2000000. # 2MB

	Chirongwa 
	gadziriso: ['max-time']
	kukosha: 5000. # 5sec

```

## Hello World

Heino chirongwa chewebhu chiri nyore chaizvo chaunogona kushandisa ne
sevha yeCGI yakajairwa seApache2, NGINX, OpenHTTPD kana chero imwe
sevha inozivikanwa.

```
#!/bin/xo

Server gadzirira.
Chirongwa shandisa-chishandiso: ['webtools.xo'].

>> gwaro-repawebhu := Gwaro-reWebhu nyowani.

gwaro-repawebhu buditsa: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Kana usingadi kushandisa chinhu cheGwaro-reWebhu, hazvina mhosva, asi
ipapo unofanira kunyora maHTTP headers iwe pachako:

```
#!/bin/xo
Zvabuda nyora: ['Content-type: text/html; charset=utf-8 \n\n'], mutsara-mutsva.
Zvabuda nyora: ['mhoro nyika!'], mutsara-mutsva.
``` 

## Chikumbiro (request)

Chinhu cheChikumbiro-HTTP chinogona kushandiswa kuwana data yeGET/POST/COOKIE ne
UPLOAD:

```
>> chikumbiro-http  := Chikumbiro-HTTP nyowani.
>> search   := chikumbiro-http get: ['search']. # ?search=books
>> password := chikumbiro-http post: ['password']. # kubva pa fomu
>> zvakasarudzwa := chikumbiro-http get-rondedzero: ['sel[]']. #?sel[]=1&sel[]=2
>> zvakasarudzwa := chikumbiro-http post-rondedzero: ['sel[]'].
>> kuki   := chikumbiro-http cookie: ['session-id'].
>> kuisa-faira   := chikumbiro-http upload: ['file'].
>> nzira-yenguva-pfupi := kuisa-faira ? 1.
>> zita-refaira := kuisa-faira ? 0.
```

## Maxpost/length

Huwandu hwakajairwa hwepamusoro hwemapost fields i40 uye kureba kwepamusoro
kwakajairwa kwezvirimo i2MB. Kuzvigadzirisa zvakasiyana pascript imwe neimwe:

```
Chirongwa gadziriso: ['max-contentlength'] kukosha: 1. 
Chirongwa gadziriso: ['max-postfields'] kukosha: 1. 
```

{{note}}
Kana kureba kwezvirimo kukapfuura kwepamusoro, 
process inourawa nekuti hatigoni kuva nechokwadi
kuti payload ichiri yakachengeteka.
{{/note}}

Muganhu wemaxtime unotara nguva yakareba kwazvo mums
yekuverenga stdin/postdata.

```
Chirongwa gadziriso: ['max-time'] kukosha: 5000. # 5sec
```

Izvi zvinongoshanda pakuverenga I/O yepost, zvichidzivisa
kurwiswa kwakaita sekweslowloris. Kana uchinyatsoda kudzikamisa
nguva yekumhanyisa chero basa shandisa Chirongwa alarm.

## Dhatabhesi

Chinhu cheDatabase chinogona kushandiswa kubvunza MariaDB/MySQL.
Kubatana nedhatabhesi ita:

```
>> db := Maria-DB nyowani mugamuchiri: ['localhost'],
	zita-remushandisi: ['xo'],
	pasiwedhi: ['pass123'],
	zita-redhatabhesi: ['xobase'],
	batana.

```

Kuisa rekodhi shandisa:

```
>> maparamita-ekutsvaga := db mubvunzo: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], maparamita: ( Rondedzero nyowani ; ['abc'] ; 12.35 ; 6 ). # mibvunzo ine maparamita

{  maparamita-ekutsvaga ita-murairo. db simbisa. }
bata: { :e db dzosera-shure.  }, tanga.
```

Cherechedza kuti xoscript inoshanda *chete* nematransaction uye haimboiti autocommit.
Kana autocommit isingagoni kudzimwa uchawana chikanganiso chekubatana.
Gara uchishandisa parameter binding pamibvunzo, usambowedzera zvakapinzwa nemushandisi zvakananga
kuSQL.

Wana id yakaiswa seizvi:

```
Zvabuda nyora: ['ZVAISWA: '] + maparamita-ekutsvaga insert-id, mutsara-mutsva. # insert id
```

Kutora marekodhi:

```
>> maparamita-ekutsvaga :=
db
	mubvunzo: ['SELECT * FROM book order by id desc limit 2'], 
	tora: { :mutsetse 
		Zvabuda nyora: mutsetse id + [' '] + mutsetse description + [': '] + mutsetse price, mutsara-mutsva.
	}. # kutora mitsetse

```

## Zvikamu (sessions)

Kuti data irambe iripo unogona kuchengeta nekutora data kubva pachinhu chechikamu.
Chekutanga gadzira **Gwaro-reWebhu** idzva. Chinhu cheGwaro-reWebhu chinobatanidza
chikumbiro, maheaders, HTML nechikamu. Izvi zvinodaro nekuti, pese paunoshanyira
webhusaiti nebrowser yako, unongoona HTML chete. Asi
Gwaro-reWebhu rese rinoumbwawo ne**Headers**. Semuenzaniso,
mhinduro zhinji dzeHTTP dzine header yakaita se: Content-type:text/html ku
udza browser kuti data inotevera inofanira kuratidzwa seHTML
(uye kwete kudhaunirodhwa sefaira semuenzaniso). Zvikamu inzira yekuchengeta
data yemushandisi pakati pezvikumbiro. Kuti titevere data iyi tinofanira
kuseta cookie, cookie iyi inosetwawo kuburikidza neHeader. Ndosaka
zvese zvichisangana muGwaro-reWebhu (nekuti ndiro gwaro rakazara
rine maheaders neHTML kana imwe data).


```
# Chekutanga tinogadzira Gwaro-reWebhu nyowani
>> webhu := Gwaro-reWebhu nyowani.

# Zvino tinotanga chikamu, izvi zvichagadzira musoro we kuki uye
# kugadzira faira rekuchengetera data rako, rakabatanidzwa ne kuki iyoyo
>> chikamu-chewebhu := webhu tanga-chikamu.

# Zvino tinogona kubata chikamu-chewebhu se Duramazwi
chikamu-chewebhu userid: 123.
```

Kuparadza chikamu (pakubuda):

```
webhu paradza-chikamu.
```

## Maheaders

Gwaro-reWebhu rinokubvumirawo kuseta mamwe maheaders anozivikanwa.
Semuenzaniso, kana uchida kuendesa mushandisi kune imwe URL:

```
webhu enda-ku: ['/other.html'].
```

Mukati memuchina, murairo uyu unogadzirawo HTTP header inotumirwa
pamwe chete nedata yako kana HTML kuraira browser kuti iende
kukero yakatarwa.

Kuwedzera header yako pachako:

```
webhu musoro: ( 
	Musoro-weHTTP nyowani
	kiyi: ['Content-Length']
	kukosha: 400
).
```

Kuratidza peji re404:

```
webhu hazvina-kuwanikwa: ['Haiwa..'].
```


## Matembiricha

Sisitimu yematembiricha yakajairwa iri nyore chaizvo. Haufanire kudzidza
syntax itsva yematembiricha. Uyezve, injini yematembiricha inovimbisa kupatsanurwa chaiko
pakati pekuratidza nemanzwisisiro ebhizinesi.

Kugadzira tembiricha kubva pafaira:

```
>> tpl := webhu tembiricha: ['templates/ux.tpl'].
```

Sisitimu yematembiricha inoshandisa zviratidzo (markers). 
Pane mhando nhatu dzezviratidzo: zviratidzo zvekucheka, zviratidzo zvekunamatidza uye
zviratidzo zvenzvimbo (slot markers). Pfungwa yekutanga iri nyore chaizvo, unocheka
nzvimbo dzinoratidzwa nezviratidzo zvekucheka wozodzinamatidza pa
nzvimbo dzinoratidzwa nezviratidzo zvekunamatidza. Unogona kupinza mavara mu
zviratidzo zvenzvimbo.

Saka semuenzaniso, tichipiwa tembiricha inotevera, ngatiisei
dombo rinokosha mubhokisi rezvishongo uye tiwedzere chitambi chemutengo.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Unogona kuita izvi seizvi:

```
>> gem := tpl cheka: ['gem'], kopa.
gem price: 99.
tpl namatidza: gem pa: ['jewels'].
webhu buditsa: tpl ronga.
```

Mutsara wekupedzisira unongotumira tembiricha semavara kumutengi (client)
pamwe chete nemaHTTP headers anodiwa.

Mhedzisiro:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Kupa mafaira akakwidzwa nevashandisi zvakachengeteka unogona kuvimba nepassthru:

```
>> zvakakwidzwa := ['smile.gif'].
Server pfuudza: zvakakwidzwa chivakamberi: ['/uploads/images/'].
Chirongwa pedza.
```

Izvi zvichapa zvirimo zvakakwidzwa nemushandisi nemhando
yemime yakakodzera. Mhando dzemime dziri parondedzero yakabvumirwa chete ndidzo dzinotsigirwa:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ne SVG.
Mafaira eSVG, ZIP neGZIP anotumirwa sekudhaunirodha, nekuti SVG
inogona kuva nemascripts aizomhanya padomain yako.
Nzira iyi inodzivisa kurwiswa kweTOCTOU, path traversals, 
kumhanyiswa kwekodhi yakaipa (injection), kurwiswa kwesymlink,
kurwiswa kweDDoS (muganhu wefaira = 50MB), kurwiswa kwesniffing uye 
mamwe matambudziko akasiyana-siyana ekuchengeteka.


## JSON

Kushandura chinhu kuita JSON:

```
>> json := ( JSON jsonify: ( 
	Duramazwi nyowani isa: ( 
		Rondedzero nyowani ; 1 ; 2 ; 3
	) pa: ['abc']
)).
```

Kushandura JSON kuita chinhu chexoscript:

```
>> dmz := ((JSON chinhu: json) abc ? 1).
```

JSON ine mazinga anopfuura 100 ekupinzana inorambwa seisina kukodzera.

Kubudisa Duramazwi zvakananga sejson nemaheaders akarurama:

```
webhu json: dmz.
```


## Regex

Unogona kushandisa regular expressions nekugadzira pateni.
Semuenzaniso kuenzanisa mahrefs nematargets emahyperlink:

```
Pateni nyowani: ['href="([^"]+)" target="([^"]+)"'].
```

Zvino, shandisa pateni kumavara emusoro wenyaya seizvi:

```
dhizaini kuenderana: musoro-wenyaya ita: { :m :x .... }
```

Muenzaniso wakazara:

```
>> musoro-wenyaya := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> dhizaini := Pateni nyowani: ['href="([^"]+)" target="([^"]+)"'].
>> mugumisiro  := dhizaini kuenderana: musoro-wenyaya ita: { :m :x
	Zvabuda nyora: m, mutsara-mutsva.
	Zvabuda nyora: x, mutsara-mutsva.
	<- ['XXX'].
}.
Zvabuda nyora: mugumisiro, mutsara-mutsva.
```

## Netiweki

Shandisa chinhu cheNetiweki kuita chikumbiro chewebhu.
Chinhu cheNetiweki chinogara chichitumira chikumbiro chePOST, kunze kwekunge watumira Hapana se
data, ipapo chichatumira chikumbiro cheGET.


```
Netiweki 
post: Hapana 
kuna: ['https://redbeanphp.com'].
```

## Kuviga (encryption)

Plugin yesevha inouya nekuviga kwakavakirwa paXChaCha20 neArgon2.

Muenzaniso:

```
>> zvakavigwa := Dura-rakachengeteka viga: ['hello'] kiyi: ['world'].
>> zvakavhurwa := Dura-rakachengeteka vhura-chakavigwa: zvakavigwa kiyi: ['world'].
```

## Matoken

Kugadzira token yakachengeteka mucryptography yekureba kwakatarwa:

```
>> tokeni-yangu := Dura-rakachengeteka token: 40.
```

Izvi zvichagadzira token yemabhii 40.

## Kurongedza (formatting)

Chinhu cheChimiro chinokubvumira kurongedza data, sekuzadza nenzvimbo kana
kuwedzera mazero. Chinoshandisa syntax yeprintf.

```
>> chm := Chimiro nyowani: ['%06.0f'].
chm shandisa: 56. # inopa 000056
```

Chimiro chinogona kuva nekushandura kumwe chete uye kunofanira kuenderana nekukosha,
kana zvisina kudaro unowana chikanganiso:

- `shandisa:` nemavara: `%s`
- `shandisa:` nenhamba: `%f`, `%e`, `%g` kana `%a`
- `apply-int:` nenhamba: `%d`, `%i`, `%o`, `%u`, `%x` kana `%c`

Makoshero anobva muchikumbiro mavara. Kuti urongedze rimwe senhamba,
rishandure kutanga:

```
chm shandisa: (chikumbiro-http get: ['amount']) nhamba.
```

## Maencoder

Maencoder nemadecoder akati wandei aripo.
Encoder yeurl inogadzirira url kuti ishandiswe muHTML selink:

```
['https://example.com?q='] + (Server url-isa-kodhi: ['a=6&b=1 2']).
```

Kupinza zvakapinzwa nemushandisi muHTML yako zvakachengeteka pasina njodzi ye
kurwiswa kweXSS, gara uchishandisa:

```
Server html-isa-kodhi: ['<harmless>'].
```

Cherechedza kuti injini yematembiricha inogara ichiita html encoding
kana ukanyora kuchiratidzo chenzvimbo. Saka, kana ukashandisa sisitimu yematembiricha
haufanire kushandisa izvi.

## Kutumira tsamba

Kutumira tsamba shandisa raibhurari mailtools.xo.

Muenzaniso:

```
Server gadzirira.
Chirongwa shandisa-chishandiso: ['mailtools.xo'].

>> tsamba-yemagetsi := Imeyili-HTML nyowani.
>> img := tsamba-yemagetsi batanidza-faira: ( Faira nyowani: ['myimage.png'] ).

tsamba-yemagetsi
mutumiri: ['xo@xoscript.com'] zita: ['xo'],
ku: ( Rondedzero nyowani ; ['xo2@xoscript.com'] ),
musoro-wenyaya: ['xoxo'],
muviri: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), tumira.

```



## Kubatanidza

Uchishandisa meseji batanidza-ne: unogona kubatanidza raibhurari yekunze ku
chirongwa chako uchishandisa libffi. Kuti uwane ruzivo rwakadzama ona chitsauko chinotaura nezveffi.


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

FFI inopiwa zvichienderana neplatform/plugin nekuti
yakasungirirwa kuarchitecture yesisitimu iri pasi, chinhu icho
musimboti usingafaniri kuita.
Plugin yesevha inopa kuitwa kweffi/blob kunoenderana nemitemo.
Pakutanga musimboti unobatana neplatform yakanangwa
kuburikidza nestdin/stdout, mabasa ashoma efaira i/o neshell (Chirongwa sisitimu:).
Kubatanidzwa kwekuwedzera kunopiwa neffi/blobs kuburikidza nemaplugin
akanangana nemaapplication seplugin yesevha.

FFI inomirira Foreign Function Interface. Inokubvumira kushandisa mabasa akanyorwa nevamwe mu
mitauro yakasiyana yekugadzira zvirongwa, anopiwa kuburikidza nemafaira eDLL, mafaira eSO, kana mafaira eDylib. Aya anogona
kuva mabasa akasiyana-siyana, uye pane mabasa mazhinji chaizvo anowanikwa nenzira iyi.
Ngatitangei nemuenzaniso:

```
Server batanidza-ne: (
 Rondedzero nyowani ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Rondedzero nyowani ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s sunungura.
```

Mhedzisiro yekodhi iyi ndeyekuti uchaona zvinotevera pamutsara wemirairo:
FFI has 3 letters.
Zvino, ungangodaro uri kufunga kuti, "Ndiyo kodhi yakawanda kudai pachinhu chiri nyore kudai."
Ndinoreva, hatingagoni here kungogadzirisa izvi nemurairo weGui show? Mhinduro ndeyekuti hongu zvechokwadi!
Asi uyu wakaitirwa kuva muenzaniso wekuratidza.
FFI inowanzoshandiswa pamabasa akaoma, asi iwayo haaiti
mienzaniso yakanaka, saka ndakasarudza chimwe chinhu chiri nyore.

Zvipinzwa zvenzira yebatanidza-ne:

- Chipinzwa #1: Faira reDLL kana SO raunoda kushandisa.
- Chipinzwa #2: Basa riri mufaira iroro raunoda kubatanidza.
- Chipinzwa #3: Rondedzero ine mazita emhando dzedata dzezvipinzwa zvebasa.
- Chipinzwa #4: Zita remhando inodzoswa nebasa.
- Chipinzwa #5: Zita rechinhu chaunoda kubatanidza basa iri kwachiri (kana chisipo, chichagadzirwa
chega).
- Chipinzwa #6: Meseji iyo basa iri rinofanira kubatanidzwa nayo.

Mumuenzaniso uri pamusoro, tinoda kubatanidza basa reprintf kubva kulibc.so. Unogona kuwana mazita emhando
dzedata muzvinyorwa zvetsananguro zvesoftware yauri kubatanidza nayo. Mhando dziripo ndedzi:
void, pointer, float, double, int, uint, char, uchar, intX, ne uintX,
apo X inogona kuva 8, 16, 32, kana 64.

Mhando idzi dzinoreva huwandu hwemabytes hunodiwa kuchengeta data. PaPrintf, tiri kubatanidza ku
chinhu chitsva chinonzi Printf nemeseji template:number:. Unoshandura basa
rekunze kuita mutauro weXOScript usati warishandisa. Meseji template:number: inotarisira
buffer ine mashoko etembiricha separamita yayo yekutanga. Tinogadzira buffer iyi tichishandisa chinhu cheBlob, icho
chinokubvumira kugovera ndangariro iwe pachako. Une basa rekusunungura ndangariro iyi mushure
nemeseji sunungura.

Unogona kuzadza blob yendangariro nenzira dzakasiyana. Mumuenzaniso wedu, tinoizadza nemashoko, saka tinoshandisa
meseji utf8: (UTF-8 inzira yekushandura mashoko kuita mabytes). Unogonawo kuzadza blob ne
bytes:, uchipa rondedzero yemakoshero emabyte. Kuverenga zviri mukati meblob, shandisa kubva:kureba:.
Uchadzoserwa mabytes serondedzero. Unogona kunyange kugadzira C-struct neBlob uchishandisa
meseji struct:, uchipa kutevedzana kwemhando dzeC. Izvi zvingadiwa paunodaidza basa reC
muraibhurari yesoftware yekunze inotarisira pointer kustruct.

{warning}
Unofanira kusunungura mablob iwe pachako.
Mablob haacheneswi negarbage collector.
{/warning}

Sezvo mablob achigona kuchinjaniswa nemabasa ekunze kubva kumaraibhurari,
haagoni kucheneswa negarbage collector pachayo (anogona kuramba achishandiswa ne
mabasa ekunze kana mabasa ekunze aya angada kuasunungura
iwo pachawo). Naizvozvo unofanira kusunungura mablob iwe pachako kana zvichidiwa.

Kusunungura blob shandisa:

```
blob-yangu sunungura.
```

Kusunungura struct shandisa:

```
strakicha-yangu sunungura-struct sunungura.
```

Saka pastruct, unofanira kutumira mameseji maviri: sunungura-struct ne sunungura ku
bvisa block yendangariro.

@api_Blob_fficonnect
