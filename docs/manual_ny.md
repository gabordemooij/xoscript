# Zoyambira

> **Bukuli linamasuliridwa zokha ndi makina. Munthu amene amalankhula ndi kulemba chilankhulochi ayenera kuliwunika kuti apeze zolakwika.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Takulandirani ku XOScript
Pulojekiti ya XOScript ikufuna kupanga chilankhulo cholembera mapulogalamu (scripting language) chomwe ndi chosavuta komanso chotheka kuwunikidwa.
Chosavuta sichitanthauza kuti n'chopepuka kugwiritsa ntchito.
Chilankhulo cha mapulogalamu chomwe mukuchidziwa kale chingakhale chopepuka kugwiritsa ntchito kuposa XOScript.
Pano, kusavuta kumatanthauza china chake:
kutha kukhala ndi chithunzi chathunthu m'maganizo cha chilankhulocho ndi m'mene chimachitira.

XOScript inapangidwa kuti ikwane m'mutu mwanu.
Galamala yake ndi kuchuluka kwa mfundo zake n'zochepa mwadala.
Palibe makalasi; zinthu zingathe kukulitsidwa mwachindunji.
Zinthu zimaperekedwa mwa reference, kukopera kumachitika momveka bwino,
ndipo ntchito (functions) zili ndi potulukira pamodzi pokha.

Zina mwa zisankho zimenezi n'zosiyana kwambiri ndi zilankhulo zodziwika bwino.
Mwachitsanzo, XOScript ilibe dongosolo la mitundu (type system), ndipo imagwiritsa ntchito dynamic scoping.
Mauthenga amene sangathe kuyankhidwa amanyalanyazidwa m'malo mopanga exception.
Zisankho zimenezi zili ndi zotsatira zake ndipo sizinapangidwe kuti zichotse zolakwika.
Zinapangidwa kuti mfundo zoyambira za chilankhulocho zikhale zochepa ndi zogwirizana.

XOScript ingathenso kumasuliridwa m'zilankhulo zina, zomwe zimathandiza kulemba malamulo
a bizinesi m'chilankhulo cha anthu ndipo mwina kuwagawana ndi anthu omwe sali akatswiri a ukadaulo.

Kuwunikika kumatanthauza kugwiritsa ntchito nzeru yomweyo pa kapangidwe ka chilankhulocho.
Runtime inalembedwa mu C, ndi lexer, parser ndi tree walker zing'onozing'ono zolembedwa ndi manja.
Laibulale yokhazikika ndi runtime zimatsatira kwambiri kapangidwe ka chilankhulocho,
zomwe zimapangitsa ubale pakati pa khodi ya XOScript ndi kapangidwe kake kukhala kolunjika.

Mayeso nawonso amalumikizana kwambiri ndi zolembedwa.
Njira (method) iliyonse iyenera kukhala ndi mayeso ake omwe angaikidwe m'bukuli,
zomwe zimathandiza kuti zolembedwa zigwirizane ndi kapangidwe ka chilankhulocho.

XOScript sinapangidwe kuti ipikisane ndi zilankhulo zodziwika bwino pa
mbali zake kapena kudziwika kwake. Ikufufuza cholinga china:
malo olembera mapulogalamu omwe wopanga mapulogalamu angawamvetse onse pamodzi.

Chiyembekezo n'chakuti chilankhulo chaching'ono ndi kapangidwe
kakang'ono zimapangitsa kukhala kotheka kumvetsa mapulogalamu
kuchokera pa byte mpaka pa chinthu, kuchokera pa syntax mpaka pa runtime, ndi kulemba khodi
molimba mtima chifukwa mukumvetsa zomwe zimachitika mu
script komanso zomwe zimachitika mkati mwake.

Kapangidwe ka server ya xoscript
ndi kosavuta, komabe kosinthika.

{{architecture.png}}

Kuti mugwiritse ntchito xoscript ngati chilankhulo cha server, muyenera kuyika
server plugin mu foda yotchedwa /mods/server. 

Izi zili choncho chifukwa timakonda
kulekanitsa chilankhulo chachikulu ndi ntchito zapadera za server,
mosiyana ndi mwachitsanzo PHP kapena Python. Apo ayi tikanayenera kutumiza
chilichonse kwa aliyense popanda chifukwa, zomwe n'zopanda nzeru.
Mukhozanso kuyika ma module ena ngati mukufuna. Dongosololi ndi
losinthika kwambiri.

Komanso ntchito zina zimakhala bwino kuzilemba m'chilankhulo cholembera mapulogalamu
chomwecho, monga templating ndi kasamalidwe ka ma session, choncho kuwonjezera apo
timapereka malaibulale a template.xo ndi webtools.xo kuti zikuthandizeni.
Chifukwa cha zonsezi n'chakuti sitidziwa momwe mukufuna
kugwiritsa ntchito xoscript. Mukhoza kuigwiritsa ntchito ngati chilankhulo cholembera mapulogalamu a mbali ya server,
komanso pa ma GUI, zipangizo zophatikizidwa (embedded devices) kapena kungokonza deta mochuluka (batch processing).
Ngakhale mutaigwiritsa ntchito ngati chilankhulo cha mbali ya server (chomwe
pakali pano ndi chimodzi mwa ntchito zake zazikulu), mungafunebe
kugwiritsa ntchito template engine ina kapena session handler ina.
Ndife ndani kuti tisankhe kuti mugwiritse ntchito zathu?

Ubwino umodzi wogwiritsa ntchito template engine yathu ndi wakuti
simufunika kuphunzira syntax yowonjezera kuti mupange ma template.
Template engine yokhazikika yomwe imabwera ndi xoscript imalekanitsa 100%
maonekedwe ndi malingaliro (logic). M'malo mwa syntax yapadera ya
template, imangogwiritsa ntchito dongosolo losinthika kwambiri la zizindikiro za malo (slot markers).
Kuti mudziwe zambiri, onani mutu wa Server.

Dziwani kuti, ngati simukufuna kugwiritsa ntchito template engine yokhazikika kapena
webtools zokhazikika, n'zodziwikiratu kuti muyenera kupereka
zanu.

Ngati mumayendetsa webserver yanu mu chroot, jail kapena sandbox ya mtundu wina,
muyeneranso kuyika zodalira (dependencies) za xo m'malo amenewo; mukhoza
kuwona malaibulale omwe mukufunikira pogwiritsa ntchito ldd (onani manpage ya Linux kapena BSD).
Ngati mukufuna kugwiritsa ntchito malamulo a shell mu ma xo-script anu, koperaninso shell
(monga bash kapena ksh) kumalo amenewo.

Tikufunanso kunena kuti timaona kufunika kogwirizana ndi mitundu yakale (backward compatibility) kwambiri.
Palinso mbali yapadera yogwirizana ndi mitundu yakale yotchedwa
'version'. Kawirikawiri, cholinga chathu ndi kuti khodi yanu igwire ntchito mpaka kalekale. Choncho,
simudzafunikira kusintha khodi yanu kuti igwirizane ndi mitundu yatsopano
ya xoscript. Cholinga chathu ndi: lembani kamodzi, gwiritsani ntchito mpaka kalekale.

Gawo lotsala la bukuli likufotokoza mwatsatanetsatane chilankhulo
cha mapulogalamu xoscript. Kulemba mapulogalamu a server kukufotokozedwa mu mutu
wotchedwa Server. Ngati ndinu wopanga mapulogalamu wodziwa zambiri, mungafune
kudumpha mitu ina chifukwa ina mwa iyo ndi yatsatanetsatane kwambiri kapena
ikufanana kwambiri ndi njira zodziwika bwino zolembera mapulogalamu. Choncho kwa inu
amene muli kale ndi luso m'zilankhulo zina zingapo za mapulogalamu,
ndi bwino kugwiritsa ntchito bukuli ngati buku lofotokozera (reference).

## Kukhazikitsa pa Linux

Tsitsani apache2 ndi mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Tsitsani xoscript.
Sinthani X ndi nambala yolondola ya mtundu wotulutsidwa!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Koperani mafayilo ku webroot ndi /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Sinthani config ya apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Sinthani Virtualhost ndi:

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

Pangani tsamba loyesera:

```
sudo nano /var/www/html/test.xo
```

ndipo lembani pulogalamu yaying'ono yoyesera:

```
#!/bin/xo
Server konzekera.
Pulogalamu gwiritsa-chida: ['webtools.xo'].
>> webu := Chikalata-cha-Webusayiti chatsopano.
webu tulutsa: ['Hello World'].
```

Lolani apache2 kuyendetsa pulogalamu yanu kudzera mu CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Yambitsaninso apache2:

```
sudo systemctl restart apache2
```

Pitani ku tsamba lanu loyesera mu browser:

```
http://localhost/test.xo
```

Muyenera kuwona:

```
Hello World
```


## Kukhazikitsa pa OpenBSD

Sinthani /etc/httpd.conf, onjezani:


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

Ngati mukufuna kugwiritsa ntchito SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Kuti muteteze kusinthana kwa makiyi ku makompyuta a quantum,
sankhani cipher ya mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Onjezani binary ya xo ndi ma mods, komanso zodalira zonse mu
chroot (zipezeni pogwiritsa ntchito ldd).

## Kuyendetsa zitsanzo


Kuti muyendetse imodzi mwa mapulogalamu a zitsanzo omwe ali mu phukusi:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Mwachitsanzo, kuti muyendetse chitsanzo cha FizzBuzz pa Linux:

```
./example.sh fizzbuzz Linux
```

Kuti muyendetse chitsanzo chomwecho pa OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Kuti muyendetse chitsanzocho ndi build yoyera:

```
./example.sh fizzbuzz OBSD clean
```

## Mayeso a mayunitsi

Kuti muyendetse mayeso a mayunitsi (unit tests):

```
./runtests.sh
```

Kuti muyendetse mayeso a mayunitsi popanda kumanga (kungoyesa basi):

```
./runtests.sh nobuild
```

## Kumanga

Kuti mumange kuchokera ku khodi yoyambira pa Linux:

```
make clean
ISO="en" make
```

Pa OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Kuti mumange server plugin pa Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Kuti mumange server plugin pa OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Moni dziko lapansi

Fayiloyo ikafika pa kompyuta yanu, mukhoza kutsegula fayiloyo
ndi kuyambitsa xo pogwiritsa ntchito lamulo ili:

```
xo
```

Kuti muyendetse XOScript, sungani pulogalamuyo ngati fayilo powonjezera
mchira wa -xo (sikofunikira). Kuwonjezera apo, ikani dzina la fayilo ya pulogalamu yanu
pambuyo pa lamulo la XOScript:

```
xo myprogram.xo
```

Mukayendetsa lamulo la XOScript pogwiritsa ntchito fayilo ya pulogalamu yanu ngati
parameter, xo idzawerenga ndi kuyendetsa fayilo ya pulogalamu yanu.

{{note}}
Mukhozanso kuyambitsa pulogalamu yanu poikoka kupita pa chizindikiro (pictogram) cha xo.
{{/note}}

{{warning}}
Pa makina ena muyenera kulola xo kukhala ndi chilolezo chotsegula malaibulale
a dynamic poyamba.
{{/warning}}

Mwambo umanena kuti pulogalamu yoyamba m'chilankhulo chilichonse chatsopano
cha mapulogalamu iyenera kukhala ngati moni kwa dziko lapansi. Mu XOScript,
pulogalamu ya **Hello world** yotere imaoneka motere:

@test598

Mawu awa akasungidwa mu fayilo, mwachitsanzo hello.xo, angathe kuyendetsedwa
motere: .

xo hello.xo

Hello world


Mukhoza kuwona zotuluka za pulogalamuyo pa zenera lakuda lomwe lili pamwambapa.
M'bukuli lonse, maonekedwe omwewo adzagwiritsidwa ntchito posonyeza
zotuluka.

{{note}}
Zotuluka chimalembedwa ndi Z wamkulu.
Kawirikawiri zinthu zimayamba ndi chilembo chachikulu
pokhapokha ngati chikuchita ngati instance (chilibe njira (methods)
zakezake, deta yokha). Izi zikufanana ndi miyambo ya class ndi instance
m'zilankhulo zina za mapulogalamu.
{{/note}}


## Syntax 

XOScript ndi chilankhulo cha mapulogalamu cha *object-oriented* *chenicheni*. Izi zikutanthauza
kuti xoscript imaona chilichonse ngati chinthu (object), choncho palibe
*mitundu ya deta* ina. Kwenikweni pali zochita zitatu zoyambira
mu pulogalamu yolembedwa mu XOScript: *kupereka mtengo*, *kutumiza mauthenga*
ndi *kuyankha*. Kusinthana mauthenga pakati pa zinthu ndiye gawo lalikulu la
pulogalamu ya XOScript. Zochita zitatu zimenezi zasonyezedwa
pansipa:


Chochita        | Chitsanzo
--------------- | --------
kupereka mtengo |  \>\> x := 1. 
Mauthenga a unary | x yogawika-ndi-ziwiri?.
uthenga wa binary | 1 + 2.
uthenga wa keyword | x kuchokera: 0 kutalika: 10.
yankho          | <- yankho.  


Mutu uwu udzakupatsani chithunzi chonse cha chilankhulo cha XOScript
ndi kufotokoza mfundo zake zoyambira. XOScript ndi chilankhulo chaching'ono ndipo
chinakhazikika pa zochita zitatu (onani chithunzi) zomwe zimasanduka
malamulo a galamala pafupifupi asanu ndi limodzi. Ndizo zonse zomwe zimafunika kuti mudziwe bwino
chilankhulocho.

Musadandaule ngati zinthu sizikumveka msanga: zigawo zonse
zoyambira zidzafufuzidwa mu mutu wotsatira (3) ndipo malamulo oyambira adzabwerezedwa.
Komabe, mutu uno makamaka ndi chiyambi chonse cha chilankhulocho.
Mfundo zoyambira zidzafotokozedwa mwachidule ndi kusonyezedwa ndi zitsanzo zingapo
zoyenera. Tsatanetsatane uliwonse wosowa udzafotokozedwa pambuyo pake.

Ndemanga (comments) mu XOScript zimayamba ndi chizindikiro cha \#. Choncho mzere wotsatirawu
udzanyalanyazidwa:

```
# iyi ndi ndemanga chabe
```

## Zosintha (Variables)

Kuti mupereke mtengo
ku variable mumagwiritsa ntchito chizindikiro cholengezera variable: >>. Dzina la
variable lingakhale ndi zizindikiro zonse kupatula: <-, :=, mipata (whitespaces),
madontho, makoma, ma colon, zizindikiro za mawu [' '], ndi mabulaketi ().
Kuwonjezera apo, variable singakhale ya mizere ingapo. Chonde dziwani
kuti variable singayambe ndi nambala kapena chizindikiro cha minus.

Izi ndi zitsanzo za ma variable ovomerezeka:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dola'].
>> +plus := Zoona.
>> chinsinsi-cha-wogwiritsa := ['Pssst!'].
```

Ma variable osavomerezeka ndi mwachitsanzo:


```
>> -123 := ['nambala yochepera ziro'].
>> password of wogwiritsa := ['Chinsinsi'].
>> password.of:wogwiritsa := ['Chinsinsi'].
>> ,x := 10.
```

{{note}}
Simufunika kuchita escape chilembo chilichonse
(kuphatikizapo zizindikiro za mawu, zizindikiro ziwiri za mawu, malire
a malemba) mu
string literal bola ngati sichiyambitsa
chisokonezo kwa lexer.
{{/note}}

Variable ikalengezedwa, ingathe kugwiritsidwa ntchito momasuka. Izi zikutanthauza
kuti n'kofunikira kugwiritsa ntchito chizindikiro cholengezera kokha nthawi yoyamba
yomwe mukugwiritsa ntchito variable (kulengeza).

Kunena mwachindunji, simungangoyamba kupereka mtengo ku
variable yanu *(x := 2)*, chifukwa muyenera choyamba kulengeza variable *(\>\>
x := 2)*. Komabe, ikalengezedwa mukuloledwa kusintha mtengo wake
popanda kugwiritsa ntchito chizindikiro cholengezera*(\>\> x := 2. x := 3.)*.

Dziwani kuti n'kokakamizidwa kupereka mtengo ku variable pa nthawi
yoilengeza. Mosiyana ndi zilankhulo zina za mapulogalamu, simukuloledwa
kulengeza variable yopanda mtengo. N'kofunikira kumangirira momveka bwino
variable iliyonse ku mtengo woyamba. Komabe, khalani omasuka kuyambitsa
variable ndi chinthu cha **Palibe**. Pamenepa, variable ingathe kuonedwa
ngati yopanda kanthu *(\>\> x := Palibe.)*. Mwachidule, kulengeza
variable yopanda mtengo woyamba sikuloledwa. Choncho,

```
>> x.
```

n'kosavomerezeka ndipo kudzapereka uthenga wa cholakwika.

{{note}}
xoscript imagwiritsa ntchito dynamic scoping ya ma variable; kuti
mudziwe zambiri onani mutu wa Ntchito (Functions).
{{/note}}


## Ma literal

XOScript imaona chilichonse ngati chinthu; ndiko kuti, manambala onse, malemba
ndi zidutswa za khodi. Manambala, monga 1, 2, 100, -999 ndi 1,234 ndi
zinthu za Nambala. Mawu onse apakati pa zizindikiro za mawu zimodzi ndi zinthu za
Malemba. Zidutswa zonse za khodi zosonkhanitsidwa pakati pa mabulaketi opindika {...} ndi
zinthu za Ntchito.

Literal         | Chinthu choyambira | Chitsanzo
--------------- | ------------ | ----------
manambala       | Nambala      | 1,2,3... 
malemba         | Malemba      | \['moni'\]
ntchito         | Ntchito      | { 1 + 2. }.
                
     
Zinthu monga manambala ndi malemba nthawi zonse zimachokera ku chinthu
choyambira. Mwachitsanzo, manambala onse amachokera ku chinthu **Nambala**. Malemba
onse amachokera ku **Malemba** ndipo zidutswa zonse za khodi zimachokera ku **Ntchito**.
Nazonso, zinthu zonsezi zimachokera ku **Chinthu**, chomwe kwenikweni ndi
chinthu choyambira cha zinthu zonse.


## Mauthenga

Kulemba mapulogalamu mu XOScript kwenikweni kumatanthauza
kutumiza mauthenga ku zinthu. Kalembedwe kakawirikawiri kotumizira uthenga ku
chinthu ndi motere:

```
<object> <message>
```

Kuti mudziwe ngati nambala **2**, mwachitsanzo, ndi nambala yogawika ndi ziwiri,
uthenga **yogawika-ndi-ziwiri?** umatumizidwa ku chinthu **2**:

```
2 yogawika-ndi-ziwiri?
```

Yankho lidzakhala **Zoona** (kachiwirinso, chinthu). Mauthenga osadziwika
kawirikawiri amanyalanyazidwa ndi zinthu; choncho palibe cholakwika chimachitika. Zinthu zina (mwachitsanzo,
manambala kapena malemba) zimayankha uthenga wosadziwika m'njira
yokonzedweratu (zambiri pa nkhaniyi pambuyo pake).

Chinthu chingathe kulandira mitundu itatu ya mauthenga. 

Mtundu          | Chiwerengero cha zolowetsa
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Choyamba, pali **mauthenga a
unary**, onani chitsanzo pamwambapa, omwe alibe zolowetsa (arguments). Chachiwiri,
pali **mauthenga a keyword**, omwe ali ndi cholowetsa chimodzi kapena zingapo,
mwachitsanzo:

```
>> x := Nambala pakati: 1 ndi: 10.
```

Pamenepa uthenga **pakati:ndi:** umatumizidwa ku **Nambala**, chomwe
ndi chinthu choyambira cha manambala onse. Zotsatira zake zidzakhala nambala yachisawawa
pakati pa 1 ndi 10. Pomaliza, pali **mauthenga a binary**, omwe ali ndi
chilembo chimodzi chokha ndi cholowetsa chimodzi:

```
2 + 3
```

Izi zikuoneka ngati kuwerengetsa kwa masamu, koma kwenikweni ndi uthenga wina basi.
Uthenga **+** umatumizidwa ku **2**, ndi cholowetsa **3** chomwe chidzabweza
yankho **5**. Mauthenga a binary amaloledwa kulembedwa popanda colon.

Mauthenga a binary angathe kulumikizidwa motsatizana:

```
>> x := 3 + 2 - 1.
```

M'chidutswa ichi **+ 2** choyamba chimatumizidwa ku chinthu cha **Nambala** **3**, chomwe
chimapereka chinthu cha Nambala **5**, kenako **-1** chimatumizidwa ku nambala
imeneyi. Owerenga atcheru akulondola kuona kusiyana komwe
dongosololi likusonyeza poyerekeza ndi dongosolo lodziwika bwino la masamu la
ma operator. XOScript imanyalanyaza dongosolo la masamu kuti
dongosolo lake la mauthenga likhale logwirizana. Chifukwa chake, kuwerengetsa:

```
2 + 3 * 5 = 25
```

osati 17.

Izi zinapangidwa mwadala. Mabulaketi angathe kugwiritsidwa ntchito kusintha dongosolo:

```
2 + (3 * 5) = 17
```

Zinthu zambiri zimadzibweza zokha ngati zotsatira poyankha uthenga
wina. Izi n'zothandiza chifukwa zimalimbikitsa kupitiriza kukambirana ndi chinthuchi
pochitumizira uthenga wotsatira:

```
Zotuluka lembani:
[' moni '] dula-mipata zilembo-zazikulu.
```

```
MONI
```

Apa, mauthenga awiri amatumizidwa ku chinthu cha **Malemba**: **dula-mipata**, kenako
**zilembo-zazikulu**.

M'chidutswa chotsatirachi, kugwiritsa ntchito koma n'kofunikira kusonyeza
kuti uthenga watsopano ukubwera. Apo ayi, XOScript idzasokonezeka.

```
Zotuluka lembani: ['Hello!'], mzere-watsopano.
```

Choyamba, uthenga **lembani:** umatumizidwa ku chizindikiro cha pensulo kenako
**mzere-watsopano**. Popanda koma, XOScript ingaganize kuti mukufuna kutumiza
**mzere-watsopano** ku **malemba-a-mawu** **Hello!**, chinthu chopanda phindu.

Dongosolo lochitira mauthenga ndi motere: kuchokera kumanzere kupita kumanja;
yambani ndi mauthenga a m'mabulaketi kenako mauthenga a unary. Kenako,
mauthenga a binary ndipo malizitsani ndi mauthenga a keyword. Onani chitsanzo
pansipa:

```
Zotuluka lembani: 0.5 yandikitsa-nambala + (2 - 1), mzere-watsopano.
```

XOScript nthawi zonse imawerenga kuchokera kumanzere kupita kumanja: choyamba, uthenga **lembani:**
umatumizidwa ku Zotuluka ndipo umatsatiridwa ndi uthenga **mzere-watsopano**. Mkati mwa
cholowetsacho chomwe, XOScript imawerenga kuchokera kumanzere kupita kumanja, choncho **0.5 yandikitsa-nambala**
kenako **+**.

{{note}}
Uthenga wa mzere-watsopano umawonjezera chilembo cha mzere watsopano ku malemba.
Dzina la uthengawu (stop m'Chingerezi) linauziridwa ndi makina a telegalafu.
Mauthenga a makina a telegalafu 
nthawi zambiri ankagwiritsa ntchito mawu akuti STOP posonyeza kutha kwa chiganizo
(chifukwa zizindikiro zopumira zinali zosadalirika kapena zodula).
{{/note}}

Kuwonjezera apo, **yandikitsa-nambala** imatsogola **+**, chifukwa ndi
**uthenga wa unary**. Chifukwa cha mabulaketi, **2 - 1** imawerengedwa
choyamba, kenako **1** imawonjezedwa ku zotsatira za **0.5 yandikitsa-nambala** (1).

Ndondomeko yonseyi idzapereka zotsatira **2**, zomwe ndi yankho
lolembedwa. Pambuyo pa koma pakubwera uthenga wa mzere-watsopano, womwe umasuntha cholozera (cursor)
kupita ku mzere watsopano. Inde, njira yabwino kwambiri yomvetsera bwino dongosolo
la mapulogalamu a XOScript ndi kuyeserera.

N'koyenera kudziwa kuti mu XOScript, mosiyana ndi zilankhulo zina zambiri za mapulogalamu,
mipata (whitespaces) ndi gawo lofunika kwambiri la syntax yake. Makamaka
pankhani ya mauthenga a binary, mipata ingayambitse
chisokonezo. Nthawi zonse ikani mpata pambuyo pa uthenga wa binary. Simungathe
kulumikiza nambala mwachindunji ku uthenga, mwachitsanzo: 

```
3 + 2
```

n'kosiyana ndi 

```
3 +2
```

Chitsanzo choyamba (**3 + 2**), chimatumiza
uthenga **+** ku nambala **3**, ndi cholowetsa nambala **2**. Zotsatira
zake, pamenepa, zidzakhala **5**. Mu chitsanzo chachiwiri (**3 +2**) ,
uthenga wa unary **+2** umatumizidwa ku nambala **3**. Malingana ndi
nkhaniyo zimenezo zingapereke zotsatira zosiyana kwambiri.

## Njira zomwe kulibe

Kutumiza uthenga ku chinthu kumayambitsa ntchito yomwe
inalumikizidwa ku chinthuchi pansi pa dzina la uthengawo. Ngati mutumiza uthenga
umene sukumveka, chinthu cholandiracho chidzanyalanyaza uthenga wanu
ndi kubweza reference ya chokha m'malo mwake kuti kulumikizana kupitirire.
Izi zimatchedwa kutumiza mauthenga mololera (tolerant message passing).

Chitsanzo:

```
Zotuluka lembani: Chinthu blah, mzere-watsopano.
```

Izi sizidzapereka cholakwika. Zidzangolemba mawu akuti **Chinthu**.


## Kayendetsedwe ka pulogalamu

Mu XOScript palibe chifukwa cha malamulo a galamala osiyana a *ma loop* ndi
*ma if*. If-statement ndi uthenga wosavuta wa **zoona:** kapena **zabodza:**
wopita ku chinthu cha **Zoona** kapena chinthu cha **Zabodza**:

```
2 yogawika-ndi-ziwiri? zoona: {
	Zotuluka lembani: ['Ziwiri ndi nambala yogawika'], mzere-watsopano.
}.
```
Mu chitsanzo cham'mbuyochi, uthenga **zoona:** umatumizidwa ku **Zoona**, (yankho
la funso: kodi 2 ndi nambala yogawika ndi ziwiri?) Monga cholowetsa chidutswa
china cha khodi chimatumizidwa pamodzi: chinthu cha **Ntchito**. Ntchito imeneyi imalemba pa
sikirini kuti 2 kwenikweni ndi nambala yogawika ndi ziwiri.

Palibenso chifukwa cha malamulo olembera osiyana a *loop*. Kuti
muyendetse chidutswa cha khodi katatu, ingotumizani **\*** ndi cholowetsa
**3** ku **Ntchito** imeneyo:

@test5

M'chidutswa cha khodi ichi **i** ndi index. Choncho nthawi yoyamba yomwe Ntchito
ikuyendetsedwa, **i** ndi 0, nthawi yotsatira yomwe ikuyendetsedwa, **i** = 1 ndi
zina zotero.

Tiyeni tione chitsanzo china. Pamene tebulo losinthira likufunika
kulembedwa kuchokera ku *kJ* (kilojoule) kupita ku *kcal* (kilocalorie) mwa masitepe a 100,
onani pansipa kalembedwe kolondola:

@test599

Apa, nambala ya mzere wapano imaperekedwa ku parameter
**:line**. Kumayambiriro kwa ntchito, ma parameter a ntchitoyo
amafotokozedwa. Ma parameter osagwiritsidwa ntchito amakhala opanda kanthu (**Palibe**). Ma parameter
nthawi zonse amaikidwa kumayambiriro kwa ntchito, mwachindunji pambuyo pa
bulaketi lopindika loyamba ndipo amatsogoleredwa ndi colon.

Uthenga **bola-ngati:**, ndi kuphatikiza kwa *loop* ndi *chikhalidwe (condition)*.
Ntchito ziwiri zingathe kulumikizidwa pogwiritsa ntchito uthenga **bola-ngati:**. Ntchito yolandira
idzapitiriza kuyenda mpaka ntchito ya pambuyo pa colon ipereke zotsatira
zoipa (zabodza). Chitsanzo:

@test600

M'chidutswa cha khodi chomwe chasonyezedwa pamwambapa **1** imawonjezedwa ku **x** bola
**x** ili yochepa kuposa **5**. Izi zikasiya kukhala choncho, ntchito yachiwiri
idzayankha ndi **Zabodza**, chifukwa chake, kuyendetsedwa kwa
ntchito yoyamba kudzatha. Dziwani kuti **x** inafotokozedwa kunja kwa
ntchitoyo ndipo ndi variable ya ponseponse (global). Kuti mudziwe zambiri za malamulo a scoping,
onani mutu wonena za Ntchito.

## Kuika mitengo mu malemba

Mndandanda wa *kJ/kcal* ungathe kukonzedwa kuti
uoneke bwino. Makamaka, mndandandawo ungakhale motere:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Mukasintha zotuluka zomwe mukufuna kukhala template, kalembedwe kake
kangakhale:

```
number1 kJ ➞ number2 kcal
```

Izi zikutanthauza kuti **number1** ikuimira mtengo wa kJ ndipo **number2** mtengo wa
kcal. Umu ndi momwe kuika mitengo mu malemba (string interpolation) kumagwirira ntchito mu XOScript. Palibe
malamulo a galamala osiyana omwe akufunika pa izi mu XOScript. Ingotumizani
mawu omwe akufunika kusinthidwa ku malembawo ndi mawu olowa m'malo
ngati cholowetsa:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Zotsatira zake:

```
100 kj ➞ 23.9 kcal
```

Lamulo losinthirali limagwira ntchito pa uthenga uliwonse wosafotokozedwa womwe walandiridwa
ndi chinthu cha **malemba-a-mawu**. Uthenga uliwonse womwe sukudziwika ndi chinthu cha
**malemba-a-mawu**, udzamasuliridwa motere: *sinthani mawu a uthengawo
ndi mawu omwe ali mu cholowetsa cha uthengawo.* Mukhoza kusintha
pulogalamuyo motere:


@test601


Kuti mupewe chisokonezo pa uthenga womwe ungathe kapena sungathe kugwiritsidwa ntchito ngati
cholowa m'malo, ndi bwino kugwiritsa ntchito chizindikiro cha template monga &lt; &gt;
pa zigawo za mawu mu template zomwe
zikufunika kusinthidwa.

## Mitengo yobwezedwa

Kuti muyankhe uthenga muvi wobwezera
(*<-*) umagwiritsidwa ntchito. Chitsanzo chotsatirachi chikusonyeza momwe mungapangire ntchito
yowerengera peresenti:

@test602

Ntchitoyo ikafotokozedwa ndi kuperekedwa ku variable **percentage**,
uthenga **gwiritsa-pa:ndi:** umatumizidwa ndi zolowetsa **100** ndi **7**.

Izi zidzayendetsa ntchitoyo pa **100** ndi **7**, ndiko kuti, 7% ya 100.
Pogwiritsa ntchito muvi wobwezera, yankho limabwezedwa kuchokera ku ntchitoyo kupita
ku pulogalamu yaikulu.

## Kukulitsa

Ngakhale khodi iyi ili yovomerezeka, ili ndi vuto
chifukwa dongosolo la zolowetsa liyenera kukumbukiridwa. Ndiye, bwanji osayilemba
motere: *7 percent of: 100 *? Zimenezo zingaoneke *zachibadwa*
kwambiri. Kuti izi zitheke, tiyenera kusintha chinthu cha kholo cha
**7**, chomwe ndi chinthu cha **Nambala**, kuti chimvetse
uthenga **percent of:**. Izi zingatheke potumiza **chikafika:chitani:** ku
chinthu cha Nambala, motere:

@test603

Popeza peresentiyo, pamenepa, ndi nambala yokhayo, timatchula wekha,
mawu ofunika *wekha*. Mwachidule, chizindikiro cha wekha chikutanthauza: *tumizani uthengawu
kwa ine-ndekha*.

# Zinthu

{{messages}}

Kupatula kusintha ndi kukulitsa zinthu zomwe zilipo, mukhozanso kupanga
zinthu zatsopano nokha pongotumiza uthenga **chatsopano**. Tiyerekeze kuti mukufuna
kupanga chinthu cha invoyisi chomwe chimakakamiza dongosolo la manambala,
pamenepa, choyamba mudzafunika chinthu cha invoyisi.

Podziwa kuti chinthu chilichonse chimachokera ku chinthu china, chomwe nachonso
pamapeto pake chimachokera ku chinthu choyambira cha zinthu zonse chotchedwa Chinthu,
muyenera kusankha kuti chinthu chanu chatsopano chidzakhazikika pa chiti mwa zinthu zinazo.
Chinthu chanu chatsopano chimalandira cholowa cha mikhalidwe yonse ya
chinthu chomwe chakhazikikapo, ndiko kuti, chinthu chomwe uthenga wa **chatsopano**
unatumizidwa poyamba.

Mu chitsanzo ichi chinthu chosalowerera mbali chikukondedwa, chopanda
mikhalidwe yambiri yolandiridwa. Izi zimapangitsa kusankha kukhala kosavuta, chifukwa pamenepa
chinthu chatsopanocho chingakhazikike pa chinthu choyambira chomwecho chomwe ndi
**Chinthu**. Kalembedwe ka dongosolo la invoyisi lomwe tikufuna kadzakhala motere:

@test604

Nambala ya invoyisi yapano imasungidwa mu chinthucho, n'chifukwa chake pali
mawu ofunika **zake** patsogolo pake. Izi zimatchedwa *mkhalidwe (property)*;
tsatanetsatane wina udzatsatira.

Mabizinesi ena amakonda kuika chaka mu manambala a invoyisi.
Pamenepa, mukhoza kupanga chinthu chatsopano cha invoyisi chokhazikika pa
chinthu cha invoyisi chakale, koma chomwe chimapatsa wogwiritsa ntchito mwayi
wolowetsa chaka chake:

@test605

Palibe chifukwa cholembanso kapangidwe ka uthenga **nambala**,
chifukwa umalandiridwa kuchokera ku **chinthu cha invoyisi** cholembedwa kale;
chifukwa chake, khodi yakale ingagwiritsidwenso ntchito. XOScript ilibe mfundo
monga makalasi ndi zina zokhudzana nazo. Izi zikutanthauza kuti zinthu zingathe
kulandira cholowa kuchokera ku zinthu zina zokha, zomwe zimadziwikanso kuti *cholowa
cha prototype (prototypical inheritance)*.

Tsopano, tibwerere ku mikhalidwe. Mikhalidwe ya chinthu ingafikiridwe kokha
kuchokera *mkati mwa ndandanda ya banja la chinthucho*, choncho mikhalidwe imeneyi
singaonedwe ndi zinthu zina.

Mosiyana ndi zilankhulo zina za mapulogalamu, mikhalidwe yonse ya zinthu
imaoneka kokha ndi chinthu chomwe chinapanga mkhalidwewo komanso zinthu
zochokera kwa icho. 

Njira yogwiritsidwa ntchito kawirikawiri ndi kugwiritsa ntchito chinthu ngati *pulani (blueprint)*,
monga zilili, mwachitsanzo, ndi ma invoyisi omwe takambirana kale.
Chitsanzo china chabwino ndi **Point**. Tinene kuti mukupanga
pulogalamu ya kompyuta yomwe imawerengetsa pogwiritsa ntchito mfundo (points) pa mapu. Mukhoza
kupanga chinthu **Point** chokhala ndi mikhalidwe ya
x-coordinate ndi y-coordinate, yomwe idzaperekedwa kudziko
lakunja kudzera mu mauthenga:

@test606

Uthenga **=** umafanizira mfundo ziwirizo pogwiritsa ntchito uthenga **ndi:**.
Kufanizira koyamba kumapereka **Zoona** kapena **Zabodza**. Izi ndi zinthu za
buliyani. Mukatumiza uthenga **ndi:** ku chinthu cha Zoona, ndipo
chinthu cholowetsa pambuyo pa colon nachonso ndi **Zoona**, mudzalandira
yankho **Zoona** kachiwirinso. Ngati chimodzi mwa izo ndi **Zabodza**, mudzalandira
yankho **Zabodza**. Dziwani kuti mfundo imodzi singawerenge ma coordinate a
inzake. N'kofunikira kutumiza uthenga ku mfundo inayo kuti ifunse
deta imeneyi: **x-coordinate** ndi **y-coordinate**. Kupatula apo, monga
zafotokozedwa kale, mikhalidwe ingatengedwe kokha kuchokera mkati mwa
banja la chinthucho. 

Dziwani kuti uthenga **=** wagwiritsidwa ntchito pano kuchita kufanizira
mfundo. Mofananamo, uthenga wina ukanagwiritsidwa ntchito, monga:
**is:** kapena **equal:**, koma kugwiritsanso ntchito chizindikiro cha **=** kunaoneka
koyenera pamenepa.

## Cholowa

Mukhoza kugwiritsanso ntchito khodi yolembedwa kale kuti mupange ndandanda
ya zinthu. Mwachitsanzo:

```
>> Nyama := Chinthu chatsopano.
>> Galu := Nyama chatsopano.
>> Pudulo := Galu chatsopano.
```

Pamenepa, **Dog** imalandira khalidwe lonse ndi mikhalidwe yonse
ya **Animal** ndipo, nachonso, chinthu **Animal** chimalandira khalidwe lonse la
**Chinthu**, chinthu choyambira cha zinthu zonse.


## Kulembanso njira (Overriding)


Mu chitsanzo chotsatirachi mtundu watsopano wa mndandanda ukupangidwa:
**Combination**, momwe chinthu chilichonse chimatsimikiziridwa kukhala chapadera. Ntchito
za mndandanda zimagwiritsidwanso ntchito kudzera mu cholowa:

@test607

Onani momwe **red** yachiwiri ikuchotsedwera pa mndandanda.

Nthawi zina, zingakhale zofunikira kulembanso khalidwe la chinthu.
Mwachitsanzo, powonjeza manambala pamene miyeso iyenera kuganiziridwa.
Mu chitsanzo chotsatirachi chinthu **Size** chikupangidwa.
Chinthuchi chimabweza nambala yomwe, powonjeza, imaganizira
muyeso wa nambala yomwe ikuwonjezedwa. Chinthu cha **Nambala**
chimafufuza ngati ndi *mainchesi* kapena *mapazi*. Khodi ya pulogalamuyo
ingaoneke motere:

@test608

## Kudziyitana (Recursion)

Mu chitsanzo cham'mbuyochi, **chizindikiro** cha kuphatikiza chikulembedwanso. Dziwani
kuti pamapeto pake kuphatikiza komaliza kuyenera kuchitikabe, komwe kwenikweni
kumachitika pa mzere wotsatirawu:

```
>> yankho := wekha + (nambala x chochulukitsira).
```

Tsopano, kodi XOScript imadziwa bwanji kuti **chizindikiro** cha kuphatikiza ichi chikutanthauza
malingaliro oyamba a kuphatikiza?** Mwachitsanzo, tanthauzo lina
lingakhale lakuti XOScript idzatumiza mobwerezabwereza uthenga womwewo ku chinthu
chomwecho chomwe, nachonso, chingapangitse **loop yosatha**. Mwachiwonekere,
cholinga sichili chimenecho. Mukangotumiza uthenga ku chinthu,
umene ungayendetse khodi yomweyo ndendende, XOScript idzazindikira,
pamenepa, kuti uthenga wapansi womwe walembedwanso ndiwo ukutanthauzidwa. Choncho,
pulogalamu yanu idzatetezedwa yokha ku ma loop osatha amtunduwu.
Komabe, ngati cholinga chanu ndithudi ndi kuyendetsa ntchito yomweyo kuchokera
ku ntchito yapano, kudzakhala kofunikira choyamba kutumiza uthenga
**kudziyitana**. Pamenepa, zotsatira zake zidzakhala loop
yosatha. Komabe pali ntchito zothandiza za ntchito zodziyitana, mwachitsanzo,
tiyerekeze kuti mukufuna kuwerengera factorial ya nambala inayake.
Pamenepa, ingowonjezerani uthenga **factorial** ku
Nambala:

@test609

Izi zimafuna kudziyitana. Kwenikweni, ntchito yomwe yalumikizidwa ku
uthenga **factorial**, ikufunika kuyendetsedwanso mkati mwa ntchito imeneyo.
Choncho, n'kofunikira kuyitana ntchito ya factorial kuchokera mkati mwa
ntchito ya factorial yomwe. Monga lamulo, XOScript idzaletsa izi,
chifukwa cha chiopsezo cholowa mu loop yosatha. Pa chifukwa ichi,
n'kofunikira kwambiri kutsogoza uthengawo ndi mawu akuti **kudziyitana**. Izi
zimachitika kuti XOScript idziwe kuti
cholinga chanu ndi kuyendetsa ntchito yomweyo, ndipo simunalakwitse.

## Zinthu zofanana ndi makalasi

Ngakhale xoscript ilibe makalasi, kutsanzira khalidwe
lofanana ndi makalasi n'kosavuta kwambiri. Ingolembaninso uthenga wa chatsopano.

```
>> Nyama := Chinthu chatsopano.
Nyama chikafika: ['chatsopano'] chitani: {
	<- wekha chatsopano konzekera.
}.

Nyama chikafika: ['konzekera'] chitani: {
	zake liwu := ['?'].
	zake miyendo  := 4.
}.
```

M'chidutswa cha khodi pamwambapa, tikupanga chinthu chotchedwa Animal.
Chinthuchi chimagwira ntchito ngati *pulani* ya mitundu yonse ya nyama
monga agalu ndi amphaka. Chinthu cha kholo Animal chalembedwa
ndi A wamkulu kusonyeza kuti ichi ndi chinthu chofanana ndi kalasi.
Kenako tikulembanso uthenga wa chatsopano polemba njira yathu ya chatsopano.
Pamenepa imatumiza uthenga wa chatsopano kwa wekha, kenako uthenga
konzekera. Chifukwa xoscript imaletsa kudziyitana mwachisawawa izi sizidzayambitsa
loop yosatha. M'malo mwake, idzatumiza uthenga wa chatsopano ku chinthu cha
kholo (Chinthu) zomwe zidzapereka instance yatsopano ya Animal. Choncho tikupanga
chinthu chatsopano, chokhazikika pa chinthu chomwecho chomwe tinapangira njira yathu ya chatsopano.
Izi n'zovomerezeka kotheratu. Tsopano tikutumizanso uthenga konzekera, izi zimatsimikizira
kuti chinthu cha Animal chili ndi mitengo yokhazikika ya mikhalidwe yake. Mwachisawawa
nyama ili ndi miyendo 4 ndipo phokoso lake silikudziwika (n'chifukwa chake pali chizindikiro cha funso).
Kuti tipange instance yatsopano ya Animal yathu, tingangonena kuti:

```
>> a := Nyama chatsopano.
```

Tsopano tikupeza instance yatsopano ya Animal yokhala ndi miyendo 4, phokoso losadziwika ndi
njira ya konzekera. Monga m'zilankhulo zina za OOP tingathenso
kukulitsa Animal yathu:

```
>> Galu := Nyama chatsopano.
Galu chikafika: ['konzekera'] chitani: {
	wekha konzekera.
	zake liwu := ['amauwa'].
}.
```

Tingathe kuyesa izi mosavuta powonjezera njira ya malemba-a-mawu:

```
Nyama chikafika: ['malemba-a-mawu'] chitani: {
	<- zake miyendo malemba-a-mawu + zake liwu.
}.
```

Tiyeni tiphatikize zonse pamodzi:

@test13


Kupanga chinthu chomwe chili m'mkhalidwe woyamba wodziwika, ndi
vuto lomwe limachitika kawirikawiri. Tiyerekeze kuti chinthu **Rectangle** chiyenera kupangidwa,
kuti chiwerengere mzere wozungulira (perimeter) ndi dera (area). Kalembedwe kotheka kangakhale:


```
>> Rekitango := Chinthu chatsopano.

Rekitango chikafika: ['dera'] chitani: {
	<- zake kutalika * zake mulifupi.
}.
```

Mwachiwonekere, kukhazikitsa kutalika ndi m'lifupi n'kofunikira poyamba. Pa
cholinga chimenecho, mauthenga **kutalika:** ndi **width:** angathe kuwonjezedwa:


```
Rekitango chikafika: ['length:'] chitani: { :kutalika
	zake kutalika := kutalika.
}.

Rekitango chikafika: ['width:'] chitani: { :mulifupi
	zake mulifupi := mulifupi.
}.

```

Rectangle iyi ingathe kugwiritsidwa ntchito motere:


```
>> rekitango := Rekitango chatsopano length: 2, width: 3.
Zotuluka lembani: rekitango dera.
```

Komabe, ngati kukhazikitsa koyamba kwa kutalika ndi m'lifupi kwaiwalika,
uthenga wa cholakwika udzaonekera:

```
>> rekitango := Rekitango chatsopano.
Zotuluka lembani: rekitango dera.
```

idzapereka cholakwika chotsatirachi:

```
Mfungulo sinapezeke:kutalika
```

Kuti mupewe izi, ndi bwino kuti rectangle nthawi zonse
ikhale ndi kutalika ndi m'lifupi koyamba, mwachitsanzo 0. Choncho, pamenepa,
n'kofunikira **kulembanso** uthenga **chatsopano**.

@test610

Ngati tilembanso uthenga wa chatsopano kwenikweni tikutsanzira **kalasi**.

Dziko la XOScript ladzaza ndi zinthu zosiyanasiyana, zomwe
zilipo kwa pulogalamu yanu kuyambira pachiyambi. M'mitu yotsatira,
zinthu zonse zoyambira zimenezi zidzakambidwa.

## Zithunzithunzi (Snapshots)

Mukhoza kusunga chinthu (pamodzi ndi mkhalidwe wake wapano) pa disk ndi:

```
chinthu-changa save-as: ['saved.bin'].
```

Kuti mutsegulenso chinthucho kuchokera pa disk:

```
>> chinthu-changa := Chinthu load-from: ['saved.bin'].
```

Ma snapshot angathe kugwiritsidwa ntchito kusunga mkhalidwe winawake kapena kuwongolera liwiro.
Kutsegula snapshot kumapewa lexing, parsing ndi kukhazikitsa pulogalamu.
Komanso, m'tsogolomu, ubwino wina wa liwiro ungathe kubweretsedwa
ndi ma snapshot, monga kukonza bwino machitidwe ena kapena kuzindikira ndi
kukonza bwino njira zogwiritsidwa ntchito kwambiri (hot paths).

{{warning}}
Ma snapshot ndi mbali yoyesera, musawagwiritse ntchito mu production.
Kuti muyatse mbali zoyesera, compile ndi -D EXPERIMENTS.
{{/warning}}


@test712

# Chinthu cha Palibe

{{messages}}

Chinthu cha Palibe
chimaimira kusakhala kanthu, kapena bwino kwambiri, kusapezeka kwa chidziwitso. Nthawi
zina, mudzalandira chinthuchi ngati yankho la uthenga, ngati
zotsatira zake zili **palibe kanthu**. Funso lofunika kwambiri
lomwe mungafunse chinthu cha **Palibe** ndi: **Palibe?**.
Yankho lidzakhala **Zoona** nthawi zonse.

```
Zotuluka lembani: Palibe Palibe?.
```

zotsatira:

```
Zoona
```

Chinthu chilichonse chomwe sichili **Palibe** chidzayankha ndi **Zabodza**.
Chidutswa cha khodi pamwambapa chingaoneke ngati nkhani ya nzeru zakuya, komabe chinthu cha **Palibe**
ndithudi chili ndi ntchito zothandiza kwambiri. Mwachitsanzo,
mudzalandira chinthu cha Palibe ngati yankho ngati mufunsa
chinthu cha mndandanda chomwe kulibe. Mukhozanso kugwiritsa ntchito chinthu cha Palibe
ngati mukufuna kulengeza variable, koma simukufuna kupereka mtengo
pakali pano. M'malo mwake, mumangopereka (**assign**) mtengo wapadera wa **Palibe**. Mu
XOScript sikuloledwa kulengeza variable yopanda mtengo, monga:


```
>> mtengo.
```

M'malo mwake, muyenera kulemba motere:

```
>> mtengo := Palibe.
```

@api_None_base

# Ma Buliyani

{{messages}}

Mosiyana ndi zilankhulo zambiri zodziwika za mapulogalamu pa nthawi yolemba izi,
XOScript imapereka chinthu chimodzi chokha cha Zoona ndi chinthu chimodzi chokha cha Zabodza.
Kufotokoza bwino, nthawi iliyonse yomwe mulemba **Zoona** sizikutanthauza kuti
chinthu chatsopano chapangidwa. M'malo mwake, nthawi zonse mumagwiritsa ntchito reference. Izi
zikutanthauza kuti mukalemba motere:

\>\> x := Zoona.

**x** ikulozera ku chinthu cha **Zoona**. Khodi ya zikhalidwe ndi ma loop nawonso
amatsimikizira reference imeneyi. Mu XOScript, tanthauzo la **Zoona** ndi **Zabodza**
silokhazikika. Kwenikweni, pulogalamu ya XOScript imasokonezeka kwambiri ndi
mawu ngati awa:

Zoona := Zabodza.

Zotsatira za zochita zotere sizikufotokozedwa, komabe zimakhalabe
zochita zovomerezeka ndipo choncho zololedwa mwalamulo. Kuwonjezera apo, pali chinthu cha Buliyani,
chomwe ndi chinthu choyambira cha **Zoona** ndi **Zabodza**, popeza zonse ziwiri
zimachokera ku chinthu choyambiracho. Komabe, chinthu cha Buliyani chokha
sichipereka ntchito iliyonse yothandiza.

## Misampha

Samalani pogwiritsa ntchito **ndi:** ndi **kapena:**

```
Zotuluka lembani: (Zabodza or: Zoona or: Zoona), mzere-watsopano.
Zotuluka lembani: (Zabodza kapena: Zoona, kapena: Zoona), mzere-watsopano.
```

Zimapereka

```
Zabodza
Zoona
```
chifukwa uthenga **kapena:** umatenga cholowetsa chimodzi chokha. Uthenga woyamba
umatumiza **kapena:kapena:** ku Zabodza, womwe kulibe, choncho chinthucho chimanyalanyaza
uthengawo ndi kudzibweza chokha (Zabodza). Mbali inayi, mzere wachiwiri
umatumiza **kapena:** kenako **kapena:** wina (pogwiritsa ntchito chizindikiro cholumikiza, ndiko kuti koma: ,).


@api_Boolean_base

# Manambala

{{messages}}

Nthawi iliyonse yomwe mulemba nambala, mwachitsanzo 9, -10, kapena 3,12, kumbuyo kwa
sikirini, XOScript idzasintha manambala amenewa kukhala chinthu cha **Nambala**. Mukhoza
kutumiza mauthenga ku chinthu cha Nambala ichi, kapena mungapereke nambalayo
ku variable ndi kutumiza mauthenga pambuyo pake:

```
10 yogawika-ndi-ziwiri?

>> khumi := 10.
khumi yogawika-ndi-ziwiri?

```

Makalembedwe onse awiri ndi ovomerezeka. Chinthu cha Nambala chimayankha mauthenga
otsatirawa...

Ambiri mwa mauthenga amenewa amadzifotokoza okha ndipo amakulolani kuchita
ntchito za masamu kapena kufanizira.

{{note}}
Dziwani kuti mungagwiritse ntchito ≤ ≥ ≠ × ndi ÷ m'malo mwa zofanana nazo za ASCII.
Izi zili ndi inu kusankha.
{{/note}}

Kusiyana pakati pa mauthenga a masamu a binary (+) ndi
mitundu yawo ya keyword (onjezani:) ndi kwakuti oyambawo amabweza
nambala yatsopano, yomwe ndi zotsatira za ntchitoyo, pamene ndi
omalizawo chinthucho chokha chimasinthidwa. Izi zikusonyezedwa mu
chitsanzo chotsatirachi:

@test597

Mu chitsanzo pamwambapa, b = 4 ndipo a = 3. Ndi **onjezani: 2** mtengo
wa a umakwezedwa ndi 2, pamene **+ 3** imapanga nambala yatsopano yomwe
ikufanana ndi a + 3. Zomwezo zimagwiranso ntchito pa ntchito zina za masamu, mwachitsanzo,
kuchulukitsa. Pogwiritsa ntchito chizindikiro chochulukitsa, mudzalandira
chinthu chatsopano ngati yankho. Ngati mugwiritsa ntchito uthenga **chulukitsani-ndi:**,
mudzachulukitsa nambala yomweyo.

Ndi uthenga **pakati:ndi:**, mwachitsanzo mu: **Nambala
pakati: X ndi: Y**, mudzapeza nambala pakati pa X ndi Y. Mwa njira
imeneyi, nambala iliyonse yachisawawa ingathe kupangidwa:

```
>> a := Nambala pakati: 1 ndi: 10.
Zotuluka lembani: a, mzere-watsopano.
```

Kuyambira mtundu wotulutsidwa 1.4, chopangira manambala achisawawa chomangidwa mu xoscript
n'chotetezeka mwa cryptography malinga ndi momwe tikudziwira.

Mukhoza kulumikiza **muyeso-wa-nambala** ku nambala, mwachitsanzo, **6
maapulo**. Uthenga uliwonse womwe sukudziwika ndi
nambala udzaonedwa ngati muyeso-wa-nambala. Mukhoza kutenga muyeso-wa-nambala wa
nambala pogwiritsa ntchito uthenga muyeso-wa-nambala:

Muyeso-wa-nambala kwenikweni ndi chinthu cha mawu chomwe chimasungidwa pamodzi ndi chinthu
cha Nambala. Muyeso-wa-nambala umalembedwanso pambuyo pa nambala pa
**lembani:**. Miyeso ingagwiritsidwe ntchito kuphatikiza ndalama
za mitundu yosiyanasiyana mwachitsanzo. Powonjeza ndalamazo, mukhoza kufunsa
miyesoyo. Chitsanzo cha pulogalamu chotsatirachi chikusonyeza mfundo
imeneyi pogwiritsa ntchito chowerengera cha ndalama zakale (popeza mtengo wosinthira
umakhalabe wokhazikika!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Malemba

{{messages}}

Nthawi iliyonse yomwe mawu aikidwa pakati pa **mabulaketi ndi zizindikiro za mawu** ['...'] ,
XOScript idzakupangirani chinthu chatsopano cha malemba. Komabe,
onetsetsani kuti mukugwiritsa ntchito zizindikiro za mawu zolondola. Chizindikiro cha mawu
kumayambiriro kwa mawuwo n'chosiyana ndi cha kumapeto (izi zimakulolani
kugwiritsa ntchito chizindikiro chimodzi cha mawu popanda kuchita escape).

## UTF8

Malemba mu xoscript kawirikawiri amakhala ndi mawu olembedwa mu utf8. Ngakhale
mwaukadaulo n'kotheka kukhala ndi zomwe zili za binary kapena zosakhala utf8 mu
malemba, ndi bwino kugwiritsa ntchito ma blob pa izi. Ma blob
amaperekedwa ndi server plugin (onani mutu wa ffi).
Kawirikawiri ma blob/ffi amaperekedwa
malinga ndi plugin/nsanja, chifukwa amalumikizana ndi nsanja
ndi kapangidwe ka makina (ffi/blobs). Pakati pa chilankhulo cholembera mapulogalamu payesetsa
kukhala chosadalira nsanja momwe zingathekere.

## Kusintha mtundu (Casting)

Mukhoza kupanga kopi ya chinthu chilichonse
ya mtundu wosiyana pogwiritsa ntchito mauthenga otsatirawa:

Uthenga | Zotsatira
------- | ------
nambala  | Imasintha kukhala nambala
malemba-a-mawu  | Imasintha kukhala malemba
buliyani    | Imasintha kukhala buliyani
  
Malamulo otsatirawa **amagwira ntchito**:

uthenga  | Palibe      | Buliyani               | Nambala                | Mawu      | Zina              
-------- | --------- | --------           | --------              | --------  | --------
buliyani     | Zabodza     | n/a                | 0→Zabodza zina→Zoona     | Zoona      | Kawirikawiri Zoona
nambala   | 0         | Zabodza→0 Zoona→1 | n/a                       | ['n']→n | Kawirikawiri 1
malemba-a-mawu   | ['Palibe']  | ['Zabodza']/['Zoona'] | ['n']                 | n/a       | Zimadalira

## Kukopera

Mitengo mu XOScript nthawi zonse imaperekedwa **mwa reference**. M'zilankhulo zina
zimadalira mtundu wa mtengo, mu XOScript pali njira imodzi yokha,
mwa reference. XOScript sipanga kopi ya mtengo. Kuti mukopere chinthu,
muyenera kutumiza uthenga **koperani**. 

@test611

Apa, mwina munkayembekezera kuti zotuluka zikanakhala Dolly, m'malo
mwa Donny. Komabe, sizili choncho chifukwa mayina onse awiri akulozera ku chinthu
chimodzi. Pogwira ntchito ndi loop, chinthu chofanana chimachitika:

@test612

Kwenikweni, XOScript **nthawi zonse** imagwiritsa ntchito ma reference, choncho pa **:quantity**
loop yomwe yasonyezedwa pamwambapa imasonyezanso reference ya chinthu
cha mndandanda.

Kuti mukopere chinthu, muyenera kufotokoza zochita zimenezi
**momveka bwino**:

@test613

Potumiza uthenga wa unary **koperani** ku malemba, chinthucho
chimabweza kopi ya chinthu cha malemba chomwecho. N'kotheka kukopera zinthu za Nambala,
zinthu za buliyani, mindandanda ndi ma dict mwa njira yomweyo.

Mukhozanso kufotokoza kapangidwe kanu ka koperani, izi ndi zofunikiranso
ngati mupanga zinthu zanu. Kapangidwe kokhazikika
ka koperani pa mndandanda kamapanga kopi yapamwamba (shallow copy), kamapanga
mndandanda watsopano wokhala ndi zinthu zomwezo.

@test614

Pamenepa, 4 imawonjezedwa ku kopi yokha.
Komabe, chifukwa kopiyo ndi yapamwamba, zinthu za m'mindandanda yonse iwiri
ndi zomwezo.

@test615

Choncho ngati tiwonjezera 2 ku dzina lililonse mu kopi, mndandanda
woyamba nawonso umakhudzidwa.

Kuti tikonze izi tiyenera kupanga **kopi yakuya (deep copy)**. Kukopera kotere
kwa mndandanda kungalembedwe motere:

@test616

Komanso, dziwani uthenga wa kudziyitana, uthengawu ndi wofunikira
kuutumiza patsogolo pa uthenga wa koperani.

N'kofunikira kukumbukira kuti ngakhale kopi ya chinthu
nthawi zambiri imaoneka mofanana ndi choyambiriracho, kwenikweni sidzakhala
chinthu chomwecho. Chinthu choyambira chimafotokoza uthenga **equal:**,
womwe ungagwiritsidwe ntchito kufanizira kuti zinthu ndi zomwezo kapena ayi. Onani
chitsanzo chotsatirachi:

@test617

## Kusintha kosalunjika

XOScript imagwiritsa ntchito **kusintha kosalunjika (implicit conversion)** kusintha zinthu. Kuti ilembe
mndandanda pa sikirini, XOScript idzatumiza, mwachitsanzo, uthenga
*malemba-a-mawu* mkati ku mndandandawo. Izi zingakhale zothandiza kwambiri,
ngati mukufuna kulemba mndandanda ngati mndandanda wolekanitsidwa ndi makoma.
Uthenga *malemba-a-mawu* ungalembedwenso: 

@test620

@api_String_base
@api_Format_base


## Malemba a server

Mbali zotsatirazi za Malemba zimawonjezedwa ndi
Server plugin.

@api_String_server

# Ntchito

{{messages}}

Mukhoza kusonkhanitsa khodi pakati pa { ndi }, ndiye imakhala ntchito (function).
Mu xoscript nthawi zina timagwiritsanso ntchito mawu akuti task kapena
chidutswa cha khodi.

Mukhoza kuyendetsa ntchito potumiza uthenga *yamba*.


```
{ Zotuluka lembani: 123, mzere-watsopano. } yamba.
```

Ngati ntchito yanu imatenga zolowetsa, gwiritsani ntchito **gwiritsa-pa:**.

```
{ :a Zotuluka lembani: a, mzere-watsopano. } gwiritsa-pa: a.
```

Onaninso zitsanzo zili pansipa.
Chifukwa cha kapangidwe kosavuta, ntchito ingakhale ndi
potulukira pamodzi pokha. Kuti mupewe kulemera kapena kuika zikhalidwe mkati mwa zina mopambanitsa,
mukhoza kugwiritsa ntchito machitidwe (zomwe zili zofanana ndi kugwiritsa ntchito
chizindikiro chochulukitsa ndi cholowetsa 1):

```
{
  (a = 1) zoona: { x := 1. }, dula.
  (a = 2) zoona: { x := 2. }, dula.
} machitidwe.
```

Mwa njira iyi, (a = 2) sidzawunikidwa ngati a = 1.
Komanso, simufunika mauthenga a zoona: oikidwa mkati mwa ena mwa njira iyi.
Nthawi iliyonse yomwe mukupezeka mukuika zikhalidwe mkati mwa zina, ganizirani
uthenga wa machitidwe. Ungapangitse khodi yanu
kukhala yosavuta kuwerenga.


Nawa msampha wofunika:

```
{
	Zabodza zabodza: {
		Zotuluka lembani: ['Malizani lupu.'].
	}, dula.
	
	Zotuluka lembani: ['Osandionetsa.'].

} machitidwe.

```

Pamenepa, mawu akuti 'Dont show me' adzaonetsedwa.
Chifukwa **dula** imatumizidwa ku Zabodza. Ngati mukufuna kuchita
dula, iyenera kutumizidwa ngati uthenga ku **Zoona**.
 

```
{
	Zabodza ayi zoona: {
		Zotuluka lembani: ['Malizani lupu.'].
	}, dula.
	
	Zotuluka lembani: ['Osandionetsa.'].

} machitidwe.

```

Idzagwira ntchito monga mukuyembekezera.

## Ma exception

Ma exception angathe kusamaliridwa motere:

```
{ Ntchito-yochita 1 } gwira: { Ntchito-yochita 2 }, yamba.
```

Mukhozanso kuyambitsa cholakwika mu pulogalamu yanu mwadala; ndipo
pochita zimenezo, kuyatsa chidutswa chosamalira. Izi zimachitika potumiza
uthenga **cholakwika:** ku ntchito yapano monga zasonyezedwa m'chitsanzo
chotsatirachi:

```
{
ntchito-iyi cholakwika: ['Ayaya!'].
} gwira: { :kulakwitsa
Zotuluka lembani: kulakwitsa.
}, yamba.
```

## Kulowetsa mitengo

XOScript imapereka mwayi wolowetsa mitengo mu ntchito. Tsopano, onani
ntchito ili pansipa:

```
>> kutumiza := {
	Kalata-ya-nkhani kwa: zake recipient.
}.
kutumiza khazikitsa: ['recipient']
mtengo: ['info@recipient.org'].
kutumiza yamba.
```


Chitsanzochi chikusonyeza ntchito yongoyerekeza, yomwe imatumiza kalata ya nkhani
ku adilesi ya imelo kapena kwa **wolandira**. Wolandira ameneyu angathe kulowetsedwa
mu ntchitoyo, kuchokera kunja ndipo ntchitoyo isanayambe, potumiza
uthenga **khazikitsa:mtengo:** ku ntchitoyo. Pochita zimenezo, mtengo wa
**recipient** umakhazikitsidwa mu ntchitoyo pasadakhale. Mtengo umenewu ungathenso kusinthidwa
ndipo ntchitoyo ingathe kuyendetsedwanso. Iyi ndi njira yothandiza pogwiritsa ntchito
zinthu za Task.

## Ntchito zopanda kanthu

Ntchito zopanda kanthu siziloledwa. Mwamalingaliro ntchito yopanda kanthu ingaoneke
motere: **{}**, komabe XOScript imaona izi ngati cholakwika cha chilankhulo. Ngati
mukufuna kulengeza ntchito yopanda kanthu, mukhoza kugwiritsa ntchito chinthu cha Palibe:

```
>> ntchito-yochita := Palibe.
```

Ngakhale, iyi si ntchito yeniyeni, koma chinthu cha Palibe, uthenga wa yamba
ungathe kutumizidwabe:

```
>> yankho := ntchito-yochita yamba.
```

Kwenikweni izi n'zofanana ndi:

```
>> yankho := Palibe yamba.
```

Chifukwa chinthu cha **Palibe** sichidziwa uthenga **yamba**,
chidzadzibweza chokha ngati yankho, zomwe zimasiya yankho kukhalanso **Palibe**.
Choncho, palibe chifukwa chokhala ndi ntchito yopanda kanthu. Chifukwa cha kapangidwe
kokongola ka chilankhulo cha mapulogalamu XOScript, mukhoza kungogwiritsa ntchito chinthu
cha Palibe pa izi.

## Dynamic Scoping

Ntchito ikafuna variable koma sikuipeza,
idzafufuza ma variable a Ntchito yomwe **inaiyitana**,
ndipo ipitiriza kufufuza m'mwamba mwa unyolo wa Ntchito.
Kufufuza kumeneku kumapitirira mpaka variable itapezeka.
Ngati variable sinapezekebe, uthenga wa cholakwika udzaonekera. Njira iyi yofufuzira
variable imatchedwa **Dynamic Scoping**.

Kusonyeza mfundo imeneyi:

@test618

@api_Code_base

# Chinthu choyambira

{{messages}}

Chinthu chotchedwa **Chinthu** ndi chinthu choyambira cha zinthu zonse mu
XOScript ndipo chimapereka mbali zazikulu za chilankhulo. 

Uthenga womwe umatumizidwa kawirikawiri
ndi **chikafika:chitani:**, womwe umakulitsa ntchito za chinthu. Uthengawu
umalandiridwa ndi chinthu choyambira, chomwe chifukwa chake chimalumikiza
ntchito yotchulidwa ku uthengawo, ndipo pochita zimenezo chimakulitsa chinthu
chochokera kwa icho.

## Njira zogwira zonse (Catch-all)

Kawirikawiri ngati mutumiza uthenga womwe sukugwirizana ndi
njira (method) ya chinthucho, umanyalanyazidwa. Komabe, mukhoza kufotokoza
zomwe zimatchedwa **njira zamatsenga (magic methods)** kapena njira za **catch-all** zomwe
zidzayitanidwa ngati uthengawo sukumveka ndi chinthucho.

Pali njira 4 za catch-all. Uthenga uliwonse ukugwirizana ndi
chiwerengero chake cha zolowetsa.

Uthenga wa catch-all | Chiwerengero cha zolowetsa
-------------------- | -------------------
yankha:             | 0
yankha:ndi:         | 1
yankha:ndi:ndi:     | 2
yankha:ndi:ndi:ndi: | 3


@test619

## Mauthenga otumizidwa ndi pulogalamu

M'malo motumiza uthenga mwachindunji ku chinthu, ungathenso
kutumizidwa kudzera mu variable. Kuti muchite zimenezi, mumagwiritsa ntchito uthenga
**uthenga:zolowetsa:**. 

@test396

@api_Object_base

# Mindandanda

{{messages}}

XOScript imadziwa mitundu iwiri ya zosonkhanitsa: *mindandanda* ndi *ma dict*.
**Mindandanda** ndi kutchulidwa kwa zinthu mu *dongosolo lokhazikika*. Ma dict alibe
dongosolo, m'malo mwake, amafanana ndi tanthauzo lokhala ndi kiyi (kapena liwu) ndi
mtengo wake wogwirizana nayo. Mindandanda ikufanana ndi ma array (PHP, Java, C)
ndi ma list (Python). Ma dict akufanana ndi ma associative array (PHP) kapena
ma dictionary (Python) m'zilankhulo zina za mapulogalamu. Kuti mupange
Mndandanda watsopano lembani:

```
>> fibonacci := Mndandanda chatsopano.
```

Mndandanda wopanda kanthu uwu ungathe kudzazidwa pogwiritsa ntchito **onjeza-kumapeto:** :

```
fibonacci onjeza-kumapeto: 0.
fibonacci onjeza-kumapeto: 1.
fibonacci onjeza-kumapeto: 1.
fibonacci onjeza-kumapeto: 2.
fibonacci onjeza-kumapeto: 3.
fibonacci onjeza-kumapeto: 5.
fibonacci onjeza-kumapeto: 8.
fibonacci onjeza-kumapeto: 13.
```

Tikalemba mndandandawo pa sikirini:

```
Zotuluka lembani: fibonacci, mzere-watsopano.
```

Tidzaona:

```
Mndandanda ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

M'malo mwa onjeza-kumapeto mukhozanso kugwiritsa ntchito ; kuwonjezera zinthu ku mndandanda:


```
>> fibonacci := Mndandanda chatsopano ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Ma semicolon (;) onse ndi mauthenga a binary omwe amaika
mtengo mu mndandanda.

## Kulumikiza mauthenga

Tiyerekeze kuti muli ndi mndandanda monga:

```
>> x := Mndandanda chatsopano ; 1 ; 2 ; 3.
```

Ngati mukufuna kuchotsa chinthu choyamba ndi chomaliza, ndiye uthenga
wanu ungakhale:

```
x tenga-choyamba tenga-chomaliza.
```

Mwatsoka, kalembedwe kam'mbuyoku sikadzagwira ntchito molondola.
Uthenga **tenga-choyamba** umabweza chinthu choyamba cha mndandanda, chomwe,
nachonso, chidzakhala cholandira uthenga **tenga-chomaliza**. Choncho,
uthenga **tenga-chomaliza** sutumizidwa ku **x**, koma ku 1. Njira
yotheka yothetsera vutoli ingakhale kupanga ziganizo ziwiri
zosiyana, monga: 

```
x tenga-choyamba.
x tenga-chomaliza.
```

Komabe, izi n'zosathandiza kwenikweni, makamaka pamene mukufuna
kuchotsa zinthu zoposa ziwiri. Choncho, XOScript imapereka
kapangidwe kena ka mauthenga pa zochitika zotere. M'kapangidwe
ka mauthenga **kena** (alternative), mayankho a zinthu amanyalanyazidwa
ndipo mumabwezeredwa chinthu cholandiracho ngati yankho, nthawi zonse.
Kapangidwe ka mauthenga **kena** kamayambitsidwa potumiza
uthenga **chitani** ku chinthu ndipo kapangidwe ka mauthenga **kena**
kangathe kutsirizidwa potumiza uthenga **zatheka**. Mu
chitsanzo chomwe chasonyezedwa, izi zingagwiritsidwe ntchito motere:

```
>> x := Mndandanda chatsopano ; 1 ; 2 ; 3.
x chitani tenga-choyamba tenga-chomaliza zatheka.
```

@api_List_collections

# Ma Dict

{{messages}}

**Mndandanda ndi Mtanthauziramawu zonse ndi zosonkhanitsa. Komabe, mosiyana ndi
mndandanda, dict **ilibe** dongosolo. Kusiyana kwina pakati pa ziwirizi
ndi kwakuti dict ili ndi awiriawiri a zinthu. Chinthu chimodzi chimagwira ntchito ngati kiyi (kapena
liwu lofunika) kuti chifufuze chinthu chinacho. Chitsanzo chabwino cha
mndandanda wotere ndi mndandanda wa mitengo, monga:


```
>> menyu := Mtanthauziramawu chatsopano
	ikani: ['£5'] pa: ['pai ya maapulo'],
	ikani: ['£6'] pa: ['keke ya kaloti'],
	ikani: ['£3'] pa: ['fudge'].
```

Mofanana ndi mndandanda, uthenga ikani:pa:
umagwiritsidwa ntchito kuwonjezera chinthu ku mndandanda. Kusiyana ndi kwakuti, mosiyana ndi
mndandanda, zinthu ziwiri zikulumikizidwa. Chinthu choyamba ndi, mofanana
ndi mndandanda, chinthu chomwe mudzasunga mu mndandanda. Chinthu chachiwiri
si malo ake mu zosonkhanitsazo, koma **kiyi**
yomwe imathandiza kuti chinthu choyambacho chitengedwe pambuyo pake. Mwachidule,
dict imagwira ntchito pang'ono ngati dikishonale; choncho, pogwiritsa ntchito liwu lofunika
tanthauzo lingapezeke. Mwachitsanzo, kuti mutenge kuchokera pa
mndandanda womwe watchulidwa pamwambapa mtengo wa fudge:

```
>> price := menyu pamalo: ['fudge'].
```

Mukhozanso kugwiritsa ntchito kalembedwe kachidule:

```
>> price := menyu ? ['fudge'].
```

Ngati makiyi omwe mumagwiritsa ntchito posungira zinthu alibe mipata
(ndipo sakuwombana ndi mauthenga ena okonzedweratu),
kalembedwe kotsatira kangathenso kugwiritsidwa ntchito:

```
>> menyu := Mtanthauziramawu chatsopano
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Mosakayikira kalembedwe pamwambapa kakuwerengeka mwachibadwa kwambiri.
Kuti mufunse mtengo wa
fudge, kalembedwe kosavuta kotsatirako kangagwiritsidwe ntchito:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Fayilo

{{messages}}

Chinthu cha **Fayilo** chimapereka mwayi woyambira wofikira dongosolo la mafayilo.
Mukhoza kugwiritsa ntchito chinthuchi kuwerenga mafayilo athunthu mu variable
nthawi imodzi, kapena kulemba ma variable ku mafayilo nthawi imodzi. Kuwerenga mzere
ndi mzere kumathandizidwanso. Izi ndi ntchito za I/O za mafayilo zodziwika kwambiri
m'chilankhulo cholembera mapulogalamu. Ntchito zapamwamba za mafayilo zimafuna
kugwiritsa ntchito FFI kudzera mu server plugin kapena IO plugin yosiyana.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Tsiku/Nthawi

{{messages}}

Poimira nthawi ndi tsiku mwadongosolo, XOScript imagwiritsa ntchito
chinthu cha **Nthawi-yeniyeni**. Ngati chinthu chatsopano cha Nthawi-yeniyeni chilembedwa pa sikirini,
tsiku ndi nthawi yapano zimaonetsedwa:

```
Zotuluka lembani: Nthawi-yeniyeni chatsopano, mzere-watsopano.
```

Zingapereke chinthu chonga:

```
2020-10-10 12:16:39
```

N'kosavutanso kuwerenga zigawo za nthawi chimodzichimodzi. Choncho,
mwachitsanzo, ngati n'kofunikira kudziwa chaka chapano chokha, uthenga
**chaka** ungathe kutumizidwa ku nthawi-yeniyeniyo ndipo, nayonso, yankho lidzakhala
chinthu cha Nambala chokhala ndi chaka chokha:

```
>> m := Nthawi-yeniyeni chatsopano.
Zotuluka lembani: m chaka, mzere-watsopano.
```

@api_Moment_system

# Pulogalamu/StdOut

{{messages}}

Chinthu cha Pulogalamu chimaimira pulogalamu yomwe ikuyenda pakali pano. Chinthuchi
chimapereka ntchito zoyendetsera malamulo a dongosolo, kuphatikiza mapulogalamu ang'onoang'ono,
kuwerenga zolowetsa ndi zina. Ntchito zonse zokhudzana ndi dongosolo.

## StdOut

Zotuluka ndi chinthu cha zotuluka zokhazikika (standard output). Kwenikweni chili ndi njira ziwiri:
**lembani:** ndi **mzere-watsopano**. Uthenga wa lembani: umagwiritsidwa ntchito kutumiza malemba
ku stdout, uthenga wa mzere-watsopano umalemba chilembo cha mzere watsopano.
M'malo mwa **mzere-watsopano** mukhozanso kugwiritsa ntchito \\n.

Chitsanzo:

```
Zotuluka lembani: ['Hello World'], mzere-watsopano.
```

zotsatira:

```
Hello World
```

## Ma module/Ma plugin

Dziko la XOScript lingathe kukulitsidwa ndi zinthu zatsopano za dongosolo, poika
ma module. Chinthu chatsopano cha dongosolo chingathe kuwonjezedwa ku dziko la
XOScript poika fayilo ya module (kawirikawiri fayilo yokhala ndi mchira wa .so
) mu foda ya mods. 

Mukatumiza uthenga ku chinthu chomwe chaperekedwa kudzera mu
plugin module, chidzatsegulidwa chokha ndi XOScript.

Mukhozanso kulemba ma plugin nokha. Ma plugin amalembedwa mu
chilankhulo cha mapulogalamu cha C. Mukhoza kupeza chitsanzo cha plugin mu phukusi la
khodi yoyambira pansi pa src/plugins/example.


## Kudzifufuza (Reflection)

Pali njira zosiyanasiyana zofufuzira
dongosolo pamene pulogalamu ikuyenda. XOScript ili ndi njira zingapo
zozindikira zinthu zomwe zilipo ndi mauthenga omwe zinthuzi
zimayankha. Choyamba, chinthu chilichonse chingafunsidwe kuti ndi **mtundu** wanji,
komabe mitundu mu XOScript ndi yosinthika ndipo choncho siidalirika.

N'kothekanso kufunsa chinthu cha Pulogalamu ngati
chinthu chinachake chilipo kale mu pulogalamu:

```
Pulogalamu Chida zoona: { ... }.
```

Ngati dzina la
chinthu lili ndi chizindikiro chimodzi chokha, ndi bwino kugwiritsa ntchito
kalembedwe kotsatirako kuti mupewe chisokonezo:

```
Pulogalamu pezani: ['X'], zoona: { ... }.
```

Kupatula kufunsa za zinthu, n'kothekanso kufunsa
chinthu cha Pulogalamu za mauthenga. Mwachitsanzo, chingafunsidwe ngati
chinthu **Nambala** chimadziwa uthenga **pakati:ndi:**, m'njira
yomwe yasonyezedwa pansipa:

```
Pulogalamu Number: ['between:and:'], mzere-watsopano.
```

@api_Program_system

# server

{{messages}}

Server plugin mu xoscript imapereka ntchito zopangira
mapulogalamu a mbali ya server. Kuti mutsegule server
plugin gwiritsani ntchito:

```
Server konzekera.
```

Kuti zikuthandizeni ndi bwinonso kutsegula
mafayilo a webtools.xo ndi template.xo.

```
Pulogalamu gwiritsa-chida: ['webtools.xo'].
Pulogalamu gwiritsa-chida: ['template.xo'].

```

## Makonzedwe a server

Mukhoza kukhazikitsa makonzedwe otsatirawa a server:

```
	# mitengo yoyambira yaperekedwa
	# kotero ngati simukhazikitsa kanthu, mitengo
	# iyi idzagwiritsidwa ntchito...

	Pulogalamu 
	kakhazikitsidwe: ['max-postfields']
	mtengo: 40.

	Pulogalamu 
	kakhazikitsidwe: ['max-contentlength']
	mtengo: 2000000. # 2MB

	Pulogalamu 
	kakhazikitsidwe: ['max-time']
	mtengo: 5000. # 5sec

```

## Moni dziko lapansi

Nayi pulogalamu yosavuta kwambiri ya pa webusayiti yomwe mungagwiritse ntchito ndi
server ya CGI yokhazikika monga Apache2, NGINX, OpenHTTPD kapena server ina iliyonse
yodziwika bwino.

```
#!/bin/xo

Server konzekera.
Pulogalamu gwiritsa-chida: ['webtools.xo'].

>> chikalata-cha-webu := Chikalata-cha-Webusayiti chatsopano.

chikalata-cha-webu tulutsa: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Ngati simukufuna kugwiritsa ntchito chinthu cha Chikalata-cha-Webusayiti, zili bwino, koma
ndiye muyenera kulemba mitu ya HTTP (HTTP headers) nokha:

```
#!/bin/xo
Zotuluka lembani: ['Content-type: text/html; charset=utf-8 \n\n'], mzere-watsopano.
Zotuluka lembani: ['moni dziko!'], mzere-watsopano.
``` 

## Pempho

Chinthu cha Pempho-HTTP chingagwiritsidwe ntchito kupeza deta ya GET/POST/COOKIE ndi
UPLOAD:

```
>> pempho-http  := Pempho-HTTP chatsopano.
>> search   := pempho-http get: ['search']. # ?search=books
>> password := pempho-http post: ['password']. # kuchokera ku fomu
>> zosankhidwa := pempho-http get-mndandanda: ['sel[]']. #?sel[]=1&sel[]=2
>> zosankhidwa := pempho-http post-mndandanda: ['sel[]'].
>> kuki   := pempho-http cookie: ['session-id'].
>> kukweza   := pempho-http upload: ['file'].
>> njira-yakanthawi := kukweza ? 1.
>> dzina-la-fayilo := kukweza ? 0.
```

## Maxpost/kutalika

Chiwerengero chokhazikika cha ma post field ochuluka kwambiri ndi 40 ndipo kutalika kokhazikika
kwa zomwe zili mkati kochuluka kwambiri ndi 2MB. Kuti musinthe izi pa script iliyonse:

```
Pulogalamu kakhazikitsidwe: ['max-contentlength'] mtengo: 1. 
Pulogalamu kakhazikitsidwe: ['max-postfields'] mtengo: 1. 
```

{{note}}
Ngati kutalika kwa zomwe zili mkati kupitirira malire,
ndondomeko imaphedwa chifukwa sitingatsimikizirenso
kuti deta yotumizidwa ndi yotetezeka.
{{/note}}

Malire a maxtime amatsimikiza nthawi yochuluka kwambiri mu ms
yowerengera stdin/postdata.

```
Pulogalamu kakhazikitsidwe: ['max-time'] mtengo: 5000. # 5sec
```

Izi zimagwira ntchito pa kuwerenga I/O kwa post kokha, kuletsa
kuukira kwa mtundu wa slowloris. Ngati mukufunadi kuika malire pa
nthawi yoyendetsa ntchito iliyonse gwiritsani ntchito Pulogalamu malire-a-nthawi.

## Nkhokwe ya deta

Chinthu cha nkhokwe ya deta chingagwiritsidwe ntchito kufunsa MariaDB/MySQL.
Kuti mulumikizane ndi nkhokwe ya deta chitani:

```
>> nd := Maria-DB chatsopano wolandira: ['localhost'],
	dzina-la-wogwiritsa: ['xo'],
	mawu-achinsinsi: ['pass123'],
	dzina-la-nkhokwe-ya-deta: ['xobase'],
	lumikizana.

```

Kuti muike rekodi gwiritsani ntchito:

```
>> zofufuzira := nd funso: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], zolowetsa-za-funso: ( Mndandanda chatsopano ; ['abc'] ; 12.35 ; 6 ). # mafunso okhala ndi zolowetsa

{  zofufuzira chita-lamulo. nd tsimikizira. }
gwira: { :e nd bwezera-mmbuyo.  }, yamba.
```

Dziwani kuti xoscript imagwira ntchito ndi ma transaction *okha* ndipo sichita autocommit.
Ngati autocommit singathe kuzimitsidwa mudzapeza cholakwika cholumikizana.
Nthawi zonse gwiritsani ntchito parameter binding pa mafunso, musawonjezere zolowa za wogwiritsa ntchito
mwachindunji ku SQL.

Pezani id yomwe yaikidwa motere:

```
Zotuluka lembani: ['ZOLOWETSEDWA: '] + zofufuzira insert-id, mzere-watsopano. # insert id
```

Kuti mutenge marekodi:

```
>> zofufuzira :=
nd
	funso: ['SELECT * FROM book order by id desc limit 2'], 
	tenga: { :mzere-wa-tebulo 
		Zotuluka lembani: mzere-wa-tebulo id + [' '] + mzere-wa-tebulo description + [': '] + mzere-wa-tebulo price, mzere-watsopano.
	}. # kutenga mizere

```

## Magawo a ntchito (Sessions)

Kuti deta isungike mukhoza kusunga ndi kutenga deta kuchokera ku chinthu cha session.
Choyamba pangani **Chikalata-cha-Webusayiti** chatsopano. Chinthu cha Chikalata-cha-Webusayiti chimamangirira pamodzi
pempho, mitu, HTML ndi session. Izi zili choncho chifukwa, nthawi iliyonse yomwe
mupita pa webusayiti ndi browser yanu, mumangoona HTML. Koma
Chikalata-cha-Webusayiti chonse chilinso ndi **Mitu (Headers)**. Mwachitsanzo,
mayankho ambiri a HTTP ali ndi mutu ngati: Content-type:text/html
kuuza browser kuti deta yotsatira iyenera kuonetsedwa ngati HTML
(osati kutsitsidwa ngati fayilo mwachitsanzo). Ma session ndi njira
yosungira deta ya wogwiritsa ntchito pakati pa mapempho. Kuti tisunge deta imeneyi tiyenera
kukhazikitsa cookie, cookie imeneyi imakhazikitsidwanso kudzera mu Mutu. N'chifukwa chake
chilichonse chimakumana mu Chikalata-cha-Webusayiti (chifukwa ndi chikalata chonse
chokhala ndi mitu ndi HTML kapena deta ina).


```
# Choyamba timapanga Chikalata-cha-Webusayiti chatsopano
>> webu := Chikalata-cha-Webusayiti chatsopano.

# Tsopano tiyambitsa gawo, izi zidzapanga Mutu wa kuki ndipo
# pangani fayilo yosungira deta yanu, yolumikizidwa ndi kukiyo
>> gawo-langa := webu yamba-gawo.

# Tsopano tingagwiritse ntchito gawo-langa ngati mtanthauziramawu
gawo-langa userid: 123.
```

Kuti muwononge session (potuluka):

```
webu wononga-gawo.
```

## Mitu

Chikalata-cha-Webusayiti chimakulolaninso kukhazikitsa mitu ina yodziwika bwino.
Mwachitsanzo, ngati mukufuna kutumiza wogwiritsa ntchito ku URL ina:

```
webu pita-ku: ['/other.html'].
```

Mkati mwake, lamuloli limapanganso mutu wa HTTP woti utumizidwe
pamodzi ndi deta yanu ina kapena HTML kulangiza browser kuti ipite
ku adilesi yotchulidwayo.

Kuti muwonjezere mutu wanu:

```
webu mutu: ( 
	Mutu-wa-HTTP chatsopano
	kiyi: ['Content-Length']
	mtengo: 400
).
```

Kuti muonetse tsamba la 404:

```
webu sizinapezeke: ['Pepanitu..'].
```


## Ma template

Dongosolo la template lokhazikika ndi losavuta kwambiri. Simufunika kuphunzira
syntax yatsopano ya template. Komanso, template engine imatsimikizira kulekanitsa kwenikweni
pakati pa maonekedwe ndi malingaliro a bizinesi.

Kuti mupange template kuchokera ku fayilo:

```
>> tpl := webu chitsanzo: ['templates/ux.tpl'].
```

Dongosolo la template limagwiritsa ntchito zizindikiro (markers). 
Pali mitundu itatu ya zizindikiro: zizindikiro zodulira, zizindikiro zomatira ndi
zizindikiro za malo (slot markers). Lingaliro loyambira ndi losavuta kwambiri, mumadula
madera ozindikiridwa ndi zizindikiro zodulira ndipo mukhoza kuwamatira pa
madera ozindikiridwa ndi zizindikiro zomatira. Mukhoza kulowetsa malemba mu
zizindikiro za malo.

Choncho mwachitsanzo, tikapatsidwa template yotsatirayi, tiyeni tiike
mwala wamtengo wapatali m'bokosi la zodzikongoletsera ndi kuwonjezera chizindikiro cha mtengo.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Mukhoza kuchita izi motere:

```
>> gem := tpl dula: ['gem'], koperani.
gem price: 99.
tpl matira: gem pa: ['jewels'].
webu tulutsa: tpl konza.
```

Mzere womaliza umangotumiza template ngati malemba kwa kasitomala (client)
pamodzi ndi mitu ya HTTP yofunikira.

Zotsatira:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Kuti mupereke mafayilo otumizidwa ndi ogwiritsa ntchito motetezeka mukhoza kudalira passthru:

```
>> chokwezedwa := ['smile.gif'].
Server pititsa: chokwezedwa choyambirira: ['/uploads/images/'].
Pulogalamu tsiriza.
```

Izi zidzapereka zomwe zatumizidwa ndi wogwiritsa ntchito ndi mtundu
wa mime woyenera. Mitundu ya mime yovomerezedwa yokha ndiyo imathandizidwa:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ndi SVG.
Mafayilo a SVG, ZIP ndi GZIP amatumizidwa ngati otsitsa, chifukwa SVG
ingakhale ndi ma script omwe akanatha kuyenda pa domain yanu.
Njira iyi imaletsa kuukira kwa TOCTOU, path traversal, 
kuyendetsa khodi yoipa (injection), kuukira kwa symlink,
kuukira kwa DDoS (malire a fayilo = 50MB), kuukira kwa sniffing ndi 
mavuto ena osiyanasiyana a chitetezo.


## JSON

Kuti musinthe chinthu kukhala JSON:

```
>> json := ( JSON jsonify: ( 
	Mtanthauziramawu chatsopano ikani: ( 
		Mndandanda chatsopano ; 1 ; 2 ; 3
	) pa: ['abc']
)).
```

Kuti musinthe JSON kukhala chinthu cha xoscript:

```
>> mtm := ((JSON chinthu: json) abc ? 1).
```

JSON yokhala ndi magawo oposa 100 oikidwa mkati mwa ena imakanidwa ngati yosavomerezeka.

Kuti mutulutse Mtanthauziramawu mwachindunji ngati json ndi mitu yolondola:

```
webu json: mtm.
```


## Regex

Mukhoza kugwiritsa ntchito regular expressions popanga chitsanzo-chofufuzira.
Mwachitsanzo kuti mupeze ma href ndi ma target a ma hyperlink:

```
Chitsanzo-chofufuzira chatsopano: ['href="([^"]+)" target="([^"]+)"'].
```

Tsopano, gwiritsani ntchito chitsanzo-chofufuzira pa malemba ofufuzidwa motere:

```
pateni kufanana: nkhani chitani: { :m :x .... }
```

Chitsanzo chathunthu:

```
>> nkhani := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> pateni := Chitsanzo-chofufuzira chatsopano: ['href="([^"]+)" target="([^"]+)"'].
>> zotulukapo  := pateni kufanana: nkhani chitani: { :m :x
	Zotuluka lembani: m, mzere-watsopano.
	Zotuluka lembani: x, mzere-watsopano.
	<- ['XXX'].
}.
Zotuluka lembani: zotulukapo, mzere-watsopano.
```

## Netiweki

Gwiritsani ntchito chinthu cha Netiweki kuchita pempho la pa webusayiti.
Chinthu cha Netiweki nthawi zonse chimatumiza pempho la POST, pokhapokha mutatumiza Palibe ngati
deta, ndiye chidzatumiza pempho la GET.


```
Netiweki 
post: Palibe 
kwa: ['https://redbeanphp.com'].
```

## Kubisa (Encryption)

Server plugin imabwera ndi kubisa kokhazikika pa XChaCha20 ndi Argon2.

Chitsanzo:

```
>> zobisika := Nkhokwe-yotetezedwa bisa: ['hello'] kiyi: ['world'].
>> zovumbulutsidwa := Nkhokwe-yotetezedwa vumbulutsa: zobisika kiyi: ['world'].
```

## Ma token

Kuti mupange token yotetezeka mwa cryptography ya kutalika kwinakwake:

```
>> tokeni-yanga := Nkhokwe-yotetezedwa token: 40.
```

Izi zidzapanga token ya zilembo 40.

## Kakonzedwe ka deta (Formatting)

Chinthu cha Kapangidwe chimakulolani kukonza maonekedwe a deta, monga kuwonjezera mipata kapena
kuwonjezera maziro. Chimagwiritsa ntchito syntax ya printf.

```
>> kpd := Kapangidwe chatsopano: ['%06.0f'].
kpd gwiritsa-pa: 56. # imapereka 000056
```

Kapangidwe kangakhale ndi kusintha kumodzi ndipo kayenera kugwirizana ndi mtengowo,
apo ayi mudzapeza cholakwika:

- `gwiritsa-pa:` ndi malemba: `%s`
- `gwiritsa-pa:` ndi nambala: `%f`, `%e`, `%g` kapena `%a`
- `gwiritsa-pa-nambala-yonse:` ndi nambala: `%d`, `%i`, `%o`, `%u`, `%x` kapena `%c`

Mitengo yochokera ku pempho ndi malemba. Kuti mukonze umodzi ngati nambala,
musinthe kaye:

```
kpd gwiritsa-pa: (pempho-http get: ['amount']) nambala.
```

## Zosintha khodi (Encoders)

Ma encoder ndi ma decoder angapo alipo.
Encoder ya url imakonza url kuti igwiritsidwe ntchito mu HTML ngati ulalo:

```
['https://example.com?q='] + (Server url-ika-khodi: ['a=6&b=1 2']).
```

Kuti mulowetse motetezeka zolowa za wogwiritsa ntchito mu HTML yanu popanda chiopsezo cha
kuukira kwa XSS, nthawi zonse gwiritsani ntchito:

```
Server html-ika-khodi: ['<harmless>'].
```

Dziwani kuti template engine nthawi zonse idzachita html encoding
ngati mulemba ku chizindikiro cha malo. Choncho, ngati mugwiritsa ntchito dongosolo la template
simufunika kugwiritsa ntchito izi.

## Kutumiza maimelo

Kuti mutumize imelo gwiritsani ntchito laibulale ya mailtools.xo.

Chitsanzo:

```
Server konzekera.
Pulogalamu gwiritsa-chida: ['mailtools.xo'].

>> kalata-ya-html := Imelo-HTML chatsopano.
>> img := kalata-ya-html lumikiza-fayilo: ( Fayilo chatsopano: ['myimage.png'] ).

kalata-ya-html
wotumiza: ['xo@xoscript.com'] dzina: ['xo'],
kwa: ( Mndandanda chatsopano ; ['xo2@xoscript.com'] ),
nkhani: ['xoxo'],
thupi: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), tumiza.

```



## Kulumikiza

Pogwiritsa ntchito uthenga lumikizana-ndi: mukhoza kulumikiza laibulale yakunja ku
pulogalamu yanu pogwiritsa ntchito libffi. Kuti mudziwe zambiri onani mutu wonena za ffi.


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

FFI imaperekedwa malinga ndi nsanja/plugin chifukwa
imalumikizana ndi kapangidwe ka makina komwe kali pansi pake, chinthu chomwe
pakati pa chilankhulo sichiyenera kuchita.
Server plugin imapereka kapangidwe ka ffi/blob kogwirizana ndi miyezo.
Mwachisawawa pakati pa chilankhulo chimalumikizana ndi nsanja yomwe ikufunidwa
kudzera mu stdin/stdout, ntchito zochepa za i/o za mafayilo ndi shell (Pulogalamu dongosolo-la-makina).
Kulumikizana kowonjezera kumaperekedwa ndi ffi/blobs kudzera m'ma plugin
okhazikika pa mapulogalamu monga server plugin.

FFI imatanthauza Foreign Function Interface. Imakulolani kugwiritsa ntchito ntchito zolembedwa ndi ena m'zilankhulo
zina za mapulogalamu, zoperekedwa kudzera m'mafayilo a DLL, mafayilo a SO, kapena mafayilo a Dylib. Izi zingakhale
ntchito zosiyanasiyana, ndipo pali ntchito zambiri kwambiri zomwe zingapezeke kudzera mu njira iyi.
Tiyeni tiyambe ndi chitsanzo:

```
Server lumikizana-ndi: (
 Mndandanda chatsopano ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Mndandanda chatsopano ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s masula.
```

Zotsatira za khodi iyi n'zakuti mudzaona zotsatirazi pa mzere wa malamulo (command line):
FFI has 3 letters.
Tsopano, mwina mukuganiza kuti, "Imeneyo ndi khodi yambiri pa chinthu chosavuta chotere."
Kodi sitikanangothetsa izi ndi lamulo la Gui show? Yankho ndi inde ndithu!
Koma ichi n'chitsanzo chongofotokozera.
FFI kawirikawiri imagwiritsidwa ntchito pa ntchito zovuta kwambiri, koma zimenezo sizipanga
zitsanzo zabwino, choncho ndinasankha chinthu chaching'ono.

Zolowetsa za njira ya link:

- Cholowetsa #1: Fayilo ya DLL kapena SO yomwe mukufuna kugwiritsa ntchito.
- Cholowetsa #2: Ntchito ya mu fayiloyo yomwe mukufuna kulumikiza.
- Cholowetsa #3: Mndandanda wa mayina a mitundu ya deta ya zolowetsa za ntchitoyo.
- Cholowetsa #4: Dzina la mtundu wa zomwe ntchitoyo imabweza.
- Cholowetsa #5: Dzina la chinthu chomwe mukufuna kulumikizako ntchitoyi (ngati kulibe, chidzapangidwa
chokha).
- Cholowetsa #6: Uthenga womwe ntchitoyi iyenera kulumikizidwako.

Mu chitsanzo pamwambapa, tikufuna kulumikiza ntchito ya printf kuchokera ku libc.so. Mukhoza kupeza mayina
a mitundu ya deta m'zolembedwa za pulogalamu yomwe mukulumikizako. Mitundu yomwe ilipo ndi:
void, pointer, float, double, int, uint, char, uchar, intX, ndi uintX,
pomwe X ingakhale 8, 16, 32, kapena 64.

Mitundu imeneyi ikutanthauza chiwerengero cha ma byte ofunikira kusunga detayo. Pa printf, tikulumikiza ku
chinthu chatsopano chotchedwa Printf ndi uthenga template:number:. Mumamasulira ntchito
yakunja kukhala m'chilankhulo cha XOScript musanaigwiritse ntchito. Uthenga template:number: umayembekezera
buffer yokhala ndi mawu a template ngati parameter yake yoyamba. Timapanga buffer iyi pogwiritsa ntchito chinthu cha Blob, chomwe
chimakulolani kupatula kukumbukira (memory) nokha. Muli ndi udindo womasula kukumbukira kumeneku pambuyo pake
ndi uthenga wa masula.

Mukhoza kudzaza blob ya kukumbukira m'njira zosiyanasiyana. Mu chitsanzo chathu, tikuidzaza ndi mawu, choncho tikugwiritsa ntchito
uthenga utf8: (UTF-8 ndi njira yosinthira mawu kukhala ma byte). Mukhozanso kudzaza blob ndi
bytes:, popereka mndandanda wa mitengo ya ma byte. Kuti muwerenge zomwe zili mu blob, gwiritsani ntchito kuchokera:kutalika:.
Mudzabwezeredwa ma byte ngati mndandanda. Mukhoza ngakhale kupanga C-struct ndi Blob pogwiritsa ntchito
uthenga struct:, popereka mndandanda wa mitundu ya C. Izi zingakhale zofunikira poyitana ntchito ya C
mu laibulale ya pulogalamu yakunja yomwe imayembekezera pointer ya struct.

{warning}
Muyenera kumasula ma blob nokha.
Ma blob samachotsedwa ndi garbage collector.
{/warning}

Popeza ma blob angathe kusinthanitsidwa ndi ntchito zakunja za m'malaibulale,
sangathe kuchotsedwa okha ndi garbage collector (angakhalebe akugwiritsidwa ntchito ndi
ntchito zakunja kapena ntchito zakunjazo zingafune kuwamasula
zokha). Choncho muyenera kumasula ma blob nokha ngati kuli kofunikira.

Kuti mumasule blob gwiritsani ntchito:

```
blob-yanga masula.
```

Kuti mumasule struct gwiritsani ntchito:

```
strakicha-yanga masula-struct masula.
```

Choncho pa struct, muyenera kutumiza mauthenga awiri: masula-struct ndi masula kuti
mumasule chidutswa cha kukumbukira.

@api_Blob_fficonnect
