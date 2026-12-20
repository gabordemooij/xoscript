# Iziseko

> **Le ncwadi yesikhokelo iguqulelwe ngokuzenzekelayo. Umntu othetha nobhala esi siXhosa kufuneka ayihlole ukuba ayinazo na iimpazamo.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Wamkelekile kwi-XOScript
Iprojekthi ye-XOScript ijolise ekudaleni ulwimi lweskripthi olulula nolunokuphicothwa.
Ukuba lula akuthethi ukuba lula ukulusebenzisa.
Ulwimi lwenkqubo oluqhelekileyo lunokuba lula ukulusebenzisa kune-XOScript.
Apha, ukuba lula kuthetha into eyahlukileyo:
ukukwazi ukwakha umfanekiso opheleleyo wengqondo wolwimi nendlela oluziphatha ngayo.

I-XOScript yenzelwe ukuba ingene entlokweni yakho.
Igrama yayo kunye nenani leengcinga zayo zincinci ngabom.
Akukho zikolo (classes); izinto zinokwandiswa ngokuthe ngqo.
Izinto zidluliswa ngereferensi, ukukopa kwenziwa ngokucacileyo,
yaye imisebenzi inendawo enye yokuphuma.

Ezinye zezi zigqibo zahluke kakhulu kwiilwimi eziqhelekileyo.
Umzekelo, i-XOScript ayinayo inkqubo yeentlobo (type system), kwaye isebenzisa umda oguqukayo (dynamic scoping).
Imiyalezo engakwazi ukuphathwa iyatyeshelwa endaweni yokuvelisa isigatyelo (exception).
Ezi zigqibo zineziphumo kwaye azenzelwanga ukuphelisa iimpazamo.
Zenzelwe ukugcina imodeli esisiseko yolwimi incinci kwaye ingaguquguquki.

I-XOScript inokwenziwa nangolwimi lwasekhaya, nto leyo eyenza kube lula ukuchaza
imithetho yeshishini ngolwimi lwendalo kwaye mhlawumbi wabelane ngayo nabachaphazelekayo abangengobuchwephesha.

Ukuphicotheka kuthetha ukusebenzisa ifilosofi efanayo nakuphumezo.
Inkqubo yokusebenza (runtime) ibhalwe ngo-C, ine-lexer encinci ebhalwe ngesandla, iparser, kunye ne-tree walker.
Ithala leencwadi elisemgangathweni kunye ne-runtime ubukhulu becala zilandela ubume bolwimi,
nto leyo eyenza ulwalamano phakathi kwekhowudi ye-XOScript nophumezo lwayo luthe ngqo.

Iimvavanyo nazo zinxulumene ngokusondeleyo namaxwebhu.
Indlela nganye kufuneka ibe novavanyo olunokufakwa kwincwadi yesikhokelo,
nto leyo enceda ukugcina amaxwebhu ehambelana nophumezo.

I-XOScript ayenzelwanga ukukhuphisana neelwimi eziqhelekileyo
ngeempawu okanye ngokuqhelekileyo. Iphonononga injongo eyahlukileyo:
indawo yokubhala iinkqubo umphuhlisi anokuyiqonda iyonke.

Ithemba kukuba ulwimi oluncinci kunye
nophumezo oluncinci zenza kube lula ukuqonda isoftwe
ukusuka kwi-byte ukuya kwinto, ukusuka kwisintaksi ukuya kwi-runtime, nokubhala ikhowudi
ngokuzithemba kuba uyaqonda zombini into eyenzekayo
kwiskripthi nento eyenzekayo ngaphakathi.

Uyilo lokuseta iseva ye-xoscript
lulula, kodwa luyaguquguquka.

{{architecture.png}}

Ukuze usebenzise i-xoscript njengolwimi lweseva, kufuneka ufake
iplagin yeseva kwifolda ebizwa ngokuba yi-/mods/server. 

Kungenxa yokuba sithanda
ukwahlula ulwimi olungundoqo kwimisebenzi ethe ngqo yeseva,
ngokungafaniyo nomzekelo i-PHP okanye i-Python. Kungenjalo bekuya kufuneka sithumele
yonke into kubo bonke abantu ngaphandle kwenjongo, nto leyo engenangqiqo.
Ungafaka nezinye iimodyuli ukuba uyafuna. Inkqubo
iyaguquguquka kakhulu.

Kwakhona eminye imisebenzi iphunyezwa ngcono kulwimi lweskripthi
ngokwalo, njengeetemplethi nokuphathwa kweeseshoni, ngoko ke sikwa
thumela amathala eencwadi i-template.xo ne-webtools.xo ukuze kube lula kuwe.
Isizathu sayo yonke le nto kukuba asazi ukuba ufuna ukuyisebenzisa njani
i-xoscript. Ungayisebenzisa njengolwimi lweskripthi kwicala leseva,
kodwa nakwii-GUI, kwizixhobo ezifakelweyo okanye nje ekusetyenzweni kweebhetshi.
Nokuba uyisebenzisa njengolwimi lweskripthi kwicala leseva (nto leyo
okwangoku ingenye yezona njongo ziphambili), usenokufuna
ukusebenzisa enye injini yeetemplethi okanye omnye umphathi weeseshoni.
Singoobani thina ukuba sigqibe ukuba kufuneka usebenzise ezethu?

Enye yeenzuzo zokusebenzisa injini yethu yeetemplethi kukuba
akufuneki ufunde isintaksi esongezelelweyo ukwenza iitemplethi.
Injini yeetemplethi engagqibekanga ehamba ne-xoscript isebenzisa
ukwahlulwa nge-100% phakathi kombonakaliso nengqiqo. Endaweni yesintaksi
esikhethekileyo seetemplethi, isebenzisa nje inkqubo yeempawu zeendawo eguquguqukayo kakhulu.
Ngolwazi oluthe vetshe, jonga isahluko esithi Server.

Qaphela ukuba, ukuba awufuni ukusebenzisa injini yeetemplethi engagqibekanga okanye
ii-webtools ezingagqibekanga, kuyacaca ukuba kufuneka unikezele
ezakho.

Ukuba useva yakho yewebhu isebenza kwi-chroot, jail okanye olunye uhlobo lwe-sandbox,
kufuneka ufake nezinto ezixhomekeke kuzo i-xo kuloo ndawo; ungabona
ukuba ngawaphi amathala eencwadi owadingayo ngokusebenzisa i-ldd (jonga i-manpage ye-Linux okanye ye-BSD).
Ukuba ufuna ukusebenzisa imiyalelo ye-shell kwizikripthi zakho ze-xo, kopa ne-shell
(efana ne-bash okanye i-ksh) kule ndawo.

Sikwathanda ukuqaphela ukuba sikuthatha ngokungathi sina ukuhambelana nezinguqulelo ezidala.
Kukho nophawu olukhethekileyo lokuhambelana nezinguqulelo ezidala olubizwa ngokuba
'version'. Ngokubanzi, sijolise ekwenzeni ikhowudi yakho isebenze ngonaphakade. Ngoko ke, akusoze
kufuneke uhlaziye ikhowudi yakho ukuze ihlale ihambelana nezinguqulelo ezintsha
ze-xoscript. Injongo yethu ithi: bhala kanye, isebenze ngonaphakade.

Intsalela yale ncwadi yesikhokelo inikezelwe ekuchazeni ulwimi lwenkqubo
i-xoscript ngokweenkcukacha. Ukubhala izikripthi zeseva kuxoxwa ngako kwisahluko
esibizwa ngokuba yi-Server. Ukuba ungumphuhlisi wesoftwe onamava, usenokufuna
ukutsiba izahluko ezimbalwa kuba ezinye zazo zineenkcukacha ezininzi okanye
zifana kakhulu nezenzo eziqhelekileyo zokubhala iinkqubo. Ngoko ke kwabo
sele benamava kwiilwimi ezininzi zenkqubo,
kungcono uyiphathe le ncwadi njengesikhokelo sokubhekisa.

## Ukuseta kwi-Linux

Khuphela i-apache2 ne-mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Khuphela i-xoscript.
Buyisela u-X ngenombolo yenguqulelo efanelekileyo!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopa iifayile uzise kwi-webroot naku-/bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Hlela ulungelelwaniso lwe-apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Buyisela i-Virtualhost ngale:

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

Yenza iphepha lovavanyo:

```
sudo nano /var/www/html/test.xo
```

uze ubhale inkqubo encinci yovavanyo:

```
#!/bin/xo
Server lungiselela.
Inkqubo sebenzisa: ['webtools.xo'].
>> iwebhu := Uxwebhu-lwewebhu entsha.
iwebhu khupha: ['Hello World'].
```

Vumela i-apache2 ukuba iphumeze inkqubo yakho nge-CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Qalisa kwakhona i-apache2:

```
sudo systemctl restart apache2
```

Yiya kwiphepha lakho lovavanyo kwibhrawuza:

```
http://localhost/test.xo
```

Kufuneka ubone:

```
Hello World
```


## Ukuseta kwi-OpenBSD

Hlela i-/etc/httpd.conf, yongeza:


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

Ukuba ufuna ukusebenzisa i-SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ukukhusela utshintshiselwano lwezitshixo kwiikhompyutha ze-quantum,
khetha i-cipher ye-mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Yongeza ifayile ye-xo kunye nee-mods, kwakunye nazo zonke izinto ezixhomekeke kuzo kwi-
chroot (zifumane nge-ldd).

## Ukuqhuba imizekelo


Ukuqhuba enye yeenkqubo zemizekelo ezikwiphakheji:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Umzekelo, ukuqhuba umzekelo we-FizzBuzz kwi-Linux:

```
./example.sh fizzbuzz Linux
```

Ukuqhuba umzekelo ofanayo kwi-OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ukuqhuba umzekelo ngolwakhiwo olutsha (clean build):

```
./example.sh fizzbuzz OBSD clean
```

## Iimvavanyo zeeyunithi

Ukuqhuba iimvavanyo zeeyunithi:

```
./runtests.sh
```

Ukuqhuba iimvavanyo zeeyunithi ngaphandle kokwakha (kuvavanywa nje):

```
./runtests.sh nobuild
```

## Ukwakha

Ukwakha ukusuka kwikhowudi yemvelaphi kwi-Linux:

```
make clean
ISO="en" make
```

Kwi-OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ukwakha iplagin yeseva kwi-Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ukwakha iplagin yeseva kwi-OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Molo lizwe

Emva kokuba idluliselwe kwikhompyutha yakho, ungayikhupha ifayile
uze uqalise i-xo ngokusebenzisa lo myalelo ulandelayo:

```
xo
```

Ukuqhuba i-XOScript, gcina inkqubo njengefayile ngokongeza isimamva -xo
(ayinyanzelekanga). Ukongeza, faka igama lefayile yenkqubo yakho
emva komyalelo we-XOScript:

```
xo myprogram.xo
```

Xa uqhuba umyalelo we-XOScript usebenzisa ifayile yenkqubo yakho njenge-
paramitha, i-xo iya kufunda kwaye iphumeze ifayile yenkqubo yakho.

{{note}}
Ungaqalisa nenkqubo yakho ngokuyitsalela kumfanekiso we-xo.
{{/note}}

{{warning}}
Kwezinye iinkqubo kufuneka kuqala uyinike i-xo iimvume zokulayisha amathala eencwadi
aguqukayo (dynamic libraries).
{{/warning}}

Isithethe sithi inkqubo yokuqala kulo naluphi na ulwimi olutsha lwenkqubo
kufuneka ibe luhlobo lokubulisa ihlabathi. Kwi-XOScript, inkqubo enjalo
ye-**Hello world** ijongeka ngolu hlobo:

@test598

Xa lo mbhalo ugcinwe kwifayile, umzekelo hello.xo, unokuphunyezwa ngolu
hlobo: .

xo hello.xo

Hello world


Ungasibona isiphumo senkqubo kwifestile emnyama ebonakaliswe ngasentla.
Kuyo yonke le ncwadi yesikhokelo, kuya kusetyenziswa umbonakaliso ofanayo ukubonisa
isiphumo.

{{note}}
Imveliso ibhalwa ngonobumba omkhulu u-I.
Ngokubanzi izinto ziqala ngonobumba omkhulu
ngaphandle kokuba isebenza njengomzekelo (instance) (ayinazo iindlela
zayo, inedatha kuphela). Oku kulandela imigaqo yeklasi nomzekelo
kwezinye iilwimi zenkqubo.
{{/note}}


## Isintaksi 

I-XOScript lulwimi lwenkqubo *olusulungekileyo* *olujolise kwizinto*. Oku kuthetha
ukuba i-xoscript ibona yonke into njengento, ngoko ke azikho
ezinye *iintlobo zedatha*. Ngokusisiseko zintathu izenzo eziqhelekileyo
kwinkqubo ebhalwe nge-XOScript: *ukwabela*, *ukuthumela imiyalezo*
kunye *nokuphendula*. Ukutshintshiselana ngemiyalezo phakathi kwezinto yeyona nxalenye iphambili
yenkqubo ye-XOScript. Ezi zenzo zintathu zibonisiwe
ngezantsi:


Isenzo          | Umzekelo
--------------- | --------
ukwabela        |  \>\> x := 1. 
imiyalezo eyodwa (unary) | x elinganayo?.
umyalezo wesibini (binary) | 1 + 2.
umyalezo wegama elingundoqo (keyword) | x ukusuka: 0 ubude: 10.
impendulo       | <- answer.  


Esi sahluko siya kukunika umbono jikelele wolwimi i-XOScript
kwaye sichaze imigaqo yalo esisiseko. I-XOScript lulwimi oluncinci
olusekelwe kwizenzo ezintathu (jonga umzobo) eziguqulela kwimigaqo
yegrama emalunga nemithandathu. Yiloo nto kuphela efunekayo ukuze ulwazi
ulwimi.

Musa ukukhathazeka ukuba izinto azicaci ngoko nangoko kuwe: zonke iziseko
zokwakha ziya kuphononongwa kwisahluko esilandelayo (3) kwaye imigaqo esisiseko iya
kuphindwa. Esi sahluko, nangona kunjalo, ikakhulu sisebenza njengentshayelelo
jikelele yolwimi. Imigaqo esisiseko iya kuchazwa ngokufutshane
kwaye ibonakaliswe ngemizekelo emininzi efanelekileyo. Naziphi na iinkcukacha
ezingekhoyo ziya kuchazwa kamva.

Izimvo kwi-XOScript ziqala ngophawu \#. Ngoko ke lo mgca ulandelayo
uya kutyeshelwa:

```
# eli ligqabantshintshi nje
```

## Izinto eziguquguqukayo

Ukwabela
into eguquguqukayo usebenzisa uphawu lokubhengeza: >>. Igama
lento eguquguqukayo linokuqulatha zonke iimpawu ngaphandle kwe: <-, :=, izithuba,
amachaphaza, iikoma, iikholoni, iimpawu zokucaphula [' '], kunye nezibiyeli ().
Ngaphezu koko, into eguquguqukayo ayinakuba nemigca emininzi. Nceda uqaphele
ukuba into eguquguqukayo ayinakuqala ngenani okanye ngophawu lokuthabatha.

Le yimizekelo yezinto eziguquguqukayo ezisemthethweni:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['idola'].
>> +plus := Inyaniso.
>> iphasiwedi-yomsebenzisi := ['Pssst!'].
```

Izinto eziguquguqukayo ezingekho mthethweni, umzekelo:


```
>> -123 := ['inani elingaphantsi kweqanda'].
>> password of umsebenzisi := ['Kuyimfihlo'].
>> password.of:umsebenzisi := ['Kuyimfihlo'].
>> ,x := 10.
```

{{note}}
Akufuneki u-escape nawuphi na unobumba
(kuquka iimpawu zokucaphula, iimpawu zokucaphula eziphindiweyo, imida
yombhalo) kumbhalo ongqalileyo (string literal)
ukuba nje akubangeli kungacaci
kwi-lexer.
{{/note}}

Emva kokuba into eguquguqukayo ibhengeziwe, ingasetyenziswa ngokukhululekileyo. Oku kuthetha
ukuba kuyimfuneko ukusebenzisa uphawu lokubhengeza kuphela okokuqala
xa usebenzisa into eguquguqukayo (ukubhengeza).

Ukuchaza ngakumbi, awunakuqalisa nje ukunika ixabiso
kwinto yakho eguquguqukayo *(x := 2)*, kuba kufuneka uqale ubhengeze into eguquguqukayo *(\>\>
x := 2)*. Nangona kunjalo, xa sele ibhengeziwe uvumelekile ukutshintsha ixabiso layo
ngaphandle kokusebenzisa uphawu lokubhengeza*(\>\> x := 2. x := 3.)*.

Qaphela ukuba kunyanzelekile ukwabela ixabiso kwinto eguquguqukayo ngexesha
lokuyibhengeza. Ngokungafaniyo nezinye iilwimi zenkqubo, awuvumelekanga
ukubhengeza into eguquguqukayo ngaphandle kwexabiso. Kubalulekile ukubopha ngokucacileyo
into nganye eguquguqukayo kwixabiso lokuqala. Nangona kunjalo, ungakhululeka ukuqalisa
into eguquguqukayo ngento ethi **Engenanto**. Kule meko, into eguquguqukayo inokuthathwa
njengengenanto *(\>\> x := Engenanto.)*. Ngamafutshane, ukubhengeza into
eguquguqukayo ngaphandle kwexabiso lokuqala akuvumelekanga. Ngoko ke,

```
>> x.
```

ayisemthethweni kwaye iya kunika umyalezo wempazamo.

{{note}}
i-xoscript isebenzisa umda oguqukayo (dynamic scoping) wezinto eziguquguqukayo; ngeenkcukacha
jonga isahluko esithi Imisebenzi.
{{/note}}


## Izinto ezingqalileyo (literals)

I-XOScript ibona yonke into njengento; oko kukuthi, onke amanani, imibhalo
kunye neziqwenga zekhowudi. Amanani, afana no-1, 2, 100, -999 no-1,234 zizinto
ze-Inani. Yonke imibhalo ephakathi kweempawu zokucaphula ezizodwa zizinto ze-Umbhalo.
Zonke iziqwenga zekhowudi ezihlanganiswe phakathi kwezibiyeli ezigoso {...} zizinto
ze-Umsebenzi.

Okungqalileyo   | Into yengcambu | Umzekelo
--------------- | ------------ | ----------
amanani         | Inani        | 1,2,3... 
imibhalo        | Umbhalo      | \['hello'\]
umsebenzi       | Umsebenzi    | { 1 + 2. }.
                
     
Izinto ezifana namanani nemibhalo, zihlala zinemvelaphi kwinto
yengcambu. Umzekelo, onke amanani avela kwinto ethi **Inani**. Yonke
imibhalo ivela ku-**Umbhalo** kwaye zonke iziqwenga zekhowudi zivela ku-**Umsebenzi**. Nazo
ke, zonke ezi zinto zivela ku-**Into**, eyiyo, eneneni,
into yengcambu yazo zonke izinto.


## Imiyalezo

Ukubhala iinkqubo kwi-XOScript ngokusisiseko kuthetha
ukuthumela imiyalezo kwizinto. Indlela jikelele yokubhala ukuthumela umyalezo
kwinto imi ngolu hlobo:

```
<object> <message>
```

Ukufumanisa ukuba inani **2**, umzekelo, linani elinganayo na,
umyalezo **elinganayo?** uthunyelwa kwinto **2**:

```
2 elinganayo?
```

Impendulo iya kuba ngu-**Inyaniso** (kwakhona, into). Imiyalezo engaziwayo
idla ngokutyeshelwa zizinto; ngoko akukho mpazamo iya kwenzeka. Ezinye izinto (umz.,
amanani okanye imibhalo) ziphendula umyalezo ongaziwayo ngendlela echazwe kwangaphambili
(okungakumbi ngalo mbandela kamva).

Into inokufumana iintlobo ezintathu zemiyalezo. 

Uhlobo          | Inani lezifakwa
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Okokuqala, kukho **imiyalezo
eyodwa (unary)**, jonga umzekelo ongasentla, engenazo izifakwa. Okwesibini,
kukho **imiyalezo yamagama angundoqo (keyword)**, enesifakwa esinye okanye ezininzi,
umzekelo:

```
>> x := Inani phakathi: 1 kunye: 10.
```

Kule meko umyalezo **phakathi:kunye:** uthunyelwa ku-**Inani**, eyiyo
into yengcambu yawo onke amanani. Isiphumo siya kuba linani elingacwangciswanga
phakathi ko-1 no-10. Okokugqibela, kukho **imiyalezo yesibini (binary)**, enonobumba
omnye kuphela nesifakwa esinye:

```
2 + 3
```

Oku kujongeka njengesibalo sezibalo, kodwa eneneni ngumnye nje umyalezo. Umyalezo
**+** uthunyelwa ku-**2**, nesifakwa **3** esiya kubuyisa
impendulo **5**. Imiyalezo yesibini ivumelekile ukubhalwa ngaphandle kwekholoni.

Imiyalezo yesibini inokudityaniswa ngokulandelelana:

```
>> x := 3 + 2 - 1.
```

Kweli qhekeza **+ 2** iqala ithunyelwe kwinto ye-**Inani** **3**, nto leyo
ekhokelela kwinto ye-Inani **5**, emva koko **-1** ithunyelwe kweli
nani. Abafundi abaqaphelayo banyanisile ukuqaphela umahluko
obonakaliswa yile protocol malunga nolandelelwano oluqhelekileyo lwezibalo
lwabaqhubi. I-XOScript ityeshela ulandelelwano lwezibalo ukuze kuthandwe
ukungaguquguquki kwenkqubo yayo yemiyalezo. Ngenxa yoko, isibalo:

```
2 + 3 * 5 = 25
```

hayi u-17.

Oku kwenziwe ngabom. Izibiyeli zingasetyenziswa ukutshintsha ulandelelwano:

```
2 + (3 * 5) = 17
```

Uninzi lwezinto lubuyisa zona ngokwazo njengesiphumo xa luphendula umyalezo
othile. Oku kuluncedo kuba kukhuthaza ingxoxo eqhubekayo nale
nto ngokuyithumelela umyalezo olandelayo:

```
Imveliso bhala:
[' molo '] sika-izithuba oonobumba-abakhulu.
```

```
MOLO
```

Apha, imiyalezo emibini ithunyelwa kwinto ye-**Umbhalo**: **sika-izithuba**, ilandelwe
ngu-**oonobumba-abakhulu**.

Kweli qhekeza lilandelayo, ukusetyenziswa kwekoma kuyimfuneko ukubonisa
ukuba kuza umyalezo omtsha. Kungenjalo, i-XOScript iya kudideka.

```
Imveliso bhala: ['Hello!'], umgca-omtsha.
```

Okokuqala, umyalezo **bhala:** uthunyelwa kuphawu lwepensile, ulandelwe
ngu-**umgca-omtsha**. Ngaphandle kwekoma, i-XOScript ibiya kucinga ukuba ufuna ukuthumela
**umgca-omtsha** ku-**umbhalo** **Hello!**, umzamo ongenamsebenzi.

Ulandelelwano lokuqhutywa kwemiyalezo lumi ngolu hlobo: ukusuka ekhohlo ukuya ekunene;
qala ngemiyalezo ekwizibiyeli ilandelwe yimiyalezo eyodwa (unary). Emva koko,
imiyalezo yesibini (binary) uze ugqibe ngemiyalezo yamagama angundoqo (keyword). Jonga umzekelo
ongezantsi:

```
Imveliso bhala: 0.5 sondeza-inani + (2 - 1), umgca-omtsha.
```

I-XOScript ihlala ifunda ukusuka ekhohlo ukuya ekunene: okokuqala, umyalezo **bhala:**
uthunyelwa ku-Imveliso kwaye ulandelwa ngumyalezo **umgca-omtsha**. Ngaphakathi
kwesifakwa ngokwaso, i-XOScript ifunda ukusuka ekhohlo ukuya ekunene, ngoko ke **0.5 sondeza-inani**
emva koko **+**.

{{note}}
Umyalezo umgca-omtsha wongeza unobumba womgca omtsha kumbhalo.
Igama lalo myalezo liphefumlelwe ziinkqubo zetelegrafu.
Imiyalezo kwiinkqubo zetelegrafu 
yayidla ngokusebenzisa igama elithi STOP ukuphawula isiphelo sesivakalisi
(kuba iimpawu zokubhala zazingathembekanga okanye zibiza imali).
{{/note}}

Ngaphezu koko, **sondeza-inani** iyandulela **+**, kuba
**ngumyalezo oyedwa (unary)**. Ngenxa yezibiyeli, **2 - 1** ibalwa
kuqala, emva koko **1** yongezwa kwisiphumo se-**0.5 sondeza-inani** (1).

Yonke le nkqubo iya kunika isiphumo **2**, esikwayimpendulo
ebhaliweyo. Emva kwekoma kulandela umyalezo umgca-omtsha, ohambisa ikhesa
kumgca omtsha. Ewe kunjalo, eyona ndlela yokuqonda ngokupheleleyo ulandelelwano
lweenkqubo ze-XOScript kukuziqhelanisa.

Kufanelekile ukuqaphela ukuba kwi-XOScript, ngokungafaniyo nezinye iilwimi ezininzi zenkqubo,
izithuba ziyinxalenye esisiseko yesintaksi yayo. Ngakumbi
xa kufikwa kwimiyalezo yesibini (binary), izithuba zinokubangela ukudideka
okuthile. Soloko usebenzisa isithuba emva komyalezo wesibini. Awunakulincamathisela
ngqo inani kumyalezo, umzekelo: 

```
3 + 2
```

yahlukile ku 

```
3 +2
```

Umzekelo wokuqala (**3 + 2**), uthumela
umyalezo **+** kwinani **3**, nesifakwa esiyinani **2**. Isiphumo,
kule meko, siya kuba ngu-**5**. Kumzekelo wesibini (**3 +2**) ,
umyalezo oyedwa (unary) **+2** uthunyelwa kwinani **3**. Kuxhomekeke kwimeko
oko kunokuvelisa isiphumo esahluke kakhulu.

## Iindlela ezingekhoyo

Ukuthumela umyalezo kwinto kubiza umsebenzi oqhotyoshelwe
kule nto phantsi kwelo gama lomyalezo. Ukuba uthumela umyalezo
ongaqondwayo, into efumanayo iya kuwutyeshela umyalezo wakho
kwaye ibuyise ireferensi kuyo ngokwayo endaweni yoko ukuze kuqhubeke unxibelelwano.
Oku kubizwa ngokuba kukudluliswa kwemiyalezo ngokunyamezela (tolerant message passing).

Umzekelo:

```
Imveliso bhala: Into blah, umgca-omtsha.
```

Oku akuyi kunika mpazamo. Kuya kuprinta nje umbhalo **Into**.


## Ukuhamba kolawulo

Kwi-XOScript akukho mfuneko yemigaqo yegrama eyahlukileyo *yeelophu* kunye
*nee-if*. Ingxelo ye-if ngumyalezo olula nje othi **inyaniso:** okanye **ubuxoki:**
othunyelwa kwinto ethi **Inyaniso** okanye kwinto ethi **Ubuxoki**:

```
2 elinganayo? inyaniso: {
	Imveliso bhala: ['Isibini linani elilinganayo'], umgca-omtsha.
}.
```
Kumzekelo odlulileyo, umyalezo **inyaniso:** uthunyelwa ku-**Inyaniso**, (impendulo
yombuzo othi: ingaba u-2 linani elinganayo?) Njengesifakwa kuthunyelwa
neqhekeza lekhowudi elongezelelweyo: into ye-**Umsebenzi**. Lo msebenzi ubhala
kwisikrini ukuba u-2, eneneni, linani elinganayo.

Akukho mfuneko kwakhona yemigaqo yokubhala eyahlukileyo *yelophu*. Ukuze
uphumeze iqhekeza lekhowudi kathathu, thumela nje **\*** nesifakwa
**3** kuloo **Umsebenzi**:

@test5

Kweli qhekeza lekhowudi **i** sisalathiso. Ngoko ke okokuqala xa uMsebenzi
uphunyezwa, **i** ilingana no-0, kwixesha elilandelayo xa uphunyezwa, **i** = 1 njalo
njalo.

Masiqwalasele omnye umzekelo. Xa itheyibhile yoguqulo kufuneka
iprintwe ukusuka ku-*kJ* (kilojoule) ukuya ku-*kcal* (kilocalorie) ngamanyathelo ali-100,
jonga ngezantsi indlela echanekileyo yokubhala:

@test599

Apha, inani lomgca wangoku lidluliselwa kwiparamitha
**:line**. Ekuqaleni komsebenzi, iiparamitha zomsebenzi
ziyachazwa. Iiparamitha ezingasetyenziswanga zihlala zingenanto (**Engenanto**). Iiparamitha
zihlala zibekwa ekuqaleni komsebenzi, ngoko nangoko emva kwesibiyeli
esigoso sokuqala kwaye zandulelwa yikholoni.

Umyalezo **ngelixa:**, ludibaniso *lwelophu* kunye *nemeko*.
Imisebenzi emibini inokudityaniswa kusetyenziswa umyalezo **ngelixa:**. Umsebenzi ofumanayo
uya kuqhubeka usebenza de umsebenzi ongemva kwekholoni unike isiphumo
esingalunganga. Umzekelo:

@test600

Kweli qhekeza lekhowudi libonakaliswe ngasentla **1** yongezwa ku-**x** okoko
nje **x** ingaphantsi ko-**5**. Xa oku kungasenjalo, umsebenzi wesibini
uya kuphendula ngo-**Ubuxoki**, ngenxa yoko, ukuphunyezwa komsebenzi
wokuqala kuya kuphela. Qaphela ukuba **x** ichazwe ngaphandle komsebenzi
kwaye iyinto eguquguqukayo jikelele. Ukufunda ngakumbi ngemigaqo yomda (scoping),
jonga isahluko esimalunga neMisebenzi.

## Ukufakwa kwamaxabiso kumbhalo (string interpolation)

Uluhlu lwe-*kJ/kcal* lunokwenziwa
lubonakale ngcono. Okungcono, uluhlu bekuya kuba ngolu hlobo:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Xa uguqula isiphumo osikhethayo sibe yitemplethi, indlela yokuyibhala
inokuba:

```
number1 kJ ➞ number2 kcal
```

Oku kuthetha ukuba **number1** imele ixabiso le-kJ kwaye **number2**
ixabiso le-kcal. Le yindlela ukufakwa kwamaxabiso kumbhalo okusebenza ngayo kwi-XOScript. Akukho
mfuneko yemigaqo yegrama eyahlukileyo yale nto kwi-XOScript. Thumela nje
igama ekufuneka libuyiselwe kumbhalo, nombhalo obuyiselayo njenge-
sifakwa:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Isiphumo:

```
100 kj ➞ 23.9 kcal
```

Lo mthetho wokubuyisela usebenza kuwo wonke umyalezo ongachazwanga ofunyanwa
yinto ye-**umbhalo**. Wonke umyalezo ongaqondwayo yinto ye-
**umbhalo**, uya kutolikwa ngolu hlobo: *buyisela umbhalo womyalezo
ngombhalo okwisifakwa somyalezo.* Unokuyilungelelanisa
inkqubo ngolu hlobo:


@test601


Ukuphepha ukudideka malunga nokuba ngowuphi umyalezo onokusetyenziswa okanye ongenakusetyenziswa njenge-
sibambeli, kungcono ukwazisa uphawu lwetemplethi olufana no-&lt; &gt;
kumacandelo ombhalo kwitemplethi
ekufuneka ebuyiselwe.

## Amaxabiso abuyiswayo

Ukuphendula umyalezo kusetyenziswa utolo lokubuyisa
(*<-*). Lo mzekelo ulandelayo ubonisa indlela yokwenza umsebenzi
wokubala ipesenti:

@test602

Emva kokuba umsebenzi uchaziwe kwaye wabelwe into eguquguqukayo **percentage**,
umyalezo **sebenzisa-ku:kwaye:** uthunyelwa nezifakwa **100** no-**7**.

Oku kuya kuphumeza umsebenzi kusetyenziswa ku-**100** no-**7**, oko kukuthi, i-7% ye-100.
Kusetyenziswa utolo lokubuyisa, impendulo ibuyiselwa ukusuka kumsebenzi
ukuya kwinkqubo engundoqo.

## Ukwandisa

Nangona le khowudi isemthethweni, ineengxaki
kuba ulandelelwano lwezifakwa kufuneka lukhunjulwe. Ngoko ke, kutheni
ungayibhali ngolu hlobo: *7 percent of: 100 *? Oko kuya kujongeka
*njengendalo* ngakumbi. Ukwenza oku kube nokwenzeka, kufuneka silungelelanise into engumzali ka-
**7**, eyiyo into ye-**Inani**, ukuze iwuqonde
umyalezo **percent of:**. Oku kunokufezekiswa ngokuthumela **xa-kufika:yenza:** kwi-
into ye-Inani, ngolu hlobo:

@test603

Njengoko ipesenti, kule meko, ilinani ngokwalo, sibhekisa ku-ngokwakho,
igama elingundoqo elithi *ngokwakho*. Ngamafutshane, uphawu ngokwakho luthetha: *thumela lo
myalezo kum ngokwam*. 

# Izinto

{{messages}}

Ngaphandle kokulungelelanisa nokwandisa izinto ezikhoyo, ungazidalela
izinto ezintsha ngokwakho ngokuthumela nje umyalezo **entsha**. Masithi
ungathanda ukwenza into ye-invoyisi enyanzelisa ulandelelwano
lwamanani; kule meko, uya kuqala ufune into ye-invoyisi.

Ngokwazi ukuba yonke into ivela kwenye into, nayo ke ekugqibeleni
evela kwinto yengcambu yazo zonke izinto ebizwa ngokuba yi-Into,
kufuneka kwenziwe ukhetho lokuba yeyiphi kwezo zinye izinto apho
into yakho entsha iya kusekelwa khona. Into yakho entsha izuza zonke iimpawu
zento esekelwe kuyo, oko kukuthi, leyo umyalezo **entsha**
wathunyelwa kuyo ekuqaleni.

Kulo mzekelo kukhethwa into engathathi cala, engenazo
iimpawu ezininzi ezizuzwe ilifa. Oku kunika ukhetho olulula, kuba kule
meko into entsha inokusekelwa kwinto yengcambu ngokwayo, eyiyo
**Into**. Indlela yokubhala inkqubo ye-invoyisi ejoliswe kuyo iya kuba ngolu
hlobo:

@test604

Inani langoku le-invoyisi ligcinwe ngaphakathi kwento, kungenxa yoko kukho
igama elingundoqo elithi **eyakho** elibekwe phambi kwalo. Oku kubizwa ngokuba *luphawu (property)*;
iinkcukacha ezingakumbi ziya kulandela.

Amanye amashishini akhetha ukuba unyaka ufakwe kumanani
ee-invoyisi. Kule meko, ungenza into entsha ye-invoyisi esekelwe
kwinto ye-invoyisi yangaphambili, kodwa enika umsebenzisi wayo ithuba
lokufaka unyaka othile:

@test605

Akukho mfuneko yokubhala kwakhona uphumezo lomyalezo **inani**,
kuba uzuzwe ilifa kwi-**into ye-invoyisi** ebhalwe
ngaphambili; ngenxa yoko, ikhowudi endala ingasetyenziswa kwakhona. I-XOScript ayinazo iingcinga
ezifana neeklasi nezinye iingcinga ezinxulumene nazo. Oku kuthetha ukuba izinto zinokuzuza
ilifa kuphela kwezinye izinto, nto leyo ekwaziwa ngokuba *kukuzuza ilifa
ngemizekelo yokuqala (prototypical inheritance)*.

Ngoku, masibuyele kwiimpawu. Iimpawu zezinto zinokufikelelwa kuphela
*ngaphakathi kolandelelwano lwezinto (object hierarchy)*, ngoko ke ezi mpawu
azinakubonwa zezinye izinto.

Ngokungafaniyo nezinye iilwimi zenkqubo, zonke iimpawu zezinto
zibonakala kuphela kwinto edale uphawu kunye nakwizinto
ezivela kuyo. 

Ubuchule obusetyenziswa rhoqo kukusebenzisa into njengohlobo *lwepulani (blueprint)*,
nto leyo, umzekelo, eyimeko kwii-invoyisi ekuxoxwe ngazo ngaphambili.
Omnye umzekelo omhle yi-**Point**. Masithi wenza
inkqubo yekhompyutha eyenza izibalo ngokusebenzisa amanqaku kwimephu. Ungaphuhlisa
into ethi **Point** equlathe iimpawu ze-
x-coordinate ne-y-coordinate, eziya kwenziwa zifumaneke kwihlabathi
langaphandle ngemiyalezo:

@test606

Umyalezo **=** uthelekisa amanqaku omabini usebenzisa umyalezo **kwaye:**. Uthelekiso
lokuqala lukhokelela ku-**Inyaniso** okanye ku-**Ubuxoki**. Ezi zizinto
ze-boolean. Xa uthumela umyalezo **kwaye:** kwinto ethi Inyaniso, kwaye
into yesifakwa emva kwekholoni nayo ingu-**Inyaniso**, uya
kufumana njengempendulo kwakhona u-**Inyaniso**. Xa enye yazo ingu-**Ubuxoki**, uya
kufumana impendulo ethi **Ubuxoki**. Qaphela ukuba inqaku elinye alinakufunda iikhowudinethi
zelinye. Kuyimfuneko ukuthumela umyalezo kwelinye inqaku ukucela
le datha: **x-coordinate** kunye **y-coordinate**. Phofu ke, njengoko sele
kuchaziwe, iimpawu zinokufunyanwa kuphela ngaphakathi
kosapho lwento ngokwalo. 

Qaphela ukuba umyalezo **=** usetyenziswa apha ukwenza uthelekiso
lwamanqaku. Ngokufanayo, ngewayesetyenziswe omnye umyalezo, ofana no:
**is:** okanye **equal:**, nangona kunjalo ukusebenzisa kwakhona unobumba **=** kwabonakala
kufanelekile kule meko.

## Ukuzuza ilifa

Ungasebenzisa kwakhona ikhowudi ebhalwe ngaphambili ukwenza ulandelelwano
lwezinto. Umzekelo:

```
>> Isilwanyana := Into entsha.
>> Inja := Isilwanyana entsha.
>> Ipudele := Inja entsha.
```

Kule meko, **Dog** izuza ilifa lako konke ukuziphatha neempawu
ze-**Animal** kwaye, nayo ke, into ethi **Animal** izuza ilifa lako konke ukuziphatha kwe-
**Into**, into yengcambu yazo zonke izinto.


## Ukubhala ngaphezulu (overriding)


Kulo mzekelo ulandelayo kwenziwa uhlobo olutsha loluhlu:
**Combination**, apho into nganye iqinisekiswa ukuba yahlukile. 
Imisebenzi yoluhlu isetyenziswa kwakhona ngokuzuza ilifa:

@test607

Qaphela indlela **red** yesibini ekhutshelwa ngayo ngaphandle koluhlu.

Ngamanye amaxesha, kunokufuneka ukubhala ngaphezulu ukuziphatha kwento.
Umzekelo, xa kudityaniswa amanani kwaye iiyunithi zemilinganiselo kufuneka
zithathelwe ingqalelo. Kulo mzekelo ulandelayo kwenziwa into ethi **Size**.
Le nto ibuyisa inani elithi, ngexesha lokudibanisa, lithathele
ingqalelo iyunithi yenani ekufuneka lidityanisiwe. Into ethi **Inani**
ihlola ukuba ingaba imalunga *nee-intshi* okanye *neenyawo*. Ikhowudi yenkqubo
ingafana nale ilandelayo:

@test608

## Ukuziphinda (recursion)

Kumzekelo odlulileyo, **uphawu** lokudibanisa lubhalwa ngaphezulu. Qaphela
ukuba ekugqibeleni ukudibanisa kokugqibela kusafuneka kwenziwe, nto leyo, eneneni,
eyenzeka kulo mgca ulandelayo:

```
>> impendulo := ngokwakho + (inani x isiphindi).
```

Ngoku, i-XOScript iqonda njani ukuba olu **phawu** lokudibanisa lubhekisa
kwingqiqo yokuqala yokudibanisa?** Umzekelo, enye intsingiselo
inokuba kukuba i-XOScript iya kuthumela ngokuphindaphindiweyo umyalezo ofanayo kwinto
efanayo nto leyo, nayo, ibiya kukhokelela **kwilophu engapheliyo**. Kucacile ukuba,
le asiyonjongo. Kwangoko xa uthumela umyalezo kwinto,
obuya kuphumeza kanye ikhowudi efanayo, i-XOScript iya kuqonda,
kule meko, ukuba kuthethwa ngomyalezo ongaphantsi, obhalwe ngaphezulu. Ngoko ke, inkqubo
yakho iya kukhuselwa ngokuzenzekelayo kolu hlobo lweelophu
ezingapheliyo. Nangona kunjalo, xa eneneni injongo yakho ikukuqhuba umsebenzi ofanayo ukusuka
kumsebenzi wangoku, kuya kufuneka kuqala uthumele umyalezo
**ephindayo**. Kule meko, isiphumo siya kuba yilophu
engapheliyo. Nangona kunjalo kukho izicelo eziluncedo zemisebenzi ephindayo, umzekelo,
masithi ufuna ukubala i-factorial yenani elithile.
Kule meko, yongeza nje umyalezo **factorial** ku-
Inani:

@test609

Oku kufuna ukuziphinda. Eneneni, umsebenzi onxulunyaniswe
nomyalezo **factorial**, kufuneka uphunyezwe kwakhona ngaphakathi kwaloo msebenzi.
Ngoko ke, kuyimfuneko ukubiza umsebenzi we-factorial ngaphakathi kwe-
msebenzi we-factorial ngokwawo. Njengomgaqo, i-XOScript iya kuyithintela le nkqubo,
ngenxa yomngcipheko wokuphelela kwilophu engapheliyo. Ngenxa yesi sizathu,
kubaluleke kakhulu ukwandulela umyalezo ngegama elithi **ephindayo**. Oku
kwenziwa ukuze i-XOScript yazi ukuba yinjongo yakho
ukuphumeza umsebenzi ofanayo, kwaye awenzanga mpazamo.

## Izinto ezifana neeklasi

Nangona i-xoscript inganikezeli ngeeklasi, ukulinganisa ukuziphatha
okufana neeklasi kulula kakhulu. Bhala nje ngaphezulu umyalezo entsha.

```
>> Isilwanyana := Into entsha.
Isilwanyana xa-kufika: ['entsha'] yenza: {
	<- ngokwakho entsha lungiselela.
}.

Isilwanyana xa-kufika: ['lungiselela'] yenza: {
	eyakho isandi := ['?'].
	eyakho imilenze  := 4.
}.
```

Kwiqhekeza lekhowudi elingasentla, senza into ebizwa ngokuba yi-Animal.
Le nto isebenza *njengepulani* yazo zonke iintlobo zezilwanyana
ezifana nezinja neekati. Into engumzali u-Animal ibhalwe
ngo-A omkhulu ukubonisa ukuba le yinto efana neklasi.
Emva koko sibhala ngaphezulu umyalezo entsha ngokubhala eyethu indlela entsha.
Kule meko ithumela umyalezo entsha ku-ngokwakho, ulandelwe ngumyalezo
lungiselela. Ngenxa yokuba i-xoscript ivala ukuziphinda ngokungagqibekanga oku akuyi kubangela
ilophu engapheliyo. Endaweni yoko, iya kuthumela umyalezo entsha kwinto
engumzali (Into) nto leyo ekhokelela kumzekelo omtsha ka-Animal. Ngoko ke senza
into entsha, esekelwe kwinto efanayo esiyenzele indlela yethu entsha.
Oku kusemthethweni ngokupheleleyo. Ngoku sikwathumela umyalezo lungiselela, oqinisekisa
ukuba into ethi Animal inamaxabiso angagqibekanga eempawu zayo. Ngokungagqibekanga
isilwanyana sinemilenze emi-4 kwaye isandi asaziwa (yiyo loo nto kukho uphawu lombuzo).
Ukwenza umzekelo omtsha ka-Animal wethu, sinokuthi nje:

```
>> a := Isilwanyana entsha.
```

Ngoku sifumana umzekelo omtsha ka-Animal onemilenze emi-4, isandi esingaziwayo kunye
nendlela ye-lungiselela. Kanye njengakwezinye iilwimi ze-OOP singakwazi
ukwandisa u-Animal wethu:

```
>> Inja := Isilwanyana entsha.
Inja xa-kufika: ['lungiselela'] yenza: {
	ngokwakho lungiselela.
	eyakho isandi := ['iyakhonkotha'].
}.
```

Singakuvavanya oku lula ngokongeza indlela yombhalo:

```
Isilwanyana xa-kufika: ['umbhalo'] yenza: {
	<- eyakho imilenze umbhalo + eyakho isandi.
}.
```

Masikudibanise konke:

@test13


Ukwenza into emiselwe kwimeko ethile yokuqala, kudala
ingxaki eqhelekileyo. Masithi into ethi **Rectangle** kufuneka yenziwe,
ukuze kubalwe umjikelezo nommandla. Indlela enokwenzeka yokubhala ibiya kuba:


```
>> Uxande := Into entsha.

Uxande xa-kufika: ['umphezulu'] yenza: {
	<- eyakho ubude * eyakho ububanzi.
}.
```

Ngokucacileyo, ukumisela ubude nobubanzi kuyimfuneko kwangaphambili. Ngenxa
yaloo njongo, imiyalezo **ubude:** kunye **width:** inokongezwa:


```
Uxande xa-kufika: ['length:'] yenza: { :ubude
	eyakho ubude := ubude.
}.

Uxande xa-kufika: ['width:'] yenza: { :ububanzi
	eyakho ububanzi := ububanzi.
}.

```

Lo xande ke unokusetyenziswa ngolu hlobo:


```
>> uxande := Uxande entsha length: 2, width: 3.
Imveliso bhala: uxande umphezulu.
```

Nangona kunjalo, ukuba amaxabiso okuqala obude nobubanzi ayalibaleka,
kuya kuvela umyalezo wempazamo:

```
>> uxande := Uxande entsha.
Imveliso bhala: uxande umphezulu.
```

iya kuvelisa le mpazamo ilandelayo:

```
Isitshixo asifumaneki:ubude
```

Ukuthintela oku, kungcono ukuba uxande
luhlale lunobude nobubanzi bokuqala, umzekelo 0. Ngoko ke, kule
meko, kuyimfuneko **ukubhala ngaphezulu** umyalezo **entsha**.

@test610

Ukuba sibhala ngaphezulu umyalezo entsha ngokusisiseko silinganisa **iklasi**.

Ihlabathi le-XOScript lizele ziintlobo ngeentlobo zezinto, ezifumanekayo
kwinkqubo yakho kwasekuqaleni. Kwizahluko ezilandelayo,
zonke ezi zinto ezingundoqo ziya kuxoxwa.

## Imifanekiso yemeko (snapshots)

Ungagcina into (kunye nemeko yayo yangoku) kwidiski nge:

```
into-yam save-as: ['saved.bin'].
```

Ukulayisha kwakhona into ukusuka kwidiski:

```
>> into-yam := Into load-from: ['saved.bin'].
```

Imifanekiso yemeko ingasetyenziswa ukugcina imeko ethile okanye ukuphucula ukusebenza.
Ukulayisha umfanekiso wemeko kuphepha i-lexing, i-parsing nokusetwa kwesicelo.
Kwakhona, kwixesha elizayo, kunokwaziswa iinzuzo ezongezelelweyo zokusebenza
ngemifanekiso yemeko, ezifana nokwenziwa ngcono kweepateni ezithile okanye ukufunyanwa
nokwenziwa ngcono kweendlela ezishushu (hot paths).

{{warning}}
Imifanekiso yemeko luphawu lovavanyo, musa ukuyisebenzisa kwimveliso.
Ukuvula iimpawu zovavanyo, qokelela nge -D EXPERIMENTS.
{{/warning}}


@test712

# Into ethi Engenanto

{{messages}}

Into ethi Engenanto
imele ukungabikho nto, okanye ngcono, ukungabikho kolwazi. Ngamanye
amaxesha, uya kufumana le nto njengempendulo yomyalezo, kwimeko
apho isiphumo **singento**. Owona mbuzo ubalulekileyo
onokuwubuza into ethi **Engenanto** ngu: **Engenanto?**. 
Impendulo iya kuhlala ithi **Inyaniso**.

```
Imveliso bhala: Engenanto Engenanto?.
```

isiphumo:

```
Inyaniso
```

Nayiphi na into engeyiyo **Engenanto** iya kuphendula ngo-**Ubuxoki**. 
Iqhekeza lekhowudi elingasentla linokubonakala lifana nefilosofi, kodwa into
ethi **Engenanto** ngokuqinisekileyo ineendlela zokusetyenziswa ezisebenzayo kakhulu. Umzekelo, uya
kufumana into ethi Engenanto njengempendulo xa ucela
into yoluhlu engekhoyo. Ungasebenzisa nento ethi Engenanto
ukuba ufuna ukubhengeza into eguquguqukayo, kodwa ungafuni ukuchaza ixabiso
okwangoku. Endaweni yoko, **wabela** nje ixabiso elikhethekileyo elithi **Engenanto**. Kwi-
XOScript akuvumelekanga ukubhengeza into eguquguqukayo ngaphandle kwexabiso, njengale:


```
>> ixabiso.
```

Endaweni yoko, kufuneka ubhale oku kulandelayo:

```
>> ixabiso := Engenanto.
```

@api_None_base

# Iibhuliyeni

{{messages}}

Ngokungafaniyo noninzi lweelwimi zenkqubo ezithandwayo ngexesha lokubhala,
i-XOScript inikezela ngento enye kuphela ethi Inyaniso nento enye kuphela ethi Ubuxoki.
Ukucacisa, ngalo lonke ixesha ubhala **Inyaniso** akuthethi ukuba
kudalwe into entsha. Endaweni yoko, uhlala usebenzisa ireferensi. Oku
kuthetha ukuba xa ubhala oku kulandelayo:

\>\> x := Inyaniso.

I-**x** ibhekisa kwinto ethi **Inyaniso**. Ikhowudi enemiqathango kunye neelophu nazo
ziqinisekisa le referensi. Kwi-XOScript, intsingiselo ka-**Inyaniso** no-**Ubuxoki**
ayimiselwanga. Eneneni, inkqubo ye-XOScript iyaphazamiseka kakhulu
ngengxelo enje:

Inyaniso := Ubuxoki.

Isiphumo sezenzo ezinjalo asichazwanga, kodwa sihlala siyisenzo
esisemthethweni ngoko ke sivumelekile ngokusesikweni. Ngaphezu koko, kukho into ethi
Ibhuliyeni, eyiyo into yengcambu ka-**Inyaniso** no-**Ubuxoki**, kuba zombini
zivela kwinto yengcambu. Into ethi Ibhuliyeni ngokwayo, nangona kunjalo,
ayinikezeli ngakusetyenziswa kuthile okusebenzayo.

## Izinto ekufuneka uzilumkele

Lumka xa usebenzisa **kwaye:** kunye **okanye:**

```
Imveliso bhala: (Ubuxoki or: Inyaniso or: Inyaniso), umgca-omtsha.
Imveliso bhala: (Ubuxoki okanye: Inyaniso, okanye: Inyaniso), umgca-omtsha.
```

Kunika

```
Ubuxoki
Inyaniso
```
kuba umyalezo **okanye:** uthatha isifakwa esi-1 kuphela. Umyalezo wokuqala
uthumela **okanye:okanye:** ku-Ubuxoki, ongekhoyo, ngoko ke into iyawutyeshela
umyalezo kwaye ibuyise yona ngokwayo (Ubuxoki). Kwelinye icala, umgca wesibini
uthumela **okanye:** ulandelwe ngomnye **okanye:** (kusetyenziswa uphawu lokudibanisa, oko kukuthi ikoma: ,).


@api_Boolean_base

# Amanani

{{messages}}

Ngalo lonke ixesha ubhala inani, umzekelo 9, -10, okanye 3,12, ngasemva
kwesikrini, i-XOScript iya kuguqula la manani abe yinto ethi **Inani**. 
Ungathumela imiyalezo kule nto ithi Inani, okanye ungabela inani
kwinto eguquguqukayo uze uthumele imiyalezo emva koko:

```
10 elinganayo?

>> ishumi := 10.
ishumi elinganayo?

```

Zombini iindlela zokubhala zisemthethweni. Into ethi Inani iphendula le miyalezo
ilandelayo...

Uninzi lwale miyalezo luyazicacisa kwaye lukuvumela ukuba wenze
imisebenzi yezibalo okanye uthelekiso.

{{note}}
Qaphela ukuba ungasebenzisa ≤ ≥ ≠ × kunye ÷ endaweni yezo zilingana nazo kwi-ASCII.
Lo ngumba wokhetho.
{{/note}}

Umahluko phakathi kwemiyalezo yezibalo yesibini (binary) (+) kunye
neenguqulelo zayo zamagama angundoqo (yongeza:) kukuba eyokuqala iya kubuyisa
inani elitsha, eliyisiphumo somsebenzi, ngelixa kweyesibini
into ngokwayo iya kutshintshwa. Oku kubonakaliswa kulo
mzekelo ulandelayo:

@test597

Kumzekelo ongasentla, b = 4 kwaye a = 3. Nge-**yongeza: 2** ixabiso
lika-a linyuswa ngo-2, ngelixa **+ 3** idala inani elitsha
elilingana no-a + 3. Kukwanjalo nakweminye imisebenzi yezibalo, umz.,
ukuphindaphinda. Ngokusebenzisa uphawu lokuphindaphinda, uya kufumana
into entsha njengempendulo. Ukuba usebenzisa umyalezo **phinda-ngo:**,
uya kuphindaphinda inani ngokwalo.

Ngomyalezo **phakathi:kunye:**, umzekelo ku: **Inani
phakathi: X kunye: Y**, uya kufumana inani phakathi kuka-X no-Y. Ngale
ndlela, nawuphi na inani elingacwangciswanga linokuveliswa:

```
>> a := Inani phakathi: 1 kunye: 10.
Imveliso bhala: a, umgca-omtsha.
```

Ukususela kwinguqulelo 1.4, umvelisi wamanani angacwangciswanga owakhelwe ngaphakathi kwi-xoscript
ukhuselekile ngokwe-cryptography ngokokwazi kwethu.

Ungaqhoboshela **iyunithi-yenani** kwinani, umzekelo, **6
apples**. Wonke umyalezo ongaqondwayo
linani uya kuthathwa njengeyunithi-yenani. Ungayifumana iyunithi-yenani
yenani ngomyalezo iyunithi-yenani:

Iyunithi-yenani ngokusisiseko yinto yombhalo egcinwe kunye nento ethi Inani.
Iyunithi-yenani ikwaprintwa emva kwenani xa kusetyenziswa
**bhala:**. Iiyunithi-zenani zingasetyenziswa ukudibanisa izixa
kwiimali ezixutyiweyo, umzekelo. Xa udibanisa izixa, ungacela
iiyunithi-zenani. Lo mzekelo wenkqubo ulandelayo ubonisa lo
mgaqo ngokusebenzisa isibali-mali sembali (kuba izinga
lotshintshiselwano lihlala lizinzile ngokwaneleyo!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Imibhalo

{{messages}}

Ngalo lonke ixesha umbhalo ubekwa phakathi **kwezibiyeli neempawu zokucaphula** ['...'] ,
i-XOScript iya kukudalela into entsha yombhalo. Nangona kunjalo,
qiniseka ukuba usebenzisa iimpawu zokucaphula ezichanekileyo. Uphawu lokucaphula
ekuqaleni kombhalo lwahlukile kolo lusekupheleni (oku kukuvumela
ukuba usebenzise uphawu lokucaphula olulodwa ngaphandle kokufuna ukulu-escape).

## UTF8

Imibhalo kwi-xoscript idla ngokuqulatha umbhalo okhowudwe nge-utf8. Nangona
ngokobuchwephesha kunokwenzeka ukuba nomxholo wokubini okanye ongenguwo we-utf8
kumbhalo, kucetyiswa ukuba usebenzise ii-blobs kuloo nto. Ii-blobs
zinikezelwa yiplagin yeseva (jonga isahluko ffi).
Ngokubanzi ii-blobs/ffi zinikezelwa
ngokweplagin/iqonga, kuba zibotshelelwe kwiqonga
noyilo (ffi/blobs). Undoqo wolwimi lweskripthi uzama
ukuhlala ungaxhomekekanga kwiqonga kangangoko kunokwenzeka.

## Ukuguqula uhlobo (casting)

Ungenza ikopi yento nganye
enohlobo olwahlukileyo ngokusebenzisa le miyalezo ilandelayo:

Umyalezo | Isiphumo
------- | ------
inani   | Iguqulela kwinani
umbhalo | Iguqulela kumbhalo
ibhuliyeni | Iguqulela kwi-boolean
  
Le migaqo ilandelayo **iyasebenza**:

umyalezo | Engenanto | Ibhuliyeni         | Inani                 | Umbhalo   | Ezinye              
-------- | --------- | --------           | --------              | --------  | --------
ibhuliyeni | Ubuxoki | ayisebenzi         | 0→Ubuxoki okunye→Inyaniso | Inyaniso | Ubukhulu becala Inyaniso
inani    | 0         | Ubuxoki→0 Inyaniso→1 | ayisebenzi          | ['n']→n | Ubukhulu becala 1
umbhalo  | ['Engenanto'] | ['Ubuxoki']/['Inyaniso'] | ['n']        | ayisebenzi | Kuxhomekeke

## Ukukopa

Amaxabiso kwi-XOScript ahlala edluliswa **ngereferensi**. Kwezinye iilwimi
kuxhomekeke kuhlobo lwexabiso, kwi-XOScript kukho indlela enye kuphela,
ngereferensi. I-XOScript ayizange yenze ikopi yexabiso. Ukukopa into,
kufuneka uthumele umyalezo **kopa**. 

@test611

Apha, usenokuba ubulindele ukuba isiphumo siya kuba nguDolly, endaweni
kaDonny. Nangona kunjalo, akunjalo kuba omabini amagama abhekisa kwinto
enye. Xa usebenza ngelophu, kwenzeka into efanayo:

@test612

Eneneni, i-XOScript **ihlala** isebenzisa iireferensi, ngoko ke ku-**:quantity**
ilophu ebonakaliswe ngasentla nayo ibonisa ireferensi kwinto
esoluhlwini.

Ukuze ukope into, kufuneka ulichaze eli nyathelo
**ngokucacileyo**:

@test613

Ngokuthumela umyalezo oyedwa (unary) **kopa** kumbhalo, into
ibuyisa ikopi yaloo nto yombhalo. Kunokwenzeka ukukopa izinto ze-Inani,
izinto ze-boolean, uluhlu kunye nezichazimagama ngendlela efanayo.

Ungachaza nophumezo lwakho lokukopa, oku kude kube
yimfuneko ukuba wenza ezakho izinto. Uphumezo olungagqibekanga
lokukopa uluhlu lwenza ikopi engekho nzulu (shallow copy), ludala
uluhlu olutsha olunezinto ezifanayo.

@test614

Kule meko, u-4 wongezwa kuphela kwikopi.
Nangona kunjalo, ngenxa yokuba ikopi ingekho nzulu, izinto ezikuluhlu zombini
ziyafana.

@test615

Ngoko ke ukuba songeza u-2 kwigama ngalinye kwikopi, uluhlu
lokuqala luyachaphazeleka nalo.

Ukulungisa oku kufuneka senze **ikopi enzulu (deep copy)**. Isenzo esinjalo sokukopa
soluhlu sinokwakhiwa ngolu hlobo:

@test616

Kwakhona, qaphela umyalezo ephindayo, lo myalezo kuyimfuneko ukuba
uthunyelwe phambi komyalezo kopa.

Kubalulekile ukukhumbula ukuba nangona ikopi yento
ihlala ijongeka ngokufanayo nentsusa, eneneni, ayisoze
ibe yinto enye. Into yengcambu ichaza umyalezo **equal:**,
onokusetyenziswa ukuthelekisa ubuntu bezinto. Jonga lo
mzekelo ulandelayo:

@test617

## Uguqulo olungacacanga (implicit conversion)

I-XOScript isebenzisa **uguqulo olungacacanga** ukuguqula izinto. Ukuprinta
uluhlu kwisikrini, i-XOScript iya, umzekelo, kuthumela umyalezo
*umbhalo* ngaphakathi kuluhlu. Oku kunokuba luncedo kakhulu, xa
ungathanda ukuprinta uluhlu njengoluhlu olwahlulwe ngeekoma. 
Umyalezo *umbhalo* ungabhalwa ngaphezulu: 

@test620

@api_String_base
@api_Format_base


## Imibhalo yeseva

Ezi mpawu zilandelayo ze-Umbhalo zongezwa
yiplagin yeseva.

@api_String_server

# Imisebenzi

{{messages}}

Ungahlanganisa ikhowudi phakathi kuka-{ no-}, ize ibe ngumsebenzi.
Kwi-xoscript ngamanye amaxesha sikwasebenzisa igama elithi task okanye nje
ibhloko yekhowudi.

Ungaqhuba umsebenzi ngokuthumela umyalezo *qala*.


```
{ Imveliso bhala: 123, umgca-omtsha. } qala.
```

Ukuba umsebenzi wakho uthatha izifakwa, sebenzisa **sebenzisa-ku:**.

```
{ :a Imveliso bhala: a, umgca-omtsha. } sebenzisa-ku: a.
```

Jonga nemizekelo engezantsi.
Ngenxa yoyilo olulula, umsebenzi unokuba nendawo
enye kuphela yokubuya. Ukuphepha umthwalo owongezelelweyo okanye ukufakelana okugqithisileyo
kwemiqathango, ungasebenzisa inkqubo-yomsebenzi (efana nokusebenzisa
uphawu lokuphindaphinda nesifakwa 1):

```
{
  (a = 1) inyaniso: { x := 1. }, yaphula.
  (a = 2) inyaniso: { x := 2. }, yaphula.
} inkqubo-yomsebenzi.
```

Ngale ndlela, (a = 2) ayiyi kuvavanywa ukuba a = 1.
Kwakhona, ngale ndlela akufuneki imiyalezo ye-inyaniso: efakelanayo.
Nanini na uzifumana ufakelana imiqathango, cinga
ngomyalezo inkqubo-yomsebenzi. Usenokwenza ikhowudi yakho
ibe lula ukuyifunda.


Nantsi into ebalulekileyo ekufuneka uyilumkele:

```
{
	Ubuxoki ubuxoki: {
		Imveliso bhala: ['Gqiba iluphu.'].
	}, yaphula.
	
	Imveliso bhala: ['Musa ukundibonisa.'].

} inkqubo-yomsebenzi.

```

Kule meko, umbhalo othi 'Dont show me' uya kuboniswa.
Kuba **yaphula** ithunyelwa ku-Ubuxoki. Ukuba ufuna ukuphumeza
ukwaphula, kufuneka ithunyelwe njengomyalezo ku-**Inyaniso**.
 

```
{
	Ubuxoki hayi inyaniso: {
		Imveliso bhala: ['Gqiba iluphu.'].
	}, yaphula.
	
	Imveliso bhala: ['Musa ukundibonisa.'].

} inkqubo-yomsebenzi.

```

Iya kusebenza njengoko kulindelekile.

## Izigatyelo (exceptions)

Izigatyelo zingaphathwa ngolu hlobo:

```
{ Isabelo 1 } bamba: { Isabelo 2 }, qala.
```

Ungabangela nempazamo kwinkqubo yakho ngabom; kwaye
ngokwenza oko, uvule ibhloko ephathayo. Oku kwenziwa ngokuthumela
umyalezo **impazamo:** kumsebenzi wangoku njengoko kubonisiwe kulo mzobo
ulandelayo:

```
{
lo-msebenzi impazamo: ['Yhuu!'].
} bamba: { :isiphoso
Imveliso bhala: isiphoso.
}, qala.
```

## Ukufaka amaxabiso

I-XOScript inika imisebenzi ithuba lokufakwa amaxabiso. Ngoku, jonga
lo msebenzi ungezantsi:

```
>> ukuthumela := {
	Iphephandaba ku: eyakho recipient.
}.
ukuthumela misela: ['recipient']
ixabiso: ['info@recipient.org'].
ukuthumela qala.
```


Lo mzobo ubonisa umsebenzi wentelekelelo, othumela incwadana yeendaba
kwidilesi ye-imeyile okanye **kumamkeli**. Lo mamkeli angafakwa
kumsebenzi, ngaphandle naphambi kokuba umsebenzi uqaliswe, ngokuthumela
umyalezo **misela:ixabiso:** kumsebenzi. Ngokwenza oko, ixabiso le-
**recipient** limiselwa kwangaphambili kumsebenzi. Eli xabiso lingatshintshwa
kwaye umsebenzi ungaphinda uqhutywe. Le yindlela eluncedo xa usebenzisa
izinto zemisebenzi.

## Imisebenzi engenanto

Imisebenzi engenanto ayivumelekanga. Ngokwethiyori umsebenzi ongenanto ungajongeka
ngolu hlobo: **{}**, kodwa i-XOScript ikubona oku njengempazamo yolwimi. Ukuba
ufuna ukubhengeza umsebenzi ongenanto, ungasebenzisa into ethi Engenanto:

```
>> isabelo := Engenanto.
```

Nangona oku kungengomsebenzi wokwenene, kodwa yinto ethi Engenanto, umyalezo qala
usenokuthunyelwa:

```
>> impendulo := isabelo qala.
```

Eneneni oku kuyafana no:

```
>> impendulo := Engenanto qala.
```

Kuba into ethi **Engenanto** ayiwuqondi umyalezo **qala**, iya
kubuyisa yona ngokwayo njengempendulo, ishiye impendulo kwakhona ingu-**Engenanto**.
Ngoko ke, akukho mfuneko yokuba nomsebenzi ongenanto. Ngenxa yoyilo
oluhle lolwimi lwenkqubo i-XOScript, ungasebenzisa nje into ethi Engenanto
kule nto.

## Umda oguqukayo (dynamic scoping)

Xa uMsebenzi ufuna into eguquguqukayo kodwa ungakwazi ukuyifumana,
uya kuhlola izinto eziguquguqukayo zoMsebenzi **owubizileyo**,
kwaye uqhubeke ehlola ukunyuka ngetyathanga leMisebenzi.
Le nkqubo yokukhangela iqhubeka de into eguquguqukayo ifunyanwe.
Ukuba into eguquguqukayo ayikafunyanwa, kuya kuvela umyalezo wempazamo. Le ndlela yokukhangela
into eguquguqukayo ibizwa ngokuba **Ngumda oguqukayo (Dynamic Scoping)**.

Ukubonisa lo mgaqo:

@test618

@api_Code_base

# Into yengcambu

{{messages}}

Into ebizwa ngokuba yi-**Into** yinto yengcambu yazo zonke izinto kwi-
XOScript kwaye inikezela ngeempawu ezingundoqo zolwimi. 

Umyalezo othunyelwa rhoqo kakhulu
ngu-**xa-kufika:yenza:**, owandisa imisebenzi yento. Lo
myalezo ufunyanwa yinto yengcambu, ethi ngenxa yoko inxulumanise
umsebenzi ochaziweyo nomyalezo, kwaye ngokwenza oko yandise into
evela kuyo.

## Iindlela ezibamba konke (catch-all)

Ngokwesiqhelo ukuba uthumela umyalezo ongahambelaniyo
nendlela ekwinto, uyatyeshelwa. Nangona kunjalo, ungachaza
oko kubizwa ngokuba **ziindlela zomlingo (magic methods)** okanye iindlela **ezibamba konke (catch-all)** eziya
kubizwa ukuba umyalezo awuqondwa yinto.

Zi-4 iindlela ezibamba konke ezikhoyo. Umyalezo ngamnye uhambelana
nenani elithile lezifakwa.

Umyalezo obamba konke | Inani lezifakwa
-------------------- | -------------------
phendula:             | 0
phendula:kwaye:         | 1
phendula:kwaye:kwaye:     | 2
phendula:kwaye:kwaye:kwaye: | 3


@test619

## Imiyalezo yenkqubo (programmatic messages)

Endaweni yokuthumela umyalezo ngqo kwinto, unokuthunyelwa
nangento eguquguqukayo. Ukwenza oko, usebenzisa umyalezo
**umyalezo:izifakwa:**. 

@test396

@api_Object_base

# Uluhlu

{{messages}}

I-XOScript yazi iintlobo ezimbini zeengqokelela: *uluhlu* kunye *nezichazimagama*.
**Uluhlu** lulandelelwano lwezinto *ngocwangco olumiselweyo*. Izichazimagama 
azinalo ucwangco, endaweni yoko, zifana nesitshixo-ngcaciso esiquka isitshixo (okanye igama) nexabiso
elihambelana naso. Uluhlu lunokuthelekiswa nee-arrays (PHP, Java, C)
kunye nee-lists (Python). Izichazimagama zinokuthelekiswa nee-associative arrays (PHP) okanye
ii-dictionaries (Python) kwezinye iilwimi zenkqubo. Ukuze wenze
uLuhlu olutsha bhala:

```
>> fibonacci := Uluhlu entsha.
```

Olu luhlu lungenanto lunokuzaliswa kusetyenziswa **yongeza-ekugqibeleni:** :

```
fibonacci yongeza-ekugqibeleni: 0.
fibonacci yongeza-ekugqibeleni: 1.
fibonacci yongeza-ekugqibeleni: 1.
fibonacci yongeza-ekugqibeleni: 2.
fibonacci yongeza-ekugqibeleni: 3.
fibonacci yongeza-ekugqibeleni: 5.
fibonacci yongeza-ekugqibeleni: 8.
fibonacci yongeza-ekugqibeleni: 13.
```

Ukuba sibhala uluhlu kwisikrini:

```
Imveliso bhala: fibonacci, umgca-omtsha.
```

Siya kubona:

```
Uluhlu ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Endaweni ye-yongeza-ekugqibeleni ungasebenzisa ne-; ukongeza izinto kuluhlu:


```
>> fibonacci := Uluhlu entsha ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Iisemikholoni (;) zonke yimiyalezo yesibini (binary) ebeka
ixabiso kuluhlu.

## Ukudibanisa ngokulandelelana (chaining)

Masithi unoluhlu olufana nolu:

```
>> x := Uluhlu entsha ; 1 ; 2 ; 3.
```

Ukuba ungathanda ukucima into yokuqala neyokugqibela, ngoko
umyalezo wakho ubuya kuba:

```
x thatha-eyokuqala thatha-eyokugqibela.
```

Ngelishwa, le ndlela yokubhala idlulileyo ayiyi kusebenza ngokuchanekileyo. 
Umyalezo **thatha-eyokuqala** ubuyisa into yokuqala yoluhlu, ethi,
nayo, ibe ngumamkeli womyalezo **thatha-eyokugqibela**. Ngoko ke,
umyalezo **thatha-eyokugqibela** awuthunyelwa ku-**x**, kodwa ku-1. 
Isisombululo esinokwenzeka sale ngxaki ibiya kuba kukwenza
izivakalisi ezimbini ezahlukileyo, ezinje: 

```
x thatha-eyokuqala.
x thatha-eyokugqibela.
```

Nangona kunjalo, oku akusebenzi kakuhle, ngakumbi xa kufuneka
ucime izinto ezingaphezu kwezimbini. Ngoko ke, i-XOScript inikezela
ngolunye ulwakhiwo lwemiyalezo kwiimeko ezinjalo. Kulwakhiwo
**olulolunye** lwemiyalezo, iimpendulo zezinto ziyatyeshelwa
kwaye uya kubuyiselwa into efumanayo njengempendulo, ngamaxesha onke.
Ulwakhiwo lwemiyalezo **olulolunye** luqaliswa ngokuthumela
umyalezo **yenza** kwinto kwaye ulwakhiwo lwemiyalezo **olulolunye**
lunokugqitywa ngokuthumela umyalezo **yenziwe**. Kumzekelo
obonisiweyo, oku kungasetyenziswa ngolu hlobo:

```
>> x := Uluhlu entsha ; 1 ; 2 ; 3.
x yenza thatha-eyokuqala thatha-eyokugqibela yenziwe.
```

@api_List_collections

# Izichazimagama

{{messages}}

**Bobabini Uluhlu kunye Isichazimagama ziingqokelela. Nangona kunjalo, ngokungafaniyo
noluhlu, isichazimagama **asinalo** ucwangco. Omnye umahluko phakathi kwazo zombini
kukuba isichazimagama siqulathe izibini zezinto. Into enye isebenza njengesitshixo (okanye
igama elingundoqo) ukuze kukhangelwe enye into. Umzekelo omhle we-
luhlu luluhlu lwamaxabiso, olufana nolu:


```
>> imenyu := Isichazimagama entsha
	beka: ['£5'] kwindawo: ['ipayi yeapile'],
	beka: ['£6'] kwindawo: ['ikeyiki yomnqathe'],
	beka: ['£3'] kwindawo: ['fudge'].
```

Ngokufanayo noluhlu, umyalezo beka:kwindawo:
usetyenziswa ukongeza into kuluhlu. Umahluko kukuba, ngokungafaniyo
noluhlu, kunxulunyaniswa izinto ezimbini. Into yokuqala, ngokufanayo
noluhlu, yinto oya kuyigcina kuluhlu. Into
yesibini ayisiyondawo yayo kwingqokelela, kodwa **sisitshixo**
esenza ukuba into yangaphambili ifunyanwe kamva. Ngamafutshane,
isichazimagama sisebenza kancinci njengesichazi-magama; ngoko ke, ngokusebenzisa igama elingundoqo
intsingiselo ingafunyanwa. Umzekelo, ukufumana kuluhlu
olukhankanywe ngasentla ixabiso le-fudge:

```
>> price := imenyu kwindawo: ['fudge'].
```

Ungasebenzisa nendlela emfutshane yokubhala:

```
>> price := imenyu ? ['fudge'].
```

Ukuba izitshixo ozisebenzisayo ukugcina izinto azinazithuba
(kwaye azingqubani neminye imiyalezo echazwe kwangaphambili),
le ndlela yokubhala ilandelayo ingasetyenziswa:

```
>> imenyu := Isichazimagama entsha
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Akukho mathandabuzo ukuba le ndlela yokubhala ingasentla ifundeka ngokwendalo ngakumbi.
Ukucela ixabiso le-
fudge, le ndlela yokubhala yenziwe lula ilandelayo ingasetyenziswa:

```
>> price := imenyu fudge.
```

@api_Dict_collections

# Ifayile

{{messages}}

Into ethi **Ifayile** inika ukufikelela okusisiseko kwinkqubo yeefayile.
Ungasebenzisa le nto ukufunda iifayile ezipheleleyo zingene kwinto eguquguqukayo
kanye, okanye ubhale izinto eziguquguqukayo kwiifayile kanye. Ukufunda umgca ngomgca
nako kuyaxhaswa. Le yeyona misebenzi iqhelekileyo ye-I/O yeefayile
kulwimi lweskripthi. Imisebenzi yeefayile ephambili ifuna
ukusetyenziswa kwe-FFI ngeplagin yeseva okanye iplagin ye-IO eyahlukileyo.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Umhla/Ixesha

{{messages}}

Ukumela ixesha nomhla ngendlela ecwangcisiweyo, i-XOScript isebenzisa
into ethi **Ixesha**. Xa into entsha ethi Ixesha iprintwa kwisikrini,
kuboniswa umhla nexesha langoku:

```
Imveliso bhala: Ixesha entsha, umgca-omtsha.
```

Kunokukhokelela kwinto efana nale:

```
2020-10-10 12:16:39
```

Kukwalula ukufunda amacandelo exesha ngamnye. Ngoko ke, umzekelo,
ukuba kuyimfuneko ukwazi unyaka wangoku kuphela, umyalezo
**unyaka** ungathunyelwa kwixesha kwaye, nayo ke, impendulo iya kuba
yinto ye-Inani equlathe unyaka kuphela:

```
>> m := Ixesha entsha.
Imveliso bhala: m unyaka, umgca-omtsha.
```

@api_Moment_system

# Inkqubo/StdOut

{{messages}}

Into ethi Inkqubo imele isicelo esiqhubayo ngoku. Le nto
inikezela ngemisebenzi yokuphumeza imiyalelo yenkqubo, ukufaka iinkqubo ezincinci,
ukufunda izifakwa nokunye. Yonke imisebenzi enxulumene nenkqubo.

## StdOut

Imveliso yinto yemveliso esemgangathweni. Ngokusisiseko ineendlela ezimbini:
**bhala:** kunye **umgca-omtsha**. Umyalezo bhala: usetyenziswa ukuthumela umbhalo
kwi-stdout, umyalezo umgca-omtsha uprinta unobumba womgca omtsha.
Endaweni ye-**umgca-omtsha** ungasebenzisa ne-\\n.

Umzekelo:

```
Imveliso bhala: ['Hello World'], umgca-omtsha.
```

isiphumo:

```
Hello World
```

## Iimodyuli/Iiplagin

Ihlabathi le-XOScript linokwandiswa ngezinto ezintsha zenkqubo, ngoku-
faka iimodyuli . Into entsha yenkqubo ingongezwa kwihlabathi le-
XOScript ngokubeka ifayile yemodyuli (ngokuqhelekileyo ifayile enesimamva .so
) kwifolda ye-mods. 

Xa uthumela umyalezo kwinto eyenziwe yafumaneka nge-
modyuli yeplagin, iya kulayishwa ngokuzenzekelayo yi-XOScript.

Ungazibhalela iiplagin ngokwakho. Iiplagin zibhalwa ngo-
C Programming Language. Ungafumana umzekelo weplagin kwiphakheji
yekhowudi yemvelaphi phantsi kwe-src/plugins/example.


## Ukuzibonakalisa (reflection)

Zininzi iindlela zokuphonononga
inkqubo ngexesha lokuqhutywa kwenkqubo. I-XOScript inezindlela ezimbalwa
zokufumanisa ukuba zeziphi izinto ezikhoyo nokuba zeziphi imiyalezo ezi zinto
ziyiphendulayo. Okokuqala, into nganye ingabuzwa ukuba **luhlobo** luni,
nangona kunjalo iintlobo kwi-XOScript ziyaguquguquka ngoko ke azithembekanga.

Kukwanokwenzeka ukubuza into ethi Inkqubo ukuba
into ethile sele ikhona na kwinkqubo:

```
Inkqubo Isixhobo inyaniso: { ... }.
```

Kwimeko yegama
lento eliqulathe uphawu olunye kuphela, kungcono ukusebenzisa le
ndlela yokubhala ilandelayo ukuphepha ukudideka:

```
Inkqubo fumana: ['X'], inyaniso: { ... }.
```

Ngaphandle kokubuza malunga nezinto, kukwanokwenzeka ukubuza
into ethi Inkqubo malunga nemiyalezo. Umzekelo, ingabuzwa ukuba
into ethi **Inani** iyawazi na umyalezo **phakathi:kunye:**, ngendlela
ebonisiweyo ngezantsi:

```
Inkqubo Number: ['between:and:'], umgca-omtsha.
```

@api_Program_system

# iseva

{{messages}}

Iplagin yeseva kwi-xoscript inikezela ngemisebenzi yoku-
dala izicelo zecala leseva. Ukulayisha iplagin
yeseva sebenzisa:

```
Server lungiselela.
```

Ukuze kube lula kuwe kukwacetyiswa ukuba ulayishe
iifayile i-webtools.xo ne-template.xo.

```
Inkqubo sebenzisa: ['webtools.xo'].
Inkqubo sebenzisa: ['template.xo'].

```

## Iisetingi zeseva

Ungamisela ezi setingi zilandelayo zeseva:

```
	# amaxabiso angagqibekanga anikiwe
	# ngoko ukuba akumiseli nto, la
	# maxabiso ayasetyenziswa...

	Inkqubo 
	isicwangciso: ['max-postfields']
	ixabiso: 40.

	Inkqubo 
	isicwangciso: ['max-contentlength']
	ixabiso: 2000000. # 2MB

	Inkqubo 
	isicwangciso: ['max-time']
	ixabiso: 5000. # 5sec

```

## Molo lizwe

Nantsi inkqubo yewebhu elula kakhulu onokuyisebenzisa ne-
seva ye-CGI esemgangathweni efana ne-Apache2, NGINX, OpenHTTPD okanye nayiphi na enye
iseva eyaziwayo.

```
#!/bin/xo

Server lungiselela.
Inkqubo sebenzisa: ['webtools.xo'].

>> uxwebhu-lwewebhu-lwam := Uxwebhu-lwewebhu entsha.

uxwebhu-lwewebhu-lwam khupha: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Ukuba awufuni ukusebenzisa into ethi Uxwebhu-lwewebhu, kulungile, kodwa
ke kufuneka uzibhalele izihloko ze-HTTP ngokwakho:

```
#!/bin/xo
Imveliso bhala: ['Content-type: text/html; charset=utf-8 \n\n'], umgca-omtsha.
Imveliso bhala: ['molo hlabathi!'], umgca-omtsha.
``` 

## Isicelo

Into ethi Isicelo-HTTP ingasetyenziswa ukufumana idatha ye-GET/POST/COOKIE kunye
ne-UPLOAD:

```
>> isicelo-http  := Isicelo-HTTP entsha.
>> search   := isicelo-http get: ['search']. # ?search=books
>> password := isicelo-http post: ['password']. # ukusuka kwifomu
>> okukhethiweyo := isicelo-http get-uluhlu: ['sel[]']. #?sel[]=1&sel[]=2
>> okukhethiweyo := isicelo-http post-uluhlu: ['sel[]'].
>> ikhukhi   := isicelo-http cookie: ['session-id'].
>> ukufaka   := isicelo-http upload: ['file'].
>> indlela-yethutyana := ukufaka ? 1.
>> igama-lefayile := ukufaka ? 0.
```

## Maxpost/length

Inani elingagqibekanga leentsimi ze-post ezininzi ngama-40 kwaye ubude
bomxholo obungagqibekanga obuninzi yi-2MB. Ukulungiselela ngokwahlukileyo kwiskripthi ngasinye:

```
Inkqubo isicwangciso: ['max-contentlength'] ixabiso: 1. 
Inkqubo isicwangciso: ['max-postfields'] ixabiso: 1. 
```

{{note}}
Ukuba ubude bomxholo budlula obona buninzi,
inkqubo iyabulawa kuba asinakuqiniseka
ukuba umthwalo usekhuselekile.
{{/note}}

Umda we-maxtime umisela elona xesha lininzi ngee-ms
lokufunda i-stdin/postdata.

```
Inkqubo isicwangciso: ['max-time'] ixabiso: 5000. # 5sec
```

Oku kusebenza kuphela ekufundeni kwe-I/O kwe-post, kuthintela
uhlaselo olufana ne-slowloris. Ukuba ngokwenene ufuna ukunciphisa
ixesha lokuphunyezwa kwawo nawuphi na umsebenzi sebenzisa Inkqubo umda-wexesha:.

## Idatabheyisi

Into ye-Database ingasetyenziswa ukubuza i-MariaDB/MySQL.
Ukuqhagamshela kwidatabheyisi yenza:

```
>> db := Maria-DB entsha umamkeli: ['localhost'],
	igama-lomsebenzisi: ['xo'],
	iphasiwedi: ['pass123'],
	igama-ledatabheyisi: ['xobase'],
	qhagamshelana.

```

Ukufaka irekhodi sebenzisa:

```
>> iiparamitha-zokukhangela := db umbuzo: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], iiparamitha: ( Uluhlu entsha ; ['abc'] ; 12.35 ; 6 ). # imibuzo eneeparamitha

{  iiparamitha-zokukhangela phumeza. db qinisekisa. }
bamba: { :e db buyisela-umva.  }, qala.
```

Qaphela ukuba i-xoscript isebenza *kuphela* ngeetransekshini kwaye ayizange yenze i-autocommit.
Ukuba i-autocommit ayinakuvalwa uya kufumana impazamo yoqhagamshelo.
Soloko usebenzisa ukubopha iiparamitha kwimibuzo, ungaze wongeze igalelo lomsebenzisi ngqo
kwi-SQL.

Fumana i-id efakiweyo ngolu hlobo:

```
Imveliso bhala: ['KUFAKIWE: '] + iiparamitha-zokukhangela insert-id, umgca-omtsha. # i-id yokufaka
```

Ukulanda iirekhodi:

```
>> iiparamitha-zokukhangela :=
db
	umbuzo: ['SELECT * FROM book order by id desc limit 2'], 
	landa: { :umqolo 
		Imveliso bhala: umqolo id + [' '] + umqolo description + [': '] + umqolo price, umgca-omtsha.
	}. # ukulanda imiqolo

```

## Iiseshoni

Ukugcina idatha ungagcina kwaye ulande idatha kwinto yeseshoni.
Kuqala yenza **Uxwebhu-lwewebhu** olutsha. Into ethi Uxwebhu-lwewebhu idibanisa
isicelo, izihloko, i-HTML kunye neseshoni. Kungenxa yokuba, nanini na
undwendwela iwebhusayithi ngebhrawuza yakho, ubona i-HTML kuphela. Kodwa
lonke Uxwebhu-lwewebhu luqulathe **Izihloko** nazo. Umzekelo,
uninzi lweempendulo ze-HTTP luquka isihloko esifana nesi: Content-type:text/html ukuxelela
ibhrawuza ukuba idatha elandelayo kufuneka iboniswe njenge-HTML
(kwaye ingakhutshelwa njengefayile umzekelo). Iiseshoni yindlela yoku-
gcina idatha yomsebenzisi phakathi kwezicelo. Ukulandelela le datha kufuneka
simisele ikhuki, le khuki ikwamiselwa ngeSihloko. Yiyo loo nto
yonke into idibana kwi-Uxwebhu-lwewebhu (kuba luxwebhu olupheleleyo
oluqulathe zombini izihloko ne-HTML okanye enye idatha).


```
# Kuqala senza umzekelo omtsha woXwebhu lweWebhu
>> iwebhu := Uxwebhu-lwewebhu entsha.

# Ngoku siqala iseshoni, oku kuya kuvelisa iSihloko sekhukhi kwaye
# yenze ifayile yokugcina idatha yakho, enxulumene naloo khukhi
>> iseshoni-yam := iwebhu qala-iseshoni.

# Ngoku singaphatha iseshoni-yam njengesichazimagama
iseshoni-yam userid: 123.
```

Ukutshabalalisa iseshoni (xa uphuma):

```
iwebhu tshabalalisa-iseshoni.
```

## Izihloko

Uxwebhu-lwewebhu lukwakuvumela ukuba umisele ezinye izihloko ezaziwayo.
Umzekelo, ukuba ufuna ukuthumela umsebenzisi kwenye i-URL:

```
iwebhu yiya-ku: ['/other.html'].
```

Ngaphakathi, lo myalelo ukwavelisa isihloko se-HTTP esiza kuthunyelwa
kunye nenye idatha yakho okanye i-HTML ukuyalela ibhrawuza ukuba iye
kwidilesi ekujoliswe kuyo echaziweyo.

Ukongeza isihloko sakho:

```
iwebhu isihloko: ( 
	Isihloko-se-HTTP entsha
	isitshixo: ['Content-Length']
	ixabiso: 400
).
```

Ukubonisa iphepha le-404:

```
iwebhu ayifumanekanga: ['Hayibo..'].
```


## Iitemplethi

Inkqubo yeetemplethi engagqibekanga ilula kakhulu. Akufuneki ufunde
isintaksi esitsha seetemplethi. Kwakhona, injini yeetemplethi iqinisekisa ukwahlulwa
kokwenene phakathi kombonakaliso nengqiqo yeshishini.

Ukwenza itemplethi ukusuka kwifayile:

```
>> tpl := iwebhu itemplethi: ['templates/ux.tpl'].
```

Inkqubo yeetemplethi isebenzisa iimpawu. 
Zintathu iintlobo zeempawu: iimpawu zokusika, iimpawu zokuncamathisela kunye
neempawu zeendawo. Ingcamango esisiseko ilula ngokwenene, usika
imimandla echongwe ziimpawu zokusika kwaye ungayincamathisela kwi-
mimandla echongwe ziimpawu zokuncamathisela. Ungafaka imibhalo kwi-
mpawu zeendawo.

Ngoko ke umzekelo, xa unikwe le templethi ilandelayo, masibeke
ilitye elixabisekileyo kwibhokisi yobucwebe kwaye songeze ithegi yexabiso.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Ungakwenza oku ngolu hlobo:

```
>> gem := tpl sika: ['gem'], kopa.
gem price: 99.
tpl ncamathisela: gem kwindawo: ['jewels'].
iwebhu khupha: tpl lungelelanisa.
```

Umgca wokugqibela uthumela nje itemplethi njengombhalo kumthengi
kunye nezihloko ze-HTTP ezifunekayo.

Isiphumo:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ukunikezela ngokukhuselekileyo iifayile ezilayishwe ngabasebenzisi ungathembela kwi-passthru:

```
>> efakiweyo := ['smile.gif'].
Server gqithisa: efakiweyo isimaphambili: ['/uploads/images/'].
Inkqubo gqiba.
```

Oku kuya kunikezela umxholo olayishwe ngumsebenzisi ngohlobo lwe-mime
olufanelekileyo. Kuxhaswa kuphela iintlobo ze-mime ezikuluhlu oluvunyiweyo:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF kunye ne-SVG.
Iifayile ze-SVG, ZIP ne-GZIP zithunyelwa njengokhuphelo, kuba i-SVG
inokuqulatha izikripthi ebezinokusebenza kwi-domain yakho.
Le ndlela ithintela uhlaselo lwe-TOCTOU, ukuhamba ngeendlela (path traversals), 
ukuphunyezwa kwekhowudi enobungozi (injection), uhlaselo lwe-symlink,
uhlaselo lwe-DDoS (umda wefayile = 50MB), uhlaselo lokuhlola (sniffing) kunye 
neminye imiba eyahlukeneyo yokhuseleko.


## JSON

Ukukhowuda into njenge-JSON:

```
>> json := ( JSON jsonify: ( 
	Isichazimagama entsha beka: ( 
		Uluhlu entsha ; 1 ; 2 ; 3
	) kwindawo: ['abc']
)).
```

Ukukhupha i-JSON ibe yinto ye-xoscript:

```
>> isichazi := ((JSON into: json) abc ? 1).
```

I-JSON enamanqanaba angaphezu kwama-100 okufakelana iyaliwa njengengasebenziyo.

Ukukhupha ngqo Isichazimagama njenge-json ngezihloko ezichanekileyo:

```
iwebhu json: isichazi.
```


## Regex

Ungasebenzisa ii-regular expressions ngokwenza ipateni.
Umzekelo ukungqamanisa ii-href kunye nee-target zee-hyperlinks:

```
Ipateni entsha: ['href="([^"]+)" target="([^"]+)"'].
```

Ngoku, sebenzisa ipateni kumbhalo ojoliswe kuwo ngolu hlobo:

```
ipatheni ukungqamana: umbandela yenza: { :m :x .... }
```

Umzekelo opheleleyo:

```
>> umbandela := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> ipatheni := Ipateni entsha: ['href="([^"]+)" target="([^"]+)"'].
>> umphumo  := ipatheni ukungqamana: umbandela yenza: { :m :x
	Imveliso bhala: m, umgca-omtsha.
	Imveliso bhala: x, umgca-omtsha.
	<- ['XXX'].
}.
Imveliso bhala: umphumo, umgca-omtsha.
```

## Uthungelwano

Sebenzisa into ethi Inethiwekhi ukwenza isicelo sewebhu.
Into ethi Inethiwekhi ihlala ithumela isicelo se-POST, ngaphandle kokuba uthumela u-Engenanto njenge-
datha, emva koko iya kuthumela isicelo se-GET.


```
Inethiwekhi 
post: Engenanto 
uye: ['https://redbeanphp.com'].
```

## Ukufihla (encryption)

Iplagin yeseva iza nokufihla okusekelwe kwi-XChaCha20 ne-Argon2.

Umzekelo:

```
>> efihliweyo := Isisefu fihla: ['hello'] isitshixo: ['world'].
>> etyhiliweyo := Isisefu tyhila: efihliweyo isitshixo: ['world'].
```

## Iithokheni

Ukuvelisa ithokheni ekhuselekileyo ngokwe-cryptography yobude obuthile:

```
>> ithok-yam := Isisefu ithokheni: 40.
```

Oku kuya kuvelisa ithokheni yoonobumba abangama-40.

## Ukufomatha

Into ethi Ifomathi ikuvumela ukuba ufomathe idatha, njengokuzalisa okanye
ukongeza oziro. Isebenzisa isintaksi se-printf.

```
>> ifmt := Ifomathi entsha: ['%06.0f'].
ifmt sebenzisa-ku: 56. # inika 000056
```

Ifomathi inokuqulatha uguqulo olunye kwaye kufuneka luhambelane nexabiso,
kungenjalo ufumana impazamo:

- `sebenzisa-ku:` nombhalo: `%s`
- `sebenzisa-ku:` nenani: `%f`, `%e`, `%g` okanye `%a`
- `sebenzisa-kwinani-elipheleleyo:` nenani: `%d`, `%i`, `%o`, `%u`, `%x` okanye `%c`

Amaxabiso avela kwisicelo yimibhalo. Ukufomatha elinye njengenani,
liguqule kuqala:

```
ifmt sebenzisa-ku: (isicelo-http get: ['amount']) inani.
```

## Ii-encoders

Zininzi ii-encoders nee-decoders ezikhoyo.
I-url encoder ilungiselela i-url ukuze isetyenziswe kwi-HTML njengekhonkco:

```
['https://example.com?q='] + (Server url-faka-ikhowudi: ['a=6&b=1 2']).
```

Ukufaka ngokukhuselekileyo igalelo lomsebenzisi kwi-HTML yakho ngaphandle komngcipheko wohlaselo
lwe-XSS, soloko usebenzisa:

```
Server html-faka-ikhowudi: ['<harmless>'].
```

Qaphela ukuba injini yeetemplethi iya kuhlala isenza i-html encoding
ukuba ubhala kuphawu lwendawo. Ngoko ke, ukuba usebenzisa inkqubo yeetemplethi
akufuneki uyisebenzise le.

## Ukuthumela i-imeyile

Ukuthumela i-imeyile sebenzisa ithala leencwadi i-mailtools.xo.

Umzekelo:

```
Server lungiselela.
Inkqubo sebenzisa: ['mailtools.xo'].

>> i-imeyile-yam := I-imeyile-HTML entsha.
>> img := i-imeyile-yam qhoboshela: ( Ifayile entsha: ['myimage.png'] ).

i-imeyile-yam
umthumeli: ['xo@xoscript.com'] igama: ['xo'],
ku: ( Uluhlu entsha ; ['xo2@xoscript.com'] ),
umbandela: ['xoxo'],
umzimba: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), thumela.

```



## Ukuqhagamshela

Ngokusebenzisa umyalezo qhagamshela: ungaqhagamshela ithala leencwadi langaphandle kwi-
nkqubo yakho usebenzisa i-libffi. Ngeenkcukacha jonga isahluko esimalunga ne-ffi.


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

I-FFI inikezelwa ngokweqonga/iplagin kuba
ibotshelelwe kuyilo lwenkqubo olungaphantsi, into
undoqo ongafanelanga ukuyenza.
Iplagin yeseva inikezela ngophumezo lwe-ffi/blob oluhambelanayo.
Ngokungagqibekanga undoqo uqhagamshela kwiqonga ekujoliswe kulo
nge-stdin/stdout, iinkonzo ezilinganiselweyo ze-i/o yeefayile kunye ne-shell (Inkqubo isixokelelwano:).
Ukudityaniswa okongezelelweyo kunikezelwa yi-ffi/blobs ngeeplagin
ezijolise kwizicelo ezifana neplagin yeseva.

I-FFI imele Foreign Function Interface. Ikuvumela ukuba usebenzise imisebenzi ebhalwe ngabanye kwi-
lwimi ezahlukeneyo zenkqubo, enikezelwa ngeefayile ze-DLL, iifayile ze-SO, okanye iifayile ze-Dylib. Ezi zinokuba
yimisebenzi eyahlukeneyo, kwaye kukho uluhlu olubanzi lwemisebenzi efumanekayo ngale ndlela.
Masiqale ngomzekelo:

```
Server qhagamshela: (
 Uluhlu entsha ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Uluhlu entsha ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s khulula.
```

Isiphumo sale khowudi kukuba uya kubona oku kulandelayo kumgca womyalelo:
FFI has 3 letters.
Ngoku, mhlawumbi ucinga, "Yikhowudi eninzi leyo yento elula kangaka."
Ndithetha ukuthi, ngesingayisombulula le nto ngomyalelo we-Gui show? Impendulo nguewe ngokuqinisekileyo!
Kodwa lo yenzelwe ukuba ngumzekelo wokubonisa.
I-FFI idla ngokusetyenziselwa imisebenzi entsonkothileyo ngakumbi, kodwa leyo ayenzi
mizekelo mihle, ngoko ke ndikhethe into elula.

Izifakwa zendlela ye-qhagamshela:

- Isifakwa #1: Ifayile ye-DLL okanye ye-SO ofuna ukuyisebenzisa.
- Isifakwa #2: Umsebenzi okuloo fayile ofuna ukuwuqhagamshela.
- Isifakwa #3: Uluhlu olunamagama eentlobo zedatha zezifakwa zomsebenzi.
- Isifakwa #4: Igama lohlobo olubuyiswayo lomsebenzi.
- Isifakwa #5: Igama lento ofuna ukuqhagamshela kuyo lo msebenzi (ukuba ayikho, iya kudalwa
ngokuzenzekelayo).
- Isifakwa #6: Umyalezo lo msebenzi ekufuneka uqhagamshelwe kuwo.

Kumzekelo ongasentla, sifuna ukuqhagamshela umsebenzi we-printf ukusuka kwi-libc.so. Ungawafumana
amagama eentlobo zedatha kumaxwebhu esoftwe oqhagamshela kuyo. Iintlobo ezikhoyo zezi:
void, pointer, float, double, int, uint, char, uchar, intX, kunye ne-uintX,
apho u-X anokuba ngu-8, 16, 32, okanye 64.

Ezi ntlobo zibhekisa kwinani lee-bytes ezifunekayo ukugcina idatha. Kwi-printf, siqhagamshela kwi-
nto entsha ebizwa ngokuba yi-Printf nomyalezo template:number:. Uguqulela umsebenzi
wangaphandle kulwimi lwe-XOScript phambi kokuwusebenzisa. Umyalezo template:number: ulindele
i-buffer enombhalo wetemplethi njengeparamitha yawo yokuqala. Senza le buffer sisebenzisa into ethi Blob, e-
kuvumela ukuba wabele inkumbulo ngesandla. Unoxanduva lokukhulula le nkumbulo emva koko
ngomyalezo khulula.

Ungazalisa i-blob yenkumbulo ngeendlela ezahlukeneyo. Kumzekelo wethu, siyizalisa ngombhalo, ngoko sisebenzisa
umyalezo utf8: (i-UTF-8 yindlela yokukhowuda eguqula umbhalo ube zii-bytes). Ungazalisa ne-blob nge-
bytes:, udlulisa uluhlu lwamaxabiso ee-byte. Ukufunda umxholo we-blob, sebenzisa ukusuka:ubude:.
Uya kubuyiselwa ii-bytes njengoluhlu. Ungade wenze i-C-struct nge-Blob usebenzisa
umyalezo struct:, udlulisa ulandelelwano lweentlobo ze-C. Oku kunokuba yimfuneko xa ubiza umsebenzi we-C
kwithala leencwadi lesoftwe langaphandle elilindele i-pointer kwi-struct.

{warning}
Kufuneka uzikhulule ngokwakho ii-blobs.
Ii-blobs azicocwa ngumqokeleli wenkunkuma (garbage collector).
{/warning}

Ngenxa yokuba ii-blobs zinokutshintshiselwana nemisebenzi yangaphandle evela kumathala eencwadi, 
azinakuqokelelwa ngokuzenzekelayo ngumqokeleli wenkunkuma (zisenokuqhubeka zisetyenziswa
yimisebenzi yangaphandle okanye le misebenzi yangaphandle isenokufuna ukuzikhulula
ngokwayo). Ngoko ke kufuneka uzikhulule ngokwakho ii-blobs xa kuyimfuneko.

Ukukhulula i-blob sebenzisa:

```
iblob-yam khulula.
```

Ukukhulula i-struct sebenzisa:

```
istruct-yam khulula-struct khulula.
```

Ngoko ke kwi-struct, kufuneka uthumele imiyalezo emibini: khulula-struct kunye ne-khulula ukuze
ukhulule ibhloko yenkumbulo.

@api_Blob_fficonnect
