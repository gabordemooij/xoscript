# Li gën a njëkk

> **Téere bii masin moo ko tekki. Ku dégg te mën a bind làkk wii war na ko seet ngir xool njuumte yi.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Dalal-jàmm ci XOScript
Naal wu XOScript dafa bëgg sos làkku script bu yomb te mën nañu ko seet ba xam lu mu def.
Yomb du wax ne dafa newu ci jëfandikoo.
Am na làkku porogaraamu bu nit ñi xam bu gën a newu ci jëfandikoo XOScript.
Fii, yomb am na beneen tekki:
mën a am ci sa xel natalu làkk bi ak li muy def ci lépp.

XOScript dañu ko defar ngir mu mën a dugg ci sa bopp.
Gramaaram ak limu xalaat yi mu ëmb, dañu leen bëgg def lu tuuti.
Amul ay klaas; mën nañu yokk ay denc ci seen bopp ci kanam.
Denc yi dañu leen di jox ci référaans, duppi dafa war a leer,
te bépp liggéey am na benn bunt rekk bu muy génnee.

Yenn ci tànneef yii wuute nañu lool ak làkk yi ñépp xam.
Ci misaal, XOScript amul nosteg xeet, te dafa jëfandikoo dynamic scoping.
Bataaxal yu ñu mënul a jàppale dañu leen di sàggane, te duñu sos exception.
Tànneef yii am nañu ay njeexit te seen jubluwaay du far njuumte yi.
Seen jubluwaay mooy wattu natalu biir bu làkk bi mu tuuti te tëdd.

Mën nañu tekki XOScript ci yeneen làkk, loolu tax mën nañu bind
sàrti liggéey ci làkk bu nit ñi di wax, te mën nañu ko séddoo ak ñi xamul teknik.

Mën a seet mooy jëfandikoo menn xalaat moomu ci defaru làkk bi.
Runtime bi dañu ko bind ci C, ak lexer, parser ak tree walker yu tuuti yu ñu bind ak loxo.
Bibliyoteek bu mag bi ak runtime bi dañuy topp ci lu bari tëralinu làkk bi,
loolu moo tax jokkoo bi ci diggante koodu XOScript ak defaru làkk bi leer na.

Natt yi tamit jokkoo nañu bu baax ak dokimaa yi.
Bépp metood war na am natt bu ko jëm bu mën a dugg ci téere bii,
ngir dokimaa yi ak defaru làkk bi mën a topptoo.

XOScript jubluwul a xëccoo ak làkk yi ñépp xam ci
jikko walla ci xamees. Dafay seet beneen jubluwaay:
béreb porogaraamu bu developer mën a xam ci lépp.

Yaakaar ji mooy ne làkk bu tuuti ak defar bu
tuuti dinañu tax mën a xam porogaraam
dale ci byte ba ci denc, dale ci sintaks ba ci runtime, te bind koodu ak
kóolute ndax xam nga li xewee ci
script bi ak li xewee ci biir masin bi.

Tëralinu server bu xoscript
dafa yomb, waaye dafa yool.

{{architecture.png}}

Ngir jëfandikoo xoscript ni làkku server, war nga istale
plugin server bi ci kaas bu tudd /mods/server. 

Lu ko waral mooy ne dañu bëgg
xaajale làkk bi ak jikko yi jëm ci server,
te du ni PHP walla Python. Lu ko moy, dinanu yónne ñépp
lépp lu am te amul njariñ, te loolu amul solo.
Mën nga istale yeneen modil yu la neex. Nosteg bi dafa
yool lool.

Te itam am na ay liggéey yu gën a baax bu ñu leen defaree ci làkku script bi
ci boppam, ni royukaay ak saytu ndaje, kon itam dañu
yónne bibliyoteek template.xo ak webtools.xo ngir yombal la.
Lu waral lii lépp mooy ne xamunu nan nga bëgg a
jëfandikoo xoscript. Mën nga ko jëfandikoo ni làkku script ci wetu server,
waaye itam ngir GUI, ay masin yu ñu dugal walla ci batch processing.
Su nga ko jëfandikoo sax ni làkku script ci wetu server (loolu mooy
léegi benn ci jëfandikoo yu gën a am solo), mën nga bëgg a
jëfandikoo beneen masinu royukaay walla beneen saytukatu ndaje.
Kan lanu ngir dogal ne war nga jëfandikoo sunu bos?

Benn ci njariñi jëfandikoo sunu masinu royukaay mooy ne
soxlawoo jàng beneen sintaks ngir sos ay royukaay.
Masinu royukaay bi ñuy yónnee ak xoscript dafa xaajale 100%
wone bi ak xalaat bi. Ci barabu sintaks bu ñu jagleel
royukaay, dafay jëfandikoo rekk nosteg màndargay barab bu yool lool.
Ngir xam lu ëpp, xoolal saar bi tudd Server.

Nanga xam ne, su nga bëggul a jëfandikoo masinu royukaay bi ñu tànn walla
webtools yi ñu tànn, wóor na ne war nga indi
say bos.

Su nga doxalee sa webserver ci chroot, jail walla beneen xeetu sandbox,
war nga itam istale ci béreb boobu li xo soxla ngir dox; mën nga
gis bibliyoteek yi nga soxla ak ldd (xoolal manpage bu Linux walla BSD).
Su nga bëggee jëfandikoo ay santaaney shell ci say xo-script, duppil itam benn shell
(ni bash walla ksh) ci béreb boobu.

Dañu bëgg itam wax ne dañu jox solo lool mën a dox ak sumb yu jiitu.
Am na sax jikko bu ñu ko jagleel ngir mën a dox ak sumb yu jiitu bu tudd
'version'. Ci lu ëpp, sunu jubluwaay mooy sa koodu mën a dox ba fàww. Kon, dootoo
war a soppi sa koodu ngir mu mën a dox ak sumb yu bees yu
xoscript. Sunu jubluwaay mooy: bind benn yoon, dox ba fàww.

Li des ci téere bii dañu ko jagleel leeral làkku porogaraamu
xoscript ci lépp. Script ci server dañu ko waxtaane ci saar bi
tudd Server. Su fekkee ab developer bu am mbir nga, mën nga bëgg
tëb yenn saar ndax yenn ci ñoom dañu leeral lool walla
dañu niroo ak jëfin yu ñépp xam ci porogaraamu. Kon ñi ci yeen
am mbir ci ay làkku porogaraamu yu bari,
na ngeen jëfandikoo téere bii ni téereb référaans.

## Istale ci Linux

Yebal apache2 ak mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Yebal xoscript.
Wuutal X ak limu sumb bu jub bi!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Duppil dencukaay yi ci webroot ak /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Soppil sa config bu apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Wuutal Virtualhost ak:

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

Sosal xët bu natt:

```
sudo nano /var/www/html/test.xo
```

te bindal porogaraam bu tuuti bu natt:

```
#!/bin/xo
Server waajal.
Prograam ay-jumtukaay: ['webtools.xo'].
>> web := Wérukaay-Web xees.
web génne: ['Hello World'].
```

Mayal apache2 mu doxal sa porogaraam jaarale ko ci CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Tàmbaliwaatal apache2:

```
sudo systemctl restart apache2
```

Demal ci sa xëtu natt ci navigatëer bi:

```
http://localhost/test.xo
```

War nga gis:

```
Hello World
```


## Istale ci OpenBSD

Soppil /etc/httpd.conf, yokkal:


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

Su nga bëggee jëfandikoo SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ngir aar weccante caabi yi ci kanam masin yu quantum,
tànnal cipher bu mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Yokkal binary bu xo ak mods yi, ak bépp lu ñu soxla ci
chroot bi (seetal ko ak ldd).

## Doxal ay misaal


Ngir doxal benn ci porogaraam yu misaal yi ci paket bi:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Ci misaal, ngir doxal misaal bu FizzBuzz ci Linux:

```
./example.sh fizzbuzz Linux
```

Ngir doxal misaal boobu ci OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ngir doxal misaal bi ak build bu set:

```
./example.sh fizzbuzz OBSD clean
```

## Natti unit

Ngir doxal natti unit yi:

```
./runtests.sh
```

Ngir doxal natti unit yi te build-uloo (natt rekk):

```
./runtests.sh nobuild
```

## Build

Ngir build ci source ci Linux:

```
make clean
ISO="en" make
```

Ci OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ngir build plugin server bi ci Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ngir build plugin server bi ci OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Bu dencukaay bi jotee ci sa ordinaatëer, mën nga ko ubbi
te tàmbali xo ak santaane bii:

```
xo
```

Ngir doxal XOScript, dencal porogaraam bi ci dencukaay te yokk ci mujjaayu
-xo (bu dul war). Rax ci dolli, dugalal turu dencukaayu sa porogaraam
ginnaaw santaaneb XOScript bi:

```
xo myprogram.xo
```

Bu nga doxalee santaaneb XOScript te jox ko sa dencukaayu porogaraam ni
paramet, xo dina jàng te doxal sa dencukaayu porogaraam.

{{note}}
Mën nga itam tàmbali sa porogaraam ci ab xëcc ko ba ci nataalu xo bi.
{{/note}}

{{warning}}
Ci yenn nosteg, war nga mayee xo njëkk mu mën a yeb bibliyoteek
yu dinamik.
{{/warning}}

Aada dafa santaane ne porogaraam bu njëkk ci bépp làkku porogaraamu
bu bees war na nekk benn xeetu nuyu àddina. Ci XOScript, porogaraam
**Hello world** bu mel noonu dafa niroo ak lii:

@test598

Bu ñu dencee mbind mii ci dencukaay, ci misaal hello.xo, mën nañu ko doxal
ni nii: .

xo hello.xo

Hello world


Mën nga gis li porogaraam bi génne ci palanteer bu ñuul bi ñu wone ci kaw.
Ci téere bii yépp, dañuy jëfandikoo menn wone moomu ngir wone
li porogaraam bi génne.

{{note}}
Génn dañu koy bind ak G bu mag.
Ci lu ëpp, denc yi dañuy tàmbalee ak araf bu mag,
lu dul bu muy jëf ni instance (amul metood yu
ñu ko moom, xibaar rekk la am). Loolu dafa niroo ak aada klaas ak instance
ci yeneen làkku porogaraamu.
{{/note}}


## Sintaks 

XOScript làkku porogaraamu *bu sell* bu *jëm ci denc* la. Loolu tekki na
ne xoscript dafa jàpp ne lépp ab denc la, kon amul
yeneen *xeeti xibaar*. Ci dëgg-dëgg am na ñetti jëf yu njëkk
ci porogaraam bu ñu bind ci XOScript: *jox njëg*, *yónne ay bataaxal*
ak *tontu*. Weccante bataaxal ci diggante denc yi mooy li gën a am solo ci
porogaraamu XOScript. Ñetti jëf yooyu, ñu ngi leen wone
ci suuf:


Jëf            | Misaal
--------------- | --------
jox njëg          |  \>\> x := 1. 
Bataaxal yu benn  | x seŋŋ?.
bataaxal bu ñaar  | 1 + 2.
bataaxal bu baat-caabi | x bawoo: 0 guddaay: 10.
tontu          | <- answer.  


Saar bii dina la jox xalaat bu yaatu ci làkku XOScript
te dina leeral ay tegtalam yu njëkk. XOScript làkk bu tuuti la te
mu sukkandiku ci ñetti jëf (xoolal nataal bi) yu soppiku ci
lu tollu ci juróom-benni sàrti gramaar. Loolu rekk lañu soxla ngir xam
làkk bi bu baax.

Bul jaaxle su fekkee ne yenn mbir leerulñu la ci saa si: xeer
yépp yu tabax bi dinañu leen seet ci saar bi topp (3) te sàrt yu njëkk yi dinañu
leen wax ati yoon. Waaye saar bii, ci lu ëpp, dafa nekk
ndoorteelu làkk bi. Tegtal yu njëkk yi dinañu leen leeral ci gàttal
te wone leen ak ay misaal yu am solo. Li des ci
leeral yi dinañu ko wax ci kanam.

Ci XOScript, kumantëer yi dañuy tàmbalee ak màndarga \#. Kon rëdd bii
dañu koy sàggane:

```
# lii saafara la rekk
```

## Wuute yi

Ngir jox njëg
ab wuute, dangay jëfandikoo màndargay bindu wuute: >>. Turu
wuute mën na ëmb bépp màndarga lu dul: <-, :=, barab yu wéer,
tomb, wirgul, ñaari tomb, màndargay wax [' '], ak laaj-yu-wër ().
Rax ci dolli, ab wuute mënul a am ay rëdd yu bari. Nanga xam
ne ab wuute mënul a tàmbalee ak lim walla màndargay wàññi.

Lii ay misaal la ci wuute yu baax:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Dëgg.
>> baatu-jall-jëfandikukat := ['Ssst!'].
```

Wuute yu baaxul, ci misaal:


```
>> -123 := ['lim bu bon'].
>> password of jëfandikukat := ['Kumpa la'].
>> password.of:jëfandikukat := ['Kumpa la'].
>> ,x := 10.
```

{{note}}
Soxlawoo escape benn araf
(ci biir màndargay wax, ñaari màndargay wax, dig yu
mbind) ci
mbind mu leer su fekkee ne
taxul lexer bi jaaxle.
{{/note}}

Bu ñu bindee ab wuute ba noppi, mën nga ko jëfandikoo ni nga bëgge. Loolu tekki na
ne màndargay bindu bi, benn yoon rekk lañu koy soxla, bu nga ko jëfandikoo
ci yoon wu njëkk (bindu bi).

Ngir gën a leeral, mënuloo tàmbali jox njëg sa wuute
*(x := 2)* bu dul ne bind nga ko njëkk *(\>\>
x := 2)*. Waaye bu ñu ko bindee ba noppi, mën nga soppi njëgam
te jëfandikoowuloo màndargay bindu bi*(\>\> x := 2. x := 3.)*.

Nanga xam ne war nga jox ab njëg wuute bi ci jamono ji nga koy
bind. Bu dul ni yeneen làkku porogaraamu, mayuñu la
nga bind ab wuute te joxoo ko njëg. War nga jox leer-leer
bépp wuute ab njëg bu njëkk. Waaye, mën nga tàmbalee
wuute bi ak denc **Dara**. Ci loolu, mën nañu jàpp ne wuute bi
amul dara *(\>\> x := Dara.)*. Ci gàttal, bind ab
wuute te joxoo ko njëg bu njëkk du mën. Kon,

```
>> x.
```

baaxul te dina génne ab bataaxalu njuumte.

{{note}}
xoscript dafa jëfandikoo dynamic scoping ci wuute yi; ngir
xam lu ëpp, xoolal saar bi tudd Liggéey.
{{/note}}


## Mbind yu leer

XOScript dafa jàpp ne lépp ab denc la; maanaam lim yépp, mbind yépp
ak dog-dogi koodu yépp. Lim yi, ni 1, 2, 100, -999 ak 1,234 ay denc
Lim lañu. Mbind yépp yu nekk ci biir màndargay wax yu benn ay denc
Mbind lañu. Dog-dogi koodu yépp yu ñu boole ci biir accolade {...} ay denc
Liggéey lañu.

Mbind mu leer    | Denc bu cosaan  | Misaal
--------------- | ------------ | ----------
lim         | Lim       | 1,2,3... 
mbind         | Mbind       | \['hello'\]
liggéey        | Liggéey     | { 1 + 2. }.
                
     
Denc yi ni lim ak mbind, dañuy jóge saa su ne ci benn denc
bu cosaan. Ci misaal, lim yépp ñu ngi jóge ci denc **Lim**. Mbind
yépp ñu ngi jóge ci **Mbind** te dog-dogi koodu yépp ci **Liggéey**. Ñoom
it, denc yooyu yépp ñu ngi jóge ci **Denc**, mooy, ci dëgg,
denc bu cosaan bu denc yépp.


## Bataaxal yi

Porogaraamu ci XOScript, ci lu ëpp, mooy
yónne ay bataaxal ci ay denc. Bindin bu yaatu ngir yónne ab bataaxal ci
ab denc mi ngi nii:

```
<object> <message>
```

Ngir xam ndax lim **2**, ci misaal, ab lim bu seŋŋ la, dañuy
yónne bataaxal **seŋŋ?** ci denc **2**:

```
2 seŋŋ?
```

Tontu bi dina nekk **Dëgg** (ab denc la itam). Bataaxal yu ñu xamul,
denc yi ci lu ëpp dañu leen di sàggane; kon benn njuumte du am. Yenn denc (ci misaal,
lim walla mbind) dañuy tontu bataaxal bu ñu xamul ci anam bu ñu waajal
(dinanu ci gën a wax ci kanam).

Ab denc mën na jot ñetti xeeti bataaxal. 

Xeet            | Limu laaj yi
--------------- | -------------------
Benn           | 0      
Ñaar          | 1     
Baat-caabi         | 1+    


Bu njëkk, am na **bataaxal
yu benn**, xoolal misaal bi ci kaw, yu amul benn laaj. Bu ñaareel,
am na **bataaxal yu baat-caabi**, yu am benn walla ay laaj yu bari,
ci misaal:

```
>> x := Lim digante: 1 ak: 10.
```

Ci misaal bii, bataaxal **digante:ak:** dañu koy yónne ci **Lim**, mooy
denc bu cosaan bu lim yépp. Li ciy génn dina nekk ab lim bu ñu tànn ci mbetteel
ci diggante 1 ak 10. Ci mujj, am na **bataaxal yu ñaar**, yu am
benn araf rekk ak benn laaj:

```
2 + 3
```

Lii dafa niroo ak ab mottali xayma, waaye ci dëgg ab bataaxal rekk la. Dañuy
yónne bataaxal **+** ci **2**, ak laaj **3**, te dina delloo
tontu **5**. Bataaxal yu ñaar, mën nañu leen bind te amul ñaari tomb.

Mën nañu toppale bataaxal yu ñaar:

```
>> x := 3 + 2 - 1.
```

Ci dog-dog bii, **+ 2** dañu koy njëkk yónne ci denc **Lim** **3**, te
mu génne denc Lim **5**, ginnaaw loolu ñu yónne **-1** ci lim bii.
Jàngkat yu teey dinañu gis ne protokol bii wuute na ak toppante
bu ñépp xam ci xayma. XOScript dafa sàggane toppante bu xayma ngir
topp benn yoon ci nostegu bataaxal bi. Kon, mottali bi:

```
2 + 3 * 5 = 25
```

du 17.

Loolu dañu ko bëgg noonu. Mën nañu jëfandikoo laaj-yu-wër ngir soppi toppante bi:

```
2 + (3 * 5) = 17
```

Li ëpp ci denc yi dañuy delloo seen bopp ni tontu ci benn
bataaxal. Loolu am na njariñ ndax dafay tax ñu mën a wéy waxtaan ak denc
bi, ci ab yónne ko beneen bataaxal:

```
Génn bind:
[' salaam '] jële-ruuj-diggante mag-araf.
```

```
SALAAM
```

Fii, ñaari bataaxal lañu yónne ci denc **Mbind**: **jële-ruuj-diggante**, topp ci
**mag-araf**.

Ci dog-dog bii, wirgul bi dafa war ngir wone
ne beneen bataaxal ngi ñëw. Lu ko moy, XOScript dina jaaxle.

```
Génn bind: ['Hello!'], taxaw.
```

Bu njëkk, bataaxal **bind:** dañu koy yónne ci màndargay kreyoŋ bi, topp ci
**taxaw**. Bu amul wirgul bi, XOScript dina jàpp ne dangay bëgg a yónne
**taxaw** ci **mbind** **Hello!**, te loolu amul benn njariñ.

Toppante bu ñuy doxale bataaxal yi mi ngi nii: dale ci càmmooñ jëm ci ndijoor;
tàmbalee ak bataaxal yi nekk ci biir laaj-yu-wër, topp ci bataaxal yu benn. Ginnaaw loolu,
bataaxal yu ñaar te mujjee ak bataaxal yu baat-caabi. Xoolal misaal bi
ci suuf:

```
Génn bind: 0.5 waññi + (2 - 1), taxaw.
```

XOScript saa su ne dafay jàng dale ci càmmooñ jëm ci ndijoor: bu njëkk, bataaxal **bind:**
dañu koy yónne ci Génn te bataaxal **taxaw** topp ci. Ci biir
laaj bi ci boppam, XOScript dafay jàng dale ci càmmooñ jëm ci ndijoor, kon **0.5 waññi**
ginnaaw loolu **+**.

{{note}}
Bataaxal taxaw dafay yokk araf bu rëdd bu bees ci mbind mi.
Turu bataaxal bii mi ngi jóge ci nostegu telegaraf.
Bataaxal yi ci nostegu telegaraf 
dañu daan faral di jëfandikoo baat bi STOP ngir màndargaal mujjug ab kàddu
(ndax tomb ak wirgul yi wóorul woon walla dañu seeroon).
{{/note}}

Rax ci dolli, **waññi** dafay jiitu **+**, ndax ab
**bataaxal bu benn** la. Ndax laaj-yu-wër yi, **2 - 1** lañuy waññ
bu njëkk, ginnaaw loolu ñu yokk **1** ci li **0.5 waññi** génne (1).

Doxalin bi yépp dina génne **2**, te mooy itam tontu bi ñu
bind. Ginnaaw wirgul bi, bataaxal taxaw dafay topp, te mooy yóbbu kursëer bi
ci rëdd bu bees. Waaw, yoon wi gën a baax ngir xam bu baax toppante
porogaraami XOScript mooy jëf ko ba mu xàm la.

Lii am na solo ngir xam: ci XOScript, bu dul ni yeneen làkku porogaraamu
yu bari, barab yu wéer ab pàcc bu am solo lañu ci sintaksam. Rawatina
ci bataaxal yu ñaar, barab yu wéer mën nañu indi ay
jaaxle. Saa su ne, tegal barab bu wéer ginnaaw ab bataaxal bu ñaar. Mënuloo
takk ab lim ci bataaxal bi ci saa si, ci misaal: 

```
3 + 2
```

wuute na ak 

```
3 +2
```

Misaal bu njëkk bi (**3 + 2**), dafay yónne
bataaxal **+** ci lim **3**, ak laaj lim **2**. Li ciy
génn, ci misaal bii, dina nekk **5**. Ci misaal bu ñaareel bi (**3 +2**) ,
bataaxal bu benn **+2** dañu koy yónne ci lim **3**. Lu ko dese ci
fan la nekk, mën na génne lu wuute lool.

## Metood yu amul

Yónne ab bataaxal ci ab denc dafay woo liggéey bi ñu
takk ci denc bii ci turu bataaxal boobu. Su nga yónnee ab bataaxal
bu ñu dégguwul, denc bi ko jot dina sàggane sa bataaxal te
delloo ab référaans ci boppam ngir ngeen mën a wéy waxtaan.
Loolu lañu tudde yónnee bataaxal bu muñ.

Misaal:

```
Génn bind: Denc blah, taxaw.
```

Lii du indi benn njuumte. Dina bind rekk mbind mii **Denc**.


## Toppante doxalin bi

Ci XOScript, soxlawul ay sàrti gramaar yu wuute ngir *loop* ak
*if*. If-statement ab bataaxal **dëgg:** walla **dëkkul:** rekk la
bu ñuy yónne ci denc **Dëgg** walla ci denc **Dëkkul**:

```
2 seŋŋ? dëgg: {
	Génn bind: ['Ñaar lim bu seŋŋ la'], taxaw.
}.
```
Ci misaal bi weesu, bataaxal **dëgg:** dañu koy yónne ci **Dëgg**, (tontu
laaj bii: ndax 2 ab lim bu seŋŋ la?) Ni laaj, dañuy yónnaale beneen
dog-dogi koodu: ab denc **Liggéey**. Liggéey bii dafay bind ci
ekraa bi ne 2, ci dëgg, ab lim bu seŋŋ la.

Soxlawul itam ay sàrti bindin yu wuute ngir *loop*. Ngir
doxal ab dog-dogi koodu ñetti yoon, yónnel rekk **\*** ak laaj
**3** ci **Liggéey** boobu:

@test5

Ci dog-dogi koodu bii, **i** mooy index bi. Kon yoon wu njëkk wi Liggéey bi
di dox, **i** tollu na ak 0, yoon wi ci topp, **i** = 1 ba
ci kanam.

Nanu xool beneen misaal. Bu ñu soxlaa móol ab taabalu soppi
dale ci *kJ* (kilojoule) jëm ci *kcal* (kilocalorie) ci ay tëb yu 100,
xoolal bindin bu jub bi ci suuf:

@test599

Fii, limu rëdd bi nuy nekk dañu koy yónne ci paramet
**:line**. Ci ndoorteelu ab liggéey, dañuy wax paramet yu liggéey
bi. Paramet yu ñu jëfandikoowul dañuy des ñu amul dara (**Dara**). Paramet yi
saa su ne dañu leen di teg ci ndoorteelu liggéey bi, ci saa si ginnaaw accolade
bu njëkk bi, te ñaari tomb dafay jiitu.

Bataaxal **fiy:**, ab boole la ci diggante *loop* ak *sàrt*.
Mën nañu lëkkale ñaari liggéey ak bataaxal **fiy:**. Liggéey bi koy jot
dina wéy di dox ba kera liggéey bi nekk ginnaaw ñaari tomb yi génne ab
tontu bu bon. Misaal:

@test600

Ci dog-dogi koodu bi ñu wone ci kaw, **1** dañu koy yokk ci **x** su fekkee ne
**x** gënul **5**. Bu loolu deful, liggéey bu ñaareel bi
dina tontu **Dëkkul**, te ci loolu, doxalinu liggéey bu njëkk
bi dina jeex. Nanga xam ne **x** dañu ko wax ci biti
liggéey bi te ab wuute bu yaatu (global) la. Ngir xam lu ëpp ci sàrti scoping,
xoolal saar bi jëm ci Liggéey.

## Dugal ay njëg ci mbind

Limu *kJ/kcal* bi mën na
gën a rafet. Li gën mooy lim bi mel ni nii:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Bu nga soppee li ngay bëgg a génne ci ab royukaay, bindinam
mën na nekk:

```
number1 kJ ➞ number2 kcal
```

Loolu tekki na ne **number1** mooy njëgu kJ te **number2** mooy
njëgu kcal. Noonu la dugal njëg ci mbind di doxe ci XOScript. Soxlawul
ay sàrti gramaar yu wuute ngir loolu ci XOScript. Yónnel rekk
baat bi ñu war a wuutal ci mbind mi, ak mbind mi koy wuutu ni
laaj:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Li ciy génn:

```
100 kj ➞ 23.9 kcal
```

Sàrtu wuutu bii dafay dox ci bépp bataaxal bu ñu waxul bu ab
denc **mbind** jot. Bépp bataaxal bu denc **mbind** xamul,
dañu koy jàppe ni nii: *wuutal mbindu bataaxal bi ak mbind mi nekk ci laaju
bataaxal bi.* Mën nga soppi
porogaraam bi ni nii:


@test601


Ngir moytu jaaxle ci ban bataaxal lañu mën walla mënuñu jëfandikoo ni
wuutukaay, li gën mooy jëfandikoo ab màndargay royukaay ni &lt; &gt;
ngir dog-dogi mbind yi ci royukaay bi
ñu war a wuutal.

## Njëg yi ñuy delloo

Ngir tontu ab bataaxal, dañuy jëfandikoo fittu delloo
bi (*<-*). Misaal bii dafay wone naka lañuy sose ab liggéey
ngir waññ ab xaaju téeméer:

@test602

Bu ñu wax liggéey bi ba noppi te teg ko ci wuute **percentage**,
bataaxal **jëfandikoo:ak:** dañu koy yónne ak laaj yi **100** ak **7**.

Lii dina doxal liggéey bi ci **100** ak **7**, maanaam 7% ci 100.
Ak fittu delloo bi, tontu bi dañu koy delloo dale ci liggéey bi jëm
ci porogaraam bu mag bi.

## Yokk

Doonte koodu bii baax na, am na lu ko wàññi
ndax war nga fàttaliku toppante laaj yi. Kon, lu tax
bindu ko ni nii: *7 percent of: 100 *? Loolu dina gën a mel ni
*lu dëgg*. Ngir mën a def loolu, war nanu soppi denc bu way-jur bu
**7**, mooy denc **Lim**, ngir mu dégg
bataaxal **percent of:**. Mën nañu ko def ci ab yónne **bu:def:** ci
denc Lim, ni nii:

@test603

Ndax xaaju téeméer bi, ci misaal bii, mooy lim bi ci boppam, dañuy woo man,
baat-caabi *man*. Ci gàttal, màndarga man dafay tekki: *yónnel bataaxal bii
ci man-ci-man*.

# Denc yi

{{messages}}

Lu dul soppi ak yokk denc yi fi nekk ba noppi, mën nga itam sos
ay denc yu bees ci sa bopp ci ab yónne rekk bataaxal **xees**. Nanu jàpp ne
dangay bëgg a sos ab dencu faktiir bu wattu toppanteb
lim yi; ci loolu, war nga njëkk am ab dencu faktiir.

Ndegam xam nanu ne bépp denc ci beneen denc lay jóge, te moom itam,
ci mujj, ci denc bu cosaan bu denc yépp lay jóge, bi tudd Denc,
war nañu tànn ban ci yeneen denc yooyu sa
denc bu bees war a sukkandiku. Sa denc bu bees dafay donn jikko yépp yu
denc bi mu sukkandiku, maanaam bi ñu njëkkoon a yónne
bataaxal **xees**.

Ci misaal bii, dañu tànn ab denc bu neutre, bu amul
jikko yu bari yu mu donn. Loolu dafa yombal tànn bi, ndax ci
loolu denc bu bees bi mën na sukkandiku ci denc bu cosaan bi ci boppam, mooy
**Denc**. Bindinu nostegu faktiir bi ñu bëgg dina mel
ni nii:

@test604

Limu faktiir bi nuy nekk dañu ko denc ci denc bi, looloo tax am na
baat-caabi **sama** bu ñu teg ci kanamam. Loolu lañu tudde *jikko* (property);
dinanu ci gën a wax ci kanam.

Yenn kompaañi dañu bëgg dugal at mi ci limi faktiir
yi. Ci loolu, mën nga sos ab dencu faktiir bu bees bu sukkandiku ci
ab dencu faktiir bu jiitu, waaye bu may ku koy jëfandikoo mu
dugal at bu mu tànn:

@test605

Soxlawul nga bindaat liggéeyu bataaxal **lim**
ndax mi ngi donn ci **dencu faktiir** bi ñu bindoon
bu njëkk; kon, mën nañu jëfandikoowaat koodu bu yàgg. XOScript amul
xalaat yu ni klaas ak yeneen xalaat yu ci jege. Loolu tekki na ne denc yi
mënuñu donn lu dul ci yeneen denc, li ñu xame itam ni *donn
ci royuwaay* (prototypical inheritance).

Léegi, nanu dellu ci jikko yi. Jikkoy denc yi, mën nañu leen jot rekk
*ci biir mbooloo denc yi (hierarchy)*, kon jikko yooyu
yeneen denc mënuñu leen gis.

Bu dul ni yeneen làkku porogaraamu, jikko yépp yu denc yi
ñu ngi feeñ rekk ci denc bi sos jikko bi ak ci
denc yi ci jóge. 

Benn pexe bu ñu faral di jëfandikoo mooy jëfandikoo ab denc ni benn xeetu *plaan*,
ni ci faktiir yi nu waxoon ci kaw.
Beneen misaal bu baax mooy **Point**. Nanu jàpp ne dangay sos ab
porogaraamu ordinaatëer buy waññ ay xayma ak ay tomb ci ab kart. Mën
nga defar denc **Point** bu ëmb jikko yu
x-coordinate ak y-coordinate, yu ñuy may àddina
bu biti ci ay bataaxal:

@test606

Bataaxal **=** dafay dippee ñaari tomb yi ak bataaxal **ak:**. Dippee
bu njëkk bi dafay génne **Dëgg** walla **Dëkkul**. Ñoom ay denc
dëppante lañu. Bu nga yónnee bataaxal **ak:** ci ab denc Dëgg, te
denc bi nekk ni laaj ginnaaw ñaari tomb yi itam **Dëgg** la, dinga
jot ni tontu ati yoon **Dëgg**. Bu benn ci ñoom nekkee **Dëkkul**, dinga
jot tontu **Dëkkul**. Nanga xam ne benn tomb mënul a jàng koordine yu
beneen bi. War nga yónne ab bataaxal ci beneen tomb bi ngir laaj
xibaar yooyu: **x-coordinate** ak **y-coordinate**. Ndax, ni ñu ko
leeralee ba noppi, jikko yi mën nañu leen jot rekk ci biir
njabootu denc bi ci boppam. 

Nanga xam ne bataaxal **=** lañu jëfandikoo fii ngir dippee
tomb yi. Mën nañu woon jëfandikoo beneen bataaxal, ni:
**is:** walla **equal:**, waaye jëfandikoowaat araf **=** dafa mel ni
lu jaadu ci misaal bii.

## Donn

Mën nga jëfandikoowaat koodu bu nga bindoon ngir sos ab mbooloo
denc yu toppante. Ci misaal:

```
>> Mala := Denc xees.
>> Xaj := Mala xees.
>> Xaj-puudel := Xaj xees.
```

Ci misaal bii, **Dog** dafay donn jikko ak property yépp
yu **Animal**, te moom itam, denc **Animal** dafay donn jikko yépp yu
**Denc**, denc bu cosaan bu denc yépp.


## Wuutu (overriding)


Ci misaal bii ci topp, dañuy sos benn xeetu jokkalante bu bees:
**Combination**, bu ñu wóoral ne bépp lëf bu ci nekk benn rekk la. Liggéey
yu jokkalante bi dañu leen di jëfandikoowaat ci donn:

@test607

Xoolal naka la **red** bu ñaareel bi ñu ko dindee ci jokkalante bi.

Yenn saa yi, mën na am ne war nga wuutal benn jikko bu ab denc.
Ci misaal, bu ñuy boole ay lim te war nañu xool natt yi
(units). Ci misaal bii ci topp, dañuy sos denc **Size**.
Denc bii dafay delloo ab lim bu, bu ñuy boole, di xool
natt bu lim bi ñuy yokk. Denc **Lim** dafay
seet ndax *inches* la walla *foot*. Koodu porogaraam bi
mën na mel ni nii:

@test608

## Dellu ci bopp (recursion)

Ci misaal bi weesu, **màndarga** plus bi lañu wuutal. Nanga xam
ne ci mujj, mottali bu mujj bi war nañu ko def rekk, te, ci dëgg,
mi ngi xew ci rëdd bii ci topp:

```
>> tontuwaay := man + (lim x faktoor).
```

Léegi, naka la XOScript di xame ne **màndarga** plus bii dafa jëm ci
xalaat bu cosaan bu mottali?** Ci misaal, beneen tekki
mën na nekk ne XOScript dina yónne ba fàww menn bataaxal moomu ci menn
denc moomu, te loolu dina indi ab **loop bu amul mujj**. Leer na ne
loolu du li ñu bëgg. Bu nga yónnee ab bataaxal ci ab denc
bu ciy doxal menn koodu moomu rekk, XOScript dina xam,
ci loolu, ne bataaxal bi ci suuf, bi ñu wuutal, moo la bëgg. Kon, sa
porogaraam dina aaru boppam ci xeetu loop yu amul mujj yii. Waaye, bu
fekkee ne sa jubluwaay mooy doxal menn liggéey moomu ci biir
liggéey bi nuy nekk, war nga njëkk yónne bataaxal
**dellu-ci-bopp**. Ci loolu, li ciy génn dina nekk ab loop bu amul
mujj. Waaye am na ay jëfandikoo yu am njariñ ngir liggéey yuy dellu ci seen bopp, ci
misaal, nanu jàpp ne dangay bëgg a waññ factorial bu benn
lim. Ci loolu, yokkal rekk bataaxal **factorial** ci
Lim:

@test609

Lii dafa soxla dellu ci bopp. Ci dëgg, liggéey bi ñu lëkkale ak
bataaxal **factorial**, war nañu ko doxalaat ci biir liggéey boobu.
Kon, war nga woo liggéeyu factorial bi ci biir liggéeyu
factorial bi ci boppam. Ci lu ëpp, XOScript dina tere loolu,
ndax ragal ne dina mujje ci ab loop bu amul mujj. Looloo tax,
am na solo lool nga teg baat bi **dellu-ci-bopp** ci kanam bataaxal bi. Lii
dañu koy def ngir XOScript xam ne sa
jubluwaay mooy doxal menn liggéey moomu, te defoo njuumte.

## Denc yu mel ni klaas

Doonte xoscript amul ay klaas, roy jikkoy
klaas dafa yomb lool. Wuutal rekk bataaxal xees bi.

```
>> Mala := Denc xees.
Mala bu: ['xees'] def: {
	<- man xees waajal.
}.

Mala bu: ['waajal'] def: {
	sama baat := ['?'].
	sama tànk-yi  := 4.
}.
```

Ci dog-dogi koodu bi ci kaw, dañuy sos ab denc bu tudd Animal.
Denc bii dafay nekk *plaan* ngir xeeti mala yépp
ni xaj ak muus. Denc bu way-jur bi Animal dañu koy bind
ak A bu mag ngir wone ne ab denc bu mel ni klaas la.
Ginnaaw loolu dañuy wuutal bataaxal xees bi ci ab bind sunu metoodu xees bu sunu bopp.
Ci misaal bii dafay yónne bataaxal xees ci man, topp ci bataaxal
waajal. Ndax xoscript dafay tere dellu ci bopp ci lu ñu tànn, loolu du indi
ab loop bu amul mujj. Dafay yónne bataaxal xees bi ci denc bu
way-jur bi (Denc), te loolu dafay sos ab instance bu bees bu Animal. Kon dañuy sos
ab denc bu bees, bu sukkandiku ci menn denc bi nu sosal sunu metoodu xees.
Lii baax na bu baax. Léegi dañuy yónne itam bataaxal waajal, te loolu dafay wóoral
ne denc Animal am na njëg yu ñu tànn ngir ay jikkoom. Ci lu ñu tànn,
ab mala am na 4 tànk te xamuñu coowam (looloo tax màndargay laaj bi).
Ngir sos ab instance bu bees bu sunu Animal, mën nanu wax rekk:

```
>> a := Mala xees.
```

Léegi am nanu ab instance bu bees bu Animal bu am 4 tànk, coow bu ñu xamul ak
ab metoodu waajal. Ni ci yeneen làkku OOP, mën nanu itam
yokk sunu Animal:

```
>> Xaj := Mala xees.
Xaj bu: ['waajal'] def: {
	man waajal.
	sama baat := ['dafay bàqq'].
}.
```

Mën nanu natt loolu ci lu yomb ci ab yokk metoodu mbind:

```
Mala bu: ['mbind'] def: {
	<- sama tànk-yi mbind + sama baat.
}.
```

Nanu boole lépp:

@test13


Sos ab denc bu ñu teg ci benn anam bu njëkk, dafay indi
jafe-jafe bu ñu faral di gis. Nanu jàpp ne war nañu sos denc **Rectangle**,
ngir waññ wërwërlaayam ak yaatuwaayam. Benn bindin bu mën a am mooy:


```
>> Rektaŋgal := Denc xees.

Rektaŋgal bu: ['sirfaas'] def: {
	<- sama guddaay * sama yaatuwaay.
}.
```

Leer na ne teg ab guddaay ak ab yaatuwaay dafa war ci kanam. Ngir
loolu, mën nañu yokk bataaxal yi **guddaay:** ak **width:**:


```
Rektaŋgal bu: ['length:'] def: { :guddaay
	sama guddaay := guddaay.
}.

Rektaŋgal bu: ['width:'] def: { :yaatuwaay
	sama yaatuwaay := yaatuwaay.
}.

```

Rectangle bii, mën nañu ko jëfandikoo ni nii:


```
>> rektaŋgal := Rektaŋgal xees length: 2, width: 3.
Génn bind: rektaŋgal sirfaas.
```

Waaye, bu ñu fàttee teg guddaay ak yaatuwaay bu njëkk,
ab bataaxalu njuumte dina feeñ:

```
>> rektaŋgal := Rektaŋgal xees.
Génn bind: rektaŋgal sirfaas.
```

dina génne njuumte bii:

```
Giseesu caabi bi: guddaay
```

Ngir moytu loolu, li gën mooy ab rectangle war na
saa su ne am guddaay ak yaatuwaay bu njëkk, ci misaal 0. Kon, ci
misaal bii, war nañu **wuutal** bataaxal **xees**.

@test610

Bu nu wuutalee bataaxal xees bi, ci dëgg dañuy roy ab **klaas**.

Àddinab XOScript fees na ak ay denc yu wuute, yu sa
porogaraam mën a jëfandikoo dale ci ndoorte. Ci saar yi ci topp,
dinanu waxtaane denc yu cosaan yooyu yépp.

## Nataal yu denc (snapshots)

Mën nga denc ab denc (ak anam bi mu nekk léegi) ci disk ak:

```
sama-objee save-as: ['saved.bin'].
```

Ngir yebaat denc bi dale ci disk:

```
>> sama-objee := Denc load-from: ['saved.bin'].
```

Mën nañu jëfandikoo snapshots ngir denc benn anam walla ngir gaawal doxalin bi.
Yeb ab snapshot dafay moytu lexing, parsing ak waajalu aplikaasioŋ bi.
Rax ci dolli, ci kanam, mën nañu indi yeneen njariñ ci gaaw
ak snapshots, ni optimisasioŋ yenn pattern walla gis ak
optimisasioŋ yoon yi ñuy gën a jaar (hot paths).

{{warning}}
Snapshots ab jikko bu ñuy natt la, bu ko jëfandikoo ci production.
Ngir taal jikko yi ñuy natt, compile-al ak -D EXPERIMENTS.
{{/warning}}


@test712

# Denc Dara

{{messages}}

Denc Dara
dafay wone lu amul dara, walla gën ci, ñàkk xibaar. Yenn
saa yi, dinga jot denc bii ni tontu ab bataaxal, bu fekkee
ne li ciy génn **dara** la. Laaj bi gën a am solo bu
nga mën a laaj denc **Dara** mooy: **Dara?**. Tontu
bi saa su ne dina nekk **Dëgg**.

```
Génn bind: Dara Dara?.
```

li ciy génn:

```
Dëgg
```

Bépp denc bu dul **Dara** dina tontu **Dëkkul**. Dog-dogi
koodu bi ci kaw mën na mel ni lu jëm ci filosofi, waaye denc **Dara**
am na ay jëfandikoo yu am njariñ lool. Ci misaal, dinga
jot denc Dara ni tontu bu nga laajee ab lëf bu
jokkalante bu amul. Mën nga itam jëfandikoo denc Dara
bu nga bëggee bind ab wuute, waaye bëgguloo wax njëgam
léegi. Ci barab boobu, dangay rekk **jox** njëg bu ñu jagleel bi **Dara**. Ci
XOScript, mayuñu nga bind ab wuute te amul njëg, ni:


```
>> njëg.
```

Ci barab boobu, war nga bind lii:

```
>> njëg := Dara.
```

@api_None_base

# Dëppante yi

{{messages}}

Bu dul ni li ëpp ci làkku porogaraamu yu siiw ci jamono ji ñu bind lii,
XOScript dafay indi benn denc Dëgg rekk ak benn denc Dëkkul
rekk. Ngir leeral, saa yu nga bindee **Dëgg**, loolu tekkiwul ne
dañu sos ab denc bu bees. Ci barab boobu, saa su ne ab référaans ngay jëfandikoo. Lii
tekki na ne bu nga bindee lii:

\>\> x := Dëgg.

**x** dafa jëm ci denc **Dëgg**. Koodu bu sàrt ak loop yi itam dañuy
seet référaans bii. Ci XOScript, tekkiwu **Dëgg** ak **Dëkkul**
du lu ñu tëj. Ci dëgg, porogaraamu XOScript dina jaaxle lool ci
ab bind ni nii:

Dëgg := Dëkkul.

Li jëf yu mel noonu di génne, xamuñu ko, waaye jëf ju baax la
te kon mayees na ko ci sàrt. Rax ci dolli, am na denc Dëppante
bu nekk denc bu cosaan bu **Dëgg** ak **Dëkkul**, ndax ñoom ñaar
ñu ngi jóge ci denc bu cosaan bi. Denc Dëppante bi ci boppam, waaye,
amul benn jëfandikoo bu am njariñ.

## Fiir yi

Moytu bu baax bu ngay jëfandikoo **ak:** ak **walla:**

```
Génn bind: (Dëkkul or: Dëgg or: Dëgg), taxaw.
Génn bind: (Dëkkul walla: Dëgg, walla: Dëgg), taxaw.
```

Dafay génne

```
Dëkkul
Dëgg
```
ndax bataaxal **walla:** benn laaj rekk lay jël. Bataaxal bu njëkk bi
dafay yónne **walla:walla:** ci Dëkkul, te loolu amul, kon denc bi dafay sàggane
bataaxal bi te delloo boppam (Dëkkul). Ci beneen wàll, rëdd bu ñaareel bi
dafay yónne **walla:** topp ci beneen **walla:** (ak màndargay toppale, maanaam wirgul: ,).


@api_Boolean_base

# Lim yi

{{messages}}

Saa yu nga bindee ab lim, ci misaal 9, -10, walla 3,12, ci ginnaaw
ekraa bi, XOScript dina soppi lim yooyu ci ab denc **Lim**. Mën
nga yónne ay bataaxal ci denc Lim bii, walla nga teg lim bi
ci ab wuute te yónne ay bataaxal ginnaaw loolu:

```
10 seŋŋ?

>> fukk := 10.
fukk seŋŋ?

```

Ñaari bindin yi baax nañu. Denc Lim bi dafay tontu bataaxal
yii...

Li ëpp ci bataaxal yii dañu leer ci seen bopp te dañu la may nga def
ay jëfi xayma walla ay dippee.

{{note}}
Nanga xam ne mën nga jëfandikoo ≤ ≥ ≠ × ak ÷ ci barabu seen nirook ASCII.
Lii ci li la neex la aju.
{{/note}}

Wuute bi ci diggante bataaxali xayma yu ñaar (+) ak
seen nirook baat-caabi (yokk:) mooy ne bu njëkk bi dina delloo
ab lim bu bees, mooy li jëf ji génne, waaye ak
bu ñaareel bi denc bi ci boppam lañuy soppi. Misaal bii ci topp
dafay wone loolu:

@test597

Ci misaal bi ci kaw, b = 4 te a = 3. Ak **yokk: 2** njëgu
a dafay yokku ak 2, waaye **+ 3** dafay sos ab lim bu bees bu
tollu ak a + 3. Noonu la itam ci yeneen jëfi xayma, ci misaal,
fulli. Bu nga jëfandikoo màndargay fulli bi, dinga jot ab
denc bu bees ni tontu. Bu nga jëfandikoo bataaxal **leggi-ci:**,
lim bi ci boppam ngay fulli.

Ak bataaxal **digante:ak:**, ci misaal ci: **Lim
digante: X ak: Y**, dinga jot ab lim ci diggante X ak Y. Ci
anam bii, mën nañu sos bépp lim bu ñu tànn ci mbetteel:

```
>> a := Lim digante: 1 ak: 10.
Génn bind: a, taxaw.
```

Dale ci sumb 1.4, masin bi ci biir xoscript buy sos lim yu mbetteel
dafa wóor ci wàllu kriptograafi, ci li nu xam.

Mën nga takk ab **wonantekat** ci ab lim, ci misaal, **6
apples**. Bépp bataaxal bu ab lim xamul
dañu koy jàppe ni wonantekat. Mën nga jot wonantekatu
ab lim ak bataaxal wonantekat:

Wonantekat, ci dëgg, ab denc mbind la bu ñu denc ak denc
Lim bi. Wonantekat bi itam dañu koy bind ginnaaw lim bi bu ñuy
**bind:**. Mën nañu jëfandikoo wonantekat yi ci misaal ngir boole ay xaalis
ci ay xeeti xaalis yu wuute. Bu ngay boole xaalis yi, mën nga laaj
wonantekat yi. Misaalu porogaraam bii ci topp dafay wone
tegtal bii ak ab masinu waññ xaalis bu cosaan (ndax njëgu
weccante bi dafa dëgër lool!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Mbind yi

{{messages}}

Saa yu ñu tegee ab mbind ci diggante **kilib ak màndargay wax** ['...'] ,
XOScript dina la sosal ab dencu mbind bu bees. Waaye,
wóoralal ne jëfandikoo nga màndargay wax yu jub yi. Màndargay wax bi ci
ndoorteelu mbind mi wuute na ak bi ci mujjam (loolu dafay tax nga mën
jëfandikoo màndargay wax bu benn te soxlawoo ko escape).

## UTF8

Mbind yi ci xoscript, ci lu ëpp, dañuy ëmb mbind bu ñu kood ci utf8. Doonte
ci wàllu teknik mën na am ne ab mbind ëmb li dul utf8 walla binary,
dañuy digle nga jëfandikoo blob ngir loolu. Blob yi
plugin server bi moo leen di indi (xoolal saar bi ffi).
Ci lu ëpp, blob/ffi yi dañu leen di indi
ci ab plugin/dal, ndax dañu lëkkaloo ak dal bi
ak tëralinu masin bi (ffi/blob). Xolu làkku script bi dafay jéem a
des lu ëpp ci li mu mën ci biti dal bu nekk.

## Soppi xeet

Mën nga sos ab duppit bu bépp denc
ak xeet bu wuute ci jëfandikoo bataaxal yii:

Bataaxal | Li ciy génn
------- | ------
lim  | Dafay soppi ci ab lim
mbind  | Dafay soppi ci ab mbind
dëppante    | Dafay soppi ci ab dëppante
  
Sàrt yii ci topp ñooy **dox**:

bataaxal  | Dara      | Dëppante               | Lim                | Mbind      | Yeneen              
-------- | --------- | --------           | --------              | --------  | --------
dëppante     | Dëkkul     | amul             | 0→Dëkkul lu ko moy→Dëgg     | Dëgg      | Ci lu ëpp Dëgg
lim   | 0         | Dëkkul→0 Dëgg→1 | amul                       | ['n']→n | Ci lu ëpp 1
mbind   | ['Dara']  | ['Dëkkul']/['Dëgg'] | ['n']                 | amul       | Aju na

## Duppi

Njëg yi ci XOScript saa su ne dañu leen di jox **ci référaans**. Ci yeneen làkk,
dafa aju ci xeetu njëg bi; ci XOScript am na benn yoon rekk,
ci référaans. XOScript du duppi mukk ab njëg. Ngir duppi ab denc,
war nga yónne bataaxal **duppitu**. 

@test611

Fii, mën na am ne dangay xaar ne li ciy génn dina nekk Dolly, te du
Donny. Waaye, du noonu ndax ñaari tur yi ñoom ñaar ñu ngi jëm ci menn
denc moomu. Bu ngay liggéey ak ab loop, lu niroo ak loolu dafay xew:

@test612

Ci dëgg, XOScript **saa su ne** dafay jëfandikoo référaans, kon ci **:quantity**
loop bi ñu wone ci kaw itam dafay wone référaans bi jëm ci lëf bi
ci jokkalante bi.

Ngir duppi ab denc, war nga wax jëf jooju
**leer-leer**:

@test613

Ci ab yónne bataaxal bu benn **duppitu** ci ab mbind, denc bi
dafay delloo ab duppitu menn dencu mbind moomu. Mën nañu duppi ay denc
Lim, ay denc dëppante, ay jokkalante ak ay listin ci menn anam moomu.

Mën nga itam wax sa defaru duppi bu sa bopp; loolu sax dafa
war bu ngay sos say denc yu sa bopp. Defaru duppi bi ñu
tànn ngir ab jokkalante dafay def ab duppit bu wéet (shallow copy), dafay sos ab
jokkalante bu bees ak lëf yu niroo.

@test614

Ci misaal bii, 4 dañu koy yokk rekk ci duppit bi.
Waaye, ndax duppit bi dafa wéet, denc yi ci ñaari jokkalante yi
ñoom la.

@test615

Kon bu nu yokkee 2 ci bépp tur ci duppit bi, jokkalante bu cosaan
bi itam dina soppiku.

Ngir faj loolu, war nanu def ab **duppit bu xóot**. Jëfu duppi bu mel noonu
ngir ab jokkalante, mën nañu ko bind ni nii:

@test616

Te itam, xoolal bataaxal dellu-ci-bopp, bataaxal bii war nañu ko
yónne bala bataaxal duppitu.

Am na solo lool ngir fàttaliku ne doonte duppitu ab denc
dafa faral di niroo ak bu cosaan bi, ci dëgg, du
mukk nekk moom. Denc bu cosaan bi dafay wax ab bataaxal **equal:**,
bu ñu mën a jëfandikoo ngir dippee identite denc yi. Xoolal
misaal bii ci topp:

@test617

## Soppi bu feeñul

XOScript dafay jëfandikoo **soppi bu feeñul** ngir soppi denc yi. Ngir móol
ab jokkalante ci ekraa bi, XOScript dina, ci misaal, yónne bataaxal
*mbind* ci biir ci jokkalante bi. Loolu mën na am njariñ lool, bu
nga bëggee móol ab jokkalante ni limu lëf yu ñu xaajale ak wirgul. Bataaxal
*mbind* mën nañu ko wuutal: 

@test620

@api_String_base
@api_Format_base


## Mbind yu server

Jikko Mbind yii ci topp, plugin
Server bi moo leen yokk.

@api_String_server

# Liggéey yi

{{messages}}

Mën nga boole koodu ci diggante { ak }, ginnaaw loolu mu nekk ab liggéey.
Ci xoscript, yenn saa yi dañuy jëfandikoo itam baat bi task walla rekk
kilibu koodu.

Mën nga doxal ab liggéey ci ab yónne bataaxal *dox*.


```
{ Génn bind: 123, taxaw. } dox.
```

Su fekkee ne sa liggéey dafay jël ay laaj, jëfandikool **jëfandikoo:**.

```
{ :a Génn bind: a, taxaw. } jëfandikoo: a.
```

Xoolal itam misaal yi ci suuf.
Ndax tëralin bi dafa yomb lool, ab liggéey mënul a am lu dul
benn bunt bu muy delloo. Ngir moytu coono walla ab dugal-dugal bu ëpp ci
sàrt yi, mën nga jëfandikoo ab yoonu (loolu ak jëfandikoo
màndargay fulli ak laaj 1 benn la):

```
{
  (a = 1) dëgg: { x := 1. }, dog.
  (a = 2) dëgg: { x := 2. }, dog.
} yoonu.
```

Ci anam bii, (a = 2) duñu ko seet su fekkee ne a = 1.
Rax ci dolli, soxlawoo ay bataaxal dëgg yu ñu dugal ci seen biir ci anam bii.
Saa yu nga gisee ne dangay dugal ay sàrt ci seen biir, xalaatal
bataaxal yoonu. Mën na tax sa koodu
gën a yomb ci jàng.


Lii ab fiir bu am solo la:

```
{
	Dëkkul dëkkul: {
		Génn bind: ['Jeexal loop bi.'].
	}, dog.
	
	Génn bind: ['Bul ma wone.'].

} yoonu.

```

Ci misaal bii, mbind mii 'Dont show me' dina feeñ.
Ndax **dog** dañu koy yónne ci Dëkkul. Su nga bëggee doxal
ab dog, war nañu ko yónne ni bataaxal ci **Dëgg**.
 

```
{
	Dëkkul du dëgg: {
		Génn bind: ['Jeexal loop bi.'].
	}, dog.
	
	Génn bind: ['Bul ma wone.'].

} yoonu.

```

Dina dox ni ñu ko xaare.

## Exception yi

Mën nañu saytu exception yi ni nii:

```
{ Warugar 1 } jàpp: { Warugar 2 }, dox.
```

Mën nga itam indi ab njuumte ci sa porogaraam ci sa coobare; te
ci loolu, taal kilibu saytukat bi. Loolu dañu koy def ci ab yónne
bataaxal **njuumte:** ci liggéey bi nuy nekk, ni ñu ko wone ci
misaal bii ci topp:

```
{
liggéey-bi njuumte: ['Wuyoo!'].
} jàpp: { :njuum
Génn bind: njuum.
}, dox.
```

## Dugal ay njëg

XOScript dafay may liggéey yi ñu mën a dugal ci seen biir ay njëg. Léegi, xoolal
liggéey bii ci suuf:

```
>> yónnee-bi := {
	Bataaxalu-xibaar ci-jotkat: sama recipient.
}.
yónnee-bi denc: ['recipient']
njëg: ['info@recipient.org'].
yónnee-bi dox.
```


Misaal bii dafay wone ab liggéey bu ñu nataal, buy yónne ab bataaxalu xibaar
ci ab dëkkuwaayu imeel walla ab **recipient**. Recipient bii mën nañu ko dugal
ci liggéey bi, ci biti te bala liggéey bi di tàmbali, ci ab yónne
bataaxal **denc:njëg:** ci liggéey bi. Ci loolu, njëgu
**recipient** dañu koy teg ci liggéey bi ci kanam. Njëg lii mën nañu ko soppi itam
te doxalaat liggéey bi. Lii ab pexe bu am njariñ la bu ngay jëfandikoo
ay denc Liggéey.

## Liggéey yu amul dara

Liggéey yu amul dara, mayuñu leen. Ci xalaat, ab liggéey bu amul dara dina mel
ni nii: **{}**, waaye XOScript dafa koy jàppe ni njuumtey làkk. Su
nga bëggee wax ab liggéey bu amul dara, mën nga jëfandikoo denc Dara:

```
>> warugar := Dara.
```

Doonte, lii du ab liggéey bu dëgg, waaye ab denc Dara la, mën nañu
yónne rekk ab bataaxal dox:

```
>> tontuwaay := warugar dox.
```

Ci dëgg lii ak lii benn la:

```
>> tontuwaay := Dara dox.
```

Ndax denc **Dara** xamul bataaxal **dox**, dafay
delloo boppam ni tontu, te tontu bi dina des ati yoon **Dara**.
Kon, soxlawul am ab liggéey bu amul dara. Ndax tabax bu
rafet bu làkku porogaraamu XOScript, mën nga jëfandikoo rekk denc
Dara ngir loolu.

## Dynamic Scoping

Bu ab Liggéey soxlaa ab wuute waaye gisu ko,
dafay seet wuute yu Liggéey bi ko **woo**,
te wéy di seet ci kaw ci toppante Liggéey yi.
Doxalinu seet bii dafay wéy ba kera ñu gis wuute bi.
Bu ñu gisul wuute bi ba tey, ab bataaxalu njuumte dina feeñ. Pexe bii ngir seet ab
wuute lañu tudde **Dynamic Scoping**.

Ngir wone tegtal bii:

@test618

@api_Code_base

# Denc bu cosaan bi

{{messages}}

Denc bi tudd **Denc** mooy denc bu cosaan bu denc yépp ci
XOScript te dafay indi jikko yu cosaan yu làkk bi. 

Bataaxal bi ñu gën a faral di yónne
mooy **bu:def:**, bu yokk liggéey yu ab denc man a def. Bataaxal
bii, denc bu cosaan bi moo koy jot, te ci loolu dafay lëkkale
liggéey bi ñu wax ak bataaxal bi, te ci loolu dafay yokk denc bi
ci jóge.

## Metood yuy jàpp lépp

Ci lu ëpp, bu nga yónnee ab bataaxal bu dëppoowul ak
ab metood ci denc bi, dañu koy sàggane. Waaye, mën nga wax
ay metood yu ñuy tudde **metood yu màgg** walla **catch-all**, yu ñuy
woo bu fekkee ne denc bi dégguwul bataaxal bi.

Am na 4 metood yuy jàpp lépp. Bépp bataaxal dafa dëppoo ak
ab limu laaj bu ñu xam.

Bataaxal buy jàpp lépp    | Limu laaj yi
-------------------- | -------------------
tontu:             | 0
tontu:ak:         | 1
tontu:ak:ak:     | 2
tontu:ak:ak:ak: | 3


@test619

## Bataaxal yu porogaraam bi sos

Ci barabu yónne ab bataaxal ci saa si ci ab denc, mën nañu ko itam
yónne jaarale ko ci ab wuute. Ngir def loolu, dangay jëfandikoo bataaxal
**bataaxal:laaj:**. 

@test396

@api_Object_base

# Jokkalante yi

{{messages}}

XOScript xam na ñaari xeeti mbooloo: *jokkalante* ak *listin*.
**Jokkalante** yi ay limu denc lañu ci ab *toppante bu dëgër*. Listin yi amuñu
benn toppante, waaye dañu niroo ak ab leeral bu ëmb ab caabi (walla baat) ak
njëg li ko dëppoo. Jokkalante yi mën nañu leen méngale ak array yi (PHP, Java, C)
ak list yi (Python). Listin yi mën nañu leen méngale ak associative array yi (PHP) walla
dictionary yi (Python) ci yeneen làkku porogaraamu. Ngir sos
ab Jokkalante bu bees, bindal:

```
>> fibonacci := Jokkalante xees.
```

Jokkalante bu amul dara bii, mën nañu ko feese ak **yokk-ci-mujj:** :

```
fibonacci yokk-ci-mujj: 0.
fibonacci yokk-ci-mujj: 1.
fibonacci yokk-ci-mujj: 1.
fibonacci yokk-ci-mujj: 2.
fibonacci yokk-ci-mujj: 3.
fibonacci yokk-ci-mujj: 5.
fibonacci yokk-ci-mujj: 8.
fibonacci yokk-ci-mujj: 13.
```

Bu nu bindee jokkalante bi ci ekraa bi:

```
Génn bind: fibonacci, taxaw.
```

Dinanu gis:

```
Jokkalante ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Ci barabu yokk-ci-mujj, mën nga itam jëfandikoo ; ngir yokk ay lëf ci ab jokkalante:


```
>> fibonacci := Jokkalante xees ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Tomb-ak-wirgul yi (;) ñoom ñépp ay bataaxal yu ñaar lañu yuy teg
ab njëg ci jokkalante bi.

## Toppale

Nanu jàpp ne am nga ab jokkalante bu mel ni:

```
>> x := Jokkalante xees ; 1 ; 2 ; 3.
```

Su nga bëggee far lëf bu njëkk bi ak bu mujj bi, kon sa
bataaxal dina nekk:

```
x jële-ci-ndorte jële-ci-gannaaw.
```

Ndeysaan, bindin bi weesu du dox bu baax. Bataaxal
**jële-ci-ndorte** dafay delloo lëf bu njëkk bu jokkalante bi, te moom
itam dina nekk ki jot bataaxal **jële-ci-gannaaw**. Kon,
bataaxal **jële-ci-gannaaw** duñu ko yónne ci **x**, waaye ci 1. Benn
pexe bu mën a faj jafe-jafe bii mooy sos ñaari
kàddu yu wuute, ni: 

```
x jële-ci-ndorte.
x jële-ci-gannaaw.
```

Waaye, loolu yombul, rawatina bu nga soxlaa
far lu ëpp ñaari lëf. Looloo tax, XOScript dafay indi
beneen tëralinu bataaxal ngir xeeti anam yii. Ci
tëralinu bataaxal **bu wuute** yi, tontu yu denc yi dañu leen di sàggane
te dinga jot denc bi jot bataaxal bi ni tontu, saa su ne.
Tëralinu bataaxal **bu wuute** dañu koy tàmbali ci ab yónne
bataaxal **def** ci ab denc te tëralinu bataaxal **bu wuute** bi
mën nañu ko jeexal ci ab yónne bataaxal **noppi**. Ci
misaal bi ñu wone, mën nañu ko jëfandikoo ni nii:

```
>> x := Jokkalante xees ; 1 ; 2 ; 3.
x def jële-ci-ndorte jële-ci-gannaaw noppi.
```

@api_List_collections

# Listin yi

{{messages}}

**Jokkalante ak Listin ñoom ñaar ay mbooloo lañu. Waaye, bu dul ni
ab jokkalante, ab listin **amul** toppante. Beneen wuute ci seen diggante
mooy ne ab listin ay ñaari denc yu ñu boole la ko defar. Benn denc dafay nekk caabi (walla
baat-caabi) ngir seet beneen denc bi. Misaal bu baax ci
listin mooy ab limu njëg, ni:


```
>> limu-ñam := Listin xees
	teg: ['£5'] ci: ['gatoo pom'],
	teg: ['£6'] ci: ['gatoo karot'],
	teg: ['£3'] ci: ['fudge'].
```

Ni ci ab jokkalante, bataaxal teg:ci:
lañuy jëfandikoo ngir yokk ab denc ci ab listin. Wuute bi mooy ne, bu dul ni
ab jokkalante, ñaari denc lañuy lëkkale. Denc bu njëkk bi, ni
ci ab jokkalante, mooy denc bi ngay denc ci listin bi. Denc bu
ñaareel bi du barabam ci mbooloo bi, waaye **caabi** bi
may ñu mën a jotaat denc bu jiitu bi ci kanam. Ci
gàttal, ab listin dafay dox ni ab baatukaay; kon, ak baat-caabi bi
mën nañu gis tekki bi. Ci misaal, ngir jot ci listin bi ñu
wax ci kaw njëgu ab fudge:

```
>> price := limu-ñam ci: ['fudge'].
```

Mën nga itam jëfandikoo bindin bu gàtt bi:

```
>> price := limu-ñam ? ['fudge'].
```

Bu fekkee ne caabi yi ngay jëfandikoo ngir denc denc yi amuñu barab yu wéer
(te duñu xëccoo ak yeneen bataaxal yu ñu wax ba noppi),
mën nañu jëfandikoo itam bindin bii ci topp:

```
>> limu-ñam := Listin xees
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Amul benn sikk ne bindin bi ci kaw dafa gën a mel ni làkk bu dëgg ci jàng.
Ngir laaj njëgu ab
fudge, mën nañu jëfandikoo bindin bu yomb bii:

```
>> price := limu-ñam fudge.
```

@api_Dict_collections

# Dencukaayu

{{messages}}

Denc **Dencukaayu** dafay may ñu mën a jot ci lu yomb nostegu dencukaay yi.
Mën nga jëfandikoo denc bii ngir jàng dencukaay yu mat ci ab wuute ci
benn yoon, walla bind ay wuute ci dencukaay yi ci benn yoon. Jàng rëdd
ak rëdd itam mën na. Yii ñooy jëfi I/O yu dencukaay yi ñu gën a jëfandikoo
ci ab làkku script. Jëfi dencukaay yu xóot dañuy soxla
jëfandikoo FFI jaarale ko ci plugin server bi walla ci ab plugin IO bu wuute.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Bés/Waxtu

{{messages}}

Ngir wone waxtu ak bés ci anam bu tëdd, XOScript dafay jëfandikoo
denc **Waxtu**. Bu ñu móolee ab denc Waxtu bu bees ci ekraa bi,
bés bi ak waxtu bi nuy nekk ñooy feeñ:

```
Génn bind: Waxtu xees, taxaw.
```

Mën na génne lu mel ni:

```
2020-10-10 12:16:39
```

Dafa yomb itam jàng pàcc yu waxtu yi kenn-kenn. Kon, ci
misaal, bu fekkee ne soxla nga rekk xam at mi nuy nekk, bataaxal
**at** mën nañu ko yónne ci waxtu bi, te tontu bi dina nekk
ab denc Lim bu ëmb at mi rekk:

```
>> m := Waxtu xees.
Génn bind: m at, taxaw.
```

@api_Moment_system

# Prograam/StdOut

{{messages}}

Denc Prograam dafay wone aplikaasioŋ bi nuy doxal léegi. Denc bii
dafay may nga doxal ay santaaney nosteg, dugal ay porogaraam yu ndaw,
jàng laaj yi ak yeneen. Liggéey yépp yu jëm ci nosteg bi.

## StdOut

Génn mooy dencu génne bu ñu tànn (standard output). Ci dëgg, ñaari metood la am:
**bind:** ak **taxaw**. Bataaxal bind: dañu koy jëfandikoo ngir yónne ab mbind
ci stdout, bataaxal taxaw dafay móol araf bu rëdd bu bees.
Ci barabu **taxaw** mën nga itam jëfandikoo \\n.

Misaal:

```
Génn bind: ['Hello World'], taxaw.
```

li ciy génn:

```
Hello World
```

## Modil/Plugin yi

Àddinab XOScript mën nañu ko yokk ak ay dencu nosteg yu bees, ci
ab istale ay modil . Ab dencu nosteg bu bees mën nañu ko yokk ci àddinab
XOScript ci ab teg dencukaayu modil bi (ci lu ëpp ab dencukaay bu am mujjaay .so
) ci kaasu mods bi. 

Bu nga yónnee ab bataaxal ci denc bi ñu jagleel jaarale ko ci
modilu plugin bi, XOScript dina ko yeb moom ci boppam.

Mën nga itam bind ay plugin ci sa bopp. Plugin yi dañu leen di bind ci
Làkku Porogaraamu C. Mën nga gis ab misaalu plugin ci paketu
koodu source bi ci src/plugins/example.


## Xoolaat sa bopp (reflection)

Am na ay yoon yu bari ngir
seet nosteg bi bu porogaraam biy dox. XOScript am na ay metood ngir
xam ban denc ñoo fi nekk ak ban bataaxal la denc yooyu di
tontu. Bu njëkk, mën nañu laaj bépp denc ban **xeetu** la,
waaye xeet yi ci XOScript mën nañu leen soppi te kon wóoruñu.

Mën nañu itam laaj denc Prograam ndax
benn denc nekk na ba noppi ci porogaraam bi:

```
Prograam Jumtukaay dëgg: { ... }.
```

Bu fekkee ne turu ab
denc benn màndarga rekk la, li gën mooy jëfandikoo
bindin bii ci topp ngir moytu jaaxle:

```
Prograam wone: ['X'], dëgg: { ... }.
```

Lu dul laaj ci denc yi, mën nañu itam laaj
denc Prograam ci bataaxal yi. Ci misaal, mën nañu ko laaj ndax
denc **Lim** xam na bataaxal **digante:ak:**, ni ñu
ko wone ci suuf:

```
Prograam Number: ['between:and:'], taxaw.
```

@api_Program_system

# server

{{messages}}

Plugin Server bi ci xoscript dafay indi liggéey ngir
sos ay aplikaasioŋ ci wetu server. Ngir yeb plugin
server bi, jëfandikool:

```
Server waajal.
```

Ngir yombal la, dañuy digle itam nga yeb
dencukaay yi webtools.xo ak template.xo.

```
Prograam ay-jumtukaay: ['webtools.xo'].
Prograam ay-jumtukaay: ['template.xo'].

```

## Tànneefi server bi

Mën nga teg tànneefi server yii:

```
	# njëg yu ci ndorte yi jox nañu leen
	# kon su nga tegul dara, njëg
	# yii lañuy jëfandikoo...

	Prograam 
	jamono: ['max-postfields']
	njëg: 40.

	Prograam 
	jamono: ['max-contentlength']
	njëg: 2000000. # 2MB

	Prograam 
	jamono: ['max-time']
	njëg: 5000. # 5sec

```

## Hello World

Lii ab porogaraamu web bu yomb lool la bu nga mën a jëfandikoo ak
ab server CGI bu ñépp xam ni Apache2, NGINX, OpenHTTPD walla beneen
server bu siiw.

```
#!/bin/xo

Server waajal.
Prograam ay-jumtukaay: ['webtools.xo'].

>> kayitu-web := Wérukaay-Web xees.

kayitu-web génne: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Su nga bëggul a jëfandikoo denc Wérukaay-Web, baax na, waaye
kon war nga bind bopp yu HTTP yi ci sa bopp:

```
#!/bin/xo
Génn bind: ['Content-type: text/html; charset=utf-8 \n\n'], taxaw.
Génn bind: ['salaam àddina!'], taxaw.
``` 

## Laaj (request)

Denc Laaj-HTTP mën nañu ko jëfandikoo ngir jot xibaar yu GET/POST/COOKIE ak
UPLOAD:

```
>> laaj-http  := Laaj-HTTP xees.
>> search   := laaj-http get: ['search']. # ?search=books
>> password := laaj-http post: ['password']. # bawoo ci form bi
>> tànnees := laaj-http get-limu: ['sel[]']. #?sel[]=1&sel[]=2
>> tànnees := laaj-http post-limu: ['sel[]'].
>> kuki   := laaj-http cookie: ['session-id'].
>> yebal   := laaj-http upload: ['file'].
>> yoonu-diir := yebal ? 1.
>> turu-dencukaay := yebal ? 0.
```

## Maxpost/guddaay

Limu post fields bu ëpp bi ñu tànn 40 la te guddaayu content
bu ëpp bi ñu tànn 2MB la. Ngir soppi ko ci bépp script:

```
Prograam jamono: ['max-contentlength'] njëg: 1. 
Prograam jamono: ['max-postfields'] njëg: 1. 
```

{{note}}
Bu guddaayu content bi ëppee li ñu may, dañuy
rey process bi ndax mënunu wóoral
ne payload bi aar na ba tey.
{{/note}}

Dig bu maxtime dafay wax waxtu bi ëpp ci ms
ngir jàng stdin/postdata.

```
Prograam jamono: ['max-time'] njëg: 5000. # 5sec
```

Lii dafay dox rekk ci jàngu I/O bu post bi, ngir tere
song yu mel ni slowloris. Su nga bëggee dëgg-dëgg tëj
waxtu doxalinu bépp jëf, jëfandikool Prograam àppu-waxtu.

## Dencukaayu njoxe (database)

Denc Database mën nañu ko jëfandikoo ngir laaj MariaDB/MySQL.
Ngir lëkkaloo ak ab database, defal:

```
>> db := Maria-DB xees dalalkat: ['localhost'],
	turu-jëfandikukat: ['xo'],
	baatu-jall: ['pass123'],
	turu-dencukaayu-njoxe: ['xobase'],
	lëkkaloo.

```

Ngir dugal ab record, jëfandikool:

```
>> tànneefi-seet := db laaj-njoxe: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], tànneef-yi: ( Jokkalante xees ; ['abc'] ; 12.35 ; 6 ). # laaj yu am paramet

{  tànneefi-seet jëfe. db dëggal. }
jàpp: { :e db delloo-gannaaw.  }, dox.
```

Nanga xam ne xoscript dafay liggéey *rekk* ak transaction te du autocommit mukk.
Bu ñu mënul a fey autocommit, dinga jot ab njuumtey lëkkaloo.
Saa su ne jëfandikool parameter binding ngir query yi, bul mukk dugal li jëfandikukat bi bind ci saa si
ci SQL bi.

Jotal id bi ñu dugal ni nii:

```
Génn bind: ['DUGAL NAÑU: '] + tànneefi-seet insert-id, taxaw. # insert id
```

Ngir indi ay record:

```
>> tànneefi-seet :=
db
	laaj-njoxe: ['SELECT * FROM book order by id desc limit 2'], 
	indi: { :rang 
		Génn bind: rang id + [' '] + rang description + [': '] + rang price, taxaw.
	}. # indi rang yi

```

## Ndaje yi (sessions)

Ngir denc ay xibaar, mën nga denc te indi ay xibaar ci ab dencu ndaje.
Bu njëkk sosal ab **Wérukaay-Web** bu bees. Denc Wérukaay-Web dafay boole
laaj bi, bopp yi, HTML ak ndaje bi. Lu ko waral mooy ne, saa yu nga
seetee ab sit web ak sa navigatëer, HTML rekk ngay gis. Waaye
Wérukaay-Web bi yépp am na itam ay **Bopp** (headers). Ci misaal,
li ëpp ci tontu HTTP yi dañuy ëmb ab bopp bu mel ni: Content-type:text/html ngir
wax navigatëer bi ne xibaar yi ci topp war nañu leen wone ni HTML
(te du yeb leen ni ab dencukaay, ci misaal). Ndaje yi ab yoon lañu ngir
denc xibaari jëfandikukat bi ci diggante laaj yi. Ngir topp xibaar yooyu war nanu
teg ab cookie, te cookie bii itam ab Bopp lañu koy jaarale.
Looloo tax lépp dafay daje ci Wérukaay-Web bi (ndax mooy wérukaay
bu mat bi ëmb bopp yi ak HTML walla yeneen xibaar).


```
# Ci bu jëkk dinanu sos Wérukaay-Web bu bees
>> web := Wérukaay-Web xees.

# Léegi dinanu tàmbali ndaje, lii dina sos Bopp ngir cookie te
# sos dencukaay ngir dence sa xibaar, mu lëkkalu ak cookie boobu
>> ndaje-bi := web tàmbali-ndaje.

# Léegi mën nanu jëfandikoo ndaje-bi ni Listin
ndaje-bi userid: 123.
```

Ngir yàq ndaje bi (bu jëfandikukat bi génnee):

```
web yàq-ndaje.
```

## Bopp yi (headers)

Wérukaay-Web bi itam dafay may nga teg yeneen bopp yu siiw.
Ci misaal, su nga bëggee yóbbu jëfandikukat bi ci beneen URL:

```
web dem-ci: ['/other.html'].
```

Ci biir, santaane bii itam dafay sos bopp HTTP bi ñuy yónnaale
ak say yeneen xibaar walla HTML ngir wax navigatëer bi mu dem
ci dëkkuwaay bi ñu wax.

Ngir yokk ab bopp bu sa bopp:

```
web bopp: ( 
	Bopp-HTTP xees
	caabi: ['Content-Length']
	njëg: 400
).
```

Ngir wone xët 404:

```
web gisuñu-ko: ['Wuy..'].
```


## Royukaay yi

Nostegu royukaay bi ñu tànn dafa yomb lool. Soxlawoo jàng
ab sintaksu royukaay bu bees. Rax ci dolli, masinu royukaay bi dafay wóoral xaajale bu dëgg
ci diggante wone bi ak xalaatu liggéey bi.

Ngir sos ab royukaay dale ci ab dencukaay:

```
>> tpl := web royukaay: ['templates/ux.tpl'].
```

Nostegu royukaay bi dafay jëfandikoo ay màndarga. 
Am na ñetti xeeti màndarga: màndargay dog, màndargay tapp ak
màndargay barab. Xalaat bi ci biir dafa yomb lool: dangay dog
ay wàll yu màndargay dog wone te mën nga leen tapp ci
wàll yu màndargay tapp wone. Mën nga dugal ay mbind ci
màndargay barab yi.

Kon ci misaal, ak royukaay bii ci topp, nanu teg
gaar bi ci kesu jaro bi te yokk ab njëg.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Mën nga def loolu ni nii:

```
>> gem := tpl dog: ['gem'], duppitu.
gem price: 99.
tpl tapp: gem ci: ['jewels'].
web génne: tpl setal.
```

Rëdd bu mujj bi dafay rekk ñoddi royukaay bi ni ab mbind jëm ci kiliyaan bi
ak bopp HTTP yi ñu soxla.

Li ciy génn:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ngir jox ci anam bu wóor dencukaay yi jëfandikukat yi yebal, mën nga jëfandikoo passthru:

```
>> yebalees := ['smile.gif'].
Server jàllale: yebalees njëkk-baat: ['/uploads/images/'].
Prograam nopi.
```

Lii dina jox li jëfandikukat bi yebal ak mime type bu
jaadu bi. Mime type yi ñu nangu rekk ñooy dox:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ak SVG.
Dencukaay yu SVG, ZIP ak GZIP dañu leen di yónne ni download, ndax ab SVG
mën na ëmb ay script yu mën a dox ci sa domain.
Pexe bii dafay tere song yu TOCTOU, path traversal, 
doxal koodu bu bon (injection), song yu symlink,
song yu DDoS (dig dencukaay = 50MB), song yu sniffing ak 
yeneen jafe-jafe yu bari ci wàllu kaaraange.


## JSON

Ngir kood ab denc ni JSON:

```
>> json := ( JSON jsonify: ( 
	Listin xees teg: ( 
		Jokkalante xees ; 1 ; 2 ; 3
	) ci: ['abc']
)).
```

Ngir dindi kood JSON ci ab dencu xoscript:

```
>> lstn := ((JSON denc: json) abc ? 1).
```

JSON bu am lu ëpp 100 tolluwaayu dugal-dugal dañu koy bañ ni lu baaxul.

Ngir génne ci saa si ab Listin ni json ak bopp yu jub yi:

```
web json: lstn.
```


## Regex

Mën nga jëfandikoo regular expressions ci ab sos pattern.
Ci misaal ngir méngale href ak target yu hyperlink yi:

```
Nataal-seet xees: ['href="([^"]+)" target="([^"]+)"'].
```

Léegi, jëfandikool pattern bi ci mbindu subject bi ni nii:

```
nataal méngoo: tëralin def: { :m :x .... }
```

Misaal bu mat:

```
>> tëralin := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> nataal := Nataal-seet xees: ['href="([^"]+)" target="([^"]+)"'].
>> njureef  := nataal méngoo: tëralin def: { :m :x
	Génn bind: m, taxaw.
	Génn bind: x, taxaw.
	<- ['XXX'].
}.
Génn bind: njureef, taxaw.
```

## Lëkkalekaay (networking)

Jëfandikool denc Lënd ngir def ab laaju web.
Denc Lënd saa su ne dafay yónne ab laaj POST, lu dul bu nga yónnee Dara ni
xibaar, ci loolu dina yónne ab laaj GET.


```
Lënd 
post: Dara 
jëm: ['https://redbeanphp.com'].
```

## Nëbb (encryption)

Plugin server bi dafay ñëw ak nëbb bu sukkandiku ci XChaCha20 ak Argon2.

Misaal:

```
>> nëbbu := Wàqu-kaaraange nëbb: ['hello'] caabi: ['world'].
>> feeñu := Wàqu-kaaraange feeñal: nëbbu caabi: ['world'].
```

## Token yi

Ngir sos ab token bu wóor ci wàllu kriptograafi te am guddaay bu ñu xam:

```
>> sama-tok := Wàqu-kaaraange token: 40.
```

Lii dina sos ab token bu am 40 araf.

## Melo

Denc Melo dafay may nga melo ay xibaar, ni padding walla
yokk ay zero. Dafay jëfandikoo sintaks printf.

```
>> fmt := Melo xees: ['%06.0f'].
fmt jëfandikoo: 56. # dafay jox 000056
```

Ab melo mën na ëmb benn conversion te war na dëppoo ak njëg li,
lu ko moy dinga jot ab njuumte:

- `jëfandikoo:` ak ab mbind: `%s`
- `jëfandikoo:` ak ab lim: `%f`, `%e`, `%g` walla `%a`
- `jëfandikoo-lim-bu-mat:` ak ab lim: `%d`, `%i`, `%o`, `%u`, `%x` walla `%c`

Njëg yi jóge ci ab laaj ay mbind lañu. Ngir melo benn ni ab lim,
soppil ko bu njëkk:

```
fmt jëfandikoo: (laaj-http get: ['amount']) lim.
```

## Kodekat yi (encoders)

Am na ay encoder ak decoder yu bari.
Encoder url bi dafay waajal ab url ngir jëfandikoo ko ci HTML ni lien:

```
['https://example.com?q='] + (Server url-koode: ['a=6&b=1 2']).
```

Ngir dugal ci anam bu wóor li jëfandikukat bi bind ci sa HTML te bañ ragalu song yu XSS
injection, saa su ne jëfandikool:

```
Server html-koode: ['<harmless>'].
```

Nanga xam ne masinu royukaay bi saa su ne dina def html encoding
bu nga bindee ci ab màndargay barab. Kon, su nga jëfandikoo nostegu royukaay bi
soxlawoo jëfandikoo lii.

## Yónne imeel

Ngir yónne ab imeel jëfandikool bibliyoteek mailtools.xo.

Misaal:

```
Server waajal.
Prograam ay-jumtukaay: ['mailtools.xo'].

>> e-mayil := Imeel-HTML xees.
>> img := e-mayil takk: ( Dencukaayu xees: ['myimage.png'] ).

e-mayil
yónnekat: ['xo@xoscript.com'] tur: ['xo'],
ci-jotkat: ( Jokkalante xees ; ['xo2@xoscript.com'] ),
tëralin: ['xoxo'],
yaram: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), yónne.

```



## Lëkkale

Ak bataaxal lëkkale: mën nga lëkkale ab bibliyoteek bu biti ak
sa porogaraam jaarale ko ci libffi. Ngir xam lu ëpp xoolal saar bi jëm ci ffi.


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

FFI dañu koy indi ci ab dal/plugin ndax dafa
lëkkaloo ak tëralinu nosteg bi ci suuf, te loolu
xol bi warul koo def.
Plugin server bi dafay indi ab defaru ffi/blob bu dëppoo ak sàrt yi.
Ci lu ñu tànn, xol bi dafay lëkkaloo ak dal bi ñu jubal
jaarale ko ci stdin/stdout, ay liggéeyu i/o dencukaay yu ñu tëj ak shell (Prograam oordinaatëer).
Lëkkale yu ci dolli ffi/blob yi ñoo koy indi jaarale ko ci plugin yu
jëm ci aplikaasioŋ ni plugin server bi.

FFI mooy Foreign Function Interface. Dafay may nga jëfandikoo liggéey yu ñeneen bind ci
yeneen làkku porogaraamu, yu ñuy indi ci dencukaay DLL, dencukaay SO, walla dencukaay Dylib. Loolu mën
na nekk ay liggéey yu bari yu wuute, te am na liggéey yu bari lool yu ñu mën a jot ci pexe bii.
Nanu tàmbalee ak ab misaal:

```
Server lëkkale: (
 Jokkalante xees ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Jokkalante xees ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s bàyyi.
```

Li koodu bii di génne mooy ne dinga gis lii ci rëddu santaane bi:
FFI has 3 letters.
Léegi, xéy na dangay xalaat ne: "Koodu bu bari la ngir lu yomb noonu."
Maanaam, ndax mënunoo faj lii ak ab santaane Gui show? Tontu bi mooy waaw, wóor na!
Waaye lii ab misaal rekk la ngir leeral.
FFI ci lu ëpp dañu koy jëfandikoo ngir liggéey yu gën a jafe, waaye yooyu duñu
misaal yu baax, looloo tax ma tànn lu yomb.

Laaj yi ngir metood link:

- Laaj #1: Dencukaay DLL walla SO bi nga bëgg a jëfandikoo.
- Laaj #2: Liggéey bi ci dencukaay boobu nga bëgg a lëkkale.
- Laaj #3: Ab jokkalante bu ëmb turi xeeti xibaar yu laaj yu liggéey bi.
- Laaj #4: Turu xeetu li liggéey bi di delloo.
- Laaj #5: Turu denc bi nga bëgg a lëkkale ak liggéey bii (su amul, dañu koy sos
moom ci boppam).
- Laaj #6: Bataaxal bi liggéey bii war a lëkkaloo ak moom.

Ci misaal bi ci kaw, dañu bëgg a lëkkale liggéey printf bu libc.so. Mën nga gis turi
xeeti xibaar yi ci dokimaa yu software bi ngay lëkkaloo ak moom. Xeet yi am ñooy:
void, pointer, float, double, int, uint, char, uchar, intX, ak uintX,
fu X mën a nekk 8, 16, 32, walla 64.

Xeet yii dañu jëm ci limu byte yi ñu soxla ngir denc xibaar yi. Ngir printf, dañuy lëkkaloo ak
ab denc bu bees bu tudd Printf ak bataaxal template:number:. Dangay tekki liggéey bu
biti bi ci làkku XOScript bala nga koy jëfandikoo. Bataaxal template:number: dafay xaar
ab buffer bu ëmb mbindu royukaay bi ni paramet bu njëkk. Dañuy sos buffer bii ak ab denc Blob, bu
may nga jagleel xalaat ak sa loxo. Yaw yaa war a bàyyi xalaat bii ginnaaw loolu
ak bataaxal bàyyi.

Mën nga feese ab blob xalaat ci ay anam yu bari. Ci sunu misaal, dañu ko feese ak mbind, kon dañuy jëfandikoo
bataaxal utf8: (UTF-8 ab encoding la ngir soppi mbind ci ay byte). Mën nga itam feese ab blob ak
bytes:, ci ab jox ko jokkalante bu ëmb njëgi byte yi. Ngir jàng li ab blob ëmb, jëfandikool dale:guddaay:.
Dinga jotaat byte yi ni jokkalante. Mën nga sax sos ab C-struct ak ab Blob ci jëfandikoo
bataaxal struct:, ci ab jox ko toppanteb xeeti C. Loolu mën na am solo bu ngay woo ab liggéey C
ci ab bibliyoteek software bu biti buy xaar ab pointer jëm ci ab struct.

{warning}
War nga bàyyi blob yi ci sa bopp.
Garbage collector bi du setal blob yi.
{/warning}

Ndax blob yi mën nañu leen weccante ak liggéey yu biti yu jóge ci bibliyoteek, 
garbage collector bi mënu leen setal moom ci boppam (mën nañu des di liggéey ci
liggéey yu biti yi walla liggéey yu biti yooyu mën nañu bëgg a bàyyi leen
ci seen bopp). Looloo tax war nga bàyyi blob yi ci sa bopp bu soxlaa.

Ngir bàyyi ab blob jëfandikool:

```
sama-blob bàyyi.
```

Ngir bàyyi struct jëfandikool:

```
sama-struct bàyyi-struct bàyyi.
```

Kon ngir ab struct, war nga yónne ñaari bataaxal: bàyyi-struct ak bàyyi ngir
bàyyi blokku xalaat bi.

@api_Blob_fficonnect
