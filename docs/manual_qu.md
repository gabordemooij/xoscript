# Qallariykuna

> **Kay manual qillqataqa makinam kikinmanta tikrarqan. Kay simita rimaq, qillqaqpas runam pantaykunata maskaspa qhawarinan.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Allinlla hamuy XOScript-man
XOScript proyectoqa huk script simita ruwayta munan, chaytaq sapalla, qhawarinapaq atikuq (auditable) kanan.
Sapalla nispaqa manam kallpachalla nichkanchu.
Riqsisqa programación simiqa XOScript-manta aswan facil llamkʼanapaq kanmanmi.
Kaypiqa sapalla kayqa hukniraqta niyta munan:
simimanta, imayna ruwasqanmantapas tukuy yuyaypi huñusqa huk rikchʼayta hapiyta atiy.

XOScript-qa umaykiman haykunanpaqmi ruwasqa.
Gramaticanpas, hayka yuyaykunanpas yachaspa pisillam.
Manam clasekuna kanchu; objetokunataqa chiqallanmanta mastariyta atikun.
Objetokunaqa referencianwanmi kachasqa, copiayqa sutillam ruwakun,
ruwaykunataq (funciónkuna) hukllam lluqsinanku kan.

Wakin kay akllasqakunaqa riqsisqa simikunamanta ancham hukniraq.
Ejemplopaq, XOScript-qa mana tipo sistemayuqchu, dinámico ámbitotataq (dynamic scoping) llamkʼachin.
Mana chaskiy atisqa willaykunaqa qunqasqam kanku, manam excepciónta paqarichinkuchu.
Kay akllasqakunaqa imaymanata apamunku, manataq pantaykunata chinkachinapaqchu.
Simipa ukhunpi kaq rikchʼayninta huchʼuylla, kikin hinallataq waqaychanapaqmi.

XOScript-taqa sapa llaqtapa siminmanpas tikrayta atikun, chaywanqa negocio
kamachiykunata runa siminpi rimayta atikun, mana técnico runakunawanpas rakinakuyta atikunmanmi.

Auditable kayqa kikin yuyaytam ruwasqanman (implementación) churan.
Runtimeqa C simipim qillqasqa, huchʼuy makiwan qillqasqa lexerniyuq, parserniyuq, tree walkerniyuqpas.
Estándar bibliotecapas runtimepas aswantaqa simipa estructuranta hinam rikchʼanku,
chaynapim XOScript códigopas ruwasqanpas yaqa chiqallanmanta tupanku.

Pruebakunapas documentacionwan sinchi tinkisqam kanku.
Sapa métodopas huk pruebayuqmi kanan, chay pruebataq manualman yapakuyta atin,
chaynapim documentacionqa ruwasqanwan kuska purin.

XOScript-qa manam riqsisqa simikunawan atipanakunanpaqchu,
atiyninkunapi utaq riqsisqa kayninpipas. Hukniraq munaytam maskan:
huk programación pachata, chaytaq programadorpa tukuyninpi hamutay atisqan.

Suyakuyqa kaymi: huchʼuy simiwan huchʼuy
ruwasqanwanqa softwaretaqa byte-manta objetokama,
sintaxismanta runtimekama hamutayta atikun, códigotataq
sunquyuq qillqayta atikun, imaraykuchus scriptpi ima pasasqanta,
ukhunpi ima pasasqantapas hamutanki.

Xoscript servidorpa arquitecturanqa
sapallam, ichaqa tikrakuqmi (flexible).

{{architecture.png}}

Xoscript-ta servidor simi hina llamkʼachinaykipaqqa, server
pluginta /mods/server sutiyuq carpetapi churanayki.

Kayqa kayraykum: núcleo simitaqa servidorpa atiyninkunamanta
rakiyta munayku, PHP utaq Python hinaqa manam. Mana chayqa, llapan
imakunata yanqapuni sapa runaman qunayku kanman, chaytaq yanqa ruwaymi.
Munaspaqa huk módulokunatapas churayta atinkim. Sistemaqa ancham
tikrakuq.

Wakin ruwaykunataq kikin script simipi aswan allin ruwasqa kanku,
plantillakuna, sesiónkunata kamachiy hina, chayraykum yapamanta
template.xo, webtools.xo bibliotecakunata qamkunapaq qumuyku.
Kay llapanpa imarayku kasqanqa kaymi: manam yachaykuchu imaynatas
xoscript-ta llamkʼachiyta munanki. Servidorpa script simin hina llamkʼachiyta atinki,
ichaqa GUI-kunapaq, embebido aparatokunapaq utaq batch ruwaykunapaqpas.
Servidorpa script simin hina llamkʼachispapas (kayqa kunan
aswan llamkʼachisqa kaqninmi), hukniraq plantilla motorta utaq
hukniraq sesión kamachiqta munawaqmi.
¿Pitaq kayku ñuqaykupa llamkʼachinaykita kamachinapaq?

Kikin plantilla motorniykuta llamkʼachiypa huk allinninqa kaymi:
plantillakunata ruwanaykipaq mana huk sintaxista yachanaykichu.
Xoscript-wan hamuq plantilla motorqa 100% rakinmi
rikuchiyta lógicamanta. Sapaq plantilla sintaxispa rantinmanqa,
ancha tikrakuq slot unanchaykuna sistematallam llamkʼachin.
Astawan yachanaykipaqqa, Server tʼaqata qhaway.

Yuyariy: mana kikin plantilla motorta utaq kikin webtoolsta
llamkʼachiyta munaspaqa, sutillam, kikiykim
qampa kaqniykita qunayki.

Webservidorniykita chroot, jail utaq huk sandbox ukhupi purichispaqa,
xo-pa dependenciankunatapas chay pachapi churanayki, ldd-wanmi
ima bibliotecakunata necesitasqaykita rikuyta atinki (Linux utaq BSD-pa manpageta qhaway).
Xo-scriptniykikunapi shell kamachikunata llamkʼachiyta munaspaqa, huk shelltapas
(bash utaq ksh hina) chay pachaman copiay.

Willayta munaykutaq: ñawpaq versionkunawan tupachiytaqa ancha sunquwanmi qhawayku.
Kanmi sapaq atiy ñawpaq versionkunawan tupachinapaq,
'version' sutiyuq. Llapanpiqa códigoykiq wiñaypaq purinanta munayku. Chaynaqa, manam
hayk'appas códigoykita musuqchanaykichu xoscript-pa musuq versionninkunawan
tupachinaykipaq. Munayniykuqa kaymi: huk kutilla qillqay, wiñaypaq purichiy.

Kay manualpa puchuqninqa xoscript programación simita
sutillamanta sutʼinchanapaqmi. Servidorpi scriptkunamantaqa Server sutiyuq
tʼaqapim rimakun. Ña yachaq software programador kaspaqa, wakin
tʼaqakunata pasayta munawaqmi, wakinqa ancha sutillamanta rimanku utaq
riqsisqa programación ruwaykunawan ancha rikchʼanakunku. Chaynaqa, ña
achka huk programación simikunapi yachayniyuq kaqkunaqa,
kay manualta referencia guía hina qhawaychik.

## Linux-pi churay

apache2-ta mariadb-tawan uraykachiy:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Xoscript-ta uraykachiy.
X-ta chiqap versión yupaywan rantinpay!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Willañiqikunata webrootman /bin-manwan copiay:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

apache2 configuracionniykita allichay:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost-ta kaywan rantinpay:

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

Huk pruebay pankata ruway:

```
sudo nano /var/www/html/test.xo
```

huchʼuy pruebay programatataq qillqay:

```
#!/bin/xo
Server wakichiy.
Programa llamkʼachiy: ['webtools.xo'].
>> web := Llika-qillqa musuq.
web hurquy: ['Hello World'].
```

apache2-ta programaykita CGI-wan purichinanpaq saqiy:

```
sudo chmod uog+x /var/www/html/test.xo
```

apache2-ta musuqmanta qallarichiy:

```
sudo systemctl restart apache2
```

Navegadorpi pruebay pankaykiman riy:

```
http://localhost/test.xo
```

Kaytam rikunayki:

```
Hello World
```


## OpenBSD-pi churay

/etc/httpd.conf-ta allichay, kayta yapay:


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

SSL-ta llamkʼachiyta munaspaqa:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Llawi tinkuchiyta quantummanta harkanapaq,
mlkem cipherta akllay:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Xo binariota modskunatawan, dependenciankunatapas
chroot ukhupi churay (ldd-wan tariy).

## Ejemplokunata purichiy


Paquetepi kaq ejemplo programakunamanta hukta purichinapaq:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Ejemplopaq, FizzBuzz ejemplota Linux-pi purichinapaq:

```
./example.sh fizzbuzz Linux
```

Kikin ejemplota OpenBSD-pi purichinapaq:

```
./example.sh fizzbuzz OBSD
```

Ejemplota chʼuya build-wan purichinapaq:

```
./example.sh fizzbuzz OBSD clean
```

## Unidad pruebakuna

Unidad pruebakunata purichinapaq:

```
./runtests.sh
```

Unidad pruebakunata mana build ruwaspa purichinapaq (pruebaylla):

```
./runtests.sh nobuild
```

## Build

Linux-pi fuente códigomanta build ruwanapaq:

```
make clean
ISO="en" make
```

OpenBSD-pi:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Linux-pi server pluginta build ruwanapaq:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

OpenBSD-pi server pluginta build ruwanapaq:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Computadoraykiman chayamuptinqa, willañiqita kicharispa
xo-ta kay kamachiwan qallarichiyta atinki:

```
xo
```

Huk XOScript-ta purichinapaqqa, programata willañiqipi waqaychay -xo
qhipanta yapaspa (munaspalla). Chaymantapas, programaykipa willañiqi sutinta
XOScript kamachipa qhipanpi churay:

```
xo myprogram.xo
```

Programa willañiqiykita parámetro hina churaspa XOScript kamachita
purichiptiykiqa, xo-qa programa willañiqiykita ñawinqa, purichinqataq.

{{note}}
Programaykitaqa xo pictogramaman aysaspapas qallarichiyta atinki.
{{/note}}

{{warning}}
Wakin sistemakunapiqa ñawpaqtaraqmi xo-man dinámico
bibliotecakunata apamunanpaq permisota qunayki.
{{/warning}}

Ñawpaq kawsay kamachisqanman hina, musuq programación simipi ñawpaq
programaqa pachata napaykuq hinam kanan. XOScript-pi, chay hina
**Hello world** programaqa kayhinam:

@test598

Kay qillqata willañiqipi waqaychaspa, ejemplopaq hello.xo, kay hinam
purichikun: .

xo hello.xo

Hello world


Programapa lluqsiyninta hawapi rikuchisqa yana ventanapim rikunki.
Kay manual tukuyninpi, kikin rikuchiytam lluqsiyta
rikuchinapaq llamkʼachisaqku.

{{note}}
Lluqsiy hatun L qillqawanmi qillqakun.
Llapanpiqa objetokunaqa hatun qillqawanmi qallarinku,
instancia hina kaptinlla mana (mana kikin
métodoyuqchu, willakuyllayuq). Kayqa huk programación
simikunapi clase/instancia costumbrekunatam rikchʼan.
{{/note}}


## Sintaxis

XOScript-qa *chʼuya* *objetokunaman qhawaq* programación simim. Kayqa
niyta munan xoscript-qa tukuy imata objeto hina qhawan, chayraykum
mana huk *willakuy tipokuna* kanchu. Kimsallam tiksi ruwaykuna kan
XOScript-pi qillqasqa programapi: *chaninchay (assign)*, *willaykunata kachay*
hinaspa *kutichiy*. Objetokuna ukhupi willaykunata tinkuchiyqa XOScript
programapa aswan hatun kaqninmi. Kay kimsa ruwaykunataqa
uraypi rikuchikun:


Ruway            | Ejemplo
---------------- | --------
chaninchay       |  \>\> x := 1. 
unario willaykuna | x paris?.
binario willay   | 1 + 2.
keyword willay   | x manta: 0 suni: 10.
kutichiy         | <- answer.  


Kay tʼaqaqa XOScript simimanta llapanpi rikchʼayta qusunki, tiksi
kamachiykunantataq willan. XOScript-qa huchʼuy simim,
kimsa ruwaykunapim takyan (rikuchiyta qhaway), chaykunataq yaqa
suqta gramática kamachiykunaman tikrakun. Chayllam simita
yachanapaq necesitakun.

Ama llakikuychu imakunapas mana usqhaylla sutʼi kaptinqa: llapan
rumikunam hamuq tʼaqapi (3) maskasqa kanqa, tiksi kamachiykunataq
yapamanta rimasqa kanqa. Kay tʼaqaqa, ichaqa, simiman llapanpi
riqsichinapaqmi. Tiksi kamachiykunataqa pisillapi
sutʼinchasaqku, achka ejemplokunawan rikuchisaqku. Mana kaq
sutillakunataqa qhipaman willasaqku.

XOScript-pi comentariokunaqa \# unanchaywanmi qallarinku. Chaynaqa kay siqiqa
qunqasqam kanqa:

```
# kayqa comentariollam
```

## Variablekuna

Variablepi chaninta churanapaqqa
variable willanapa unanchayninta llamkʼachinki: >>. Variablepa sutinqa
tukuy unanchaykunatam hapiyta atin, kaykunallata mana: <-, :=, chʼusaq kaqkuna,
tʼuqsikuna (puntokuna), comakuna, iskay tʼuqsikuna, chimllikuna [' '], paréntesis ().
Chaymantapas, variableqa manam achka siqikunapichu kanman. Yuyariy:
variableqa manam yupaywan utaq menos unanchaywan qallariyta atinchu.

Kaykunam allin variablekuna:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dólar'].
>> +plus := Chiqap.
>> ruraqpa-pakasqa-simin := ['Shhh!'].
```

Mana allin variablekunataq kaykuna:


```
>> -123 := ['mana-alli yupay'].
>> password of ruraq := ['Pakasqa'].
>> password.of:ruraq := ['Pakasqa'].
>> ,x := 10.
```

{{note}}
Manam ima unanchaytapas escapanaykichu
(chimllikunata, iskay chimllikunata, qillqapa
saywankunata) qillqa literalpi,
lexerpaq mana iskayrayachiq
kaptinqa.
{{/note}}

Huk variable willasqaña kaptinqa, munasqaykiman hina llamkʼachiyta atinki. Kayqa
niyta munan willanapa unanchayninta ñawpaq kutilla llamkʼachinayki,
variableta ñawpaq kuti llamkʼachispa (willaspa).

Aswan sutillamanta: manam yanqa variableykiman chaninta
qallariyta atinkichu *(x := 2)*, ñawpaqtaraqmi variableta willanayki *(\>\>
x := 2)*. Ichaqa willasqaña kaptinqa, chaninninta tikrayta atinki
mana willanapa unanchayninta llamkʼachispa *(\>\> x := 2. x := 3.)*.

Yuyariy: variableta willaspaqa chaninta churanaykim
tiyan. Huk programación simikuna hina manam, mana chaniyuq
variableta willayta atinkichu. Sapa variabletam qallariy chaninwan
sutilla watanayki. Ichaqa, variableta **Mana** objetowan
qallarichiyta atinkim. Chay hinapiqa, variableqa chʼusaq hina
qhawasqa kanman *(\>\> x := Mana.)*. Pisi simipi, mana qallariy chaniyuq
variableta willayqa manam atikunchu. Chaynaqa,

```
>> x.
```

manam allinchu, pantay willaytataq qunqa.

{{note}}
xoscript-qa variablekunapaq dinámico ámbitotam llamkʼachin,
sutillakunapaqqa Ruwaykuna tʼaqata qhaway.
{{/note}}


## Literalkuna

XOScript-qa tukuy imata objeto hina qhawan; yupaykunata, qillqakunata,
código tʼaqakunatapas. Yupaykunaqa, 1, 2, 100, -999, 1,234 hina,
Yupay objetokunam. Sapan chimlli ukhupi kaq llapan qillqakunaqa Qillqa
objetokunam. Kurkuy (llave) {...} ukhupi huñusqa llapan código tʼaqakunaqa
Ruway objetokunam.

Literal          | Saphi objeto | Ejemplo
---------------- | ------------ | ----------
yupaykuna        | Yupay        | 1,2,3... 
qillqakuna       | Qillqa       | \['hello'\]
ruway            | Ruway        | { 1 + 2. }.
                
     
Yupaykuna, qillqakuna hina objetokunaqa, sapa kutim huk saphi
objetomanta paqarinku. Ejemplopaq, llapan yupaykunaqa **Yupay** objetomantam
hamunku. Llapan qillqakunaqa **Qillqa**-mantam, llapan código tʼaqakunataq **Ruway**-manta.
Kaq kutipi, kay llapan objetokunaqa **Ima**-mantam paqarinku, chaytaq
llapan objetokunapa saphi objetonmi.


## Willaykuna

XOScript-pi programayqa aswantaqa
objetokunaman willaykunata kachaymi. Objetoman willayta kachanapaq
llapanpi qillqanaqa kayhinam:

```
<object> <message>
```

Ejemplopaq, **2** yupay paris yupaychus manachus yachanapaqqa,
**paris?** willaytam **2** objetoman kachakun:

```
2 paris?
```

Kutichiyqa **Chiqap** kanqa (kaqllataq huk objeto). Mana riqsisqa willaykunataqa
objetokunaqa yaqa sapa kutim qunqanku; chaynaqa manam pantay kanqachu. Wakin objetokunaqa (ejemplopaq,
yupaykuna utaq qillqakuna) mana riqsisqa willayman ñawpaqmanta kamachisqa hinam kutichinku
(kaymanta qhipaman astawan).

Huk objetoqa kimsa laya willaykunatam chaskiyta atin.

Laya             | Hapinakunapa yupaynin
---------------- | -------------------
Unario           | 0      
Binario          | 1     
Keyword          | 1+    


Ñawpaqtaqa **unario
willaykuna** kan, hawapi ejemplota qhaway, chaykunaqa mana hapinayuqchu. Iskaykaqpi,
**keyword willaykuna** kan, chaykunaqa huk utaq achka hapinayuqmi,
ejemplopaq:

```
>> x := Yupay chawpi: 1 wan: 10.
```

Kaypiqa **chawpi:wan:** willaytam **Yupay**-man kachakun, chaytaq
llapan yupaykunapa saphi objetonmi. Lluqsiynintaq 1-manta 10-kama
mana akllasqa yupay kanqa. Tukukuypiqa, **binario willaykuna** kan, chaykunaqa
huk unanchayllayuq huk hapinallayuqmi:

```
2 + 3
```

Kayqa matemática yapay hinam rikchʼan, ichaqa huk willayllam. **+**
willaytam **2**-man kachakun, **3** hapinawan, chaytaq **5** kutichiyta
kutichin. Binario willaykunaqa mana iskay tʼuqsiyuq qillqakuyta atinkum.

Binario willaykunataqa catenapi hina tinkichiyta atikun:

```
>> x := 3 + 2 - 1.
```

Kay tʼaqapiqa **+ 2**-tam ñawpaqta **3** **Yupay** objetoman kachakun, chaytaq
**5** Yupay objetota qun, chaymantataq **-1**-ta kay yupayman kachakun.
Allin qhawaq ñawinchaqkunaqa chiqaptam rikunku kay protocolo
operadorkunapa riqsisqa matemática ñiqinwan mana tupasqanta.
XOScript-qa matemática ñiqinta qunqan, willay sistemanpi
kikin hina kayta akllaspa. Chayraykum, kay yapay:

```
2 + 3 * 5 = 25
```

manam 17-chu.

Kayqa yachaspa ruwasqam. Paréntesiskunawanmi ñiqinta tikrayta atikun:

```
2 + (3 * 5) = 17
```

Aswan objetokunaqa huk willayman kikinkunatam kutichinku.
Kayqa allinmi, chay objetowan astawan rimanakunanpaq
huk qatiq willayta kachaspa:

```
Lluqsiy qillqay:
[' napaykuy '] muyuriq-kʼichiykuna-qichuy hatunman.
```

```
NAPAYKUY
```

Kaypiqa, iskay willaykunatam **Qillqa** objetoman kachakun: **muyuriq-kʼichiykuna-qichuy**, chaymanta
**hatunman**.

Kay qatiq tʼaqapiqa, comata llamkʼachiymi necesitakun musuq willay
hamuchkasqanta rikuchinapaq. Mana chayqa, XOScript-qa pantarparinqa.

```
Lluqsiy qillqay: ['Hello!'], sayay.
```

Ñawpaqtaqa, **qillqay:** willaytam lápiz unanchayman kachakun, chaymanta
**sayay**. Mana comayuq kaptinqa, XOScript-qa yuyanman **sayay**-ta
**Hello!** **Qillqa**-man kachayta munasqaykita, chaytaq yanqa ruwaymi.

Willaykunapa ruwakuy ñiqinqa kayhinam: lluqʼimanta pañaman;
paréntesis ukhupi willaykunawan qallarispa, chaymanta unario willaykuna.
Chaymanta binario willaykuna, tukukuyninpitaq keyword willaykuna. Uraypi
ejemplota qhaway:

```
Lluqsiy qillqay: 0.5 muyuriq + (2 - 1), sayay.
```

XOScript-qa sapa kutim lluqʼimanta pañaman ñawinchan: ñawpaqta, **qillqay:** willaytam
Lluqsiy-man kachakun, chaymantataq **sayay** willay. Hapina ukhupipas,
XOScript-qa lluqʼimanta pañamanmi ñawinchan, chaynaqa **0.5 muyuriq**
chaymanta **+**.

{{note}}
sayay willayqa qillqaman musuq siqi unanchaytam yapan.
Kay willaypa sutinqa telégrafo sistemakunamantam hamun.
Telégrafo sistemakunapi willaykunaqa
sapa kutim STOP simita llamkʼachiqku rimaypa tukukuyninta unanchanapaq
(puntuación mana confiakuq utaq ancha chaniyuq kasqanrayku).
{{/note}}

Chaymantapas, **muyuriq**-qa **+**-manta ñawpaqtam ruwakun, imaraykuchus
**unario willay**. Paréntesiskunarayku, **2 - 1**-tam ñawpaqta
yupakun, chaymantataq **1**-ta **0.5 muyuriq**-pa lluqsiyninman (1) yapakun.

Llapan ruwayqa **2** lluqsiytam qunqa, chaytaq qillqasqa
kutichiypas. Comapa qhipanpitaq sayay willay hamun, chaytaq cursorta
musuq siqiman apan. Sutillam, XOScript programakunapa ruwakuy
ñiqinta allinta hamutanapaqqa aswan allinmi llamkʼaspa yachay.

Yuyarinapaqmi XOScript-pi, achka huk programación
simikuna hina manam, chʼusaq kaqkunaqa sintaxisninpa tiksi kaqninmi. Aswantaqa
binario willaykunapi, chʼusaq kaqkunaqa iskayrayayta paqarichinmanmi.
Binario willaypa qhipanpiqa sapa kutim huk chʼusaqta churay. Manam
yupaytaqa willayman chiqallanmanta kʼaskachiyta atinkichu, ejemplopaq:

```
3 + 2
```

hukniraqmi kaymanta

```
3 +2
```

Ñawpaq ejemploqa (**3 + 2**), **+** willaytam
**3** yupayman kachan, **2** yupay hapinawan. Lluqsiyninqa
kaypi **5** kanqa. Iskaykaq ejemplopiqa (**3 +2**),
**+2** unario willaytam **3** yupayman kachakun. Imapi kasqanman hina
chayqa ancha hukniraq lluqsiytam qunman.

## Mana kaq metodokuna

Objetoman willayta kachaspaqa, chay objetoman chay willaypa
sutinwan watasqa ruwaytam (funciónta) waqyakun. Mana hamutasqa
willayta kachaptiykiqa, chaskiq objetoqa willayniykita qunqanqa,
kikinpa referenciantataq kutichinqa astawan rimanakunapaq.
Kaytam pacienciayuq willay kachay (tolerant message passing) nispa sutichakun.

Ejemplo:

```
Lluqsiy qillqay: Ima blah, sayay.
```

Kayqa manam pantayta qunqachu. **Ima** qillqatallam qillqanqa.


## Puriy kamachiy

XOScript-piqa manam sapaq gramática kamachiykuna necesitakunchu *loopkunapaq*
*ifkunapaqpas*. Huk if-sentenciaqa **chiqapqtin:** utaq **llullaqtin:** willayllam
**Chiqap** objetoman utaq **Llulla** objetoman:

```
2 paris? chiqapqtin: {
	Lluqsiy qillqay: ['Iskayqa paris yupaymi'], sayay.
}.
```
Ñawpaq ejemplopiqa, **chiqapqtin:** willaytam **Chiqap**-man kachakun (kay
tapuypa kutichiynin: ¿2 paris yupaychu?). Hapina hinataq yapa
código tʼaqatam kachakun: huk **Ruway** objeto. Kay ruwayqa
pantallapi qillqan 2 chiqapta paris yupay kasqanta.

*Loop*-paqpas manam sapaq qillqana kamachiykuna necesitakunchu. Huk
código tʼaqata kimsa kuti purichinapaqqa, **\***-ta **3** hapinawan
chay **Ruway**-man kachaylla:

@test5

Kay código tʼaqapiqa **i**-mi índice. Chaynaqa ñawpaq kuti Ruway
purichikuptinqa, **i**-qa 0-mi, qatiq kuti purichikuptintaq, **i** = 1,
chhaynapi.

Huk ejemplota qhawarisun. *kJ*-manta (kilojoule) *kcal*-man (kilocaloría)
tikrana tablata 100 purikunawan imprimiyta necesitaspaqa,
chiqap qillqanata uraypi qhaway:

@test599

Kaypiqa, kunan siqipa yupayninmi **:line** parámetroman kachakun.
Ruwaypa qallariyninpim ruwaypa parámetronkunata
kamachikun. Mana llamkʼachisqa parámetrokunaqa chʼusaqmi qhipanku (**Mana**). Parámetrokunaqa
sapa kutim ruwaypa qallariyninpi churasqa, ñawpaq kurkuy unanchaypa
qhipallanpi, iskay tʼuqsiwantaq qallarinku.

**chaykama:** willayqa *loop*-pa *condición*-pawan huñunakuyninmi.
**chaykama:** willaywanmi iskay ruwaykunata tinkichiyta atikun. Chaskiq ruwayqa
purichkanqa iskay tʼuqsipa qhipanpi kaq ruway mana allin
lluqsiyta qunankama. Ejemplo:

@test600

Hawapi rikuchisqa código tʼaqapiqa **1**-tam **x**-man yapakun
**x** **5**-manta aswan pisi kanankama. Mana chayña kaptinqa, iskaykaq
ruwayqa **Llulla**-wan kutichinqa, chayraykutaq ñawpaq ruwaypa
purichikuynin tukukunqa. Yuyariy: **x**-qa ruwaypa hawanpim
kamachisqa, chaytaq global variable. Ámbito kamachiykunamanta astawan yachanaykipaqqa,
Ruwaykuna tʼaqata qhaway.

## Qillqa ukhupi rantinpay

*kJ/kcal* katirayqa aswan sumaq
rikchʼayniyuq kanmanmi. Aswan allinqa, katirayqa kayhina kanman:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Munasqayki lluqsiyta plantillaman tikraspaqa, qillqanan
kayhina kanman:

```
number1 kJ ➞ number2 kcal
```

Kayqa niyta munan **number1**-qa kJ-chaninpaq, **number2**-taq
kcal-chaninpaq. Kayhinam XOScript-pi qillqa ukhupi rantinpay (string interpolation) llamkʼan.
XOScript-piqa manam sapaq gramática kamachiykuna necesitakunchu kaypaq. Rantinpanapaq
simita qillqaman kachaylla, rantinpaq qillqatataq
hapina hina:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Lluqsiynin:

```
100 kj ➞ 23.9 kcal
```

Kay rantinpay kamachiyqa **Qillqa** objetopa chaskisqan sapa mana
kamachisqa willaypaqmi llamkʼan. **Qillqa** objetopa mana riqsisqan
sapa willayqa kayhinam hamutasqa kanqa: *willaypa qillqanta willay
hapinapi kaq qillqawan rantinpay.* Programata kayhina
tikrayta atinki:


@test601


Mayqin willaykunata rantinpanapaq llamkʼachiyta atikun utaq mana atikunchu
chaymanta iskayrayaykunata harkanapaqqa, aswan allinmi plantilla unanchayta churay,
&lt; &gt; hina, plantillapi rantinpana qillqa
tʼaqakunapaq.

## Kutichiy chaninkuna

Willayta kutichinapaqqa kutichiy wachʼita
(*<-*) llamkʼachikun. Kay qatiq ejemploqa porcentajeta yupanapaq
ruwayta imayna ruwanata rikuchin:

@test602

Ruwayta kamachispa **percentage** variableman churasqa kaptinqa,
**rurachiy:wan:** willaytam **100**, **7** hapinakunawan kachakun.

Kayqa ruwaytam **100**-man **7**-manwan purichinqa, chaynaqa 100-pa 7%-nin.
Kutichiy wachʼiwanmi kutichiyqa ruwaymanta hatun
programaman kutimun.

## Mastariy

Kay códigoqa allinpas, huk mana allinniyuqmi,
imaraykuchus hapinakunapa ñiqinta yuyarinayki. Chaynaqa, ¿imanaptintaq
mana kayhina qillqanchikchu: *7 percent of: 100 *? Chayqa aswan
*runa simi hina* rikchʼanman. Chayta atinapaqqa, **7**-pa tayta objetontam
tikrananchik, chaytaq **Yupay** objeto, chaynapi
**percent of:** willayta hamutananpaq. Kaytaqa **patapi:ruway:**-ta
Yupay objetoman kachaspam atikun, kayhina:

@test603

Kaypi porcentajeqa kikin yupaymi kasqanrayku, kikinman rimanchik,
*kikin* kamachiq simiwan. Pisi simipi, kikin unanchayqa niyta munan: *kay
willayta kikiyman kachay*.

# Objetokuna

{{messages}}

Kaqña objetokunata allichaspa mastarispa hawanpi, musuq objetokunatapas
kikiyki ruwayta atinki **musuq** willayta kachayllawan. Yaqapas
huk factura objetota ruwayta munawaq yupay ñiqinta
kamachinanpaq, chay hinapiqa ñawpaqtaraqmi huk factura objetota necesitanki.

Yachaspa sapa objeto huk objetomanta hamusqanta, chaytaq
tukukuypi llapan objetokunapa saphi objetonmanta paqarisqanta, Ima sutiyuqmanta,
akllanam tiyan mayqin chay huk objetokunapi musuq objetoyki
takyanqa chayta. Musuq objetoykiqa takyasqan objetopa llapan
kaqninkunatam herencian, chaynaqa, **musuq** willay qallariypi
kachasqa objetopa kaqninkunata.

Kay ejemplopiqa chawpi objetotam aswan munakun, mana achka
herenciasqa kaqniyuqta. Kayqa facil akllaytam qun, imaraykuchus chay
hinapiqa musuq objetoqa kikin saphi objetopi takyayta atin, chaytaq
**Ima**. Munasqa factura sistemapa qillqananqa kayhinam
kanqa:

@test604

Kunan factura yupayqa objetopim waqaychasqa, chayraykum
**ñuqap** kamachiq simi ñawpaqninpi churasqa. Kaytam *kaqnin* (property) nispa sutichakun;
astawan sutillakunataqa qhipaman willasaqku.

Wakin negociokunaqa watatapas factura yupaykunapi kanantam
munanku. Chay hinapiqa, ñawpaq factura objetopi takyaq
musuq factura objetota ruwayta atinki, ichaqa llamkʼachiqninman
huk wata churayta saqiq:

@test605

Manam **yupayman** willaypa ruwasqanta yapamanta qillqanaykichu,
imaraykuchus ñawpaq qillqasqa **invoice
objeto**-manta herenciasqam; chayraykum ñawpaq códigota yapamanta llamkʼachiyta atikun. XOScript-qa
manam clasekunayuqchu nitaq chaykunawan tinkisqa yuyaykunayuqchu. Kayqa niyta munan
objetokunaqa huk objetokunamantalla herenciayta atinku, chaytaq *prototipo
herencia* nispapas riqsisqa.

Kunanqa, kaqninkunaman kutisun. Objetopa kaqninkunamanqa
*objetopa ñiqin ukhumantalla* chayakuyta atikun, chaynaqa kay kaqninkunataqa
huk objetokunaqa manam rikuyta atinkuchu.

Huk programación simikuna hina manam, objetokunapa llapan kaqninkunaqa
kaqninta ruwaq objetollapaq, chaymanta hamuq objetokunapaqmi
rikukun.

Achka llamkʼachisqa ruwayqa objetota huk *tiksi rikchʼay* (blueprint) hina llamkʼachiymi,
chaytaq, ejemplopaq, ñawpaqpi rimasqa facturakunapi kaq. Huk allin
ejemploqa **Point**. Nisun huk computadora programata ruwasqaykita
mapapi puntokunawan yupaykunata ruwaq. **Point** objetota
ruwayta atinki x-coordenada, y-coordenada kaqninkunayuqta,
chaykunataq hawa pachaman willaykunawan quykusqa kanqa:

@test606

**=** willayqa iskay puntokunatam **wan:** willaywan tupachin.
Ñawpaq tupachiyqa **Chiqap** utaq **Llulla** lluqsiytam qun. Kaykunaqa boolean
objetokunam. **wan:** willayta Chiqap objetoman kachaptiyki, iskay tʼuqsipa
qhipanpi kaq hapina objetopas **Chiqap** kaptinqa, kutichiy hina
yapamanta **Chiqap**-tam chaskinki. Mayqinpas **Llulla** kaptinqa,
**Llulla** kutichiytam chaskinki. Yuyariy: huk puntoqa manam huknin puntopa
coordenadankunata ñawinchayta atinchu. Huknin puntoman willaytam kachanayki
kay willakuykunata mañanapaq: **x-coordinate** hinaspa **y-coordinate**. Imaraykuchus,
ñawpaqpi sutʼinchasqa hina, kaqninkunaqa objetopa ayllun ukhumantallam
hurqukuyta atin.

Yuyariy: kaypiqa **=** willaytam puntokunata tupachinapaq
llamkʼachikun. Kaqllataq, huk willaytapas llamkʼachikunmanmi karqan, kayhina:
**is:** utaq **equal:**, ichaqa **=** unanchayta yapamanta llamkʼachiyqa
kaypaq allinmi rikchʼarqan.

## Herencia

Ñawpaq qillqasqa códigotam yapamanta llamkʼachiyta atinki objetokunapa
ñiqinta ruwanapaq. Ejemplopaq:

```
>> Uywa := Ima musuq.
>> Allqu := Uywa musuq.
>> Pudul := Allqu musuq.
```

Kaypiqa, **Dog**-qa **Animal**-pa llapan ruwayninkunata kaqninkunatapas
herencian, **Animal** objetotaq **Ima**-pa llapan ruwayninkunata
herencian, chaytaq llapan objetokunapa saphi objetonmi.


## Sobreescribiy

Kay qatiq ejemplopiqa musuq laya katiraytam ruwakun:
**Combination**, chaypim sapa elementoqa sapallan kananpaq waqaychasqa.
Katiraypa ruwayninkunataqa herenciawanmi yapamanta llamkʼachikun:

@test607

Qhaway imaynatas iskaykaq **red** katiraymanta qarqusqa kasqanta.

Wakin kutipiqa objetopa ruwayninta sobreescribiy necesitakunmanmi.
Ejemplopaq, yupaykunata yapaspa tupuykunapa unidadninkunatapas
qhawanam tiyan. Kay qatiq ejemplopiqa **Size** objetotam
ruwakun. Kay objetoqa huk yupaytam kutichin, chaytaq yapaypi,
yapanapaq yupaypa unidadnintapas qhawan. **Yupay** objetoqa
*pulgadachus* utaq *pieschus* kasqanta qhawan. Programación códigoqa
kayhina rikchʼanman:

@test608

## Kutipariy (recursión)

Ñawpaq ejemplopiqa, yapay **unanchay**-tam sobreescribisqa. Yuyariy:
tukukuypiqa tukuy yapayqa ruwakunanraqmi, chaytaq
kay qatiq siqipi ruwakun:

```
>> kutichiynin := kikin + (yupayman x mirana).
```

Kunanqa, ¿imaynatataq XOScript hamutan kay yapay **unanchay**
yapaypa ñawpaq lógicanman rimasqanta?** Ejemplopaq, huk hamutayqa
kanmanmi XOScript kikin willayta kikin objetoman mana sayaspa
kachananta, chaytaq **mana tukukuq loop**-man chayanman. Sutillam,
manam chaytachu munakun. Objetoman willayta kachaspaqa,
kikin códigota purichinanpaq kaptin, XOScript-qa hamutanqa,
kay hinapi, ukhunpi kaq, sobreescribisqa willaytam munasqaykita. Chaynaqa,
programaykiqa kikillanmanta kay laya mana tukukuq loopkunamanta
waqaychasqam kanqa. Ichaqa, chiqaptapuni kikin ruwayta kunan
ruwaymanta purichiyta munaspaqa, ñawpaqtaraqmi **kutipari** willayta
kachanayki. Kay hinapiqa, lluqsiynin mana tukukuq loop kanqa.
Ichaqa kutipariq ruwaykunapaqqa allin llamkʼachiykunam kan,
ejemplopaq, huk yupaypa factorialninta yupayta munasqaykita nisun.
Chay hinapiqa, **factorial** willayta Yupay-man yapaylla:

@test609

Kayqa kutipariytam necesitan. Chiqaptam, **factorial** willaywan
tinkisqa ruwayqa chay ruway ukhupi yapamanta purichikunanmi.
Chaynaqa, factorial ruwaytam kikin factorial ruway ukhumanta
waqyananchik. Kamachiy hina, XOScript-qa kay ruwayta harkan,
mana tukukuq loopman chayanman kasqanrayku. Chayraykum,
willaypa ñawpaqninpi **kutipari** simita churayqa ancha necesitakun. Kaytaqa
XOScript yachananpaqmi ruwakun kikin ruwayta purichiyta
munasqaykita, manataq pantasqaykita.

## Clase hina objetokuna

xoscript-qa mana clasekunata qunchu chaypas, clase hina
ruwaykunata rikchʼachiyqa ancha facilmi. musuq willayta sobreescribiylla.

```
>> Uywa := Ima musuq.
Uywa patapi: ['musuq'] ruway: {
	<- kikin musuq wakichiy.
}.

Uywa patapi: ['wakichiy'] ruway: {
	ñuqap waqay := ['?'].
	ñuqap chakikuna  := 4.
}.
```

Hawapi kaq código tʼaqapiqa, Animal sutiyuq objetotam ruwanchik.
Kay objetoqa llapan laya animalkunapaq *tiksi rikchʼay* hinam,
allqukuna, misikuna hina. Animal tayta objetoqa
hatun A-wanmi qillqasqa, kayqa clase hina objeto kasqanta rikuchinapaq.
Chaymantaqa musuq willaytam sobreescribinchik kikinchik new-métodota qillqaspa.
Kaypiqa musuq willaytam kikinman kachan, chaymantataq init
willayta. Xoscript-qa kutipariytaqa kikillanmanta harkan, chayraykum manam
mana tukukuq loopta paqarichinqachu. Aswanpas, musuq willaytam tayta
objetoman (Ima) kachanqa, chaytaq Animal-pa musuq instanciantam qun. Chaynaqa
musuq objetotam ruwanchik, new-métodonchikta ruwasqanchik kikin objetopi
takyaqta. Kayqa allinpunim. Kunanqa init willaytapas kachanchik, kaytaq
Animal objetopa kaqninkunan qallariy chaninniyuq kananta waqaychan. Qallariypiqa
animalqa 4 chakiyuqmi, waqayninqa mana riqsisqam (chayraykum tapuy unanchay).
Animal-pa musuq instanciantam ruwanapaqqa, kayllata ninchikman:

```
>> a := Uywa musuq.
```

Kunanqa Animal-pa musuq instanciantam chaskinchik 4 chakiyuq, mana riqsisqa waqayniyuq,
init métodoyuqpas. Huk OOP simikunapi hinallataq, Animal-ninchiktapas
mastariyta atinchik:

```
>> Allqu := Uywa musuq.
Allqu patapi: ['wakichiy'] ruway: {
	kikin wakichiy.
	ñuqap waqay := ['anyan'].
}.
```

Kaytaqa facillatam pruebayta atinchik qillqaman métodota yapaspa:

```
Uywa patapi: ['qillqaman'] ruway: {
	<- ñuqap chakikuna qillqaman + ñuqap waqay.
}.
```

Llapanta huñusun:

@test13


Qallariy kaqpi churasqa objetota ruwayqa sapa kutim
sasachakuyta apamun. Nisun huk **Rectangle** objetota ruwanapaq kaptin,
muyuyninta, hatun kayninta yupanapaq. Huk qillqanaqa kanmanmi:


```
>> Tawakuchu := Ima musuq.

Tawakuchu patapi: ['pampa-tupu'] ruway: {
	<- ñuqap suni * ñuqap kinray.
}.
```

Sutillam, sunininta, kinrayninta churayqa ñawpaq necesitakuqmi. Chaypaqqa,
**suni:** hinaspa **width:** willaykunatam yapayta atikun:


```
Tawakuchu patapi: ['length:'] ruway: { :suni
	ñuqap suni := suni.
}.

Tawakuchu patapi: ['width:'] ruway: { :kinray
	ñuqap kinray := kinray.
}.

```

Kay rectángulotaqa kayhinam llamkʼachiyta atikun:


```
>> tawakuchu := Tawakuchu musuq length: 2, width: 3.
Lluqsiy qillqay: tawakuchu pampa-tupu.
```

Ichaqa, sunipa kinraypa qallariy chaninninkunata qunqaspaqa,
pantay willaymi rikhurinqa:

```
>> tawakuchu := Tawakuchu musuq.
Lluqsiy qillqay: tawakuchu pampa-tupu.
```

kay pantaytam qunqa:

```
Llave mana tarisqachu: suni
```

Kayta harkanapaqqa, aswan allinmi rectánguloqa sapa kutim
qallariy suniyuq kinrayniyuq kanan, ejemplopaq 0. Chaynaqa, kay
hinapiqa **musuq** willaytam **sobreescribinayki**.

@test610

new-willayta sobreescribispaqa, aswantaqa **clase**-tam rikchʼachichkanchik.

XOScript-pa pachanqa imaymana objetokunawanmi huntʼasqa, chaykunataq
programaykipaq qallariymantapuni kachkanku. Hamuq tʼaqakunapim,
kay llapan tiksi objetokunamanta rimasaqku.

## Snapshotkuna

Huk objetotam (kunan kaqninwan kuska) discoman waqaychayta atinki kaywan:

```
imay save-as: ['saved.bin'].
```

Objetota discomanta yapamanta apamunapaq:

```
>> imay := Ima load-from: ['saved.bin'].
```

Snapshotkunataqa huk kaqta waqaychanapaq utaq usqhaylla purinanpaq llamkʼachiyta atikun.
Snapshotta apamuyqa lexingta, parsingta, aplicaciónta wakichiytapas harkan.
Chaymantapas, hamuq pachapi, snapshotkunawan aswan usqhaylla purinapaq
yapa allinkunatam yapakunman, wakin rikchʼaykunata allinchay utaq
aswan llamkʼachisqa ñankunata tariy, allinchay hina.

{{warning}}
Snapshotkunaqa experimental atiymi, ama producciónpi llamkʼachiychu.
Experimental atiykunata hapichinapaqqa -D EXPERIMENTS-wan compilay.
{{/warning}}


@test712

# Mana objeto

{{messages}}

Mana objetoqa
chʼusaq kayta rikuchin, aswan allinqa, willakuy mana kasqanta. Wakin
kutipiqa kay objetotam huk willaypa kutichiynin hina chaskinki,
lluqsiynin **mana imapas** kaptin. **Mana** objetoman aswan
necesitakuq tapuyqa kaymi: **Manachu?**.
Kutichiyqa sapa kutim **Chiqap** kanqa.

```
Lluqsiy qillqay: Mana Manachu?.
```

lluqsiynin:

```
Chiqap
```

**Mana**-manta hawa mayqin objetopas **Llulla**-wanmi kutichinqa.
Hawapi kaq código tʼaqaqa yaqa filosófico hinam rikchʼanman, ichaqa **Mana**
objetoqa chiqaptam ancha llamkʼanapaq kaqkunayuq. Ejemplopaq,
Mana objetotam kutichiy hina chaskinki mana kaq katiray
elementota mañaptiyki. Mana objetotaqa llamkʼachiyta atinkim
variableta willayta munaspa, ichaqa manaraq chaninta
churayta munaspa. Chaypa rantinmanqa, sapaq **Mana** chanintam **chaninchanki**.
XOScript-piqa manam mana chaniyuq variableta willayta atikunchu, kayhina:


```
>> chani.
```

Aswanpas, kaytam qillqanayki:

```
>> chani := Mana.
```

@api_None_base

# Booleankuna

{{messages}}

Kay qillqasqa pachapi aswan riqsisqa programación simikuna hina manam,
XOScript-qa huk sapalla Chiqap objetotam huk sapalla Llulla
objetotawan qun. Sutʼinchanapaq, sapa kuti **Chiqap** qillqaptiykiqa, manam
musuq objeto ruwasqa kasqanta niyta munanchu. Aswanpas, sapa kutim referenciata llamkʼachinki. Kayqa
niyta munan kayta qillqaptiyki:

\>\> x := Chiqap.

**x**-qa **Chiqap** objetomanmi rimachkan. Condición códigopas loopkunapas kay
referenciatam qhawanku. XOScript-piqa, **Chiqap**-pa **Llulla**-pa niyta munasqanqa
manam takyasqachu. Chiqaptam, XOScript programaqa ancham kuyurqun
kay hina sentenciawan:

Chiqap := Llulla.

Kay hina ruwaykunapa lluqsiyninqa mana kamachisqam, ichaqa allin
ruwaymi qhipan, chayraykutaq formalmente saqisqa. Chaymantapas, Boolean
objetom kan, chaytaq **Chiqap**-pa **Llulla**-pawan saphi objetonmi, imaraykuchus iskayninku
saphi objetomanta hamunku. Boolean objeto kikinqa, ichaqa,
manam ima llamkʼanapaq kaqtapas qunchu.

## Pantachiqkuna

Allinta qhaway **wan:** **utaq:**-wan llamkʼachispa

```
Lluqsiy qillqay: (Llulla or: Chiqap or: Chiqap), sayay.
Lluqsiy qillqay: (Llulla utaq: Chiqap, utaq: Chiqap), sayay.
```

Kaytam qun

```
Llulla
Chiqap
```
imaraykuchus **utaq:** willayqa 1 hapinallatam chaskin. Ñawpaq willayqa
**utaq:utaq:**-tam Llulla-man kachan, chaytaq mana kanchu, chaynaqa objetoqa
willayta qunqan kikintataq kutichin (Llulla). Hukninpitaq, iskaykaq siqiqa
**utaq:**-tam kachan, chaymantataq huk **utaq:**-ta (catena unanchaywan, chaytaq coma: ,).


@api_Boolean_base

# Yupaykuna

{{messages}}

Sapa kuti huk yupayta qillqaptiyki, ejemplopaq 9, -10, utaq 3,12,
pantallapa qhipanpi, XOScript-qa kay yupaykunatam **Yupay** objetoman tikranqa.
Kay Yupay objetomanmi willaykunata kachayta atinki, utaq yupayta
variableman churaspa chaymanta willaykunata kachayta atinki:

```
10 paris?

>> chunka-qullqi := 10.
chunka-qullqi paris?

```

Iskaynin qillqanakunapas allinmi. Yupay objetoqa kay qatiq
willaykunamanmi kutichin...

Aswan kay willaykunaqa kikinmanta sutʼim, matemática
ruwaykunata utaq tupachiykunata ruwanaykipaq saqisunki.

{{note}}
Yuyariy: ≤ ≥ ≠ × ÷ unanchaykunata ASCII unanchaykunapa rantinpi llamkʼachiyta atinki.
Kayqa munayniykiman hinam.
{{/note}}

Binario matemática willaykunapa (+) keyword
rikchʼayninkunapawan (yapay:) hukniraq kayninqa kaymi: ñawpaqninqa
musuq yupaytam kutichin, ruwaypa lluqsiyninta, qhipanninwantaq
objeto kikinmi tikrasqa kanqa. Kaytaqa kay qatiq
ejemplopim rikuchikun:

@test597

Hawapi kaq ejemplopiqa, b = 4, a = 3. **yapay: 2**-wanqa a-pa chaninninmi
2-wan yapakun, **+ 3**-taq musuq yupaytam ruwan, chaytaq
a + 3-wan kikin. Kaqllatam huk matemática ruwaykunapipas,
mirachiykunapi hina. Mirachiy unanchayta llamkʼachispaqa, musuq
objetotam kutichiy hina chaskinki. **mirachiy-rayku:** willayta llamkʼachispaqa,
yupay kikintam mirachinki.

**chawpi:wan:** willaywan, ejemplopaq: **Yupay
chawpi: X wan: Y**, X-manta Y-kama huk yupaytam chaskinki. Kay
hinam mayqin mana akllasqa yupaytapas paqarichiyta atikun:

```
>> a := Yupay chawpi: 1 wan: 10.
Lluqsiy qillqay: a, sayay.
```

1.4 versionmanta, xoscript-pa ukhunpi kaq mana akllasqa yupaykunata paqarichiqninqa
yachasqanchikman hina criptográficamente waqaychasqam.

Yupaymanmi **suti-quy**-ta kʼaskachiyta atinki, ejemplopaq, **6
manzana**. Yupaypa mana riqsisqan sapa willayqa
suti-quy hina qhawasqa kanqa. Yupaypa suti-quyninta
suti-quy willaywanmi hurquyta atinki:

Suti-quyqa aswantaqa Yupay objetowan kuska waqaychasqa Qillqa objetom.
Suti-quyqa **qillqay:** willaypipas yupaypa qhipanpim
imprimikun. Suti-quykunataqa, ejemplopaq, chaqrusqa qullqikunapi
chaninkunata yapanapaq llamkʼachiyta atikun. Chaninkunata yapaspa, suti-quykunata
mañayta atinki. Kay qatiq programa ejemploqa kay
yuyayta rikuchin ñawpaq pacha qullqi yupanawan (tikray
chaninqa yaqa mana kuyuspa qhipan!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Qillqakuna

{{messages}}

Sapa kuti huk qillqata **kurkuykuna chimllikunapiwan** ['...'] ukhupi churaptiyki,
XOScript-qa musuq qillqa objetotam qampaq ruwanqa. Ichaqa, allinta
chiqap chimllikunata llamkʼachiy. Qillqapa qallariyninpi kaq chimlliqa
tukukuyninpi kaqmanta hukniraqmi (kaywanmi sapan chimllita
mana escapaspa llamkʼachiyta atinki).

## UTF8

xoscript-pi qillqakunaqa aswantaqa utf8-pi codificasqa qillqatam hapinku.
Técnicamente qillqapi binario utaq mana utf8 kaqta churayta atikun chaypas,
chaypaqqa blobkunata llamkʼachiyta aswan allin. Blobkunataqa
server pluginmi qun (ffi tʼaqata qhaway).
Llapanpiqa blobkuna/ffi-qa
plugin/plataformaman hinam qusqa, imaraykuchus plataformawan
arquitecturawan tinkisqa kanku (ffi/blobkuna). Script simipa núcleonqa
atisqanman hina plataformamanta mana hapisqa kayta munan.

## Tikray (casting)

Sapa objetomantam hukniraq tipoyuq
copiata ruwayta atinki kay willaykunawan:

Willay        | Lluqsiynin
------------- | ------
yupayman      | Yupayman tikran
qillqaman     | Qillqaman tikran
chiqapchaman  | Booleanman tikran
  
Kay qatiq kamachiykunam **llamkʼanku**:

willay        | Mana      | Chiqapcha          | Yupay                 | Qillqa    | Huk
------------- | --------- | --------           | --------              | --------  | --------
chiqapchaman  | Llulla    | n/a                | 0→Llulla huk→Chiqap   | Chiqap    | Aswanqa Chiqap
yupayman      | 0         | Llulla→0 Chiqap→1  | n/a                   | ['n']→n   | Aswanqa 1
qillqaman     | ['Mana']  | ['Llulla']/['Chiqap'] | ['n']              | n/a       | Imaynachus

## Copiay

XOScript-pi chaninkunaqa sapa kutim **referenciawan** kachasqa. Huk simikunapiqa
chaninpa tipontam qhawan, XOScript-piqa hukllam ñan kan,
referenciawan. XOScript-qa manam haykʼappas chaninpa copianta ruwanchu. Objetota copianapaqqa,
**kikinchasqa** willaytam kachanayki.

@test611

Kaypiqa, yaqapas lluqsiynin Dolly kananta suyawaq karqan, mana
Donny-ta. Ichaqa, manam chaynachu, imaraykuchus iskaynin sutikunam kikin
objetoman rimanku. Loopwan llamkʼaspapas, kaqllatam pasan:

@test612

Chiqaptam, XOScript-qa **sapa kutim** referenciakunata llamkʼachin, chaynaqa **:quantity**-pi
hawapi rikuchisqa loopqa katiraypi kaq elementopa referenciantam
rikuchin.

Objetota copianapaqqa, kay ruwayta **sutillamanta**
nina tiyan:

@test613

**kikinchasqa** unario willayta qillqaman kachaspaqa, objetoqa
kikin qillqa objetopa copiantam kutichin. Yupay objetokunatapas,
boolean objetokunatapas, katiraykunatapas, simi-taqikunatapas kaqllatam copiayta atikun.

Kikin copia ruwasqaykitapas kamachiyta atinki, kayqa
necesitakuqpunim kikiyki objetokunata ruwaspaqa. Katiraypaq
copiapa kaqllan ruwasqanqa tʼuqyaq (shallow) copiatam ruwan, kikin elementokunayuq
musuq katiraytam ruwan.

@test614

Kaypiqa, 4-qa copiamanllam yapakun.
Ichaqa, copia tʼuqyaq kasqanrayku, iskaynin katiraykunapi objetokunaqa
kikinmi.

@test615

Chaynaqa copiapi sapa sutiman 2-ta yapaptinchikqa, ñawpaq
katiraypas tikrakunmi.

Kayta allichanapaqqa **ukhu copia** (deep copy) ruwanam tiyan. Katiraypaq
chay hina copia ruwaytaqa kayhinam ruwakunman:

@test616

Chaymantapas, kutipari willayta qhaway, kay willaytaqa
kikinchasqa willaypa ñawpaqninpim kachanayki.

Yuyarinam tiyan: objetopa copianqa
sapa kutim ñawpaq kaqwan kikin rikchʼayniyuq kanman chaypas, chiqaptaqa
manam haykʼappas kikinchu kanqa. Saphi objetoqa **equal:** willaytam kamachin,
chaywanmi objetokunapa kikin kayninta tupachiyta atikun. Kay
qatiq ejemplota qhaway:

@test617

## Mana rikukuq tikray

XOScript-qa objetokunata tikranapaq **mana rikukuq tikray**-tam llamkʼachin. Katirayta
pantallapi imprimispaqa, XOScript-qa, ejemplopaq, *qillqaman* willaytam
katirayman ukhunpi kachan. Kayqa ancha allinmi kanman,
katirayta comawan rakisqa katiray hina imprimiyta munaspa.
*qillqaman* willaytaqa sobreescribiyta atikun:

@test620

@api_String_base
@api_Format_base


## Servidorpa qillqankuna

Kay qatiq Qillqa atiykunataqa
Server pluginmi yapan.

@api_String_server

# Ruwaykuna

{{messages}}

Códigota { } ukhupi huñuyta atinki, chaymantaqa ruway (función) kapun.
xoscript-pi wakin kutipiqa tarea nisqa simitapas, utaq
código tʼaqa nisqallatapas llamkʼachiyku.

Ruwaytaqa *kallpay* willayta kachaspam purichiyta atinki.


```
{ Lluqsiy qillqay: 123, sayay. } kallpay.
```

Ruwayniyki hapinakunata chaskiptinqa, **rurachiy:**-ta llamkʼachiy.

```
{ :a Lluqsiy qillqay: a, sayay. } rurachiy: a.
```

Uraypi kaq ejemplokunatapas qhaway.
Sapalla arquitecturanrayku, ruwayqa huk kutichiy
puntollayuqmi kanman. Condiciónkunapaq yapa llamkʼayta utaq ancha ukhu
churaykunata harkanapaqqa, ñawincha (procedure) llamkʼachiyta atinki (chaytaq
mirachiy unanchayta 1 hapinawan llamkʼachiywan kikin):

```
{
  (a = 1) chiqapqtin: { x := 1. }, kuchuy.
  (a = 2) chiqapqtin: { x := 2. }, kuchuy.
} ñawincha.
```

Kayhinaqa, (a = 2)-qa manam yupasqachu kanqa a = 1 kaptin.
Chaymantapas, kayhinaqa manam ukhu churasqa true-willaykuna necesitakunchu.
Sapa kuti condiciónkunata ukhu churaspa tarikuspaqa,
ñawincha willayta yuyariy. Códigoykitam
aswan facil ñawinchanapaq ruwanman.


Kaypi huk hatun pantachiq:

```
{
	Llulla llullaqtin: {
		Lluqsiy qillqay: ['Muyuyta tukuchiy.'].
	}, kuchuy.
	
	Lluqsiy qillqay: ['Ama rikuchiwaychu.'].

} ñawincha.

```

Kaypiqa, 'Dont show me' qillqam rikuchisqa kanqa.
Imaraykuchus **kuchuy**-qa Llulla-manmi kachasqa. kuchuyta
ruwayta munaspaqa, **Chiqap**-man willay hina kachanam tiyan.
 

```
{
	Llulla mana chiqapqtin: {
		Lluqsiy qillqay: ['Muyuyta tukuchiy.'].
	}, kuchuy.
	
	Lluqsiy qillqay: ['Ama rikuchiwaychu.'].

} ñawincha.

```

Suyasqa hinam llamkʼanqa.

## Excepciónkuna

Excepciónkunataqa kayhinam kamachiyta atikun:

```
{ Rurana 1 } hapiy: { Rurana 2 }, kallpay.
```

Programaykipi yachaspa pantaytapas paqarichiyta atinkim;
chaywantaq hapiq tʼaqata hapichinki. Kaytaqa
**pantay:** willayta kunan tareaman kachaspam ruwakun, kay qatiq
rikuchiypi hina:

```
{
kay-ruway pantay: ['Atatau!'].
} hapiy: { :panta
Lluqsiy qillqay: panta.
}, kallpay.
```

## Chaninkunata churaykuy

XOScript-qa tareakunapaq chaninkunata churaykuy atiytam qun. Kunanqa, kay
uraypi kaq tareata qhaway:

```
>> kachaspa := {
	Willaykuna-Qillqa man: ñuqap recipient.
}.
kachaspa churay: ['recipient']
chanin: ['info@recipient.org'].
kachaspa kallpay.
```


Kay rikuchiyqa yuyaypi kaq tareatam rikuchin, chaytaq willakuy qillqata
huk email direcciónman utaq **recipient**-man kachan. Kay chaskiqtaqa
tareaman churaykuyta atikun, hawamanta, tarea manaraq qallarichkaptin,
**churay:chanin:** willayta tareaman kachaspa. Chaywanqa,
**recipient**-pa chaninninmi tareapi ñawpaqmanta churasqa. Kay chanintaqa tikrayta atikunmi,
tareatataq yapamanta purichiyta atikun. Kayqa allin ruwaymi
Task objetokunawan llamkʼaspa.

## Chʼusaq ruwaykuna

Chʼusaq tareakunaqa manam saqisqachu. Teoríapiqa chʼusaq tareaqa kayhina
rikchʼanman: **{}**, ichaqa XOScript-qa kaytaqa simipa pantaynin hinam qhawan.
Chʼusaq tareata willayta munaspaqa, Mana objetotam llamkʼachiyta atinki:

```
>> rurana := Mana.
```

Kayqa manam chiqap tareachu, aswanpas Mana objetom, ichaqa kallpay willaytaqa
kachayta atikunraqmi:

```
>> kutichiynin := rurana kallpay.
```

Chiqaptam kayqa kaywan kikin:

```
>> kutichiynin := Mana kallpay.
```

**Mana** objetoqa **kallpay** willayta mana riqsisqanrayku,
kikintam kutichiy hina kutichinqa, kutichiytaq yapamanta **Mana** qhipan.
Chaynaqa, manam chʼusaq tarea necesitakunchu. XOScript programación simipa
sumaq ruwasqanrayku, Mana objetotallam kaypaq
llamkʼachiyta atinki.

## Dinámico ámbito

Ruway huk variableta necesitaspa mana tariptinqa,
paypa **waqyaqnin** Ruwaypa variablenkunatam qhawanqa,
Ruwaykunapa catenanpi wichaykuspa qhawachkanqa.
Kay maskayqa variable tarikunankamam purin.
Variable manaraq tarikuptinqa, pantay willaymi rikhurinqa. Kay hina
variableta maskayqa **Dinámico ámbito** (Dynamic Scoping) nispam sutichakun.

Kay yuyayta rikuchinapaq:

@test618

@api_Code_base

# Saphi objeto

{{messages}}

**Ima** sutiyuq objetoqa XOScript-pi llapan objetokunapa saphi objetonmi,
simipa tiksi atiyninkunatataq qun.

Aswan kachasqa willayqa
**patapi:ruway:**-mi, chaytaq objetopa atiyninkunata mastarin. Kay
willaytaqa saphi objetom chaskin, chaymi nisqa tareata
willaywan tinkichin, chaywantaq hamuq objetota mastarin.

## Llapan-hapiq metodokuna

Kaqllanpiqa objetopi mana tupaq willayta kachaptiykiqa,
qunqasqam kanqa. Ichaqa, **magic metodokuna** utaq **llapan-hapiq** (catch-all) metodokunatam
kamachiyta atinki, chaykunataq objeto willayta mana hamutaptin
waqyasqa kanqa.

4 llapan-hapiq metodokunam kan. Sapa willayqa
sapaq hapinakunapa yupayninwanmi tupan.

Llapan-hapiq willay          | Hapinakunapa yupaynin
---------------------------- | -------------------
kutichiy:                    | 0
kutichiy:wan:                | 1
kutichiy:wan:wan:            | 2
kutichiy:wan:wan:wan:        | 3


@test619

## Programawan willaykuna

Objetoman willayta chiqallanmanta kachanapa rantinpi, variablewanpas
kachayta atikun. Chaypaqqa, **willay:hapina:** willaytam
llamkʼachinki.

@test396

@api_Object_base

# Katiraykuna

{{messages}}

XOScript-qa iskay laya huñukunatam riqsin: *katiraykuna* *simi-taqikuna*-wan.
**Katiraykuna**-qa *takyasqa ñiqinpi* objetokunata yupaymi. Simi-taqikunaqa
mana ñiqiyuqchu, aswanpas leyenda hinam rikchʼanku, huk llavewan (utaq simiwan)
chay tupaq chaninninwan. Katiraykunaqa arraykunawan (PHP, Java, C)
listakunawan (Python) rikchʼanakunku. Simi-taqikunaqa asociativo arraykunawan (PHP) utaq
diccionariokunawan (Python) rikchʼanakunku huk programación simikunapi. Musuq
Katirayta ruwanapaqqa qillqay:

```
>> fibonacci := Katiray musuq.
```

Kay chʼusaq katiraytaqa **yapay-qhepaman:**-wanmi huntʼachiyta atikun:

```
fibonacci yapay-qhepaman: 0.
fibonacci yapay-qhepaman: 1.
fibonacci yapay-qhepaman: 1.
fibonacci yapay-qhepaman: 2.
fibonacci yapay-qhepaman: 3.
fibonacci yapay-qhepaman: 5.
fibonacci yapay-qhepaman: 8.
fibonacci yapay-qhepaman: 13.
```

Katirayta pantallaman qillqaptinchikqa:

```
Lluqsiy qillqay: fibonacci, sayay.
```

Kaytam rikusun:

```
Katiray ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

yapay-qhepaman-pa rantinpi ; -tapas katirayman elementokunata yapanapaq llamkʼachiyta atinki:


```
>> fibonacci := Katiray musuq ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Punto y comakunaqa (;) llapanmi binario willaykuna, chaykunataq
katirayman chaninta churanku.

## Catenapi tinkichiy

Nisun kayhina katirayniyki kasqanta:

```
>> x := Katiray musuq ; 1 ; 2 ; 3.
```

Ñawpaq elementota qhepa elementotawan pichayta munaspaqa,
willayniykiqa kayhinam kanman:

```
x kuyuchiy hurquy.
```

Llakikunapaqmi, ñawpaq qillqanaqa manam allintachu llamkʼanqa.
**kuyuchiy** willayqa katiraypa ñawpaq elementontam kutichin, chaytaq,
kaq kutipi, **hurquy** willaypa chaskiqnin kapunqa. Chaynaqa,
**hurquy** willayqa manam **x**-manchu kachasqa, aswanpas 1-man. Kay
sasachakuyta allichanapaqqa iskay sapaq
rimaykunata ruwaymanmi, kayhina:

```
x kuyuchiy.
x hurquy.
```

Ichaqa, kayqa mana ancha allinchu, aswantaqa iskaymanta aswan achka
elementokunata pichanaykipaq kaptin. Chayraykum, XOScript-qa kay hina
pachakunapaq **huk ñan** willay estructurata qun. **Huk ñan**
willay estructurakunapiqa, objetokunapa kutichiyninkunaqa qunqasqam,
chaskiq objetotataq kutichiy hina sapa kuti kutichisunki.
**Huk ñan** willay estructuraqa **ruway** willayta objetoman
kachaspam qallarin, **huk ñan** willay
estructurataq **tukuy** willayta kachaspa tukukun. Rikuchisqa
ejemplopiqa, kayhinam llamkʼachikunman:

```
>> x := Katiray musuq ; 1 ; 2 ; 3.
x ruway kuyuchiy hurquy tukuy.
```

@api_List_collections

# Simi-taqikuna

{{messages}}

**Katiraypas Simi-taqipas huñukunam. Ichaqa,
katiray hina manam, simi-taqiqa **mana ñiqiyuqchu**. Iskayninpa huk
hukniraq kayninqa kaymi: simi-taqiqa iskay objetokunamantam ruwasqa. Huk objetoqa yaykuy (utaq
llave simi) hinam huknin objetota maskanapaq. Katiraypa allin
ejemplonqa chanin katiraymi, kayhina:


```
>> mikhuna-lista := Simi-taqi musuq
	churay: ['£5'] maypi: ['mansana pastel'],
	churay: ['£6'] maypi: ['sanahoria keke'],
	churay: ['£3'] maypi: ['fudge'].
```

Katiray hinallataq, churay:maypi: willaytam
katirayman objetota yapanapaq llamkʼachikun. Hukniraq kayninqa, katiray hina manam,
iskay objetokunam tinkichisqa kanku. Ñawpaq objetoqa, katiray
hinallataq, katiraypi waqaychanayki objetom. Iskaykaq
objetoqa manam huñu ukhupi maypi kasqanchu, aswanpas **yaykuy**-mi,
chaywanmi ñawpaq objetota qhipaman hurquyta atikun. Pisi
simipi, simi-taqiqa diccionario hinam llamkʼan; chaynaqa, llave simiwanmi
niyta munasqanta tariyta atikun. Ejemplopaq, hawapi nisqa
katiraymanta fudge-pa chaninninta hurqunapaq:

```
>> price := mikhuna-lista maypi: ['fudge'].
```

Pisi qillqanatapas llamkʼachiyta atinki:

```
>> price := mikhuna-lista ? ['fudge'].
```

Objetokunata waqaychanapaq llamkʼachisqayki yaykuykuna mana chʼusaqniyuq kaptinqa
(huk ñawpaqmanta kamachisqa willaykunawan mana tupaptinqa),
kay qatiq qillqanatapas llamkʼachiyta atikun:

```
>> mikhuna-lista := Simi-taqi musuq
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Mana iskayrayanapaqchu, hawapi kaq qillqanaqa aswan runa simi hinam ñawinchakun.
Fudge-pa chaninninta
mañanapaqqa, kay qatiq pisichasqa qillqanatam llamkʼachiyta atikun:

```
>> price := mikhuna-lista fudge.
```

@api_Dict_collections

# Khipu

{{messages}}

**Khipu** objetoqa willañiqi sistemaman tiksi yaykuytam qun.
Kay objetowanmi llapan willañiqikunata huk kutillapi variableman
ñawinchayta atinki, utaq variablekunata willañiqikunaman huk kutillapi qillqayta. Siqimanta siqi
ñawinchaypas atikunmi. Kaykunam script simipi aswan riqsisqa
willañiqi I/O ruwaykuna. Aswan sasa willañiqi ruwaykunaqa
server pluginwan utaq sapaq IO pluginwan FFI-tam necesitanku.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Pʼunchaw/Pacha

{{messages}}

Pachata pʼunchawta ima ñiqinpi rikuchinapaqqa, XOScript-qa
**Pacha** objetotam llamkʼachin. Musuq Pacha objetota pantallapi imprimiptinqa,
kunan pʼunchawmi pachawan rikuchisqa kanqa:

```
Lluqsiy qillqay: Pacha musuq, sayay.
```

Kayhina lluqsiytam qunman:

```
2020-10-10 12:16:39
```

Pachapa sapa kaqninkunata ñawinchaypas facillam. Chaynaqa,
ejemplopaq, kunan watallata yachanapaq kaptinqa,
**wata** willaytam pachaman kachayta atikun, kutichiytaq
watallayuq Yupay objeto kanqa:

```
>> m := Pacha musuq.
Lluqsiy qillqay: m wata, sayay.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

Programa objetoqa kunan purichkaq aplicaciónta rikuchin. Kay objetoqa
sistema kamachikunata purichinapaq, sub programakunata yapanapaq,
hapinakunata ñawinchanapaq atiykunatam qun, hukkunatapas. Sistemawan tinkisqa llapan ruwaykuna.

## StdOut

Lluqsiyqa estándar lluqsiy objetom. Aswantaqa iskay metodoyuqmi:
**qillqay:** hinaspa **sayay**. qillqay: willayqa qillqata
stdout-man kachanapaqmi, sayay willaytaq musuq siqi unanchayta imprimin.
**sayay**-pa rantinpi \\n-tapas llamkʼachiyta atinki.

Ejemplo:

```
Lluqsiy qillqay: ['Hello World'], sayay.
```

lluqsiynin:

```
Hello World
```

## Módulokuna/Pluginkuna

XOScript-pa pachantaqa musuq sistema objetokunawanmi mastariyta atikun,
módulokunata churaspa. Musuq sistema objetotaqa XOScript-pa pachanman
yapayta atikun módulo willañiqita (aswantaqa .so qhipayuq willañiqi
) mods carpetaman churaspa.

Plugin módulowan quykusqa objetoman willayta kachaptiykiqa,
XOScript-qa kikillanmanta apamunqa.

Pluginkunatapas kikiyki qillqayta atinki. Pluginkunaqa
C programación simipim qillqasqa. Ejemplo plugintaqa fuente
código paquetepi src/plugins/example-pi tariyta atinki.


## Reflexión

Programa purichkaptin sistemata
maskanapaqqa imaymana ñankunam kan. XOScript-qa wakin metodokunayuqmi
mayqin objetokuna kasqanta, mayqin willaykunaman chay objetokuna
kutichisqankutawan tarinapaq. Ñawpaqtaqa, sapa objetotam ima **laya** kasqanta tapuyta atikun,
ichaqa XOScript-pi tipokunaqa tikrakuqmi, chayraykutaq mana confiakuqchu.

Programa objetotapas tapuyta atikunmi
huk objeto programapi ñachus kasqanta:

```
Programa Llamkana chiqapqtin: { ... }.
```

Objetopa sutin huk unanchayllamanta
kaptinqa, aswan allinmi kay qatiq qillqanata llamkʼachiy
iskayrayayta harkanapaq:

```
Programa maskay: ['X'], chiqapqtin: { ... }.
```

Objetokunamanta tapuypa hawanpi, kaqllatam
Programa objetota willaykunamanta tapuyta atikun. Ejemplopaq, tapuyta atikun
**Yupay** objeto **chawpi:wan:** willayta riqsisqanta, kay
uraypi rikuchisqa hina:

```
Programa Number: ['between:and:'], sayay.
```

@api_Program_system

# servidor

{{messages}}

xoscript-pi Server pluginqa servidorpa
lado aplicaciónkunata ruwanapaq atiykunatam qun. Server
pluginta apamunapaqqa kayta llamkʼachiy:

```
Server wakichiy.
```

Aswan facilpaqqa webtools.xo template.xo willañiqikunatapas
apamuyta munachikun.

```
Programa llamkʼachiy: ['webtools.xo'].
Programa llamkʼachiy: ['template.xo'].

```

## Servidorpa wakichinankuna

Kay qatiq servidorpa wakichinankunatam churayta atinki:

```
	# qallariy chanikunaqa qusqam
	# chayrayku mana imatapas churaptiykiqa kay
	# chanikunam llamkʼachikun...

	Programa 
	wakichina: ['max-postfields']
	chanin: 40.

	Programa 
	wakichina: ['max-contentlength']
	chanin: 2000000. # 2MB

	Programa 
	wakichina: ['max-time']
	chanin: 5000. # 5sec

```

## Hello World

Kaypim ancha sapalla web programa kachkan, chaytaq
Apache2, NGINX, OpenHTTPD hina estándar CGI servidorwan utaq huk
riqsisqa servidorwan llamkʼachiyta atinki.

```
#!/bin/xo

Server wakichiy.
Programa llamkʼachiy: ['webtools.xo'].

>> llika-panka := Llika-qillqa musuq.

llika-panka hurquy: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Llika-qillqa objetota mana llamkʼachiyta munaspaqa, allinmi, ichaqa
chayqa HTTP umakunata kikiykim qillqanayki:

```
#!/bin/xo
Lluqsiy qillqay: ['Content-type: text/html; charset=utf-8 \n\n'], sayay.
Lluqsiy qillqay: ['napaykuy pacha!'], sayay.
``` 

## Mañakuy

Mañakuy-HTTP objetotaqa GET/POST/COOKIE
UPLOAD willakuykunata hurqunapaqmi llamkʼachiyta atikun:

```
>> mañakuy-http  := Mañakuy-HTTP musuq.
>> search   := mañakuy-http get: ['search']. # ?search=books
>> password := mañakuy-http post: ['password']. # formmanta
>> akllasqa := mañakuy-http get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> akllasqa := mañakuy-http post-lista: ['sel[]'].
>> cookie   := mañakuy-http cookie: ['session-id'].
>> wichachiy   := mañakuy-http upload: ['file'].
>> pachallapaq-ñan := wichachiy ? 1.
>> khipu-suti := wichachiy ? 0.
```

## Maxpost/suni

Kaqllanpiqa aswan hatun post camponkunaqa 40-mi, aswan hatun ukhu
suninqa 2MB-mi. Sapa scriptpaq hukniraq wakichinapaq:

```
Programa wakichina: ['max-contentlength'] chanin: 1. 
Programa wakichina: ['max-postfields'] chanin: 1. 
```

{{note}}
Ukhupa sunin aswan hatunmanta pasaptinqa,
procesotam wañuchikun, imaraykuchus manaña yachayta atinchikchu
payload waqaychasqa kasqanta.
{{/note}}

maxtime saywaqa ms-pi aswan hatun pachatam kamachin
stdin/postdatata ñawinchanapaq.

```
Programa wakichina: ['max-time'] chanin: 5000. # 5sec
```

Kayqa postpa I/O ñawinchayninpaqllam, slowloris hina
atacokunata harkaspa. Mayqin ruwaypa purichiy pachantapas
chiqaptapuni saywayta munaspaqa Programa pacha-tupu:-ta llamkʼachiy.

## Willay waqaychana (base de datos)

Database objetotaqa MariaDB/MySQL-ta tapunapaqmi llamkʼachiyta atikun.
Willay waqaychanaman tinkinapaqqa ruway:

```
>> db := Maria-DB musuq samachiq: ['localhost'],
	ruraqpa-sutin: ['xo'],
	pakasqa-simi: ['pass123'],
	willay-waqaychanap-sutin: ['xobase'],
	tinkiy.

```

Registrota yapanapaqqa llamkʼachiy:

```
>> maskana-tupukuna := db tapuy: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], tupukuna: ( Katiray musuq ; ['abc'] ; 12.35 ; 6 ). # parametroyuq tapuykuna

{  maskana-tupukuna huntʼachiy. db takyachiy. }
hapiy: { :e db kutichipuy.  }, kallpay.
```

Yuyariy: xoscript-qa transacciónkunawan *sapallan* llamkʼan, manataq haykʼappas autocommit ruwanchu.
Autocommitta mana hapichiyta atiptinqa tinkiy pantaytam chaskinki.
Tapuykunapaq sapa kutim parámetro watayta llamkʼachiy, ama haykʼappas llamkʼachiqpa
yaykusqanta chiqallanmanta SQL-man yapaychu.

Yapasqa id-ta kayhina hurquy:

```
Lluqsiy qillqay: ['CHURAYKUSQA: '] + maskana-tupukuna insert-id, sayay. # insert id
```

Registrokunata apamunapaq:

```
>> maskana-tupukuna :=
db
	tapuy: ['SELECT * FROM book order by id desc limit 2'], 
	apamuy: { :wachu 
		Lluqsiy qillqay: wachu id + [' '] + wachu description + [': '] + wachu price, sayay.
	}. # wachukunata apamuy

```

## Tantanakuykuna (sesiónkuna)

Willakuykunata waqaychanapaqqa sesión objetopim willakuykunata waqaychayta hurquytapas atinki.
Ñawpaqta musuq **Llika-qillqa**-ta ruway. Llika-qillqa objetoqa
mañakuyta, umakunata, HTML-ta, sesiónta ima huñun. Kayqa kayraykum: sapa kuti
navegadorniykiwan web pankaman riptiykiqa, HTML-llatam rikunki. Ichaqa
llapan Llika-qillqaqa **Umakuna**-wanpas ruwasqam. Ejemplopaq,
aswan HTTP kutichiykunaqa Content-type:text/html hina umayuqmi
navegadorman willanapaq qatiq willakuy HTML hina rikuchisqa kananta
(mana, ejemplopaq, willañiqi hina uraykachisqa). Sesiónkunaqa
mañakuykuna chawpipi llamkʼachiqpa willakuyninta waqaychanapaq ñanmi. Kay willakuyta qatinapaqqa
cookietam churananchik, kay cookietaq Umawanmi churakun. Chayraykum
llapan Llika-qillqapi huñunakun (imaraykuchus umakunata HTML-ta utaq huk
willakuytawan hapiq llapan documentom).


```
# Ñawpaqta musuq Llika-qillqa ruranchik
>> web := Llika-qillqa musuq.

# Kunan rimanakuyta qallarinchik, kayqa cookie-paq Uma-ta paqarichinqa,
# willakuyniykita waqaychanapaq khiputa ruranqa, chay cookie-wan tinkisqa
>> rimanakuy := web tantanakuyta-qallariy.

# Kunan rimanakuyta simi-taqi hina llamkʼachisunmanmi
rimanakuy userid: 123.
```

Sesiónta chinkachinapaq (lluqsispa):

```
web tantanakuyta-chinkachiy.
```

## Umakuna

Llika-qillqaqa huk riqsisqa umakunatapas churanaykipaq saqisunki.
Ejemplopaq, llamkʼachiqta huk URL-man kachayta munaspaqa:

```
web riy: ['/other.html'].
```

Ukhunpiqa, kay kamachiqa HTTP umatapas paqarichinmi
huk willakuyniykiwan utaq HTML-ykiwan kuska kachanapaq, navegadorman
nisqa direcciónman rinanpaq kamachinapaq.

Sapaq umata yapanapaq:

```
web uma: ( 
	HTTP-Uma musuq
	llave: ['Content-Length']
	chani: 400
).
```

404-pankata rikuchinapaq:

```
web mana-tarisqachu: ['Ayau..'].
```


## Plantillakuna

Kaqllan plantilla sistemaqa ancha sapallam. Manam musuq plantilla
sintaxista yachanaykichu. Chaymantapas, plantilla motorqa chiqap rakiytam
waqaychan rikuchiypa negocio lógicapawan chawpinpi.

Willañiqimanta plantillata ruwanapaq:

```
>> tpl := web rikchana: ['templates/ux.tpl'].
```

Plantilla sistemaqa unanchaykunatam llamkʼachin.
Kimsa laya unanchaykunam kan: kuchuy unanchaykuna, satiy unanchaykuna,
slot unanchaykunapas. Tiksi yuyayqa ancha sapallam: kuchuy unanchaykunawan
riqsichisqa tʼaqakunata kuchunki, satiy unanchaykunawan riqsichisqa
tʼaqakunapitaq satiyta atinki. Slot unanchaykunamanmi qillqakunata
churaykuyta atinki.

Chaynaqa ejemplopaq, kay qatiq plantillata qhawaspa,
rumita joya cajaman churasun, chanin unanchaytataq yapasun.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Kaytaqa kayhinam ruwayta atinki:

```
>> gem := tpl kuchuy: ['gem'], kikinchasqa.
gem price: 99.
tpl satiy: gem maypi: ['jewels'].
web hurquy: tpl allinchay.
```

Qhepa siqiqa plantillata qillqa hina clienteman kachanllam,
necesitakuq HTTP umakunawan kuska.

Lluqsiynin:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Llamkʼachiqkunapa wicharisqan willañiqikunata waqaychasqa quykunapaqqa passthru-tam llamkʼachiyta atinki:

```
>> wichachisqa := ['smile.gif'].
Server pasachiy: wichachisqa ñawpaq-kʼaskaq: ['/uploads/images/'].
Programa tukukuy.
```

Kayqa llamkʼachiqpa wicharisqan ukhuntam allin
mime tipowan qunqa. Allin nisqa katiraypi kaq mime tipokunallam llamkʼanku:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF, SVG.
SVG, ZIP, GZIP willañiqikunaqa uraykachina hinam kachasqa, imaraykuchus SVG-qa
scriptkunata hapiyta atin, chaykunataq mana chayqa dominioykipi purinkuman.
Kay ñanqa TOCTOU-atacokunata, path traversalkunata,
millay código purichiyta (injection), symlink atacokunata,
DDoS atacokunata (willañiqi sayway = 50MB), sniffing atacokunata,
imaymana huk waqaychay sasachakuykunatapas harkan.


## JSON

Objetota JSON hina codificanapaq:

```
>> json := ( JSON jsonify: ( 
	Simi-taqi musuq churay: ( 
		Katiray musuq ; 1 ; 2 ; 3
	) maypi: ['abc']
)).
```

JSON-ta xoscript objetoman decodificanapaq:

```
>> taqi := ((JSON ima: json) abc ? 1).
```

100-manta aswan ukhu churasqa JSON-taqa mana allin hinam qarqukun.

Simi-taqita json hina chiqap umakunawan chiqallanmanta lluqsichinapaq:

```
web json: taqi.
```


## Regex

Regular expressionkunataqa rikchʼaqta ruwaspam llamkʼachiyta atinki.
Ejemplopaq, hyperlinkkunapa href-ninkunata targetninkunatawan tupachinapaq:

```
Rikchʼaq musuq: ['href="([^"]+)" target="([^"]+)"'].
```

Kunanqa, rikchʼaqta qillqa sujetoman kayhina churay:

```
tupanakuq tinkuy: ima-nisqa ruway: { :m :x .... }
```

Llapan ejemplo:

```
>> ima-nisqa := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> tupanakuq := Rikchʼaq musuq: ['href="([^"]+)" target="([^"]+)"'].
>> rurasqa  := tupanakuq tinkuy: ima-nisqa ruway: { :m :x
	Lluqsiy qillqay: m, sayay.
	Lluqsiy qillqay: x, sayay.
	<- ['XXX'].
}.
Lluqsiy qillqay: rurasqa, sayay.
```

## Llika (networking)

Llika objetota llamkʼachiy web mañakuyta ruwanapaq.
Llika objetoqa sapa kutim POST mañakuytam kachan, willakuy hina Manata
kachaptiyki mana, chaypiqa GET mañakuytam kachanqa.


```
Llika 
post: Mana 
man: ['https://redbeanphp.com'].
```

## Pakay (cifrado)

Server pluginqa XChaCha20, Argon2 nisqakunapi takyaq pakaywanmi hamun.

Ejemplo:

```
>> pakachisqa := Waqaychana pakay: ['hello'] llawi: ['world'].
>> paskasqa := Waqaychana pakasqata-qhaway: pakachisqa llawi: ['world'].
```

## Tokenkuna

Criptográficamente waqaychasqa tokenta sapaq suniyuqta paqarichinapaq:

```
>> tokenniy := Waqaychana token: 40.
```

Kayqa 40 unanchayniyuq tokentam paqarichinqa.

## Formatoman churay

Formato objetoqa willakuykunata formatoman churanaykipaq saqisunki, padding utaq
chʼusaqkunata (zero) yapay hina. printf sintaxistam llamkʼachin.

```
>> fmt := Formato musuq: ['%06.0f'].
fmt rurachiy: 56. # 000056 qun
```

Formatoqa huk tikraytallam hapiyta atin, chaytaq chaninwan tupananmi,
mana chayqa pantaytam chaskinki:

- `rurachiy:` qillqawan: `%s`
- `rurachiy:` yupaywan: `%f`, `%e`, `%g` utaq `%a`
- `rurachiy-yupay-huntasqa:` yupaywan: `%d`, `%i`, `%o`, `%u`, `%x` utaq `%c`

Mañakuymanta chaninkunaqa qillqakunam. Huk chaninta yupay hina formatoman churanapaqqa,
ñawpaqta tikray:

```
fmt rurachiy: (mañakuy-http get: ['amount']) yupayman.
```

## Codificadorkuna

Achka codificadorkunam decodificadorkunapas kan.
url codificadorqa url-tam HTML-pi tinkiy hina llamkʼachinapaq wakichin:

```
['https://example.com?q='] + (Server url-kodificay: ['a=6&b=1 2']).
```

Llamkʼachiqpa yaykusqanta HTML-ykiman waqaychasqa churaykunapaqqa, XSS
injectionkunamanta mana manchakuspa, sapa kutim llamkʼachiy:

```
Server html-kodificay: ['<mana-chiki>'].
```

Yuyariy: plantilla motorqa sapa kutim html codificaytam ruwan
slot unanchayman qillqaptiyki. Chaynaqa, plantilla sistemata llamkʼachispaqa
manam kayta llamkʼachinaykichu.

## Correo kachay

Correota kachanapaqqa mailtools.xo bibliotecata llamkʼachiy.

Ejemplo:

```
Server wakichiy.
Programa llamkʼachiy: ['mailtools.xo'].

>> e-chaski := Antañiqiq-chaski-HTML musuq.
>> img := e-chaski kaskachiy: ( Khipu musuq: ['myimage.png'] ).

e-chaski
kachaq: ['xo@xoscript.com'] suti: ['xo'],
man: ( Katiray musuq ; ['xo2@xoscript.com'] ),
ima-nisqa: ['xoxo'],
ukhu: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), kachay.

```



## Tinkichiy

tinkichiy: willaywanmi hawa bibliotecata
programaykiman libffi-wan tinkichiyta atinki. Sutillakunapaqqa ffi tʼaqata qhaway.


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

FFI-qa plataforma/pluginman hinam qusqa, imaraykuchus
ukhunpi kaq sistemapa arquitecturanwan tinkisqa, chaytaq
núcleoqa mana ruwananchu.
Server pluginqa allin ffi/blob ruwasqatam qun.
Kaqllanpiqa núcleoqa target plataformawanmi tinkin
stdin/stdout-wan, pisi willañiqi i/o servicionkunawan, shell-wanpas (Programa karacha:).
Yanapaq tinkiykunataqa ffi/blobkunam qun aplicaciónman
qhawaq pluginkunawan, server plugin hina.

FFI-qa Foreign Function Interface niyta munan. Hukkunapa hukniraq programación simikunapi
qillqasqan atiykunata llamkʼachinaykipaq saqisunki, DLL willañiqikunawan, SO willañiqikunawan utaq Dylib willañiqikunawan quykusqa. Kaykunaqa
imaymana ruwaykunam kanman, kay ñanwantaq ancha achka atiykunam kan.
Huk ejemplowan qallarisun:

```
Server tinkichiy: (
 Katiray musuq ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Katiray musuq ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s kacharichiy.
```

Kay códigopa lluqsiyninqa kaymi: kamachi siqipi kayta rikunki:
FFI has 3 letters.
Kunanqa, yaqapas yuyachkanki: "Chayqa ancha achka códigom ancha sapalla kaqpaq."
Niyta munani, ¿manachu kaytaqa Gui show kamachillawan allichayta atiwaqku? Kutichiyqa arí, chiqaptapunim!
Ichaqa kayqa rikuchinapaq ejemplollam.
FFI-taqa aswantaqa aswan sasa ruwaykunapaqmi llamkʼachikun, ichaqa chaykunaqa manam allin
ejemplokunachu, chayraykum sapalla kaqta akllarqani.

tinkichiy métodopa hapinankuna:

- Hapina #1: Llamkʼachiyta munasqayki DLL utaq SO willañiqi.
- Hapina #2: Chay willañiqipi tinkichiyta munasqayki ruway.
- Hapina #3: Ruwaypa hapinankunapa willakuy tipokunapa sutinkunayuq katiray.
- Hapina #4: Ruwaypa kutichiy tipompa sutin.
- Hapina #5: Kay ruwayta tinkichiyta munasqayki objetopa sutin (mana kaptinqa, kikillanmanta
ruwasqa kanqa).
- Hapina #6: Kay ruway tinkichisqa kananpaq willay.

Hawapi kaq ejemplopiqa, libc.so-manta printf ruwaytam tinkichiyta munanchik. Willakuy
tipokunapa sutinkunataqa tinkichisqayki softwarepa documentacionninpim tariyta atinki. Kaq
tipokunaqa kaykunam:
void, pointer, float, double, int, uint, char, uchar, intX, uintX,
chaypi X-qa 8, 16, 32, utaq 64 kanman.

Kay tipokunaqa willakuyta waqaychanapaq necesitakuq bytekunapa yupayninmanmi rimanku. printf-paqqa,
Printf sutiyuq musuq objetomanmi template:number: willaymanwan tinkichichkanchik. Hawa
ruwaytaqa XOScript rimayman tikranki manaraq llamkʼachispa. template:number: willayqa
ñawpaq parámetron hina plantilla qillqayuq buffertam suyan. Kay buffertaqa Blob objetowanmi
ruwanchik, chaytaq yuyayta makiwan rakinaykipaq saqisunki. Qamtaqmi kay yuyayta
qhipaman kacharichinayki kacharichiy willaywan.

Yuyay blobtaqa imaymana ñankunawanmi huntʼachiyta atinki. Ejemploykupiqa, qillqawanmi huntʼachinchik, chaynaqa
utf8: willaytam llamkʼachinchik (UTF-8-qa qillqata bytekunaman tikranapaq codificaciónmi). Blobtaqa
bytes:-wanpas huntʼachiyta atinki, byte chaninkunapa katirayninta qospa. Blobpa ukhunta ñawinchanapaqqa, manta:suni:-ta llamkʼachiy.
Bytekunatam katiray hina kutichisunki. Blobwanqa C-structtapas ruwayta atinkim
struct: willaywan, C tipokunapa ñiqinta qospa. Kayqa necesitakunmanmi hawa software bibliotecapi
huk C ruwayta waqyaspa, structman pointerta suyaptin.

{warning}
Blobkunataqa kikiykim kacharichinayki.
Blobkunataqa manam garbage collectorchu pichan.
{/warning}

Blobkunataqa bibliotecakunapa hawa ruwaykunawan tinkuchiyta atikun, chayraykum
manam kikillanmanta pichasqachu kanku (hawa ruwaykunaqa llamkʼachkankuraqmi kanman
utaq kay hawa ruwaykunaqa kikinkuna kacharichiyta munankuman).
Chayraykum blobkunataqa necesitakuptin kikiyki kacharichinayki.

Blobta kacharichinapaqqa llamkʼachiy:

```
blobniy kacharichiy.
```

Structta kacharichinapaqqa llamkʼachiy:

```
structniy kacharichiy-struct kacharichiy.
```

Chaynaqa structpaqqa iskay willaykunatam kachanayki: kacharichiy-struct kacharichiy-wan
yuyay tʼaqata kacharichinapaq.

@api_Blob_fficonnect
