# Bingeh

> **Ev rêber bi awayekî otomatîk hatiye wergerandin. Divê kesekî ku vê zimanî diaxive û dinivîse wê ji bo şaşiyan kontrol bike.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Bi xêr hatî XOScript
Armanca projeya XOScript ew e ku zimanekî skrîptê yê sade û kontrolbar biafirîne.
Sade ne bi mecbûrî tê wateya hêsan.
Dibe ku zimanekî bernamesaziyê yê nas ji XOScript hêsantir be ku bi kar bînî.
Li vir, sadebûn tiştekî din dide xuyakirin:
şiyana avakirina modeleke hişî ya temam a ziman û tevgera wî.

XOScript hatiye sêwirandin ku di serê te de cih bigire.
Rêziman û hejmara têgehên wî bi zanebûn piçûk in.
Klas tune ne; tişt rasterast dikarin werin berfirehkirin.
Tişt bi referansê tên derbaskirin, kopîkirin eşkere ye,
û fonksiyonan tenê yek xala derketinê heye.

Hin ji van hilbijartinan ji zimanên berbelav gelekî cuda ne.
Wek mînak, XOScript pergaleke cureyan tune ye û qada guherbaran a dînamîk bi kar tîne.
Peyamên ku nayên birêvebirin li şûna ku îstîsnayekê çêbikin tên paşguhkirin.
Encamên van hilbijartinan hene û armanca wan ne rakirina şaşiyan e.
Armanca wan ew e ku modela bingehîn a ziman piçûk û hevgirtî bimîne.

XOScript dikare were herêmîkirin jî, ji ber vê yekê mimkun e ku qaîdeyên
karsaziyê bi zimanekî xwezayî werin gotin û belkî bi beşdarên ne-teknîkî re werin parvekirin.

Kontrolbarî tê wateya sepandina heman felsefeyê li ser pêkanînê.
Runtime bi C hatiye nivîsîn, bi lexerek, parserek û tree walker-ekî piçûk ên bi destan nivîsandî.
Pirtûkxaneya standard û runtime bi giranî avahiya ziman nîşan didin,
ji ber vê yekê têkiliya di navbera koda XOScript û pêkanîna wê de nisbeten rasterast e.

Ceribandin jî ji nêz ve bi belgekirinê ve girêdayî ne.
Divê ji bo her rêbazekê ceribandinek hebe ku dikare têxe nav rêberê,
da ku belgekirin bi pêkanînê re hevaheng bimîne.

Armanca XOScript ne ew e ku di warê taybetmendiyan an naskirinê de bi zimanên
berbelav re pêşbaziyê bike. Ew li armanceke din digere:
jîngeheke bernamesaziyê ku pêşdebirek dikare wek yek tevahî fêm bike.

Hêvî ew e ku zimanekî piçûk û pêkanîneke piçûk
fêmkirina nermalavê ji byte heta tişt, ji hevoksaziyê heta runtime
pratîk bikin, û nivîsandina kodê bi bawerî mimkun bikin, ji ber ku tu hem
tiştê di skrîptê de diqewime û hem jî tiştê di binê de diqewime fêm dikî.

Avahiya sazkirineke serverê ya xoscript
sade ye, lê dîsa jî nerm e.

{{architecture.png}}

Ji bo ku xoscript wek zimanê serverê bi kar bînî, divê tu pêveka
serverê di peldankekê de bi navê /mods/server saz bikî. 

Sedem ew e ku em dixwazin
ziman bi xwe ji fonksiyonên taybet ên serverê veqetînin,
ne wek PHP an Python. Wekî din, me ê neçar bûya ku hemû tiştan
bêyî armanc ji her kesî re bişînin, ku ev tenê bêaqilî ye.
Heke tu bixwazî, tu dikarî modulên din jî saz bikî. Pergal gelekî
nerm e.

Herweha hin fonksiyon çêtir e ku di zimanê skrîptê bi xwe de werin
pêkanîn, wek şablonkirin û birêvebirina danişînan, ji ber vê yekê em
ji bo rehetiya te pirtûkxaneyên template.xo û webtools.xo jî dişînin.
Sedema van hemûyan ew e ku em nizanin tu çawa dixwazî
xoscript bi kar bînî. Tu dikarî wê wek zimanê skrîptê yê aliyê serverê bi kar bînî,
lê herweha ji bo GUI, amûrên bicihkirî an tenê pêvajoya komî jî.
Heta heke tu wê wek zimanê skrîptê yê aliyê serverê bi kar bînî (ku
niha yek ji rewşên bikaranînê yên sereke ye), dibe ku tu dîsa jî bixwazî
motoreke şablonan an birêvebirekî danişînan ê din bi kar bînî.
Em kî ne ku biryar bidin ku divê tu yên me bi kar bînî?

Yek ji avantajên bikaranîna motora şablonan a me ew e ku
ji bo çêkirina şablonan ne hewce ye tu hevoksaziyeke zêde hîn bibî.
Motora şablonan a standard ku bi xoscript re tê, %100
veqetandina di navbera pêşkêşkirin û mantiqê de bi kar tîne. Li şûna hevoksaziya
taybet a şablonan, ew tenê pergaleke nîşankirina cihan a gelekî nerm bi kar tîne.
Ji bo agahiyên zêdetir, li beşa Server binêre.

Bala xwe bidê ku, heke tu naxwazî motora şablonan a standard an
webtools-ên standard bi kar bînî, eşkere ye ku divê tu
yên xwe peyda bikî.

Heke tu servera xwe ya webê di chroot, jail an cureyekî din ê sandboxê de dixebitînî,
divê tu girêdanên xo jî di wê jîngehê de saz bikî; tu dikarî
bi ldd bibînî ka kîjan pirtûkxane ji te re pêwîst in (li manpage ya Linux an BSD binêre).
Heke tu dixwazî fermanên shell di xo-skrîptên xwe de bi kar bînî, shellekê jî
(wek bash an ksh) li vê jîngehê kopî bike.

Em dixwazin herweha bibêjin ku em lihevhatina paşverû gelekî ciddî digirin.
Heta taybetmendiyeke taybet a lihevhatina paşverû heye bi navê
'version'. Bi giştî, armanca me ew e ku koda te her û her bixebite. Ji ber vê yekê, tu
qet ne hewce ye koda xwe nû bikî da ku bi guhertoyên nûtir ên
xoscript re lihevhatî bimîne. Armanca me ev e: carekê binivîse, her û her bixebitîne.

Beşa mayî ya vê rêberê ji bo ravekirina berfireh a zimanê bernamesaziyê
xoscript hatiye veqetandin. Skrîptkirina serverê di beşa bi navê
Server de tê nîqaşkirin. Heke tu pêşdebirekî nermalavê yê bi tecrûbe yî, dibe ku tu bixwazî
çend beşan derbas bikî, ji ber ku hin ji wan hinekî zêde berfireh in an
gelekî dişibin pratîkên giştî yên bernamesaziyê. Ji ber vê yekê, ji bo yên ku
jixwe bi çend zimanên bernamesaziyê yên din re tecrûbeya wan heye,
çêtir e ku vê rêberê wek rêberekê referansê bi kar bînin.

## Sazkirina Linux

apache2 û mariadb daxe:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

xoscript daxe.
X bi hejmara guhertoyê ya rast biguherîne!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Pelan li webroot û /bin kopî bike:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Mîhengên apache2 biguherîne:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost bi vê biguherîne:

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

Rûpeleke ceribandinê çêbike:

```
sudo nano /var/www/html/test.xo
```

û bernameyeke ceribandinê ya piçûk binivîse:

```
#!/bin/xo
Server amade-bike.
Bername bi-kar-bîne: ['webtools.xo'].
>> web := Belgeya-Webê nû.
web derxe: ['Hello World'].
```

Destûrê bide apache2 ku bernameya te bi rêya CGI bixebitîne:

```
sudo chmod uog+x /var/www/html/test.xo
```

apache2 ji nû ve dest pê bike:

```
sudo systemctl restart apache2
```

Di gerokê de here rûpela xwe ya ceribandinê:

```
http://localhost/test.xo
```

Divê tu vê bibînî:

```
Hello World
```


## Sazkirina OpenBSD

/etc/httpd.conf biguherîne, vê zêde bike:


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

Heke tu dixwazî SSL bi kar bînî:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ji bo parastina guhertina mifteyan li dijî komputerên quantum,
şîfreya mlkem hilbijêre:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Pela binary ya xo û mods, herweha hemû girêdanan li
chroot zêde bike (bi ldd bibîne).

## Xebitandina mînakan


Ji bo xebitandina yek ji bernameyên mînak ên di pakêtê de:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Wek mînak, ji bo xebitandina mînaka FizzBuzz li ser Linux:

```
./example.sh fizzbuzz Linux
```

Ji bo xebitandina heman mînakê li ser OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ji bo xebitandina mînakê bi avakirineke paqij:

```
./example.sh fizzbuzz OBSD clean
```

## Ceribandinên yekîneyê

Ji bo xebitandina ceribandinên yekîneyê:

```
./runtests.sh
```

Ji bo xebitandina ceribandina yekîneyê bêyî avakirinê (tenê ceribandin):

```
./runtests.sh nobuild
```

## Avakirin

Ji bo avakirinê ji koda çavkanî li ser Linux:

```
make clean
ISO="en" make
```

Li ser OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ji bo avakirina pêveka serverê li ser Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ji bo avakirina pêveka serverê li ser OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Silav dinya

Piştî ku pel gihîşt komputera te, tu dikarî wî veke
û xo bi fermana jêrîn dest pê bikî:

```
xo
```

Ji bo xebitandina XOScriptekê, bernameyê wek pelekê bi paşgira -xo
qeyd bike (bijarte). Herweha, navê pela bernameya xwe
piştî fermana XOScript binivîse:

```
xo myprogram.xo
```

Gava ku tu fermaneke XOScript bi pela bernameya xwe wek
parametre dixebitînî, xo dê pela bernameya te bixwîne û bixebitîne.

{{note}}
Tu dikarî bernameya xwe bi kişandina wê ser nîşana xo jî dest pê bikî.
{{/note}}

{{warning}}
Li ser hin pergalan divê tu berê destûrê bidî xo ku pirtûkxaneyên
dînamîk bar bike.
{{/warning}}

Li gorî kevneşopiyê, bernameya yekem a her zimanekî bernamesaziyê yê nû
divê celebekî silavekê ji dinyayê re be. Di XOScript de, bernameyeke
**Hello world** a weha bi vî awayî xuya dike:

@test598

Gava ku ev nivîs di pelekê de were qeydkirin, wek mînak hello.xo, dikare bi vî
awayî were xebitandin: .

xo hello.xo

Hello world


Tu dikarî encama bernameyê di pencereya reş a li jor de bibînî.
Di seranserê vê rêberê de, heman dîmen dê ji bo nîşandana
encamê were bikaranîn.

{{note}}
Derketin bi D-ya mezin tê nivîsîn.
Bi giştî tişt bi tîpeke mezin dest pê dikin,
heke ew wek nimûneyekê nexebite (rêbazên wê yên
xwe tune bin, tenê dane hebin). Ev kevneşopiyên klas û nimûneyê
yên di zimanên bernamesaziyê yên din de nîşan dide.
{{/note}}


## Hevoksazî 

XOScript zimanekî bernamesaziyê yê *paqij* *tişt-navendî* ye. Ev tê wê wateyê
ku xoscript her tiştî wek tiştekî dibîne, ji ber vê yekê
*cureyên daneyan* ên din tune ne. Di bingeh de sê kiryarên rûtîn ên bingehîn
di bernameyeke ku bi XOScript hatiye nivîsîn de hene: *nirx dayîn*, *şandina peyaman*
û *bersivdan*. Danûstandina peyaman di navbera tiştan de beşa sereke ya
bernameyeke XOScript e. Sê kiryarên rûtîn ên cuda li jêr
têne nîşandan:


Kiryar          | Mînak
--------------- | --------
nirx dayîn      |  \>\> x := 1. 
peyamên yekane  | x cot?.
peyama dualî    | 1 + 2.
peyama keyword  | x ji: 0 dirêjî: 10.
bersiv          | <- answer.  


Ev beş dê ramaneke giştî li ser zimanê XOScript bide te
û prensîbên wî yên bingehîn rave bike. XOScript zimanekî piçûk e û
li ser sê kiryaran (li wêneyê binêre) hatiye avakirin, ku dibin
nêzîkî şeş qaîdeyên rêzimanê. Ji bo serwerbûna li ser ziman
ev hemû tişt e.

Xem neke heke tişt di cih de ji te re ne zelal bin: hemû kevirên
avahiyê dê di beşa pêş de (3) werin lêkolînkirin û qaîdeyên bingehîn dê
werin dubarekirin. Lêbelê, ev beş bi giştî wek destpêkeke giştî ya ziman
kar dike. Prensîbên bingehîn dê bi kurtî werin ravekirin
û bi çend mînakên têkildar werin nîşandan. Hûrguliyên ku kêm in
dê paşê werin şirovekirin.

Şîrove di XOScript de bi nîşana \# dest pê dikin. Ji ber vê yekê rêza jêrîn
dê were paşguhkirin:

```
# ev tenê şîroveyek e
```

## Guherbar

Ji bo nirx dayîna
guherbarekê tu nîşana danasîna guherbaran bi kar tînî: >>. Navê
guherbarekê dikare hemû nîşanan bihewîne ji bilî: <-, :=, valahî,
xal, bêhnok, cotxal, nîşanên dunikê [' '], û kevanek ().
Herweha, guherbarek nikare ji gelek rêzan pêk were. Ji kerema xwe bala xwe bidê
ku guherbarek nikare bi hejmarekê an nîşana kêmkirinê dest pê bike.

Ev mînakên guherbarên derbasdar in:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolar'].
>> +plus := Rast.
>> şîfreya-bikarhêner := ['Pssst!'].
```

Guherbarên nederbasdar wek mînak ev in:


```
>> -123 := ['hejmara neyînî'].
>> password of bikarhêner := ['Nehênî'].
>> password.of:bikarhêner := ['Nehênî'].
>> ,x := 10.
```

{{note}}
Ne hewce ye tu ti tîpekê biparêzî
(di nav de dunik, dunikên ducar, sînorên
nivîsê) di
nivîseke literal de, heta ku ew
ji bo lexer nezelaliyê çênake.
{{/note}}

Piştî ku guherbarek hate danasîn, dikare bi azadî were bikaranîn. Ev tê wê wateyê
ku tenê carekê pêwîst e nîşana danasînê bi kar bînî, gava yekem
ku tu guherbarê bi kar tînî (danasîn).

Bi awayekî zelaltir, tu nikarî bi rasthatinî dest bi dayîna nirxekê bi
guherbara xwe bikî *(x := 2)*, ji ber ku divê tu pêşî guherbarê danasîne *(\>\>
x := 2)*. Lêbelê, piştî danasînê tu dikarî nirxa wê biguherînî
bêyî bikaranîna nîşana danasînê*(\>\> x := 2. x := 3.)*.

Bala xwe bidê ku mecbûrî ye di dema danasînê de nirxekê bi guherbarekê
bidî. Berevajî zimanên bernamesaziyê yên din, destûr nayê dayîn
guherbarekê bêyî nirx danasînî. Girîng e ku her guherbar bi eşkereyî
bi nirxeke destpêkê ve were girêdan. Digel vê, tu dikarî bi azadî
guherbarê bi tişta **Tune** dest pê bikî. Di vê rewşê de, guherbar dikare
wek vala were hesibandin *(\>\> x := Tune.)*. Bi kurtî, danasîna
guherbarekê bêyî nirxeke destpêkê ne destûr e. Ji ber vê yekê,

```
>> x.
```

nederbasdar e û dê peyameke şaşiyê bide.

{{note}}
xoscript qada dînamîk a guherbaran bi kar tîne, ji bo
hûrguliyan li beşa Fonksiyon binêre.
{{/note}}


## Literal

XOScript her tiştî wek tiştekî dibîne; yanî, hemû hejmar, nivîs
û perçeyên kodê. Hejmar, wek 1, 2, 100, -999 û 1,234 tiştên
Hejmar in. Hemû nivîsên di navbera nîşanên dunikê yên yekane de tiştên Nivîs
in. Hemû perçeyên kodê yên di navbera kevanekên kulî {...} de tiştên
Fonksiyon in.

Literal         | Tişta root   | Mînak
--------------- | ------------ | ----------
hejmar          | Hejmar       | 1,2,3... 
nivîs           | Nivîs        | \['hello'\]
fonksiyon       | Fonksiyon    | { 1 + 2. }.
                
     
Tiştên wek hejmar û nivîs, her tim koka xwe di tişteke root de
dibînin. Wek mînak, hemû hejmar ji tişta **Hejmar** tên. Hemû
nivîs ji **Nivîs** tên û hemû perçeyên kodê ji **Fonksiyon**. Bi
dorê, hemû ev tişt ji **Tişt** tên, ku bi rastî, tişta
root a hemû tiştan e.


## Peyam

Bernamesazî di XOScript de di bingeh de tê wateya
şandina peyaman ji tiştan re. Nîşandana giştî ji bo şandina peyamekê ji
tiştekî re weha ye:

```
<object> <message>
```

Ji bo ku tu bizanî ka hejmara **2**, wek mînak, hejmareke cot e an na,
peyama **cot?** ji tişta **2** re tê şandin:

```
2 cot?
```

Bersiv dê **Rast** be (dîsa, tiştek). Peyamên nenas bi gelemperî
ji aliyê tiştan ve tên paşguhkirin; ji ber vê yekê ti şaşî çênabe. Hin tişt (wek
hejmar an nivîs) bi awayekî pêşwext diyarkirî bersiva peyameke nenas didin
(li ser vê mijarê paşê bêtir).

Tiştek dikare sê cureyên peyaman werbigire. 

Cure            | Hejmara argûmanan
--------------- | -------------------
Yekane          | 0      
Dualî           | 1     
Keyword         | 1+    


Pêşî, **peyamên
yekane** hene, li mînaka li jor binêre, ku bê argûman in. Duyem,
**peyamên keyword** hene, ku yek an çend argûmanên wan hene,
wek mînak:

```
>> x := Hejmar di-navbera: 1 û: 10.
```

Di vê rewşê de peyama **di-navbera:û:** ji **Hejmar** re tê şandin, ku
tişta root a hemû hejmaran e. Encam dê hejmareke tesadufî be
di navbera 1 û 10 de. Di dawiyê de, **peyamên dualî** hene, ku
tenê yek tîp û yek argûmanê wan heye:

```
2 + 3
```

Ev dişibe hesabeke matematîkî, lê bi rastî ew tenê peyameke din e. Peyama
**+** ji **2** re tê şandin, bi argûmana **3** ku dê bersiva
**5** vegerîne. Peyamên dualî dikarin bêyî cotxalê werin nivîsîn.

Peyamên dualî dikarin li pey hev werin rêzkirin:

```
>> x := 3 + 2 - 1.
```

Di vê perçeyê de **+ 2** pêşî ji tişta **Hejmar** **3** re tê şandin, ku
dibe tişta Hejmar **5**, piştre **-1** ji vê
hejmarê re tê şandin. Xwendevanên baldar bi rastî ferqa ku ev
protokol li hember rêza matematîkî ya kevneşopî ya operatoran nîşan dide
dibînin. XOScript rêza matematîkî ji bo
hevgirtina pergala xwe ya peyaman paşguh dike. Di encamê de, hesab:

```
2 + 3 * 5 = 25
```

ne 17 e.

Ev bi zanebûn e. Kevanek dikarin ji bo guhertina rêzê werin bikaranîn:

```
2 + (3 * 5) = 17
```

Piraniya tiştan wek bersiva peyameke diyar xwe
vedigerînin. Ev alîkar e ji ber ku ew teşwîqa diyaloga bêtir bi vê
tiştê re dike, bi şandina peyameke din jê re:

```
Derketin binivîse:
[' merheba '] valahiyan-jêke tîpên-mezin.
```

```
MERHEBA
```

Li vir, du peyam ji tişta **Nivîs** re tên şandin: **valahiyan-jêke**, li pey wê
**tîpên-mezin**.

Di perçeya jêrîn de, bikaranîna bêhnokê pêwîst e da ku nîşan bide
ku peyameke nû tê. Wekî din, XOScript dê tevlihev bibe.

```
Derketin binivîse: ['Hello!'], rêza-nû.
```

Pêşî, peyama **binivîse:** ji nîşana pênûsê re tê şandin, li pey wê
**rêza-nû**. Bêyî bêhnokê, XOScript dê bifikire ku tu dixwazî
**rêza-nû** ji **nivîs** **Hello!** re bişînî, karekî bêmane.

Rêza pêvajoya peyaman weha ye: ji çepê ber bi rastê;
bi peyamên di nav kevanekan de dest pê bike, li pey wan peyamên yekane. Paşê,
peyamên dualî û di dawiyê de peyamên keyword. Li mînaka
jêrîn binêre:

```
Derketin binivîse: 0.5 gilover-bike + (2 - 1), rêza-nû.
```

XOScript her tim ji çepê ber bi rastê dixwîne: pêşî, peyama **binivîse:**
ji Derketin re tê şandin û li pey wê peyama **rêza-nû** tê. Di nav
argûmanê bi xwe de, XOScript ji çepê ber bi rastê dixwîne, ji ber vê yekê **0.5 gilover-bike**
piştre **+**.

{{note}}
Peyama rêza-nû tîpeke rêza nû li nivîsê zêde dike.
Navê vê peyamê ji pergalên telegrafê hatiye îlhamkirin.
Peyamên di pergalên telegrafê de 
gelek caran peyva STOP bi kar dianîn da ku dawiya hevokê nîşan bidin
(ji ber ku nîşanên xalbendiyê ne pêbawer an biha bûn).
{{/note}}

Herweha, **gilover-bike** li ser **+** pêşî tê, ji ber ku ew
**peyameke yekane** ye. Ji ber kevanekan, **2 - 1** pêşî tê
hesabkirin, piştre **1** li encama **0.5 gilover-bike** (1) tê zêdekirin.

Tevahiya pêvajoyê dê encama **2** bide, ku herweha bersiva
nivîsandî ye. Piştî bêhnokê peyama rêza-nû tê, ku kursorê
dibe rêzeke nû. Bê guman, riya herî baş ji bo fêmkirina tevahî ya
rêza bernameyên XOScript pratîk e.

Hêjayî gotinê ye ku di XOScript de, berevajî gelek zimanên bernamesaziyê
yên din, valahî beşeke bingehîn a hevoksaziya wî ne. Bi
taybetî di peyamên dualî de, valahî dikarin hin
tevliheviyê çêbikin. Her tim piştî peyameke dualî valahiyekê bi kar bîne. Tu nikarî
hejmarekê rasterast bi peyamê ve girêdî, wek mînak: 

```
3 + 2
```

ji vê cuda ye

```
3 +2
```

Mînaka yekem (**3 + 2**), peyama
**+** ji hejmara **3** re dişîne, bi argûmana hejmara **2**. Encam,
di vê rewşê de, dê **5** be. Di mînaka duyem de (**3 +2**),
peyama yekane **+2** ji hejmara **3** re tê şandin. Li gorî
kontekstê, dibe ku ev encameke gelekî cuda bide.

## Rêbazên ku tune ne

Şandina peyamekê ji tiştekî re fonksiyona ku bi
vê tiştê ve di bin wî navê peyamê de hatiye girêdan bang dike. Heke tu peyamekê bişînî
ku nayê fêmkirin, tişta wergir dê peyama te paşguh bike
û li şûna wê referansekê ji xwe re vegerîne ji bo danûstandina bêtir.
Ji vê re şandina peyaman a tolerans tê gotin.

Mînak:

```
Derketin binivîse: Tişt blah, rêza-nû.
```

Ev ti şaşiyê nade. Ew tenê nivîsa **Tişt** çap dike.


## Herikîna kontrolê

Di XOScript de ne hewce ye ku ji bo *loop* û *if* qaîdeyên rêzimanê
yên cuda hebin. If-hevokek tenê peyameke sade ya **rast:** an **şaş:** e
ji tişteke **Rast** an tişteke **Şaş** re:

```
2 cot? rast: {
	Derketin binivîse: ['Du hejmareke cot e'], rêza-nû.
}.
```
Di mînaka berê de, peyama **rast:** ji **Rast** re tê şandin, (bersiva
pirsê: gelo 2 hejmareke cot e?) Wek argûman perçeyeke kodê ya zêde
jî tê şandin: tişteke **Fonksiyon**. Ev fonksiyon li ser
ekranê dinivîse ku 2, bi rastî, hejmareke cot e.

Ji bo *loop* jî ne hewce ye qaîdeyên nivîsandinê yên cuda hebin. Ji bo
xebitandina perçeyeke kodê sê caran, tenê **\*** bi argûmana
**3** ji wê **Fonksiyon** re bişîne:

@test5

Di vê perçeya kodê de **i** îndeks e. Ji ber vê yekê cara yekem ku Fonksiyon
tê xebitandin, **i** wekhevî 0 ye, cara din ku tê xebitandin, **i** = 1 û
hwd.

Werin em mînakeke din binirxînin. Gava ku tabloyeke veguhertinê divê
ji *kJ* (kîlojûl) bo *kcal* (kîlokalorî) bi gavên 100 were çapkirin,
ji bo nîşandana rast li jêr binêre:

@test599

Li vir, hejmara rêza heyî ji parametreya
**:line** re tê veguhastin. Di destpêka fonksiyonekê de, parametreyên fonksiyonê
tên diyarkirin. Parametreyên nehatine bikaranîn vala dimînin (**Tune**). Parametre
her tim di destpêka fonksiyonê de tên danîn, rasterast piştî kevaneka
kulî ya destpêkê û berî wan cotxalek tê.

Peyama **heta-ku:**, tevliheviyeke *loop* û *şert* e.
Du fonksiyon dikarin bi peyama **heta-ku:** werin girêdan. Fonksiyona wergir
dê bidome heta ku fonksiyona piştî cotxalê encameke neyînî
bide. Mînak:

@test600

Di perçeya kodê ya li jor de **1** li **x** tê zêdekirin heta ku
**x** ji **5** piçûktir be. Gava ku ev êdî ne wisa be, fonksiyona duyem
dê bi **Şaş** bersiv bide, di encamê de, xebitandina
fonksiyona yekem dê biqede. Bala xwe bidê ku **x** li derveyî
fonksiyonê hatiye diyarkirin û guherbareke giştî ye. Ji bo bêtir fêrbûna qaîdeyên qadê,
li beşa li ser Fonksiyonan binêre.

## Navtêxistina nivîsê

Lîsteya *kJ/kcal* dikare
xweşiktir were pêşkêşkirin. Bi tercîhî, lîste dê weha be:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Gava ku tu encama tercîhkirî dikî şablonek, nîşandana wê
dikare ev be:

```
number1 kJ ➞ number2 kcal
```

Ev tê wê wateyê ku **number1** ji bo nirxa kJ û **number2** ji bo
nirxa kcal e. Navtêxistina nivîsê di XOScript de bi vî awayî kar dike. Ji bo vê
di XOScript de qaîdeyên rêzimanê yên cuda ne hewce ne. Tenê
peyva ku divê were guhertin ji nivîsê re bişîne, bi nivîsa cîgir
wek argûman:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Encam:

```
100 kj ➞ 23.9 kcal
```

Ev qaîdeya cîgirkirinê ji bo her peyameke nediyarkirî ya ku ji aliyê
tişteke **nivîs** ve tê wergirtin kar dike. Her peyama ku ji aliyê tişta
**nivîs** ve nayê naskirin, dê weha were şirovekirin: *nivîsa peyamê
bi nivîsa di argûmana peyamê de biguherîne.* Tu dikarî
bernameyê weha biguherînî:


@test601


Ji bo ku tevlihevî li ser kîjan peyam dikare an nikare wek
cîgir were bikaranîn çênebe, çêtir e ku nîşaneke şablonê wek &lt; &gt;
ji bo beşên nivîsê yên di şablonê de ku
divê werin guhertin bi kar bînî.

## Nirxên vegerê

Ji bo bersivdana peyamekê tîra vegerê
(*<-*) tê bikaranîn. Mînaka jêrîn nîşan dide ka meriv çawa karekî
ji bo hesabkirina sedîyekê çêdike:

@test602

Piştî ku kar hate diyarkirin û bi guherbara **percentage** ve hate girêdan,
peyama **bisepîne:û:** bi argûmanên **100** û **7** tê şandin.

Ev dê karê li ser **100** û **7** bixebitîne, yanî, %7 ji 100.
Bi bikaranîna tîra vegerê, bersiv ji karê vedigere
bernameya sereke.

## Berfirehkirin

Her çend ev kod derbasdar be jî, kêmasiyeke wê heye
ji ber ku divê rêza argûmanan were bîrkirin. Ji ber vê yekê, çima em
wê weha nanivîsin: *7 percent of: 100 *? Ev dê gelekî bêtir
*xwezayî* xuya bike. Ji bo ku ev mimkun bibe, divê em tişta dêûbav a
**7** biguherînin, ku tişta **Hejmar** e, da ku ew peyama
**percent of:** fêm bike. Ev dikare bi şandina **gava:bike:** ji
tişta Hejmar re pêk were, bi vî awayî:

@test603

Ji ber ku sedî, di vê rewşê de, hejmar bi xwe ye, em behsa xwe dikin,
peyva sereke *xwe*. Bi kurtî, nîşana xwe tê wateya: *vê
peyamê ji ez-bixwe re bişîne*.

# Tişt

{{messages}}

Ji bilî sererastkirin û berfirehkirina tiştên heyî, tu dikarî
bi xwe tiştên nû jî çêbikî, tenê bi şandina peyama **nû**. Bifikire ku tu
dixwazî tişteke fatûreyê çêbikî ku rêzeke hejmarkirinê ferz dike,
di wê rewşê de, pêşî tişteke fatûreyê ji te re pêwîst e.

Ji ber ku her tişt ji tiştekî din tê, ku ew jî bi dorê,
di dawiyê de ji tişta root a hemû tiştan a bi navê Tişt tê,
divê biryarek were dayîn ka tişta te ya nû dê li ser kîjan ji wan
tiştên din were avakirin. Tişta te ya nû hemû taybetiyên
tişta ku li ser hatiye avakirin mîras digire, yanî, ya ku peyama **nû**
di destpêkê de jê re hatiye şandin.

Di vê mînakê de tişteke bi qasî neutral tê tercîhkirin, yek bêyî
gelek taybetiyên mîraskirî. Ev hilbijartineke hêsan pêşkêş dike, ji ber ku di wê
rewşê de tişta nû dikare li ser tişta root bi xwe were avakirin ku
**Tişt** e. Nîşandana pergala fatûreyê ya armanckirî dê wê demê
weha be:

@test604

Hejmara fatûreyê ya heyî di tiştê de tê hilanîn, ji ber vê yekê
peyva sereke **xweyî** li pêşiya wê hatiye danîn. Ji vê re *taybetî* tê gotin;
hûrguliyên zêdetir dê werin.

Hin karsazî tercîh dikin ku sal di hejmarên fatûreyan de
hebe. Di vê rewşê de, tu dikarî tişteke fatûreyê ya nû li ser
tişteke fatûreyê ya berê çêbikî, lê ya ku derfetê dide bikarhênerê xwe
ku saleke diyarkirî binivîse:

@test605

Ne hewce ye ku pêkanîna peyama **hejmar**
dîsa were nivîsîn, ji ber ku ew ji **tişta fatûreyê** ya berê hatiye nivîsandin
tê mîraskirin; di encamê de, koda kevn dikare dîsa were bikaranîn. Di XOScript de têgehên
wek klas û têgehên din ên têkildar tune ne. Ev tê wê wateyê ku tişt
tenê dikarin ji tiştên din mîras bigirin, ku wek *mîrasa
prototîpî* jî tê zanîn.

Niha, werin em vegerin ser taybetiyan. Taybetiyên tiştan tenê dikarin
ji *hundirê hiyerarşiya tiştê* werin gihîştin, ji ber vê yekê ev taybetî
ji aliyê tiştên din ve nayên dîtin.

Berevajî zimanên bernamesaziyê yên din, hemû taybetiyên tiştan
tenê ji tişta ku taybetî çêkiriye û ji tiştên jê hatî re
xuya ne. 

Teknîkeke ku pir tê bikaranîn ew e ku tiştek wek celebekî *nexşeyê* were bikaranîn,
ku, wek mînak, bi fatûreyên ku berê hatin nîqaşkirin re wisa ye.
Mînakeke din a baş **Point** e. Em bibêjin ku tu
bernameyeke komputerê çêdikî ku bi bikaranîna xalên li ser nexşeyê hesaban dike. Tu
dikarî tişta **Point** pêş bixî ku taybetiyên
x-koordînatê û y-koordînatê dihewîne, ku dê bi rêya peyaman ji
cîhana derve re werin peydakirin:

@test606

Peyama **=** du xalan bi bikaranîna peyama **û:** dide ber hev. Berhevkirina
yekem dibe **Rast** an **Şaş**. Ev tiştên mantiqî
ne. Gava ku tu peyama **û:** ji tişteke Rast re dişînî, û
tişta argûmanê ya piştî cotxalê jî **Rast** be, wê demê tu dê
dîsa bersiva **Rast** werbigirî. Gava ku yek ji wan **Şaş** be, tu dê
bersiva **Şaş** werbigirî. Bala xwe bidê ku xalek nikare koordînatên
ya din bixwîne. Pêwîst e ku peyamekê ji xala din re bişînî da ku
van daneyan bixwazî: **x-coordinate** û **y-coordinate**. Herî dawî, wek ku
berê hate ravekirin, taybetî tenê ji hundirê
malbata tiştê bi xwe ve dikarin werin wergirtin. 

Bala xwe bidê ku peyama **=** li vir ji bo pêkanîna berhevkirina xalan
tê bikaranîn. Bi heman awayî, peyameke din jî dikaribû were bikaranîn, wek:
**is:** an **equal:**, lêbelê dîsa bikaranîna tîpa **=** di vê rewşê de
guncav xuya dikir.

## Mîras

Tu dikarî koda berê nivîsandî dîsa bi kar bînî da ku hiyerarşiyeke
tiştan çêbikî. Wek mînak:

```
>> Ajal := Tişt nû.
>> Kûçik := Ajal nû.
>> Pûdil := Kûçik nû.
```

Di vê rewşê de, **Dog** hemû tevger û taybetiyên
**Animal** mîras digire û, bi dorê, tişta **Animal** hemû tevgerên
**Tişt** mîras digire, ku tişta root a hemû tiştan e.


## Ji nû ve diyarkirin


Di mînaka jêrîn de cureyekî nû yê lîsteyê tê çêkirin:
**Combination**, ku tê de tê garantîkirin ku her hêman yekta ye. Fonksiyonên
lîsteyê bi rêya mîrasê dîsa tên bikaranîn:

@test607

Binêre ka çawa **red**-a duyem ji lîsteyê tê derxistin.

Carinan, dibe ku pêwîst be tevgereke tiştekî ji nû ve were diyarkirin.
Wek mînak, gava ku hejmar tên zêdekirin û divê yekîneyên pîvanê
werin hesibandin. Di mînaka jêrîn de tişta **Size**
tê çêkirin. Ev tişt hejmarekê vedigerîne ku, di dema zêdekirinê de,
yekîneya hejmara ku tê zêdekirin dihesibîne. Tişta **Hejmar**
kontrol dike ka mijar *inch* e an *foot* e. Koda bernamesaziyê
dikare dişibe ya jêrîn:

@test608

## Vegerandin

Di mînaka berê de, **nîşana** zêdekirinê ji nû ve tê diyarkirin. Bala xwe bidê
ku di dawiyê de zêdekirina dawî dîsa jî divê were kirin, ku, bi rastî,
li ser rêza jêrîn pêk tê:

```
>> cewab := xwe + (hejmar x faktor).
```

Niha, XOScript çawa fêm dike ku ev **nîşana** zêdekirinê behsa
mantiqa orîjînal a zêdekirinê dike?** Wek mînak, şirovekirineke din
dikare ev be ku XOScript dê heman peyamê dîsa û dîsa ji heman
tiştê re bişîne ku, bi dorê, dê bibe **loopeke bêdawî**. Eşkere ye,
ev ne armanc e. Gava ku tu peyamekê ji tiştekî re dişînî,
ku dê heman kodê bixebitîne, XOScript dê fêm bike,
di vê rewşê de, ku mebest peyama binî ya ji nû ve diyarkirî ye. Ji ber vê yekê, bernameya
te dê bi awayekî otomatîk li dijî vê celebê loopên bêdawî
were parastin. Lêbelê, gava ku armanca te bi rastî ew e ku heman fonksiyonê ji
fonksiyona heyî bixebitînî, wê pêwîst be ku pêşî peyama
**xwe-bangker** bişînî. Di vê rewşê de, encam dê loopeke
bêdawî be. Lêbelê ji bo karên vegerandî bikaranînên kêrhatî hene, wek
mînak, bifikire ku tu dixwazî faktorîyela hejmareke diyarkirî
hesab bikî. Di wê rewşê de, tenê peyama **factorial** li
Hejmar zêde bike:

@test609

Ev vegerandinê dixwaze. Bi rastî, karê ku bi
peyama **factorial** ve girêdayî ye, divê di nav wê fonksiyonê de dîsa were xebitandin.
Ji ber vê yekê, pêwîst e ku fonksiyona faktorîyelê ji hundirê
fonksiyona faktorîyelê bi xwe were bangkirin. Wek qaîde, XOScript dê rê li ber vê rûtînê bigire,
ji ber metirsiya ketina nav loopeke bêdawî. Ji ber vê sedemê,
pir girîng e ku berî peyamê peyva **xwe-bangker** were danîn. Ev
tê kirin da ku XOScript ji vê yekê haydar be ku
mebesta te xebitandina heman karî ye, û ku te şaşî nekiriye.

## Tiştên mîna klasan

Her çend xoscript klasan pêşkêş neke jî, teqlîdkirina tevgera
mîna klasan pir hêsan e. Tenê peyama nû ji nû ve diyar bike.

```
>> Ajal := Tişt nû.
Ajal gava: ['nû'] bike: {
	<- xwe nû amade-bike.
}.

Ajal gava: ['amade-bike'] bike: {
	xweyî deng := ['?'].
	xweyî ling  := 4.
}.
```

Di perçeya kodê ya li jor de, em tişteke bi navê Animal çêdikin.
Ev tişt wek *nexşeyekê* ji bo hemû cureyên heywanan kar dike
wek se û pisîk. Tişta dêûbav Animal bi
A-ya mezin tê nivîsîn da ku nîşan bide ku ev tişteke mîna klasê ye.
Piştre em peyama nû ji nû ve diyar dikin bi nivîsandina rêbaza xwe ya nû.
Di vê rewşê de ew peyama nû ji xwe re dişîne, li pey wê peyama
amade-bike. Ji ber ku xoscript bi awayê standard vegerandinê asteng dike, ev nabe
sedema loopeke bêdawî. Li şûna wê, ew ê peyama nû ji tişta dêûbav re bişîne
(Tişt) û di encamê de nimûneyeke nû ya Animal çêdibe. Ji ber vê yekê em
tişteke nû çêdikin, li ser heman tişta ku me rêbaza xwe ya nû jê re çêkiriye.
Ev bi tevahî derbasdar e. Niha em peyama amade-bike jî dişînin, ev garantî dike
ku tişta Animal ji bo taybetiyên xwe nirxên standard hene. Bi awayê standard
heywanek 4 lingên wê hene û deng nenas e (ji ber vê yekê nîşana pirsê).
Ji bo çêkirina nimûneyeke nû ya Animal a me, em dikarin tenê bibêjin:

```
>> a := Ajal nû.
```

Niha em nimûneyeke nû ya Animal bi 4 lingan, dengê nenas û
rêbazeke amade-bike werdigirin. Mîna di zimanên OOP ên din de em dikarin
Animal a xwe jî berfireh bikin:

```
>> Kûçik := Ajal nû.
Kûçik gava: ['amade-bike'] bike: {
	xwe amade-bike.
	xweyî deng := ['direwe'].
}.
```

Em dikarin vê bi hêsanî bi zêdekirina rêbazeke nivîsê biceribînin:

```
Ajal gava: ['nivîs'] bike: {
	<- xweyî ling nivîs + xweyî deng.
}.
```

Werin em hemûyan bi hev re deynin:

@test13


Çêkirina tiştekî ku di rewşeke destpêkê ya diyarkirî de ye, pirsgirêkeke
pir caran derdixe holê. Bifikire ku divê tişteke **Rectangle** were çêkirin,
da ku dorhêl û rûber werin hesabkirin. Nîşandaneke mimkun dê ev be:


```
>> Çargoşe := Tişt nû.

Çargoşe gava: ['rûber'] bike: {
	<- xweyî dirêjî * xweyî pehnahî.
}.
```

Eşkere ye, danîna dirêjî û firehiyê şertekî pêşîn e. Ji bo vê
armancê, peyamên **dirêjî:** û **width:** dikarin werin zêdekirin:


```
Çargoşe gava: ['length:'] bike: { :dirêjî
	xweyî dirêjî := dirêjî.
}.

Çargoşe gava: ['width:'] bike: { :pehnahî
	xweyî pehnahî := pehnahî.
}.

```

Ev çargoşe wê demê dikare weha were bikaranîn:


```
>> çargoşe := Çargoşe nû length: 2, width: 3.
Derketin binivîse: çargoşe rûber.
```

Lêbelê, heke mîhengên destpêkê yên dirêjî û firehiyê werin jibîrkirin,
peyameke şaşiyê dê derkeve:

```
>> çargoşe := Çargoşe nû.
Derketin binivîse: çargoşe rûber.
```

dê şaşiya jêrîn çêbike:

```
Key nehat dîtin:dirêjî
```

Ji bo pêşîgirtina vê, çêtir e ku çargoşeyek
her tim dirêjî û firehiyeke destpêkê hebe, wek mînak 0. Ji ber vê yekê, di vê
rewşê de, pêwîst e ku peyama **nû** **ji nû ve were diyarkirin**.

@test610

Heke em peyama nû ji nû ve diyar bikin, em di bingeh de **klasekê** teqlîd dikin.

Cîhana XOScript bi cûrbecûr tiştan tije ye, ku
ji destpêkê ve ji bernameya te re peyda ne. Di beşên pêş de,
hemû ev tiştên bingehîn dê werin nîqaşkirin.

## Wêneyên rewşê

Tu dikarî tiştekî (bi rewşa wî ya heyî re) li ser dîskê qeyd bikî bi:

```
tiştê-min save-as: ['saved.bin'].
```

Ji bo ji nû ve barkirina tiştê ji dîskê:

```
>> tiştê-min := Tişt load-from: ['saved.bin'].
```

Wêneyên rewşê dikarin ji bo qeydkirina rewşeke diyar an baştirkirina performansê werin bikaranîn.
Barkirina wêneyeke rewşê lexing, parsing û sazkirina sepanê dûr dixe.
Herweha, di pêşerojê de, dibe ku feydeyên performansê yên zêde bi
wêneyên rewşê re werin, wek baştirkirina hin qaliban an dîtin û
baştirkirina rêyên germ.

{{warning}}
Wêneyên rewşê taybetmendiyeke ceribandinî ne, wan di hilberînê de bi kar neyne.
Ji bo çalakkirina taybetmendiyên ceribandinî bi -D EXPERIMENTS berhev bike.
{{/warning}}


@test712

# Tişta Tune

{{messages}}

Tişta Tune
valahiyê, an çêtir, tunebûna agahiyan nîşan dide. Carinan,
tu dê vê tiştê wek bersiva peyamekê werbigirî, gava ku encam
**ti tişt** be. Pirsa herî girîng ku tu dikarî
ji tişta **Tune** bipirsî ev e: **Tune?**. Bersiv
dê her tim **Rast** be.

```
Derketin binivîse: Tune Tune?.
```

encam:

```
Rast
```

Her tiştekî din ji bilî **Tune** dê bi **Şaş** bersiv bide. Perçeya kodê
ya li jor dibe ku hinekî felsefî xuya bike, lê tişta **Tune**
bê guman bikaranînên pir pratîk hene. Wek mînak, tu
dê tişta Tune wek bersiv werbigirî gava ku tu hêmaneke lîsteyê
dixwazî ku tune ye. Tu dikarî tişta Tune jî bi kar bînî
heke tu dixwazî guherbarekê danasînî, lê hîn naxwazî nirxekê diyar bikî.
Li şûna wê, tu tenê nirxa taybet **Tune** **didî** wê. Di
XOScript de destûr nayê dayîn ku guherbarek bêyî nirx were danasîn, wek:


```
>> buha.
```

Li şûna wê, divê tu ya jêrîn binivîsî:

```
>> buha := Tune.
```

@api_None_base

# Mantiqî

{{messages}}

Berevajî piraniya zimanên bernamesaziyê yên populer ên dema nivîsandinê,
XOScript tenê yek tişteke Rast û yek tişteke Şaş
peyda dike. Ji bo zelalkirinê, her cara ku tu **Rast** dinivîsî, ev nayê
wê wateyê ku tişteke nû hatiye çêkirin. Li şûna wê, tu her tim referansekê bi kar tînî. Ev
tê wê wateyê ku gava tu ya jêrîn dinivîsî:

\>\> x := Rast.

**x** behsa tişta **Rast** dike. Koda şertî û loop jî
vê referansê kontrol dikin. Di XOScript de, wateya **Rast** û **Şaş**
ne sabît e. Bi rastî, bernameyeke XOScript bi hevokeke weha
gelekî tê hejandin:

Rast := Şaş.

Encama kiryarên weha nediyar e, lêbelê ew dîsa jî kiryareke derbasdar e
û ji ber vê yekê bi awayekî fermî destûr e. Herweha, tişteke Mantiqî
heye, ku tişta root a hem **Rast** û hem **Şaş** e, ji ber ku her du
jî ji tişta root tên. Lêbelê, tişta Mantiqî bi xwe
ti bikaranîneke pratîk peyda nake.

## Xefik

Di bikaranîna **û:** û **an:** de hişyar be

```
Derketin binivîse: (Şaş or: Rast or: Rast), rêza-nû.
Derketin binivîse: (Şaş an: Rast, an: Rast), rêza-nû.
```

Encam dide

```
Şaş
Rast
```
ji ber ku peyama **an:** tenê 1 argûmanê digire. Peyama yekem
**an:an:** ji Şaş re dişîne, ku tune ye, ji ber vê yekê tişt
peyamê paşguh dike û xwe vedigerîne (Şaş). Li aliyê din, rêza duyem
**an:** dişîne li pey wê **an:**-eke din (bi bikaranîna nîşana zincîrê, yanî bêhnokek: ,).


@api_Boolean_base

# Hejmar

{{messages}}

Her cara ku tu hejmarekê dinivîsî, wek mînak 9, -10, an 3,12, li pişt
perdeyê, XOScript dê van hejmaran veguherîne tişteke **Hejmar**. Tu
dikarî peyaman ji vê tişta Hejmar re bişînî, an tu dikarî hejmarê
bidî guherbarekê û paşê peyaman bişînî:

```
10 cot?

>> deh := 10.
deh cot?

```

Her du nîşandan jî derbasdar in. Tişta Hejmar bersiva peyamên
jêrîn dide...

Piraniya van peyaman bi xwe zelal in û destûrê didin te ku
karên matematîkî an berhevkirinan pêk bînî.

{{note}}
Bala xwe bidê ku tu dikarî ≤ ≥ ≠ × û ÷ li şûna hevtayên wan ên ASCII bi kar bînî.
Ev mijareke tercîhê ye.
{{/note}}

Ferqa di navbera peyamên matematîkî yên dualî (+) û
guhertoyên wan ên keyword (zêde-bike:) de ew e ku ya yekem dê
hejmareke nû vegerîne, ku encama karî ye, lê bi
ya duyem tişt bi xwe tê guhertin. Ev di mînaka
jêrîn de tê nîşandan:

@test597

Di mînaka li jor de, b = 4 û a = 3. Bi **zêde-bike: 2** nirxa
a 2 zêde dibe, lê **+ 3** hejmareke nû çêdike ku
wekhevî a + 3 ye. Heman tişt ji bo karên matematîkî yên din jî derbasdar e, wek
lêdan. Bi bikaranîna nîşana lêdanê, tu dê tişteke
nû wek bersiv werbigirî. Heke tu peyama **carî:** bi kar bînî,
tu dê hejmarê bi xwe lêxî.

Bi peyama **di-navbera:û:**, wek mînak di: **Hejmar
di-navbera: X û: Y** de, tu dê hejmarekê di navbera X û Y de bistînî. Bi vî
awayî, her hejmareke tesadufî dikare were çêkirin:

```
>> a := Hejmar di-navbera: 1 û: 10.
Derketin binivîse: a, rêza-nû.
```

Ji guhertoya 1.4 ve, çêkerê hejmarên tesadufî yê navxweyî yê xoscript
li gorî zanîna me ji aliyê krîptografîk ve ewle ye.

Tu dikarî **yekîneya-hejmarê** bi hejmarekê ve girêdî, wek mînak, **6
apples**. Her peyama ku ji aliyê
hejmarekê ve nayê naskirin dê wek yekîneya hejmarê were hesibandin. Tu dikarî yekîneya
hejmarekê bi rêya peyama yekîneya-hejmarê bistînî:

Yekîneya hejmarê di bingeh de tişteke Nivîs e ku bi tişta Hejmar re
tê hilanîn. Yekîneya hejmarê herweha piştî hejmarê di
fermaneke **binivîse:** de tê çapkirin. Yekîneyên hejmarê dikarin ji bo zêdekirina mîqdaran
bi diravên tevlihev werin bikaranîn, wek mînak. Dema zêdekirina mîqdaran, tu dikarî
yekîneyên hejmarê bixwazî. Mînaka bernameyê ya jêrîn vê
prensîbê bi bikaranîna hesabkereke diravê ya dîrokî nîşan dide (ji ber ku rêjeya
guhertinê bi qasî sabît dimîne!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Nivîs

{{messages}}

Her cara ku nivîsek di navbera **blokan û nîşanên dunikê** ['...'] de tê danîn,
XOScript dê ji bo te tişteke nivîsê ya nû çêbike. Lêbelê, piştrast
be ku nîşanên dunikê yên rast bi kar tînî. Nîşana dunikê ya li
destpêka nivîsê ji ya li dawiyê cuda ye (ev destûrê dide te
ku duniknîşana yekane bêyî parastinê bi kar bînî).

## UTF8

Nivîs di xoscript de bi gelemperî nivîsa bi utf8 kodkirî dihewînin. Her çend
ji aliyê teknîkî ve mimkun be ku naveroka binary an ne-utf8 di
nivîsekê de hebe, tê pêşniyarkirin ku ji bo vê blob bên bikaranîn. Blob
ji aliyê pêveka serverê ve tên peydakirin (li beşa ffi binêre).
Bi giştî blob/ffi li ser bingeha
pêvek/platformê tên peydakirin, ji ber ku ew bi platform
û mîmariyê ve girêdayî ne (ffi/blob). Bingeha zimanê skrîptê hewl dide
ku bi qasî ku mimkun e ji platformê serbixwe bimîne.

## Veguhertina cureyê

Tu dikarî kopiyeke her tiştî
bi cureyekî din çêbikî bi bikaranîna peyamên jêrîn:

Peyam   | Encam
------- | ------
hejmar  | Vediguherîne hejmarekê
nivîs   | Vediguherîne nivîsekê
mantiqî | Vediguherîne nirxeke mantiqî
  
Qaîdeyên jêrîn **derbasdar in**:

peyam    | Tune      | Mantiqî            | Hejmar                | Nivîs     | Yên din              
-------- | --------- | --------           | --------              | --------  | --------
mantiqî  | Şaş       | tune               | 0→Şaş yên din→Rast    | Rast      | Bi piranî Rast
hejmar   | 0         | Şaş→0 Rast→1 | tune                      | ['n']→n | Bi piranî 1
nivîs    | ['Tune']  | ['Şaş']/['Rast'] | ['n']                 | tune      | Girêdayî ye

## Kopîkirin

Nirx di XOScript de her tim **bi referansê** tên derbaskirin. Di zimanên din de
ev girêdayî cureyê nirxê ye, di XOScript de tenê yek rê heye,
bi referansê. XOScript qet kopiyeke nirxekê çênake. Ji bo kopîkirina tiştekî,
divê tu peyama **kopî-bike** bişînî. 

@test611

Li vir, dibe ku te hêvî kiribe ku encam dê Dolly be, li şûna
Donny. Lêbelê, ev ne wisa ye ji ber ku her du nav behsa heman
tiştê dikin. Dema xebata bi loopekê re, tiştekî wisa diqewime:

@test612

Bi rastî, XOScript **her tim** referansan bi kar tîne, ji ber vê yekê li ser **:quantity**
loopa li jor jî referansa hêmana
di lîsteyê de nîşan dide.

Ji bo kopîkirina tiştekî, divê tu vê kiryarê
**bi eşkereyî** diyar bikî:

@test613

Bi şandina peyama yekane **kopî-bike** ji nivîsekê re, tişt
kopiyeke heman tişta nivîsê vedigerîne. Mimkun e ku tiştên Hejmar,
tiştên mantiqî, lîste û ferheng bi heman awayî werin kopîkirin.

Tu dikarî pêkanîna xwe ya kopîkirinê jî diyar bikî, ev heta
pêwîstiyek e heke tu tiştên xwe çêbikî. Pêkanîna
standard a kopî-bike ji bo lîsteyekê kopiyeke rûberî çêdike, ew
lîsteyeke nû bi heman hêmanan çêdike.

@test614

Di vê rewşê de, 4 tenê li kopiyê tê zêdekirin.
Lêbelê, ji ber ku kopî rûberî ye, tiştên di her du lîsteyan de
heman in.

@test615

Ji ber vê yekê heke em 2 li her navekî di kopiyê de zêde bikin, lîsteya
orîjînal jî tê bandorkirin.

Ji bo çareserkirina vê divê em **kopiyeke kûr** çêbikin. Kiryareke kopîkirinê ya weha
ji bo lîsteyekê dikare weha were pêkanîn:

@test616

Herweha, bala xwe bide peyama xwe-bangker, pêwîst e ev peyam
berî peyama kopî-bike were şandin.

Girîng e ku were bîrkirin ku her çend kopiyeke tiştekî
gelek caran heman xuyabûna orîjînalê hebe jî, ew, bi rastî,
qet ne heman e. Tişta root peyama **equal:** diyar dike,
ku dikare ji bo berhevkirina nasnameya tiştan were bikaranîn. Li mînaka
jêrîn binêre:

@test617

## Veguhertina nediyar

XOScript ji bo veguhertina tiştan **veguhertina nediyar** bi kar tîne. Ji bo çapkirina
lîsteyekê li ser ekranê, XOScript dê, wek mînak, peyama
*nivîs* di hundir de ji lîsteyê re bişîne. Ev dikare pir kêrhatî be, di
rewşa ku tu dixwazî lîsteyekê wek lîsteyeke bi bêhnokan veqetandî çap bikî. Peyama
*nivîs* dikare ji nû ve were nivîsîn: 

@test620

@api_String_base
@api_Format_base


## Nivîsên serverê

Taybetmendiyên Nivîs ên jêrîn ji aliyê
pêveka Server ve tên zêdekirin.

@api_String_server

# Fonksiyon

{{messages}}

Tu dikarî kodê di navbera { û } de kom bikî, wê demê ew dibe fonksiyonek.
Di xoscript de em carinan têgeha kar jî bi kar tînin an tenê
bloka kodê.

Tu dikarî fonksiyonekê bi şandina peyama *bide-destpêkirin* bixebitînî.


```
{ Derketin binivîse: 123, rêza-nû. } bide-destpêkirin.
```

Heke fonksiyona te argûmanan digire, **bisepîne:** bi kar bîne.

```
{ :a Derketin binivîse: a, rêza-nû. } bisepîne: a.
```

Herweha li mînakên jêrîn binêre.
Ji ber mîmariya sade, fonksiyonek tenê dikare
yek xala vegerê hebe. Ji bo dûrketina ji barê zêde an hêlînkirina zêde ya
şertan, tu dikarî prosedurekê bi kar bînî (ku heman e wek bikaranîna
nîşana lêdanê bi argûmana 1):

```
{
  (a = 1) rast: { x := 1. }, bibire.
  (a = 2) rast: { x := 2. }, bibire.
} prosedur.
```

Bi vî awayî, (a = 2) nayê nirxandin heke a = 1 be.
Herweha, bi vî awayî ne hewce ye peyamên rast-ê yên hêlînkirî hebin.
Her gava ku tu dibînî ku şertan di nav hev de hêlîn dikî, bifikire
li peyama prosedur. Dibe ku ew koda te
hêsantir bixwîne.


Li vir xefikeke girîng heye:

```
{
	Şaş şaş: {
		Derketin binivîse: ['Xelekê biqedîne.'].
	}, bibire.
	
	Derketin binivîse: ['Min nîşan nede.'].

} prosedur.

```

Di vê rewşê de, nivîsa 'Dont show me' dê were nîşandan.
Ji ber ku **bibire** ji Şaş re tê şandin. Heke tu dixwazî
bibirînekê pêk bînî, divê ew wek peyam ji **Rast** re were şandin.
 

```
{
	Şaş ne rast: {
		Derketin binivîse: ['Xelekê biqedîne.'].
	}, bibire.
	
	Derketin binivîse: ['Min nîşan nede.'].

} prosedur.

```

Dê wek ku tê hêvîkirin kar bike.

## Îstîsna

Îstîsna dikarin weha werin birêvebirin:

```
{ Kar 1 } bigire: { Kar 2 }, bide-destpêkirin.
```

Tu dikarî bi zanebûn jî bibî sedem ku şaşiyek di bernameya te de çêbibe; û
bi vî awayî, bloka birêvebir çalak bikî. Ev bi şandina
peyama **şaşî:** ji karê heyî re tê kirin, wek ku di nîşandana
jêrîn de tê xuyakirin:

```
{
ev-kar şaşî: ['Wey li min!'].
} bigire: { :çewtî
Derketin binivîse: çewtî.
}, bide-destpêkirin.
```

## Derzîkirina nirxan

XOScript ji bo karan vebijarka derzîkirina nirxan peyda dike. Niha, li
karê jêrîn binêre:

```
>> şandin := {
	Nûçename ji-re: xweyî recipient.
}.
şandin saz-bike: ['recipient']
nirx: ['info@recipient.org'].
şandin bide-destpêkirin.
```


Ev nîşandan karekî xeyalî pêşkêş dike, ku nameyeke nûçeyan
ji navnîşaneke e-nameyê an **wergirekî** re dişîne. Ev wergir dikare
ji derve û berî destpêkirina karê, bi şandina
peyama **saz-bike:nirx:** ji karê re, têxe nav karê. Bi vî awayî, nirxa
**recipient** di karê de ji berê ve tê danîn. Ev nirx dikare were guhertin jî
û kar dikare dîsa were xebitandin. Ev rêbazeke kêrhatî ye dema bikaranîna
tiştên Kar.

## Fonksiyonên vala

Karên vala ne destûr in. Di teoriyê de karekî vala dê weha xuya bike:
**{}**, lêbelê XOScript vê wek şaşiyeke ziman dibîne. Heke tu
dixwazî karekî vala danasînî, tu dikarî tişta Tune bi kar bînî:

```
>> kar := Tune.
```

Her çend ev ne karekî rastîn e, lê tişteke Tune ye, peyama bide-destpêkirin
dîsa jî dikare were şandin:

```
>> cewab := kar bide-destpêkirin.
```

Bi rastî ev heman e wek:

```
>> cewab := Tune bide-destpêkirin.
```

Ji ber ku tişta **Tune** peyama **bide-destpêkirin** nas nake, ew
dê xwe wek bersiv vegerîne, û bersiv dîsa dibe **Tune**.
Ji ber vê yekê, ne pêwîst e karekî vala hebe. Bi saya sêwirana
xweşik a zimanê bernamesaziyê XOScript, tu dikarî ji bo vê tenê tişta Tune
bi kar bînî.

## Qada dînamîk

Gava ku Fonksiyonek guherbarekê pêwîst dike lê nikare wê bibîne,
ew dê guherbarên wê Fonksiyona ku **bang kiriye** kontrol bike,
û kontrolkirina li ser zincîra Fonksiyonan berdewam bike.
Ev pêvajoya lêgerînê didome heta ku guherbar were dîtin.
Heke guherbar dîsa jî neyê dîtin, peyameke şaşiyê dê xuya bibe. Ji vê rêbaza lêgerîna
guherbarekê re **Qada dînamîk** tê gotin.

Ji bo nîşandana vê prensîbê:

@test618

@api_Code_base

# Tişta root

{{messages}}

Tişta bi navê **Tişt** tişta root a hemû tiştan e di
XOScript de û taybetmendiyên bingehîn ên ziman peyda dike. 

Peyama ku herî zêde tê şandin
**gava:bike:** e, ku fonksiyonên tiştekî berfireh dike. Ev
peyam ji aliyê tişta root ve tê wergirtin, ku di encamê de karê
diyarkirî bi peyamê ve girê dide, û bi vî awayî tişta
jê hatî berfireh dike.

## Rêbazên her-tiştî-bigire

Bi gelemperî heke tu peyamekê bişînî ku bi
rêbazeke di tiştê de re li hev nayê, ew tê paşguhkirin. Lêbelê, tu dikarî
rêbazên bi navê **rêbazên efsûnî** an **her-tiştî-bigire** diyar bikî ku dê
werin bangkirin heke peyam ji aliyê tiştê ve neyê fêmkirin.

4 rêbazên her-tiştî-bigire hene. Her peyam li hev tê
bi hejmareke diyar a argûmanan.

Peyama her-tiştî-bigire   | Hejmara argûmanan
------------------------- | -------------------
bersiv-bide:              | 0
bersiv-bide:û:            | 1
bersiv-bide:û:û:          | 2
bersiv-bide:û:û:û:        | 3


@test619

## Peyamên bernamesaziyê

Li şûna şandina peyamekê rasterast ji tiştekî re, ew dikare
bi rêya guherbarekê jî were şandin. Ji bo vê, tu peyama
**peyam:argûman:** bi kar tînî. 

@test396

@api_Object_base

# Lîste

{{messages}}

XOScript du cureyên koman nas dike: *lîste* û *ferheng*.
**Lîste** rêzkirinên tiştan in bi *rêzeke sabît*. Ferhengan
rêz tune ye, li şûna wê, ew dişibin legendekê ku mifteyek (an têgehek) û
nirxa wê ya têkildar dihewîne. Lîste dikarin bi array (PHP, Java, C)
û list (Python) werin berhevkirin. Ferheng dikarin bi associative array (PHP) an
dictionary (Python) di zimanên bernamesaziyê yên din de werin berhevkirin. Ji bo çêkirina
Lîsteyeke nû binivîse:

```
>> fibonacci := Lîste nû.
```

Ev lîsteya vala dikare bi **li-dawiyê-zêde-bike:** were dagirtin:

```
fibonacci li-dawiyê-zêde-bike: 0.
fibonacci li-dawiyê-zêde-bike: 1.
fibonacci li-dawiyê-zêde-bike: 1.
fibonacci li-dawiyê-zêde-bike: 2.
fibonacci li-dawiyê-zêde-bike: 3.
fibonacci li-dawiyê-zêde-bike: 5.
fibonacci li-dawiyê-zêde-bike: 8.
fibonacci li-dawiyê-zêde-bike: 13.
```

Heke em lîsteyê li ser ekranê binivîsin:

```
Derketin binivîse: fibonacci, rêza-nû.
```

Em dê bibînin:

```
Lîste ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Li şûna li-dawiyê-zêde-bike tu dikarî ; jî bi kar bînî da ku hêmanan li lîsteyê zêde bikî:


```
>> fibonacci := Lîste nû ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Xalbêhnok (;) hemû peyamên dualî ne ku
nirxekê dixin nav lîsteyê.

## Zincîrkirin

Bifikire ku lîsteyeke te weha heye:

```
>> x := Lîste nû ; 1 ; 2 ; 3.
```

Heke tu dixwazî hêmana yekem û ya dawî jê bibî, wê demê
peyama te dê ev be:

```
x ya-yekem-derxe ya-dawî-derxe.
```

Mixabin, nîşandana berê dê rast kar neke. Peyama
**ya-yekem-derxe** hêmana yekem a lîsteyê vedigerîne, ku,
bi dorê, dê bibe wergirê peyama **ya-dawî-derxe**. Ji ber vê yekê,
peyama **ya-dawî-derxe** ji **x** re nayê şandin, lê li şûna wê ji 1 re. Çareseriyeke
mimkun ji bo vê pirsgirêkê dê çêkirina du hevokên
cuda be, wek: 

```
x ya-yekem-derxe.
x ya-dawî-derxe.
```

Lêbelê, ev hinekî ne pratîk e, bi taybetî gava ku divê tu
ji du hêmanan zêdetir jê bibî. Ji ber vê yekê, XOScript ji bo
van rewşan avahiyeke peyaman a alternatîf pêşkêş dike. Di
avahiyên peyaman ên **alternatîf** de, bersivên tiştan tên paşguhkirin
û tu dê her car tişta wergir wek bersiv paşve bistînî.
Avahiyeke peyaman a **alternatîf** bi şandina
peyama **bike** ji tiştekî re dest pê dike û avahiya peyaman a **alternatîf**
dikare bi şandina peyama **qediya** were bidawîkirin. Di
mînaka nîşandayî de, ev dikare weha were sepandin:

```
>> x := Lîste nû ; 1 ; 2 ; 3.
x bike ya-yekem-derxe ya-dawî-derxe qediya.
```

@api_List_collections

# Ferheng

{{messages}}

**Hem Lîste û hem Ferheng kom in. Lêbelê, berevajî
lîsteyê, ferhengekê **rêz tune ye**. Ferqeke din a di navbera her duyan de
ew e ku ferhengek ji cotên tiştan pêk tê. Tiştek wek kilît (an
peyva sereke) kar dike da ku li tişta din bigere. Mînakeke baş a
lîsteyê lîsteyeke bihayan e, wek:


```
>> menû := Ferheng nû
	deyne: ['£5'] li: ['tirşika sêvan'],
	deyne: ['£6'] li: ['kêka gêzeran'],
	deyne: ['£3'] li: ['fudge'].
```

Mîna lîsteyê, peyama deyne:li:
ji bo zêdekirina tiştekî li lîsteyê tê bikaranîn. Ferq ew e ku, berevajî
lîsteyê, du tişt bi hev ve tên girêdan. Tişta yekem, mîna
lîsteyê, ew tişt e ku tu dê di lîsteyê de hilînî. Tişta duyem
ne cihê wê di komê de ye, lê **kilît** e
ku destûrê dide ku tişta berê paşê were wergirtin. Bi
kurtî, ferhengek hinekî mîna ferhengeke peyvan kar dike; ji ber vê yekê, bi bikaranîna peyva sereke
wate dikare were dîtin. Wek mînak, ji bo wergirtina bihayê fudge ji
lîsteya li jor:

```
>> price := menû li: ['fudge'].
```

Tu dikarî nîşandana kurt jî bi kar bînî:

```
>> price := menû ? ['fudge'].
```

Heke kilîtên ku tu ji bo hilanîna tiştan bi kar tînî bê valahî bin
(û bi peyamên din ên pêşwext diyarkirî re nekevin pevçûnê),
nîşandana jêrîn jî dikare were bikaranîn:

```
>> menû := Ferheng nû
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Bê guman nîşandana li jor hinekî xwezayîtir tê xwendin.
Ji bo pirsîna bihayê
fudge, nîşandana sadekirî ya jêrîn dikare were bikaranîn:

```
>> price := menû fudge.
```

@api_Dict_collections

# Pel

{{messages}}

Tişta **Pel** gihîştina bingehîn a pergala pelan peyda dike.
Tu dikarî vê tiştê bi kar bînî da ku pelên tevahî bi carekê
têxî nav guherbarekê, an guherbaran bi carekê di pelan de binivîsî. Xwendina rêz bi rêz
jî tê piştgirîkirin. Ev karên I/O yên pelan ên herî berbelav in
di zimanekî skrîptê de. Karên pelan ên pêşketî
bikaranîna FFI bi rêya pêveka serverê an pêvekeke IO ya cuda pêwîst dikin.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Dîrok/Dem

{{messages}}

Ji bo nîşandaneke birêkûpêk a dem û dîrokê, XOScript tişta
**Kêlî** bi kar tîne. Gava ku tişteke Kêlî ya nû li ser ekranê tê çapkirin,
dîrok û dema heyî tên nîşandan:

```
Derketin binivîse: Kêlî nû, rêza-nû.
```

Dibe ku tiştekî weha bide:

```
2020-10-10 12:16:39
```

Herweha hêsan e ku beşên demê yên cuda werin xwendin. Ji ber vê yekê, wek
mînak, heke tenê pêwîst be ku sala heyî were zanîn, peyama
**sal** dikare ji kêliyê re were şandin û, bi dorê, bersiv dê
tişteke Hejmar be ku tenê salê dihewîne:

```
>> m := Kêlî nû.
Derketin binivîse: m sal, rêza-nû.
```

@api_Moment_system

# Bername/StdOut

{{messages}}

Tişta Bername sepana ku niha dixebite nîşan dide. Ev tişt
fonksiyonan pêşkêş dike ji bo xebitandina fermanên pergalê, tevlîkirina bernameyên binî,
xwendina argûmanan û hwd. Hemû fonksiyonên têkildarî pergalê.

## StdOut

Derketin tişta derketina standard e. Di bingeh de du rêbazên wê hene:
**binivîse:** û **rêza-nû**. Peyama binivîse: ji bo şandina nivîsekê
bo stdout tê bikaranîn, peyama rêza-nû tîpeke rêza nû çap dike.
Li şûna **rêza-nû** tu dikarî \\n jî bi kar bînî.

Mînak:

```
Derketin binivîse: ['Hello World'], rêza-nû.
```

encam:

```
Hello World
```

## Modul/Pêvek

Cîhana XOScript dikare bi tiştên pergalê yên nû were berfirehkirin, bi
sazkirina modulan. Tişteke pergalê ya nû dikare li cîhana
XOScript were zêdekirin bi danîna pela modulê (bi gelemperî pelek bi paşgira .so
) di peldanka mods de. 

Gava ku tu peyamekê ji tişta ku bi rêya
modula pêvekê tê peydakirin re dişînî, ew dê ji aliyê XOScript ve bi awayekî otomatîk were barkirin.

Tu dikarî bi xwe jî pêvekan binivîsî. Pêvek bi
Zimanê Bernamesaziyê C tên nivîsîn. Tu dikarî pêvekeke mînak di pakêta
koda çavkanî de di bin src/plugins/example de bibînî.


## Refleksiyon

Gelek rê hene ji bo lêkolîna
pergalê di dema xebitandina bernameyê de. XOScript çend rêbazan dihewîne ji bo
dîtina ka kîjan tişt hene û ev tişt bersiva kîjan peyaman
didin. Pêşî, ji her tiştî dikare were pirsîn ka **cure**-ya wê çi ye,
lêbelê cure di XOScript de tên guhertin û ji ber vê yekê ne pêbawer in.

Herweha mimkun e ku ji tişta Bername were pirsîn ka
tişteke diyarkirî jixwe di bernameyê de heye an na:

```
Bername Amûr rast: { ... }.
```

Di rewşa navê
tiştekî de ku ji tenê yek nîşanê pêk tê, çêtir e ku
nîşandana jêrîn were sepandin da ku tevlihevî çênebe:

```
Bername bibîne: ['X'], rast: { ... }.
```

Ji bilî pirsîna li ser tiştan, bi heman awayî mimkun e ku ji
tişta Bername li ser peyaman were pirsîn. Wek mînak, dikare were pirsîn ka
tişta **Hejmar** peyama **di-navbera:û:** nas dike an na, bi awayê
ku li jêr tê nîşandan:

```
Bername Number: ['between:and:'], rêza-nû.
```

@api_Program_system

# server

{{messages}}

Pêveka Server di xoscript de fonksiyonan pêşkêş dike ji bo
çêkirina sepanên aliyê serverê. Ji bo barkirina pêveka
serverê bi kar bîne:

```
Server amade-bike.
```

Ji bo rehetiya te herweha tê pêşniyarkirin ku pelên
webtools.xo û template.xo jî werin barkirin.

```
Bername bi-kar-bîne: ['webtools.xo'].
Bername bi-kar-bîne: ['template.xo'].

```

## Mîhengên serverê

Tu dikarî mîhengên serverê yên jêrîn diyar bikî:

```
	# nirxên xwerû hatine dayîn
	# ji ber vê yekê heke tu tiştekî saz nekî ev
	# nirx tên bikaranîn...

	Bername 
	mîheng: ['max-postfields']
	nirx: 40.

	Bername 
	mîheng: ['max-contentlength']
	nirx: 2000000. # 2MB

	Bername 
	mîheng: ['max-time']
	nirx: 5000. # 5sec

```

## Silav dinya

Li vir bernameyeke webê ya pir sade heye ku tu dikarî bi
serverekê CGI yê standard wek Apache2, NGINX, OpenHTTPD an her serverekî din
ê naskirî re bi kar bînî.

```
#!/bin/xo

Server amade-bike.
Bername bi-kar-bîne: ['webtools.xo'].

>> belgeyek-web := Belgeya-Webê nû.

belgeyek-web derxe: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Heke tu naxwazî tişta Belgeya-Webê bi kar bînî, ev baş e, lê
wê demê divê tu sernivîsên HTTP bi xwe binivîsî:

```
#!/bin/xo
Derketin binivîse: ['Content-type: text/html; charset=utf-8 \n\n'], rêza-nû.
Derketin binivîse: ['silav cîhan!'], rêza-nû.
``` 

## Daxwaz

Tişta Daxwaza-HTTP dikare ji bo wergirtina daneyên GET/POST/COOKIE û
UPLOAD were bikaranîn:

```
>> daxwaz-http  := Daxwaza-HTTP nû.
>> search   := daxwaz-http get: ['search']. # ?search=books
>> password := daxwaz-http post: ['password']. # ji formê
>> bijartî := daxwaz-http get-lîste: ['sel[]']. #?sel[]=1&sel[]=2
>> bijartî := daxwaz-http post-lîste: ['sel[]'].
>> kuki   := daxwaz-http cookie: ['session-id'].
>> barkirin   := daxwaz-http upload: ['file'].
>> riya-demkî := barkirin ? 1.
>> navê-pelê := barkirin ? 0.
```

## Maxpost/dirêjî

Hejmara herî zêde ya standard a qadên post 40 e û dirêjiya herî zêde ya standard
a naverokê 2MB ye. Ji bo mîhengkirina cuda li gorî her skrîptê:

```
Bername mîheng: ['max-contentlength'] nirx: 1. 
Bername mîheng: ['max-postfields'] nirx: 1. 
```

{{note}}
Heke dirêjiya naverokê ji ya herî zêde derbas bibe,
pêvajo tê kuştin ji ber ku em êdî nikarin piştrast bin
ku naverok ewle ye.
{{/note}}

Sînorê maxtime dema herî zêde bi ms diyar dike
ji bo xwendina stdin/postdata.

```
Bername mîheng: ['max-time'] nirx: 5000. # 5sec
```

Ev tenê li ser xwendina I/O ya post derbasdar e, û rê li ber
êrîşên mîna slowloris digire. Heke tu bi rastî dixwazî dema
xebitandina her karekî sînordar bikî, Bername sînorê-demê: bi kar bîne.

## Danegeh

Tişta Danegehê dikare ji bo lêpirsînên MariaDB/MySQL were bikaranîn.
Ji bo girêdana bi danegehekê re bike:

```
>> dg := Maria-DB nû mêvandar: ['localhost'],
	navê-bikarhêner: ['xo'],
	şîfre: ['pass123'],
	navê-danegehê: ['xobase'],
	girêbide-pê.

```

Ji bo têxistina tomarekê bi kar bîne:

```
>> parametreyên-lêgerînê := dg lêpirsîn: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametre: ( Lîste nû ; ['abc'] ; 12.35 ; 6 ). # lêpirsînên bi parametre

{  parametreyên-lêgerînê bixebitîne. dg piştrast-bike. }
bigire: { :e dg vegerîne.  }, bide-destpêkirin.
```

Bala xwe bidê ku xoscript *tenê* bi transaksiyonan kar dike û qet bi awayekî otomatîk commit nake.
Heke autocommit neyê neçalakkirin, tu dê şaşiyeke girêdanê werbigirî.
Ji bo lêpirsînan her tim girêdana parametreyan bi kar bîne, qet têketina bikarhêner rasterast
li SQL zêde neke.

Nasnameya têxistî weha bistîne:

```
Derketin binivîse: ['HAT TÊXISTIN: '] + parametreyên-lêgerînê insert-id, rêza-nû. # id-ya têxistinê
```

Ji bo anîna tomaran:

```
>> parametreyên-lêgerînê :=
dg
	lêpirsîn: ['SELECT * FROM book order by id desc limit 2'], 
	bîne: { :satir 
		Derketin binivîse: satir id + [' '] + satir description + [': '] + satir price, rêza-nû.
	}. # anîna satiran

```

## Danişîn

Ji bo domdariyê tu dikarî daneyan di tişteke danişînê de hilînî û jê bînî.
Pêşî **Belgeya-Webê**-yeke nû çêbike. Tişta Belgeya-Webê
daxwaz, sernivîs, HTML û danişînê bi hev ve girê dide. Sedem ew e ku, her gava tu
bi geroka xwe serdana malperekê dikî, tu tenê HTML-ê dibînî. Lê
tevahiya Belgeya-Webê ji **Sernivîsan** jî pêk tê. Wek mînak,
piraniya bersivên HTTP sernivîsekê wek Content-type:text/html dihewînin da ku
ji gerokê re bibêjin ku daneyên li pey divê wek HTML werin nîşandan
(û ne wek mînak wek pelekê werin daxistin). Danişîn rêyek in ji bo
hilanîna daneyên bikarhêner di navbera daxwazan de. Ji bo şopandina van daneyan divê em
cookieyekê saz bikin, ev cookie jî bi rêya Sernivîsekê tê sazkirin. Ji ber vê yekê
her tişt di Belgeya-Webê de digihîje hev (ji ber ku ew belgeya
tevahî ye ku hem sernivîs û hem HTML an daneyên din dihewîne).


```
# Pêşî em mînakeke nû ya Belgeya-Webê çêdikin
>> web := Belgeya-Webê nû.

# Niha em danişînekê dest pê dikin, ev dê Sernivîsekê ji bo kukiyekê çêbike û
# pelekî çêbike da ku daneyên te tomar bike, girêdayî wê kukiyê
>> danişînek := web danişînê-dest-pê-bike.

# Niha em dikarin bi danişînek re wek Ferheng tevbigerin
danişînek userid: 123.
```

Ji bo tunekirina danişînê (dema derketinê):

```
web danişînê-tune-bike.
```

## Sernivîs

Belgeya-Webê herweha destûrê dide te ku sernivîsên din ên naskirî saz bikî.
Wek mînak, heke tu dixwazî bikarhêner bişînî URL-eke din:

```
web here: ['/other.html'].
```

Di binê de, ev ferman herweha sernivîsa HTTP çêdike ku
bi daneyên te yên din an HTML re were şandin da ku ji gerokê re bibêje ku
here navnîşana armanc a diyarkirî.

Ji bo zêdekirina sernivîseke taybet:

```
web sernivîs: ( 
	Sernivîsa-HTTP nû
	mifte: ['Content-Length']
	buha: 400
).
```

Ji bo nîşandana rûpeleke 404:

```
web nehat-dîtin: ['Ax..'].
```


## Şablon

Pergala şablonan a standard pir sade ye. Ne hewce ye tu
hevoksaziyeke şablonan a nû hîn bibî. Herweha, motora şablonan veqetandineke rastîn
di navbera pêşkêşkirin û mantiqa karsaziyê de garantî dike.

Ji bo çêkirina şablonekê ji pelekê:

```
>> tpl := web şablon: ['templates/ux.tpl'].
```

Pergala şablonan nîşanan bi kar tîne. 
Sê cureyên nîşanan hene: nîşanên birînê, nîşanên zeliqandinê û
nîşanên cihan. Ramana bingehîn bi rastî sade ye, tu
deverên ku bi nîşanên birînê hatine diyarkirin dibirî û tu dikarî wan li
deverên ku bi nîşanên zeliqandinê hatine diyarkirin bizeliqînî. Tu dikarî nivîsan têxî nav
nîşanên cihan.

Ji ber vê yekê wek mînak, li gorî şablona jêrîn, werin em
kevirê giranbiha têxin qutiya zêran û etîketeke bihayê lê zêde bikin.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Tu dikarî vê weha bikî:

```
>> gem := tpl bibire: ['gem'], kopî-bike.
gem price: 99.
tpl bizeliqîne: gem li: ['jewels'].
web derxe: tpl xweş-bike.
```

Rêza dawî tenê şablonê wek nivîsekê ji klient re dişîne
bi sernivîsên HTTP yên pêwîst re.

Encam:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ji bo pêşkêşkirina ewle ya pelên ku bikarhêneran barkirine tu dikarî xwe bispêrî passthru:

```
>> barkirî := ['smile.gif'].
Server derbasî-bike: barkirî pêşgir: ['/uploads/images/'].
Bername biqedîne.
```

Ev dê naveroka ku bikarhêner barkiriye bi cureyê mime yê
guncav pêşkêş bike. Tenê cureyên mime yên di lîsteya spî de tên piştgirîkirin:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF û SVG.
Pelên SVG, ZIP û GZIP wek daxistin tên şandin, ji ber ku SVG
dikare skrîptan bihewîne ku wekî din dê li ser domaina te bixebitin.
Ev rêbaz rê li ber êrîşên TOCTOU, derbasbûna rêyan,
xebitandina koda xirab (injection), êrîşên symlink,
êrîşên DDoS (sînorê pelê = 50MB), êrîşên sniffing û
gelek pirsgirêkên ewlehiyê yên din digire.


## JSON

Ji bo kodkirina tiştekî wek JSON:

```
>> json := ( JSON jsonify: ( 
	Ferheng nû deyne: ( 
		Lîste nû ; 1 ; 2 ; 3
	) li: ['abc']
)).
```

Ji bo vekirina kodê ya JSON bo tişteke xoscript:

```
>> frhg := ((JSON tişt: json) abc ? 1).
```

JSON bi zêdetirî 100 astên hêlînkirinê wek nederbasdar tê redkirin.

Ji bo derxistina rasterast a Ferhengekê wek json bi sernivîsên rast:

```
web json: frhg.
```


## Regex

Tu dikarî îfadeyên birêkûpêk bi çêkirina qalibekê bi kar bînî.
Wek mînak ji bo lihevanîna href û target-ên girêdanan:

```
Qalib nû: ['href="([^"]+)" target="([^"]+)"'].
```

Niha, qalibê weha li ser nivîsa mijarê bisepîne:

```
qalibek lihevhatin: mijar bike: { :m :x .... }
```

Mînaka tevahî:

```
>> mijar := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> qalibek := Qalib nû: ['href="([^"]+)" target="([^"]+)"'].
>> netîce  := qalibek lihevhatin: mijar bike: { :m :x
	Derketin binivîse: m, rêza-nû.
	Derketin binivîse: x, rêza-nû.
	<- ['XXX'].
}.
Derketin binivîse: netîce, rêza-nû.
```

## Torê

Tişta Tor bi kar bîne da ku daxwazeke webê pêk bînî.
Tişta Tor her tim daxwazeke POST dişîne, heke tu Tune wek
dane neşînî, wê demê ew ê daxwazeke GET bişîne.


```
Tor 
post: Tune 
bo: ['https://redbeanphp.com'].
```

## Şîfrekirin

Pêveka serverê bi şîfrekirina li ser bingeha XChaCha20 û Argon2 tê.

Mînak:

```
>> şîfrekirî := Qasa şîfre-bike: ['hello'] mifte: ['world'].
>> şîfre-vekirî := Qasa şîfreyê-veke: şîfrekirî mifte: ['world'].
```

## Token

Ji bo çêkirina tokeneke ji aliyê krîptografîk ve ewle bi dirêjiyeke diyar:

```
>> tokena-min := Qasa token: 40.
```

Ev dê tokeneke 40 tîpan çêbike.

## Formatkirin

Tişta Format destûrê dide te ku daneyan format bikî, wek dagirtina valahiyan an
zêdekirina sifiran. Ew hevoksaziya printf bi kar tîne.

```
>> frmt := Format nû: ['%06.0f'].
frmt bisepîne: 56. # 000056 dide
```

Formatek dikare yek veguhertinê bihewîne û divê ew li nirxê were,
wekî din tu dê şaşiyekê werbigirî:

- `bisepîne:` bi nivîsekê: `%s`
- `bisepîne:` bi hejmarekê: `%f`, `%e`, `%g` an `%a`
- `bisepîne-hejmara-tam:` bi hejmarekê: `%d`, `%i`, `%o`, `%u`, `%x` an `%c`

Nirxên ji daxwazekê nivîs in. Ji bo formatkirina yekê wek hejmar,
pêşî wê veguherîne:

```
frmt bisepîne: (daxwaz-http get: ['amount']) hejmar.
```

## Kodker

Gelek kodker û kodvekir hene.
Kodkerê url navnîşanekê amade dike ji bo bikaranînê di HTML de wek girêdan:

```
['https://example.com?q='] + (Server url-kod-bike: ['a=6&b=1 2']).
```

Ji bo têxistina ewle ya têketina bikarhêner di HTML-a xwe de bêyî metirsiya
êrîşên XSS, her tim bi kar bîne:

```
Server html-kod-bike: ['<harmless>'].
```

Bala xwe bidê ku motora şablonan dê her tim kodkirina html pêk bîne
heke tu li nîşaneke cihê binivîsî. Ji ber vê yekê, heke tu pergala şablonan bi kar bînî
ne hewce ye tu vê bi kar bînî.

## E-name

Ji bo şandina e-nameyekê pirtûkxaneya mailtools.xo bi kar bîne.

Mînak:

```
Server amade-bike.
Bername bi-kar-bîne: ['mailtools.xo'].

>> e-nameyek := E-name-HTML nû.
>> img := e-nameyek pêve-bike: ( Pel nû: ['myimage.png'] ).

e-nameyek
şandyar: ['xo@xoscript.com'] nav: ['xo'],
ji-re: ( Lîste nû ; ['xo2@xoscript.com'] ),
mijar: ['xoxo'],
laş: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), bişîne.

```



## Girêdan

Bi bikaranîna peyama girêbide: tu dikarî pirtûkxaneyeke derve bi
bernameya xwe ve girê bidî bi bikaranîna libffi. Ji bo hûrguliyan li beşa ffi binêre.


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

FFI li ser bingeha platform/pêvekê tê peydakirin ji ber ku ew
bi mîmariya pergala binî ve girêdayî ye, tiştekî ku
bingeh nabe ku bike.
Pêveka serverê pêkanîneke ffi/blob a lihevhatî pêşkêş dike.
Bi awayê standard bingeh bi platforma armanc ve girêdide
bi rêya stdin/stdout, xizmetên sînordar ên i/o yên pelan û shell (Bername pergal:).
Entegrasyona alîkar ji aliyê ffi/blob ve bi rêya pêvekên
sepan-navendî wek pêveka serverê tê peydakirin.

FFI tê wateya Foreign Function Interface (navrûya fonksiyonên biyanî). Ew destûrê dide te ku fonksiyonên ku ji aliyê kesên din ve bi
zimanên bernamesaziyê yên cuda hatine nivîsîn bi kar bînî, ku bi rêya pelên DLL, pelên SO, an pelên Dylib tên peydakirin. Ev dikarin
cûrbecûr fonksiyon bin, û bi vê rêbazê rêzeke pir fireh a fonksiyonan peyda dibe.
Werin em bi mînakekê dest pê bikin:

```
Server girêbide: (
 Lîste nû ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lîste nû ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s azad-bike.
```

Encama vê kodê ew e ku tu dê ya jêrîn li ser rêza fermanan bibînî:
FFI has 3 letters.
Niha, belkî tu difikirî, "Ev ji bo tiştekî ewqas sade gelek kod e."
Yanî, ma me nikaribû vê tenê bi fermaneke Gui show çareser bikira? Bersiv eriyeke bi hêz e!
Lê ev wek mînakeke ronîker hatiye armanckirin.
FFI bi gelemperî ji bo karên tevlihevtir tê bikaranîn, lê ew mînakên
baş çênakin, ji ber vê yekê min tiştekî hêsan hilbijart.

Argûmanên rêbaza girêbide:

- Argûman #1: Pela DLL an SO ya ku tu dixwazî bi kar bînî.
- Argûman #2: Fonksiyona di wê pelê de ku tu dixwazî girê bidî.
- Argûman #3: Lîsteyek bi navên cureyên daneyan ên argûmanên fonksiyonê.
- Argûman #4: Navê cureyê vegerê yê fonksiyonê.
- Argûman #5: Navê tişta ku tu dixwazî vê fonksiyonê pê ve girê bidî (heke ew tune be, ew dê bi awayekî otomatîk
were çêkirin).
- Argûman #6: Peyama ku divê ev fonksiyon pê ve were girêdan.

Di mînaka li jor de, em dixwazin fonksiyona printf ji libc.so girê bidin. Tu dikarî navên cureyên
daneyan di belgekirina wê nermalavê de bibînî ku tu pê ve girê didî. Cureyên peyda ev in:
void, pointer, float, double, int, uint, char, uchar, intX, û uintX,
ku X dikare 8, 16, 32, an 64 be.

Ev cure behsa hejmara byte-yan dikin ku ji bo hilanîna daneyan pêwîst in. Ji bo printf, em girê didin
tişteke nû ya bi navê Printf û peyama template:number:. Tu fonksiyona derve
werdigerînî zaravayê XOScript berî ku wê bi kar bînî. Peyama template:number: wek
parametreya xwe ya yekem tamponekê bi nivîsa şablonê hêvî dike. Em vê tamponê bi tişteke Blob çêdikin, ku
destûrê dide te ku bi destan bîrê veqetînî. Tu berpirsiyar î ku vê bîrê paşê azad bikî
bi peyama azad-bike.

Tu dikarî blobeke bîrê bi gelek awayan dagirî. Di mînaka me de, em wê bi nivîsê dagirin, ji ber vê yekê em
peyama utf8: bi kar tînin (UTF-8 kodkirinek e ji bo veguhertina nivîsê bo byte-yan). Tu dikarî blobekê bi
bytes: jî dagirî, bi derbaskirina lîsteyeke nirxên byte-yan. Ji bo xwendina naveroka blobekê, ji:dirêjî: bi kar bîne.
Tu dê byte-yan wek lîsteyekê paşve bistînî. Tu dikarî heta bi Blobekê C-struct-ekê jî çêbikî bi bikaranîna
peyama struct:, bi derbaskirina rêzeke cureyên C. Dibe ku ev pêwîst be dema bangkirina fonksiyoneke C
di pirtûkxaneyeke nermalavê ya derve de ku nîşandereke ber bi struct-ekê ve hêvî dike.

{warning}
Divê tu bi xwe blob-an azad bikî.
Blob ji aliyê berhevkerê çopê ve nayên paqijkirin.
{/warning}

Ji ber ku blob dikarin bi fonksiyonên derve yên pirtûkxaneyan re werin guhertin, ew
nikarin bi awayekî otomatîk ji aliyê berhevkerê çopê ve werin paqijkirin (dibe ku ew hîn ji aliyê
fonksiyonên derve ve werin bikaranîn an dibe ku ev fonksiyonên derve bixwazin wan
bi xwe azad bikin). Ji ber vê yekê heke pêwîst be divê tu bi xwe blob-an azad bikî.

Ji bo azadkirina blobekê bi kar bîne:

```
bloba-min azad-bike.
```

Ji bo azadkirina struct-ê bi kar bîne:

```
pêkhateya-min azad-bike-struct azad-bike.
```

Ji ber vê yekê ji bo struct-ekê, divê tu du peyaman bişînî: azad-bike-struct û azad-bike da ku
bloka bîrê azad bikî.

@api_Blob_fficonnect
