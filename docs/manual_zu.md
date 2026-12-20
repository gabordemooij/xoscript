# Izisekelo

> **Le ncwadi yemiyalelo ihunyushwe ngokuzenzakalelayo. Umuntu okhuluma futhi abhale isiZulu kufanele ayihlole ukuthi inamaphutha yini.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Siyakwamukela ku-XOScript
Iphrojekthi ye-XOScript ihlose ukwakha ulimi lwe-scripting olulula futhi olungahlolwa kalula.
Okulula akusho ngempela ukuthi kulula ukukusebenzisa.
Ulimi lokuhlela olujwayelekile kungenzeka lube lula ukulusebenzisa kune-XOScript.
Lapha, ubulula busho okuthile okuhlukile:
ukukwazi ukwakha umfanekiso ophelele engqondweni wolimi nendlela oluziphatha ngayo.

I-XOScript yakhelwe ukuthi ingene ekhanda lakho.
Uhlelo lohlelo lwayo lolimi (grammar) kanye nenani lemiqondo yayo kuncane ngamabomu.
Awekho ama-class; izinto zingandiswa ngqo.
Izinto zidluliswa ngereferensi, ukukopisha kwenziwa ngokusobala,
futhi imisebenzi inendawo eyodwa kuphela yokuphuma.

Ezinye zalezi zinqumo zihluke kakhulu ezilimini ezidumile.
Isibonelo, i-XOScript ayinalo uhlelo lwezinhlobo (type system), futhi isebenzisa i-dynamic scoping.
Imiyalezo engakwazi ukuphathwa iyashaywa indiva esikhundleni sokuthi kudaleke i-exception.
Lezi zinqumo zinemiphumela futhi azihlosiwe ukuqeda amaphutha.
Zihloselwe ukugcina imodeli eyisisekelo yolimi incane futhi ihambisana.

I-XOScript ingaphinde ihunyushelwe ezilimini zendawo, okwenza kube nokwenzeka ukuveza
imithetho yebhizinisi ngolimi lwemvelo futhi mhlawumbe uyabelane nababambiqhaza abangesibo ochwepheshe.

Ukuhloleka kusho ukusebenzisa ifilosofi efanayo ekusetshenzisweni (implementation).
I-runtime ibhalwe ngo-C, ine-lexer encane ebhalwe ngesandla, i-parser kanye ne-tree walker.
Umtapo ojwayelekile (standard library) kanye ne-runtime kulandela kakhulu isakhiwo solimi,
okwenza ubudlelwano phakathi kwekhodi ye-XOScript nokusetshenziswa kwayo bube ngqo ngokwanele.

Ukuhlola nakho kuxhumene kakhulu nemibhalo.
Indlela ngayinye kufanele ibe nokuhlola okuhambisana nayo okungafakwa encwadini yemiyalelo,
okusiza ukugcina imibhalo ihambisana nokusetshenziswa.

I-XOScript ayihlosiwe ukuncintisana nezilimi ezidumile ngezici
noma ngokujwayeleka. Ihlola umgomo ohlukile:
indawo yokuhlela umthuthukisi angayiqonda iyonke.

Ithemba liwukuthi ulimi oluncane nokusetshenziswa
okuncane kwenza kube nokwenzeka ukuqonda isofthiwe
kusukela ku-byte kuya entweni, kusukela ku-syntax kuya ku-runtime, nokubhala ikhodi
ngokuzethemba ngoba uyaqonda kokubili okwenzekayo
ku-script nokwenzeka ngaphansi kwesigqoko.

Isakhiwo sokuhlelwa kweseva ye-xoscript
silula, kodwa siyaguquguquka.

{{architecture.png}}

Ukuze usebenzise i-xoscript njengolimi lweseva, kudingeka ufake
i-plugin yeseva kufolda ebizwa ngokuthi /mods/server. 

Lokhu kungenxa yokuthi sithanda
ukuhlukanisa ulimi oluyinhloko nemisebenzi ehlobene neseva,
ngokungafani nokwenzeka, isibonelo, ku-PHP noma ku-Python. Uma kungenjalo bekuzodingeka sithumele
yonke into ngaphandle kwenhloso kuwo wonke umuntu, okuwubuwula nje.
Ungafaka namanye amamojula uma uthanda. Uhlelo luyaguquguquka
kakhulu.

Futhi eminye imisebenzi kungcono isetshenziswe olimini lwe-scripting
ngokwalo, njengama-template nokuphathwa kwamaseshini, ngakho-ke sithumela
nemitapo ethi template.xo kanye ne-webtools.xo ukuze kube lula kuwe.
Isizathu salokhu konke wukuthi asazi ukuthi ufuna ukuyisebenzisa kanjani
i-xoscript. Ungayisebenzisa njengolimi lwe-scripting ohlangothini lweseva,
kodwa futhi nakuma-GUI, emishinini eshumekiwe noma ekucubunguleni ngamaqoqo (batch processing).
Ngisho noma uyisebenzisa njengolimi lwe-scripting ohlangothini lweseva (okuyinto
okwamanje engenye yezindlela eziyinhloko zokuyisebenzisa), kungenzeka usafuna
ukusebenzisa enye injini yama-template noma esinye isiphathi samaseshini.
Singobani thina ukuthi sinqume ukuthi kufanele usebenzise okwethu?

Enye yezinzuzo zokusebenzisa injini yethu yama-template ukuthi
awudingi ukufunda i-syntax eyengeziwe ukuze wakhe ama-template.
Injini yama-template ezenzakalelayo efika ne-xoscript ihlukanisa
ngokuphelele (100%) ukwethulwa nomqondo (logic). Esikhundleni se-syntax ekhethekile
yama-template, isebenzisa nje uhlelo lwezimpawu zezikhala (slot markers) oluguquguquka kakhulu.
Ukuze uthole ulwazi olwengeziwe, bheka isahluko esithi Iseva.

Qaphela ukuthi, uma ungafuni ukusebenzisa injini yama-template ezenzakalelayo noma
i-webtools ezenzakalelayo, kusobala ukuthi kufanele uhlinzeke
ngezakho.

Uma usebenzisa iseva yakho yewebhu ku-chroot, ku-jail noma kolunye uhlobo lwe-sandbox,
kudingeka futhi ufake okudingwa yi-xo kuleyo ndawo, ungabona
ukuthi yimiphi imitapo oyidingayo ngokusebenzisa i-ldd (bheka i-manpage ye-Linux noma ye-BSD).
Uma ufuna ukusebenzisa imiyalo ye-shell kuma-xo-script akho, kopisha futhi i-shell
(njenge-bash noma i-ksh) kule ndawo.

Sithanda futhi ukuphawula ukuthi sikuthatha njengento ebaluleke kakhulu ukuhambisana nezinguqulo ezindala.
Kukhona ngisho nesici esikhethekile sokuhambisana nezinguqulo ezindala esibizwa ngokuthi
'version'. Ngokuvamile, sihlose ukuthi ikhodi yakho isebenze kuze kube phakade. Ngakho-ke, awusoze
wadinga ukubuyekeza ikhodi yakho ukuze ihlale ihambisana nezinguqulo ezintsha
ze-xoscript. Umgomo wethu uthi: bhala kanye, isebenze kuze kube phakade.

Yonke enye ingxenye yale ncwadi yemiyalelo inikelwe ekuchazeni ulimi lokuhlela
i-xoscript ngokuningiliziwe. I-scripting yeseva ixoxwa esahlukweni
esibizwa ngokuthi Iseva. Uma ungumthuthukisi wesofthiwe onolwazi, kungenzeka ufune
ukweqa izahluko ezimbalwa ngoba ezinye zazo zinemininingwane eminingi kakhulu noma
zifana kakhulu nemikhuba ejwayelekile yokuhlela. Ngakho-ke labo kini
asebenolwazi lwezilimi eziningana zokuhlela,
kungcono nisebenzise le ncwadi yemiyalelo njengomhlahlandlela wokubheka.

## Ukufaka ku-Linux

Landa i-apache2 ne-mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Landa i-xoscript.
Faka inombolo yenguqulo efanele esikhundleni sika-X!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopisha amafayela ku-webroot naku-/bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Hlela ukulungiselelwa kwe-apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Faka lokhu esikhundleni se-Virtualhost:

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

Dala ikhasi lokuhlola:

```
sudo nano /var/www/html/test.xo
```

bese ubhala uhlelo oluncane lokuhlola:

```
#!/bin/xo
Server lungiselela.
Uhlelo sebenzisa: ['webtools.xo'].
>> iwebhu := Idokhumenti-yewebhu okusha.
iwebhu veza: ['Hello World'].
```

Vumela i-apache2 ukuthi isebenzise uhlelo lwakho nge-CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Qala kabusha i-apache2:

```
sudo systemctl restart apache2
```

Iya ekhasini lakho lokuhlola kusiphequluli:

```
http://localhost/test.xo
```

Kufanele ubone:

```
Hello World
```


## Ukufaka ku-OpenBSD

Hlela i-/etc/httpd.conf, wengeze:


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

Uma ufuna ukusebenzisa i-SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ukuze uvikele ukushintshana kokhiye kumakhompyutha e-quantum,
khetha i-cipher ethi mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Faka i-binary ye-xo namamojula, kanye nanoma yini edingekayo ku-
chroot (kuthole nge-ldd).

## Ukusebenzisa izibonelo


Ukuze usebenzise olunye lwezinhlelo zezibonelo ezisephakheji:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Isibonelo, ukuze usebenzise isibonelo se-FizzBuzz ku-Linux:

```
./example.sh fizzbuzz Linux
```

Ukuze usebenzise isibonelo esifanayo ku-OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ukuze usebenzise isibonelo ngokwakha okuhlanzekile:

```
./example.sh fizzbuzz OBSD clean
```

## Ukuhlolwa kwamayunithi

Ukuze usebenzise ukuhlolwa kwamayunithi (unit tests):

```
./runtests.sh
```

Ukuze usebenzise ukuhlolwa kwamayunithi ngaphandle kokwakha (ukuhlola nje):

```
./runtests.sh nobuild
```

## Ukwakha

Ukuze wakhe kusukela kukhodi yomthombo ku-Linux:

```
make clean
ISO="en" make
```

Ku-OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ukuze wakhe i-plugin yeseva ku-Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ukuze wakhe i-plugin yeseva ku-OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Sawubona mhlaba

Ngemva kokuba idluliselwe kukhompyutha yakho, ungakhipha ifayela
bese uqala i-xo ngokusebenzisa umyalo olandelayo:

```
xo
```

Ukuze usebenzise i-XOScript, gcina uhlelo njengefayela ngokwengeza isijobelelo
-xo (akuphoqelekile). Ngaphezu kwalokho, faka igama lefayela lohlelo lwakho
ngemva komyalo we-XOScript:

```
xo myprogram.xo
```

Uma usebenzisa umyalo we-XOScript ngenkathi usebenzisa ifayela lohlelo lwakho njenge-
pharamitha, i-xo izofunda futhi isebenzise ifayela lohlelo lwakho.

{{note}}
Ungaphinde uqale uhlelo lwakho ngokuludonsela esithombeni se-xo.
{{/note}}

{{warning}}
Kwezinye izinhlelo kudingeka unikeze i-xo izimvume zokulayisha imitapo
eguquguqukayo (dynamic libraries) kusengaphambili.
{{/warning}}

Isiko lithi uhlelo lokuqala kunoma yiluphi ulimi olusha lokuhlela
kufanele lube uhlobo lokubingelela umhlaba. Ku-XOScript, uhlelo
olunjalo lwe-**Hello world** lubukeka kanje:

@test598

Uma lo mbhalo ugcinwe efayeleni, isib. hello.xo, ungasetshenziswa
kanje: .

xo hello.xo

Hello world


Ungabona okuphumayo kohlelo efasiteleni elimnyama elikhonjiswe ngenhla.
Kuyo yonke le ncwadi yemiyalelo, kuzosetshenziswa umbukiso ofanayo ukuze kuboniswe
okuphumayo.

{{note}}
Okuphumayo kubhalwa ngo-O omkhulu.
Ngokuvamile izinto ziqala ngohlamvu olukhulu
ngaphandle uma into isebenza njenge-instance (ingenazo izindlela
zayo, inedatha kuphela). Lokhu kulandela imikhuba ye-class ne-instance
kwezinye izilimi zokuhlela.
{{/note}}


## I-syntax 

I-XOScript iwulimi lokuhlela *oluhlanzekile* *olugxile ezintweni* (object-oriented). Lokhu kusho
ukuthi i-xoscript ibona yonke into njengento, ngakho-ke azikho
ezinye *izinhlobo zedatha*. Empeleni kunezenzo ezintathu eziyisisekelo
ohlelweni olubhalwe nge-XOScript: *ukunikeza inani*, *ukuthumela imiyalezo*
kanye *nokuphendula*. Ukushintshana ngemiyalezo phakathi kwezinto kuyingxenye eyinhloko
yohlelo lwe-XOScript. Izenzo ezintathu ngazinye zikhonjiswe
ngezansi:


Isenzo          | Isibonelo
--------------- | --------
ukunikeza inani |  \>\> x := 1. 
imiyalezo ye-unary  | x elinganayo?.
umyalezo we-binary  | 1 + 2.
umyalezo we-keyword | x kusuka: 0 ubude: 10.
impendulo       | <- answer.  


Lesi sahluko sizokunika umbono ojwayelekile wolimi i-XOScript
futhi sichaze izimiso zalo eziyisisekelo. I-XOScript iwulimi oluncane futhi
lusekelwe ezenzweni ezintathu (bheka umfanekiso) eziba
imithetho ye-grammar ecishe ibe yisithupha. Yilokho kuphela okudingekayo ukuze ulwazi kahle
ulimi.

Ungakhathazeki uma izinto zingacaci ngokushesha kuwe: zonke izitini
zokwakha zizohlolwa esahlukweni esilandelayo (3) futhi imithetho eyisisekelo
izophindwa. Kodwa-ke, lesi sahluko sisebenza ikakhulukazi njengesingeniso
esijwayelekile solimi. Izimiso eziyisisekelo zizochazwa kafushane
futhi zikhonjiswe ngezibonelo eziningana ezifanele. Noma yimiphi imininingwane
engekho izochazwa ngesinye isikhathi.

Imibono (comments) ku-XOScript iqala ngophawu \#. Ngakho-ke lo mugqa olandelayo
uzoshaywa indiva:

```
# lokhu kumane kuyiphawulo
```

## Okuguquguqukayo

Ukuze unikeze
okuguquguqukayo (variable) inani usebenzisa uphawu lokumemezela okuguquguqukayo: >>. Igama
lokuguquguqukayo lingaqukatha zonke izimpawu ngaphandle kwalezi: <-, :=, izikhala,
amachashazi, amakhefu, amakholoni, izimpawu zokucaphuna [' '], nabakaki ().
Ngaphezu kwalokho, okuguquguqukayo akukwazi ukuba nemigqa eminingi. Sicela uqaphele
ukuthi okuguquguqukayo akukwazi ukuqala ngenombolo noma ngophawu lokususa.

Lezi yizibonelo zokuguquguqukayo okuvumelekile:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['idola'].
>> +plus := Iqiniso.
>> iphasiwedi-yomsebenzisi := ['Pssst!'].
```

Okuguquguqukayo okungavumelekile yilokhu, isibonelo:


```
>> -123 := ['inombolo engaphansi kukaziro'].
>> password of umsebenzisi := ['Kuyimfihlo'].
>> password.of:umsebenzisi := ['Kuyimfihlo'].
>> ,x := 10.
```

{{note}}
Awudingi ukweqa (escape) noma yiluphi uhlamvu
(kuhlanganise izimpawu zokucaphuna ezingabodwana nezikabili, imingcele
yombhalo) ku-
string literal uma nje kungadali
ukungaqondakali ku-lexer.
{{/note}}

Ngemva kokuba okuguquguqukayo sekumenyezelwe, kungasetshenziswa ngokukhululekile. Lokhu kusho
ukuthi kudingeka kuphela ukusebenzisa uphawu lokumemezela okokuqala
lapho usebenzisa okuguquguqukayo (isimemezelo).

Ukuze sicacise kakhudlwana, awukwazi nje ukuqala ukunikeza inani
okuguquguqukayo kwakho *(x := 2)*, ngoba kufanele uqale umemezele okuguquguqukayo *(\>\>
x := 2)*. Kodwa-ke, uma sekumenyezelwe uvunyelwe ukushintsha inani lakho
ngaphandle kokusebenzisa uphawu lokumemezela*(\>\> x := 2. x := 3.)*.

Qaphela ukuthi kuyimpoqo ukunikeza okuguquguqukayo inani ngesikhathi
sokumemezela. Ngokungafani nezinye izilimi zokuhlela, awuvunyelwe
ukumemezela okuguquguqukayo ngaphandle kwenani. Kubalulekile ukuhlanganisa ngokusobala
okuguquguqukayo ngakunye nenani lokuqala. Noma kunjalo, khululeka ukuqala
okuguquguqukayo ngento ethi **Lutho**. Kulokhu, okuguquguqukayo kungase
kubhekwe njengokungenalutho *(\>\> x := None.)*. Ngamafuphi, ukumemezela
okuguquguqukayo ngaphandle kwenani lokuqala akuvunyelwe. Ngakho-ke,

```
>> x.
```

akuvumelekile futhi kuzonikeza umlayezo wephutha.

{{note}}
i-xoscript isebenzisa i-dynamic scoping yokuguquguqukayo, ukuze
uthole imininingwane bheka isahluko esithi Imisebenzi.
{{/note}}


## Ama-literal

I-XOScript ibona yonke into njengento; okungukuthi, zonke izinombolo, imibhalo
nezingcezu zekhodi. Izinombolo, njengo-1, 2, 100, -999 no-1,234 ziyizinto ze-
Inombolo. Yonke imibhalo ephakathi kwezimpawu zokucaphuna ezingabodwana iyizinto ze-Umbhalo.
Zonke izingcezu zekhodi eziqoqwe phakathi kwabakaki abagobile {...} ziyizinto ze-
Umsebenzi.

I-literal       | Into eyimpande | Isibonelo
--------------- | ------------ | ----------
izinombolo      | Inombolo     | 1,2,3... 
imibhalo        | Umbhalo      | \['hello'\]
umsebenzi       | Umsebenzi    | { 1 + 2. }.
                
     
Izinto ezifana nezinombolo nemibhalo, zihlala zithola umsuka wazo entweni
eyimpande. Isibonelo, zonke izinombolo zisuselwa entweni ethi **Inombolo**. Yonke
imibhalo isuselwa ku-**Umbhalo** futhi zonke izingcezu zekhodi zisuselwa ku-**Umsebenzi**. Nazo
lezi zinto zonke zisuselwa ku-**Into**, okuyiyona, empeleni,
into eyimpande yazo zonke izinto.


## Imiyalezo

Ukuhlela ku-XOScript empeleni kusho
ukuthumela imiyalezo ezintweni. Indlela ejwayelekile yokubhala ukuthumela umyalezo
entweni imi kanje:

```
<object> <message>
```

Ukuze uthole ukuthi inombolo **2**, isibonelo, iyinombolo elinganayo yini,
umyalezo othi **elinganayo?** uthunyelwa entweni **2**:

```
2 elinganayo?
```

Impendulo izoba **Iqiniso** (futhi, iyinto). Imiyalezo engaziwa
ngokuvamile ishaywa indiva yizinto; ngakho-ke alikho iphutha elizovela. Ezinye izinto (isib.,
izinombolo noma imibhalo) ziphendula umyalezo ongaziwa ngendlela enqunywe kusengaphambili
(okuningi ngalesi sihloko kamuva).

Into ingathola izinhlobo ezintathu zemiyalezo. 

Uhlobo           | Inani lokufakwayo
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Okokuqala, kukhona **imiyalezo
ye-unary**, bheka isibonelo esingenhla, engenakho okufakwayo. Okwesibili,
kukhona **imiyalezo ye-keyword**, enokufakwayo okukodwa noma okuningi,
isibonelo:

```
>> x := Inombolo phakathi: 1 no: 10.
```

Kulokhu umyalezo othi **phakathi:no:** uthunyelwa ku-**Inombolo**, okuyiyona
into eyimpande yazo zonke izinombolo. Umphumela uzoba inombolo engahleliwe
phakathi kuka-1 no-10. Okokugcina, kukhona **imiyalezo ye-binary**, enohlamvu
olulodwa kuphela nokufakwayo okukodwa:

```
2 + 3
```

Lokhu kubukeka njengesamba sezibalo, kodwa empeleni kungomunye nje umyalezo.
Umyalezo othi **+** uthunyelwa ku-**2**, nokufakwayo okungu-**3** okuzobuyisela
impendulo engu-**5**. Imiyalezo ye-binary ivunyelwe ukubhalwa ngaphandle kwekholoni.

Imiyalezo ye-binary ingaxhunyaniswa ngochungechunge:

```
>> x := 3 + 2 - 1.
```

Kulesi siqeshana **+ 2** iqala ithunyelwe entweni ye-**Inombolo** engu-**3**, okuthi
kuphumele entweni ye-Inombolo engu-**5**, bese kuthi **-1** ithunyelwe kule
nombolo. Abafundi abaqaphelayo baqinisile uma bebona ukungahambisani lapho
le phrothokholi ikukhombisa mayelana nokulandelana okujwayelekile kwezibalo
kwama-operator. I-XOScript ishaya indiva ukulandelana kwezibalo ukuze kube
nokuhambisana ohlelweni lwayo lwemiyalezo. Ngenxa yalokho, isamba:

```
2 + 3 * 5 = 25
```

hhayi u-17.

Lokhu kwenziwe ngamabomu. Abakaki bangasetshenziswa ukushintsha ukulandelana:

```
2 + (3 * 5) = 17
```

Izinto eziningi zibuyisela zona uqobo njengomphumela ukuphendula umyalezo
othile. Lokhu kuyasiza ngoba kukhuthaza ingxoxo eqhubekayo nale
nto ngokuyithumelela umyalezo olandelayo:

```
Okuphumayo bhala:
[' sawubona '] sika-izikhala osonhlamvukazi.
```

```
SAWUBONA
```

Lapha, imiyalezo emibili ithunyelwa entweni ethi **Umbhalo**: **sika-izikhala**, bese kulandela
**osonhlamvukazi**.

Kulesi siqeshana esilandelayo, ukusetshenziswa kwekhefu kuyadingeka ukuze kukhonjiswe
ukuthi umyalezo omusha uyeza. Uma kungenjalo, i-XOScript izodideka.

```
Okuphumayo bhala: ['Hello!'], umugqa-omusha.
```

Okokuqala, umyalezo othi **bhala:** uthunyelwa kuphawu lwepensela bese kulandela
**umugqa-omusha**. Ngaphandle kwekhefu, i-XOScript ibizocabanga ukuthi ufuna ukuthumela
**umugqa-omusha** ku-**umbhalo** **Hello!**, okuwumzamo ongenamsebenzi.

Ukulandelana kokucutshungulwa kwemiyalezo kumi kanje: kusukela kwesobunxele kuya kwesokudla;
qala ngemiyalezo esebakakini bese kulandela imiyalezo ye-unary. Bese kuba
imiyalezo ye-binary bese uqeda ngemiyalezo ye-keyword. Bheka isibonelo
esingezansi:

```
Okuphumayo bhala: 0.5 sondeza-inani + (2 - 1), umugqa-omusha.
```

I-XOScript ihlala ifunda kusukela kwesobunxele kuya kwesokudla: okokuqala, umyalezo othi **bhala:**
uthunyelwa ku-Okuphumayo bese kulandela umyalezo othi **umugqa-omusha**. Ngaphakathi
kokufakwayo uqobo, i-XOScript ifunda kusukela kwesobunxele kuya kwesokudla, ngakho-ke **0.5 sondeza-inani**
bese kuba **+**.

{{note}}
Umyalezo othi umugqa-omusha wengeza uhlamvu lomugqa omusha embhalweni.
Igama lalo myalezo ligqugquzelwe izinhlelo zocingo (telegraph).
Imiyalezo ezinhlelweni zocingo 
yayivame ukusebenzisa igama elithi STOP ukuphawula ukuphela komusho
(ngoba izimpawu zokubhala zazingathembeki noma zibiza).
{{/note}}

Ngaphezu kwalokho, **sondeza-inani** liza kuqala kuno-**+**, ngoba
**ngumyalezo we-unary**. Ngenxa yabakaki, **2 - 1** kubalwa
kuqala, bese kuthi **1** yengezwe emphumeleni ka-**0.5 sondeza-inani** (1).

Yonke le nqubo izonikeza umphumela ongu-**2**, okuyiyona futhi impendulo
ebhaliwe. Ngemva kwekhefu kulandela umyalezo othi umugqa-omusha, osusa i-cursor
uyiyise emugqeni omusha. Yebo, indlela engcono kakhulu yokuqonda ngokuphelele ukulandelana
kwezinhlelo ze-XOScript ngokuzijwayeza.

Kufanelekile ukuqaphela ukuthi ku-XOScript, ngokungafani nezinye izilimi eziningi zokuhlela,
izikhala ziyingxenye ebalulekile ye-syntax yayo. Ikakhulukazi
uma kukhulunywa ngemiyalezo ye-binary, izikhala zingadala ukudideka
okuthile. Njalo sebenzisa isikhala ngemva komyalezo we-binary. Awukwazi
ukunamathisela inombolo ngqo emyalezweni, isibonelo: 

```
3 + 2
```

kuhlukile ku- 

```
3 +2
```

Isibonelo sokuqala (**3 + 2**), sithumela
umyalezo othi **+** enombolweni **3**, nokufakwayo okuyinombolo **2**. Umphumela,
kulokhu, uzoba **5**. Esibonelweni sesibili (**3 +2**) ,
umyalezo we-unary othi **+2** uthunyelwa enombolweni **3**. Kuya ngesimo
lokho kungase kunikeze umphumela ohluke kakhulu.

## Izindlela ezingekho

Ukuthumela umyalezo entweni kubiza umsebenzi
onamathiselwe kule nto ngaphansi kwalelo gama lomyalezo. Uma uthumela umyalezo
ongaqondakali, into eyamukelayo izowushaya indiva umyalezo wakho
futhi esikhundleni salokho ibuyisele ireferensi kuyo uqobo ukuze kuqhubeke ukuxhumana.
Lokhu kubizwa ngokuthi ukudluliswa kwemiyalezo okubekezelayo (tolerant message passing).

Isibonelo:

```
Okuphumayo bhala: Into blah, umugqa-omusha.
```

Lokhu ngeke kunikeze iphutha. Kuzovele kuphrinte umbhalo othi **Into**.


## Ukulawulwa kokugeleza

Ku-XOScript asikho isidingo semithetho ye-grammar ehlukile yama-*loop* nama-
*if*. Isitatimende se-if simane nje singumyalezo olula othi **iqiniso:** noma **amanga:**
oya entweni ethi **Iqiniso** noma entweni ethi **Amanga**:

```
2 elinganayo? iqiniso: {
	Okuphumayo bhala: ['Okubili kuyinombolo elinganayo'], umugqa-omusha.
}.
```
Esibonelweni esedlule, umyalezo othi **iqiniso:** uthunyelwa ku-**Iqiniso**, (okuyi-
mpendulo yombuzo othi: ingabe u-2 uyinombolo elinganayo?) Njengokufakwayo kuthunyelwa
nesiqeshana sekhodi esengeziwe: into ethi **Umsebenzi**. Lo msebenzi ubhala
esikrinini ukuthi u-2, ngempela, uyinombolo elinganayo.

Futhi asikho isidingo semithetho yokubhala ehlukile ye-*loop*. Ukuze
usebenzise isiqeshana sekhodi kathathu, vele uthumele **\*** nokufakwayo
okungu-**3** kulowo **Umsebenzi**:

@test5

Kulesi siqeshana sekhodi **i** iyinkomba (index). Ngakho-ke okokuqala lapho Umsebenzi
usebenza, **i** ilingana no-0, ngokulandelayo lapho usebenza, **i** = 1 njalo
njalo.

Ake sicabangele esinye isibonelo. Uma ithebula lokuguqula lidinga ukuphrintwa
kusuka ku-*kJ* (kilojoule) kuya ku-*kcal* (kilocalorie) ngezinyathelo eziyi-100,
bheka ngezansi indlela efanele yokubhala:

@test599

Lapha, inombolo yomugqa wamanje idluliselwa kupharamitha
**:line**. Ekuqaleni komsebenzi, kuchazwa amapharamitha
omsebenzi. Amapharamitha angasetshenziswanga ahlala engenalutho (**Lutho**). Amapharamitha
ahlala ebekwa ekuqaleni komsebenzi, ngqo ngemva kombakaki ogobile
wokuqala futhi andulelwa yikholoni.

Umyalezo othi **ngenkathi:**, uyinhlanganisela ye-*loop* kanye *nesimo* (condition).
Imisebenzi emibili ingaxhunyaniswa ngokusebenzisa umyalezo othi **ngenkathi:**. Umsebenzi owamukelayo
uzoqhubeka usebenza kuze kube yilapho umsebenzi ongemva kwekholoni unikeza umphumela
ongemuhle. Isibonelo:

@test600

Kulesi siqeshana sekhodi esikhonjiswe ngenhla **1** yengezwa ku-**x** uma nje
**x** ingaphansi kuka-**5**. Uma lokhu kungasenjalo, umsebenzi wesibili
uzophendula ngo-**Amanga**, ngenxa yalokho, ukusebenza komsebenzi wokuqala
kuzophela. Qaphela ukuthi **x** ichazwe ngaphandle
komsebenzi futhi iwokuguquguqukayo komhlaba wonke (global). Ukuze ufunde okwengeziwe ngemithetho ye-scoping,
bheka isahluko esimayelana neMisebenzi.

## Ukufakwa kwamanani embhalweni

Uhlu lwe-*kJ/kcal* lungenziwa lubukeke
kangcono. Okungcono, uhlu lungaba kanje:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Uma uguqula okuphumayo okuthandayo kube yi-template, indlela yokubhala
ingaba:

```
number1 kJ ➞ number2 kcal
```

Lokhu kusho ukuthi **number1** imele inani le-kJ kanti **number2** imele
inani le-kcal. Yile ndlela ukufakwa kwamanani embhalweni (string interpolation) okusebenza ngayo ku-XOScript. Ayikho
imithetho ye-grammar ehlukile edingekayo kulokhu ku-XOScript. Vele uthumele
igama elidinga ukushintshwa embhalweni nombhalo ozolithatha indawo
njengokufakwayo:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Umphumela:

```
100 kj ➞ 23.9 kcal
```

Lo mthetho wokushintsha usebenza kuwo wonke umyalezo ongachaziwe owamukelwa
yinto ethi **umbhalo**. Wonke umyalezo ongaziwa yinto ethi
**umbhalo**, uzohunyushwa kanje: *faka umbhalo womyalezo esikhundleni
sombhalo ongaphakathi kokufakwayo komyalezo.* Ungaguqula
uhlelo ngale ndlela:


@test601


Ukuze ugweme ukudideka mayelana nokuthi yimuphi umyalezo ongasetshenziswa noma ongenakusetshenziswa
njengento ezothatha indawo, kungcono ukwethula uphawu lwe-template olufana no-&lt; &gt;
ezingxenyeni zombhalo ku-template
ezidinga ukushintshwa.

## Amanani abuyiselwayo

Ukuze uphendule umyalezo kusetshenziswa umcibisholo wokubuyisela
(*<-*). Isibonelo esilandelayo sibonisa indlela yokwakha umsebenzi
wokubala iphesenti:

@test602

Ngemva kokuba umsebenzi uchaziwe futhi wanikezwa okuguquguqukayo **percentage**,
umyalezo othi **sebenzisa-ku:futhi:** uthunyelwa nokufakwayo okungu-**100** no-**7**.

Lokhu kuzosebenzisa umsebenzi ku-**100** no-**7**, okungukuthi, u-7% we-100.
Ngokusebenzisa umcibisholo wokubuyisela, impendulo ibuyiselwa isuka emsebenzini
iye ohlelweni oluyinhloko.

## Ukwandisa

Nakuba le khodi ivumelekile, inobubi
ngoba ukulandelana kokufakwayo kumele kukhunjulwe. Pho, kungani
ungayibhali kanje: *7 percent of: 100 *? Lokho bekuzobukeka
*kwemvelo* kakhulu. Ukuze lokhu kwenzeke, kufanele siguqule into engumzali
ka-**7**, okuyinto ethi **Inombolo**, ukuze iqonde
umyalezo othi **percent of:**. Lokhu kungafinyelelwa ngokuthumela **uma-kufika:yenza:**
entweni ethi Inombolo, kanje:

@test603

Njengoba iphesenti, kulokhu, iyinombolo ngokwayo, sibhekisela ku-uqobo,
igama elingukhiye elithi *uqobo*. Ngamafuphi, uphawu oluthi uqobo lusho ukuthi: *thumela lo
myalezo ku-mina-uqobo*.

# Izinto

{{messages}}

Ngaphandle kokulungisa nokwandisa izinto ezikhona, ungadala futhi
izinto ezintsha wena ngokwakho ngokuvele uthumele umyalezo othi **okusha**. Ake sithi
ungathanda ukwakha into ye-invoyisi ephoqelela ukulandelana
kwezinombolo, kulokho, uzoqale udinge into ye-invoyisi.

Njengoba wazi ukuthi yonke into isuselwa kwenye into, nayo
ekugcineni esuka entweni eyimpande yazo zonke izinto ebizwa ngokuthi Into,
kumele kwenziwe isinqumo sokuthi yikuphi kulezo zinye izinto
into yakho entsha ezosekelwa kuyo. Into yakho entsha izuza zonke izakhiwo zento
esekelwe kuyo, okungukuthi, leyo okuthunyelwe kuyo umyalezo othi **okusha**
ekuqaleni.

Kulesi sibonelo kukhethwa into engathathi hlangothi, engenazo
izakhiwo eziningi ezizuzwe ngefa. Lokhu kunikeza ukukhetha okulula, ngoba kulokho
into entsha ingasekelwa entweni eyimpande uqobo okuyiyona
**Into**. Indlela yokubhala yohlelo lwama-invoyisi oluhlosiwe izobe isimi
kanje:

@test604

Inombolo ye-invoyisi yamanje igcinwa entweni, yingakho kukhona
igama elingukhiye elithi **okwakho** elibekwe phambi kwayo. Lokhu kubizwa ngokuthi *isakhiwo* (property);
imininingwane eyengeziwe izolandela.

Amanye amabhizinisi akhetha ukuba unyaka ufakwe ezinombolweni
zama-invoyisi. Kulokhu, ungadala into entsha ye-invoyisi esekelwe
entweni ye-invoyisi yangaphambili, kodwa enika umsebenzisi wayo ithuba
lokufaka unyaka othile:

@test605

Asikho isidingo sokubhala kabusha ukusetshenziswa komyalezo othi **inombolo**,
njengoba uzuzwe ngefa **entweni ye-invoyisi** ebhalwe ngaphambili;
ngenxa yalokho, ikhodi endala ingasetshenziswa kabusha. I-XOScript ayinayo imiqondo
efana nama-class neminye imiqondo ehlobene nawo. Lokhu kusho ukuthi izinto zingazuza
ifa kuphela kwezinye izinto, okwaziwa nangokuthi *ifa le-prototype*
(prototypical inheritance).

Manje, ake sibuyele ezakhiweni. Izakhiwo zento zingafinyelelwa kuphela
*ngaphakathi kohlelo lwezinga lwezinto* (object hierarchy), ngakho-ke lezi zakhiwo
azikwazi ukubonwa ezinye izinto.

Ngokungafani nezinye izilimi zokuhlela, zonke izakhiwo zezinto
zibonakala kuphela entweni edale isakhiwo kanye nasezintweni
ezisuselwe kuyo. 

Indlela evame ukusetshenziswa ukusebenzisa into njengohlobo *lomdwebo oyisisekelo* (blueprint),
njengoba kunjalo, isibonelo, ngama-invoyisi esixoxe ngawo ngaphambili.
Esinye isibonelo esihle yi-**Point**. Ake sithi wakha
uhlelo lwekhompyutha olwenza izibalo ngokusebenzisa amaphoyinti emephini. Ungakha
into ethi **Point** equkethe izakhiwo ze-
x-coordinate ne-y-coordinate, ezizotholakala
emhlabeni wangaphandle ngemiyalezo:

@test606

Umyalezo othi **=** uqhathanisa amaphoyinti amabili ngokusebenzisa umyalezo othi **futhi:**. Ukuqhathanisa
kokuqala kuphumela ku-**Iqiniso** noma ku-**Amanga**. Lezi yizinto
ze-boolean. Uma uthumela umyalezo othi **futhi:** entweni ethi Iqiniso, futhi
into yokufakwayo engemva kwekholoni nayo iyi-**Iqiniso**, uzobe usuthola
njengempendulo futhi u-**Iqiniso**. Uma enye yazo iyi-**Amanga**, uzothola
impendulo ethi **Amanga**. Qaphela ukuthi iphoyinti elilodwa alikwazi ukufunda izixhumanisi
zelinye. Kuyadingeka ukuthumela umyalezo kwelinye iphoyinti ukuze ucele
le datha: **x-coordinate** ne-**y-coordinate**. Phela, njengoba sekuchaziwe
kakade, izakhiwo zingatholakala kuphela ngaphakathi
komndeni wento uqobo. 

Qaphela ukuthi umyalezo othi **=** usetshenziswa lapha ukwenza ukuqhathanisa
kwamaphoyinti. Ngokufanayo, bekungasetshenziswa omunye umyalezo, njengokuthi:
**is:** noma **equal:**, kodwa ukusebenzisa kabusha uhlamvu oluthi **=** kubonakale
kufanelekile kulesi simo.

## Ifa

Ungasebenzisa kabusha ikhodi ebhalwe ngaphambili ukuze wakhe uhlelo lwezinga
lwezinto. Isibonelo:

```
>> Isilwane := Into okusha.
>> Inja := Isilwane okusha.
>> Iphudula := Inja okusha.
```

Kulokhu, **Dog** izuza ngefa konke ukuziphatha nezakhiwo
ze-**Animal** futhi, nayo, into ethi **Animal** izuza ngefa konke ukuziphatha kwe-
**Into**, into eyimpande yazo zonke izinto.


## Ukweqisa


Esibonelweni esilandelayo kwakhiwa uhlobo olusha lohlu:
**Combination**, lapho into ngayinye iqinisekiswa ukuthi ihlukile. Imisebenzi
yohlu isetshenziswa kabusha ngefa:

@test607

Qaphela ukuthi i-**red** yesibili ikhishwa kanjani ohlwini.

Ngezinye izikhathi, kungase kudingeke ukweqisa (override) ukuziphatha kwento.
Isibonelo, lapho kwengezwa izinombolo futhi amayunithi okulinganisa kufanele
abhekwe. Esibonelweni esilandelayo kwakhiwa into ethi **Size**.
Le nto ibuyisela inombolo, ngesikhathi sokwengeza, ebheka
iyunithi yenombolo ezokwengezwa. Into ethi **Inombolo**
ihlola ukuthi kukhulunywa ngama-*inch* noma ngama-*foot*. Ikhodi yokuhlela
ingafana nalokhu okulandelayo:

@test608

## Ukuziphinda

Esibonelweni esedlule, **uphawu** lokuhlanganisa luyeqiswa. Qaphela
ukuthi ekugcineni ukuhlanganisa kokugcina kusadingeka kwenziwe, okuthi, empeleni,
kwenzeke emugqeni olandelayo:

```
>> impendulo := uqobo + (inombolo x isici-sokuphindaphinda).
```

Manje, i-XOScript iqonda kanjani ukuthi lolu **phawu** lokuhlanganisa lubhekisela
emqondweni wokuqala wokuhlanganisa?** Isibonelo, enye incazelo
ingaba ukuthi i-XOScript izophinda ithumele umyalezo ofanayo entweni
efanayo, okuthi, nakho, kuphumele **ku-loop engapheli**. Ngokusobala,
lokhu akuyona inhloso. Ngokushesha nje lapho uthumela umyalezo entweni,
obungasebenzisa ikhodi efanayo ncamashi, i-XOScript izobona,
kulesi simo, ukuthi kuhloswe umyalezo ongaphansi, oweqisiwe. Ngakho-ke,
uhlelo lwakho luzovikeleka ngokuzenzakalelayo kulolu hlobo lwama-loop
angapheli. Kodwa-ke, uma inhloso yakho ngempela kuwukusebenzisa umsebenzi ofanayo kusuka
emsebenzini wamanje, kuzodingeka ukuthi uqale uthumele umyalezo othi
**ukuziphinda**. Kulokhu, umphumela uzoba i-loop
engapheli. Kodwa kukhona ukusetshenziswa okuwusizo kwemisebenzi eziphindayo,
isibonelo, ake sithi ufuna ukubala i-factorial yenombolo
ethile. Kulokho, vele wengeze umyalezo othi **factorial** ku-
Inombolo:

@test609

Lokhu kudinga ukuziphinda. Empeleni, umsebenzi oxhunywe
nomyalezo othi **factorial**, udinga ukuphinde usetshenziswe ngaphakathi kwalowo msebenzi.
Ngakho-ke, kuyadingeka ukubiza umsebenzi we-factorial ngaphakathi
komsebenzi we-factorial uqobo. Njengomthetho, i-XOScript izovimbela lo mkhuba,
ngenxa yengozi yokugcina usu-loop engapheli. Ngalesi sizathu,
kubalulekile ukwandulela umyalezo ngegama elithi **ukuziphinda**. Lokhu
kwenziwa ukuze i-XOScript yazi ukuthi kuyinhloso yakho
ukusebenzisa umsebenzi ofanayo, nokuthi awenzanga iphutha.

## Izinto ezifana nama-class

Nakuba i-xoscript inganikezi ngama-class, ukulingisa ukuziphatha
okufana nama-class kulula kakhulu. Vele weqise umyalezo othi okusha.

```
>> Isilwane := Into okusha.
Isilwane uma-kufika: ['okusha'] yenza: {
	<- uqobo okusha lungiselela.
}.

Isilwane uma-kufika: ['lungiselela'] yenza: {
	okwakho umsindo := ['?'].
	okwakho imilenze  := 4.
}.
```

Esiqeshaneni sekhodi esingenhla, sakha into ebizwa ngokuthi Animal.
Le nto isebenza *njengomdwebo oyisisekelo* wazo zonke izinhlobo zezilwane
njengezinja namakati. Into engumzali Animal ibhalwe
ngo-A omkhulu ukukhombisa ukuthi le into efana ne-class.
Bese siyeqisa umyalezo othi okusha ngokubhala eyethu indlela ethi okusha.
Kulokhu ithumela umyalezo othi okusha ku-uqobo, bese kulandela umyalezo
othi init. Ngoba i-xoscript ivimbela ukuziphinda ngokuzenzakalelayo lokhu ngeke kudale
i-loop engapheli. Esikhundleni salokho, izothumela umyalezo othi okusha entweni
engumzali (Into) okuphumela ku-instance entsha ye-Animal. Ngakho-ke sakha
into entsha, esekelwe entweni efanayo esiyakhele indlela yethu ethi okusha.
Lokhu kuvumelekile ngokuphelele. Manje sithumela nomyalezo othi init, lokhu kuqinisekisa
ukuthi into ethi Animal inamanani azenzakalelayo ezakhiweni zayo. Ngokuzenzakalelayo
isilwane sinemilenze emi-4 futhi umsindo awaziwa (yingakho kunophawu lombuzo).
Ukuze sakhe i-instance entsha ye-Animal yethu, besingavele sithi:

```
>> a := Isilwane okusha.
```

Manje sithola i-instance entsha ye-Animal enemilenze emi-4, umsindo ongaziwa kanye
nendlela ethi init. Njengakwezinye izilimi ze-OOP singaphinde
sandise i-Animal yethu:

```
>> Inja := Isilwane okusha.
Inja uma-kufika: ['lungiselela'] yenza: {
	uqobo lungiselela.
	okwakho umsindo := ['iyakhonkotha'].
}.
```

Singakuhlola lokhu kalula ngokwengeza indlela ethi umbhalo:

```
Isilwane uma-kufika: ['umbhalo'] yenza: {
	<- okwakho imilenze umbhalo + okwakho umsindo.
}.
```

Ake sihlanganise konke:

@test13


Ukwakha into esesimweni sokuqala esinikeziwe, kuyinkinga
evamile. Ake sithi into ethi **Rectangle** kufanele yakhiwe,
ukuze kubalwe umjikelezo nendawo. Indlela engaba khona yokubhala ingaba:


```
>> Unxande := Into okusha.

Unxande uma-kufika: ['indawo-yonke'] yenza: {
	<- okwakho ubude * okwakho ububanzi.
}.
```

Ngokusobala, ukusetha ubude nobubanzi kuyimfuneko. Ngaleyo
njongo, imiyalezo ethi **ubude:** kanye ne-**width:** ingengezwa:


```
Unxande uma-kufika: ['length:'] yenza: { :ubude
	okwakho ubude := ubude.
}.

Unxande uma-kufika: ['width:'] yenza: { :ububanzi
	okwakho ububanzi := ububanzi.
}.

```

Le rectangle ingasetshenziswa kanje:


```
>> unxande := Unxande okusha length: 2, width: 3.
Okuphumayo bhala: unxande indawo-yonke.
```

Kodwa-ke, uma izilungiselelo zokuqala zobude nobubanzi zingabhekwanga,
kuzovela umlayezo wephutha:

```
>> unxande := Unxande okusha.
Okuphumayo bhala: unxande indawo-yonke.
```

kuzokhiqiza leli phutha elilandelayo:

```
Ukhiye awutholakali:ubude
```

Ukuze kuvinjelwe lokhu, kungcono ukuthi i-rectangle
ihlale inobude nobubanzi bokuqala, isibonelo u-0. Ngakho-ke, kulesi
simo, kuyadingeka **ukweqisa** umyalezo othi **okusha**.

@test610

Uma seqisa umyalezo othi okusha empeleni silingisa **i-class**.

Umhlaba we-XOScript ugcwele izinto ezahlukahlukene, ezitholakala
ohlelweni lwakho kusukela ekuqaleni. Ezahlukweni ezilandelayo,
zonke lezi zinto eziyinhloko zizoxoxwa.

## Izithombe zesimo (snapshots)

Ungagcina into (kanye nesimo sayo samanje) kudiski nge:

```
into-yami save-as: ['saved.bin'].
```

Ukuze ulayishe kabusha into isuka kudiski:

```
>> into-yami := Into load-from: ['saved.bin'].
```

Ama-snapshot angasetshenziswa ukugcina isimo esithile noma ukuthuthukisa ukusebenza.
Ukulayisha i-snapshot kugwema i-lexing, i-parsing nokulungiselelwa kohlelo.
Futhi, esikhathini esizayo, izinzuzo ezengeziwe zokusebenza zingase zethulwe
ngama-snapshot, njengokuthuthukiswa kwamaphethini athile noma ukutholwa
nokuthuthukiswa kwezindlela ezisetshenziswa kakhulu (hot paths).

{{warning}}
Ama-snapshot ayisici sokuhlola, ungakusebenzisi ekukhiqizeni.
Ukuze uvule izici zokuhlola hlanganisa (compile) nge -D EXPERIMENTS.
{{/warning}}


@test712

# Into ethi Lutho

{{messages}}

Into ethi Lutho
imele ukungabi nalutho, noma kangcono, ukungabikho kolwazi. Ngezinye
izikhathi, uzothola le nto njengempendulo yomyalezo, uma
umphumela **ungelutho**. Umbuzo obaluleke kakhulu
ongawubuza into ethi **Lutho** uthi: **Lutho?**.
Impendulo izohlala ithi **Iqiniso**.

```
Okuphumayo bhala: Lutho Lutho?.
```

umphumela:

```
Iqiniso
```

Noma iyiphi enye into ngaphandle kwe-**Lutho** izophendula ngo-**Amanga**.
Isiqeshana sekhodi esingenhla singase sibonakale sinefilosofi kancane, kodwa into ethi **Lutho**
ngokuqinisekile inokusetshenziswa okuwusizo kakhulu. Isibonelo,
uzothola into ethi Lutho njengempendulo uma ucela
into yohlu engekho. Ungasebenzisa futhi into ethi Lutho
uma uthanda ukumemezela okuguquguqukayo, kodwa ungafuni ukucacisa inani
okwamanje. Esikhundleni salokho, vele **unikeze** inani elikhethekile elithi **Lutho**. Ku-
XOScript akuvunyelwe ukumemezela okuguquguqukayo ngaphandle kwenani, njengokuthi:


```
>> inani-elibekiwe.
```

Esikhundleni salokho, kufanele ubhale lokhu okulandelayo:

```
>> inani-elibekiwe := Lutho.
```

@api_None_base

# Ama-boolean

{{messages}}

Ngokungafani nezilimi eziningi zokuhlela ezidumile ngesikhathi kubhalwa lokhu,
i-XOScript inikeza into eyodwa kuphela ethi Iqiniso nento eyodwa kuphela ethi Amanga.
Ukuze sicacise, njalo lapho ubhala, **Iqiniso** akusho ukuthi
kudalwe into entsha. Esikhundleni salokho, uhlala usebenzisa ireferensi. Lokhu
kusho ukuthi uma ubhala lokhu okulandelayo:

\>\> x := True.

I-**x** ibhekisela entweni ethi **Iqiniso**. Ikhodi enesimo nama-loop nakho
kuhlola le referensi. Ku-XOScript, incazelo ye-**Iqiniso** ne-**Amanga**
ayinqunyelwe. Empeleni, uhlelo lwe-XOScript luyanyakaziswa kakhulu
yisitatimende esifana nalesi:

True := False.

Umphumela wezenzo ezinjalo awuchaziwe, kodwa kuhlala kuyisenzo
esivumelekile ngakho-ke kuvunyelwe ngokusemthethweni. Ngaphezu kwalokho, kukhona into ethi Ibhuliyeni,
eyimpande kokubili ye-**Iqiniso** ne-**Amanga**, njengoba kokubili
kususelwa entweni eyimpande. Into ethi Ibhuliyeni uqobo, nokho,
ayinikezi ukusetshenziswa okuwusizo.

## Izingibe

Qaphela uma usebenzisa **futhi:** kanye ne-**noma:**

```
Okuphumayo bhala: (Amanga or: Iqiniso or: Iqiniso), umugqa-omusha.
Okuphumayo bhala: (Amanga noma: Iqiniso, noma: Iqiniso), umugqa-omusha.
```

Kunikeza

```
Amanga
Iqiniso
```
ngoba umyalezo othi **noma:** uthatha okufakwayo okukodwa kuphela. Umyalezo wokuqala
uthumela **noma:noma:** ku-Amanga, ongekho, ngakho-ke into iwushaya indiva
umyalezo futhi ibuyisele yona uqobo (Amanga). Ngakolunye uhlangothi, umugqa wesibili
uthumela **noma:** bese kulandela enye **noma:** (kusetshenziswa uphawu lochungechunge, okungukuthi ikhefu: ,).


@api_Boolean_base

# Izinombolo

{{messages}}

Njalo lapho ubhala inombolo, isibonelo u-9, u--10, noma u-3,12, ngemuva
kwesikrini, i-XOScript izoguqula lezi zinombolo zibe into ethi **Inombolo**. Ungathumela
imiyalezo kule nto ye-Inombolo, noma unganikeza inombolo
okuguquguqukayo bese uthumela imiyalezo kamuva:

```
10 elinganayo?

>> ishumi := 10.
ishumi elinganayo?

```

Zombili izindlela zokubhala zivumelekile. Into ethi Inombolo iphendula le miyalezo
elandelayo...

Iningi lale miyalezo liyaziqonda futhi likuvumela ukuthi wenze
imisebenzi yezibalo noma ukuqhathanisa.

{{note}}
Qaphela ukuthi ungasebenzisa ≤ ≥ ≠ × kanye no-÷ esikhundleni sezimpawu ezifanayo ze-ASCII.
Lokhu kuyindaba yokuthanda.
{{/note}}

Umehluko phakathi kwemiyalezo ye-binary yezibalo (+) kanye
nezinhlobo zayo ze-keyword (engeza:) ukuthi eyokuqala izobuyisela
inombolo entsha, engumphumela womsebenzi, kanti ngeyesibili
into uqobo izoguqulwa. Lokhu kukhonjiswa
esibonelweni esilandelayo:

@test597

Esibonelweni esingenhla, b = 4 no-a = 3. Nge-**engeza: 2** inani
lika-a lenyuswa ngo-2, kanti **+ 3** idala inombolo entsha
elingana no-a + 3. Kunjalo nangeminye imisebenzi yezibalo, isib.,
ukuphindaphinda. Ngokusebenzisa uphawu lokuphindaphinda, uzothola
into entsha njengempendulo. Uma usebenzisa umyalezo othi **phindaphinda-ngo:**,
uzophindaphinda inombolo uqobo.

Ngomyalezo othi **phakathi:no:**, isibonelo ku-: **Inombolo
phakathi: X no: Y**, uzothola inombolo ephakathi kuka-X no-Y. Ngale
ndlela, noma iyiphi inombolo engahleliwe ingakhiqizwa:

```
>> a := Inombolo phakathi: 1 no: 10.
Okuphumayo bhala: a, umugqa-omusha.
```

Kusukela kunguqulo 1.4, ijeneretha eyakhelwe ngaphakathi yezinombolo ezingahleliwe ku-xoscript
iphephile ngokwe-cryptography ngokwazi kwethu okungcono kakhulu.

Ungananamathisela **iyunithi-yenombolo** (qualifier) enombolweni, isibonelo, **6
apples**. Wonke umyalezo ongaziwa yi-
nombolo uzothathwa njenge-qualifier. Ungathola i-qualifier
yenombolo ngomyalezo othi iyunithi-yenombolo:

I-qualifier empeleni iyinto yoMbhalo egcinwa nento ethi Inombolo.
I-qualifier iphinde iphrintwe ngemva kwenombolo ekunikezweni kwe-
**bhala:**. Ama-qualifier angasetshenziswa ukwengeza amanani
ngezimali ezixubile, isibonelo. Lapho wengeza amanani, ungacela
ama-qualifier. Isibonelo sohlelo esilandelayo sibonisa lesi
simiso ngokusebenzisa isibali sezimali somlando (njengoba izinga
lokushintshanisa lihlala lizinzile ngokwanele!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Imibhalo

{{messages}}

Njalo lapho umbhalo ubekwa phakathi **kwamabhulokhi nezimpawu zokucaphuna** ['...'] ,
i-XOScript izokwakhela into entsha yombhalo. Kodwa-ke, qiniseka
ukuthi usebenzisa izimpawu zokucaphuna ezifanele. Uphawu lokucaphuna
ekuqaleni kombhalo luhlukile kunolusekugcineni (lokhu kukuvumela
ukuthi usebenzise uphawu lokucaphuna olulodwa ngaphandle kokudinga ukulweqa).

## UTF8

Imibhalo ku-xoscript ngokuvamile iqukethe umbhalo ofakwe ikhodi ye-utf8. Nakuba
ngokobuchwepheshe kungenzeka ukuba nokuqukethwe kwe-binary noma okungeyona i-utf8 ku-
mbhalo, kunconywa ukusebenzisa ama-blob kulokho. Ama-blob
ahlinzekwa yi-plugin yeseva (bheka isahluko esithi ffi).
Ngokuvamile ama-blob/ffi ahlinzekwa
ngokwe-plugin/inkundla, ngoba axhumene nenkundla
kanye nesakhiwo (ffi/blobs). Umongo wolimi lwe-scripting uzama
ukuhlala ungathembele enkundleni ethile ngangokunokwenzeka.

## Ukuguqula uhlobo

Ungadala ikhophi yanoma iyiphi into
enohlobo oluhlukile ngokusebenzisa le miyalezo elandelayo:

Umyalezo | Umphumela
------- | ------
inombolo  | Iguqulela enombolweni
umbhalo  | Iguqulela embhalweni
ibhuliyeni    | Iguqulela ku-boolean
  
Le mithetho elandelayo **iyasebenza**:

umyalezo  | Lutho      | Ibhuliyeni               | Inombolo                | Umbhalo      | Okunye              
-------- | --------- | --------           | --------              | --------  | --------
ibhuliyeni     | Amanga     | akusebenzi                | 0→Amanga okunye→Iqiniso     | Iqiniso      | Ikakhulukazi Iqiniso
inombolo   | 0         | Amanga→0 Iqiniso→1 | akusebenzi                       | ['n']→n | Ikakhulukazi 1
umbhalo   | ['None']  | ['False']/['True'] | ['n']                 | akusebenzi       | Kuya ngesimo

## Ukukopisha

Amanani ku-XOScript ahlala edluliswa **ngereferensi**. Kwezinye izilimi
kuya ngohlobo lwenani, ku-XOScript kunendlela eyodwa kuphela,
ngereferensi. I-XOScript ayilokothi yenze ikhophi yenani. Ukuze ukopishe into,
udinga ukuthumela umyalezo othi **kopisha**. 

@test611

Lapha, kungenzeka ubulindele ukuthi okuphumayo kuzoba ngu-Dolly, esikhundleni
sika-Donny. Kodwa-ke, akunjalo ngoba womabili amagama abhekisela entweni
efanayo. Uma usebenza nge-loop, kwenzeka okufanayo:

@test612

Empeleni, i-XOScript **ihlala** isebenzisa amareferensi, ngakho-ke ku-**:quantity**
i-loop ekhonjiswe ngenhla nayo ikhomba ireferensi yento
esohlwini.

Ukuze ukopishe into, kufanele ucacise lesi senzo
**ngokusobala**:

@test613

Ngokuthumela umyalezo we-unary othi **kopisha** embhalweni, into
ibuyisela ikhophi yaleyo nto yombhalo efanayo. Kungenzeka ukukopisha izinto
ze-Inombolo, izinto ze-boolean, izinhlu nezichazamazwi ngendlela efanayo.

Ungachaza nokusetshenziswa kwakho kokukopisha, lokhu kuyisidingo
ngisho uma udala izinto zakho. Ukusetshenziswa
okuzenzakalelayo kokukopisha kohlu kwenza ikhophi engajulile, kudala
uhlu olusha olunezinto ezifanayo.

@test614

Kulokhu, u-4 wengezwa kuphela kukhophi.
Kodwa-ke, ngoba ikhophi ingajulile, izinto ezinhlwini zombili
ziyafana.

@test615

Ngakho-ke uma sengeza u-2 egameni ngalinye kukhophi, uhlu
lokuqala nalo luyathinteka.

Ukuze silungise lokhu sidinga ukwenza **ikhophi ejulile**. Isenzo esinjalo sokukopisha
sohlu singakhiwa kanje:

@test616

Futhi, qaphela umyalezo othi ukuziphinda, lo myalezo uyadingeka ukuthi
uthunyelwe ngaphambi komyalezo othi kopisha.

Kubalulekile ukukhumbula ukuthi nakuba ikhophi yento
ivame ukubukeka njengokokuqala, empeleni,
ayisoze yaba yiyo. Into eyimpande ichaza umyalezo othi **equal:**,
ongasetshenziswa ukuqhathanisa ubunjalo bezinto. Bheka
lesi sibonelo esilandelayo:

@test617

## Ukuguqula okungacacisiwe

I-XOScript isebenzisa **ukuguqula okungacacisiwe** (implicit conversion) ukuguqula izinto. Ukuze
uphrinte uhlu esikrinini, i-XOScript izothumela, isibonelo, umyalezo othi
*umbhalo* ngaphakathi ohlwini. Lokhu kungaba wusizo kakhulu, uma
ungathanda ukuphrinta uhlu njengohlu oluhlukaniswe ngamakhefu. Umyalezo
othi *umbhalo* ungabhalwa kabusha: 

@test620

@api_String_base
@api_Format_base


## Imibhalo yeseva

Lezi zici zoMbhalo ezilandelayo zengezwa yi-
plugin yeseva.

@api_String_server

# Imisebenzi

{{messages}}

Ungaqoqa ikhodi phakathi kuka-{ no-}, bese iba umsebenzi.
Ku-xoscript ngezinye izikhathi sisebenzisa negama elithi task noma nje
ibhulokhi yekhodi.

Ungasebenzisa umsebenzi ngokuthumela umyalezo othi *qala*.


```
{ Okuphumayo bhala: 123, umugqa-omusha. } qala.
```

Uma umsebenzi wakho uthatha okufakwayo, sebenzisa **sebenzisa-ku:**.

```
{ :a Okuphumayo bhala: a, umugqa-omusha. } sebenzisa-ku: a.
```

Bheka nezibonelo ezingezansi.
Ngenxa yesakhiwo esilula, umsebenzi ungaba nendawo eyodwa kuphela
yokubuyisela. Ukuze ugweme umthwalo owengeziwe noma ukufakana okweqile kwe-
zimo, ungasebenzisa inqubo (okufana nokusebenzisa
uphawu lokuphindaphinda nokufakwayo okungu-1):

```
{
  (a = 1) iqiniso: { x := 1. }, nqamula.
  (a = 2) iqiniso: { x := 2. }, nqamula.
} inqubo.
```

Ngale ndlela, (a = 2) ngeke ihlolwe uma a = 1.
Futhi, awudingi imiyalezo ye-iqiniso efakwe ngaphakathi kwenye ngale ndlela.
Noma nini lapho uzithola ufaka izimo ngaphakathi kwezinye, cabanga
ngomyalezo othi inqubo. Ungenza ikhodi yakho
ifundeke kalula.


Nansi ingibe ebalulekile:

```
{
	Amanga amanga: {
		Okuphumayo bhala: ['Qeda iluphu.'].
	}, nqamula.
	
	Okuphumayo bhala: ['Ungangibonisi.'].

} inqubo.

```

Kulokhu, umbhalo othi 'Dont show me' uzoboniswa.
Ngoba **nqamula** uthunyelwa ku-Amanga. Uma ufuna ukwenza
i-nqamula, kudingeka ithunyelwe njengomyalezo ku-**Iqiniso**.
 

```
{
	Amanga hhayi iqiniso: {
		Okuphumayo bhala: ['Qeda iluphu.'].
	}, nqamula.
	
	Okuphumayo bhala: ['Ungangibonisi.'].

} inqubo.

```

Kuzosebenza njengoba kulindelekile.

## Ama-exception

Ama-exception angaphathwa kanje:

```
{ Ithasiki 1 } bamba: { Ithasiki 2 }, qala.
```

Ungaphinde ubangele iphutha ohlelweni lwakho ngamabomu; futhi
ngokwenza lokho, uvule ibhulokhi yokuphatha. Lokhu kwenziwa ngokuthumela
umyalezo othi **iphutha:** emsebenzini wamanje njengoba kukhonjiswe kulo
mfanekiso olandelayo:

```
{
lo-msebenzi iphutha: ['Uhh!'].
} bamba: { :isiphambeko
Okuphumayo bhala: isiphambeko.
}, qala.
```

## Ukufaka amanani

I-XOScript inikeza imisebenzi ithuba lokufaka amanani ngaphakathi. Manje, bheka
umsebenzi ongezansi:

```
>> ukuthumela := {
	Iphephandaba ku: okwakho recipient.
}.
ukuthumela setha: ['recipient']
inani: ['info@recipient.org'].
ukuthumela qala.
```


Lo mfanekiso ubonisa umsebenzi wokucabanga, othumela incwadi yezindaba
ekhelini le-imeyili noma **kumamukeli** (recipient). Lo mamukeli angafakwa
emsebenzini, ngaphandle nangaphambi kokuba umsebenzi uqale, ngokuthumela
umyalezo othi **setha:inani:** emsebenzini. Ngokwenza lokho, inani le-
**recipient** libekwa kusengaphambili emsebenzini. Leli nani lingaphinde liguqulwe
futhi umsebenzi ungabe usuphinda usetshenziswe. Lena indlela ewusizo uma usebenzisa
izinto zemisebenzi.

## Imisebenzi engenalutho

Imisebenzi engenalutho ayivunyelwe. Ngokombono umsebenzi ongenalutho ubungabukeka
kanje: **{}**, kodwa i-XOScript ikubona lokhu njengephutha lolimi. Uma
uthanda ukumemezela umsebenzi ongenalutho, ungasebenzisa into ethi Lutho:

```
>> ithasiki := Lutho.
```

Nakuba, lokhu kungeyona umsebenzi wangempela, kodwa kuyinto ethi Lutho, umyalezo othi qala
usengathunyelwa:

```
>> impendulo := ithasiki qala.
```

Empeleni lokhu kufana no:

```
>> impendulo := Lutho qala.
```

Ngoba into ethi **Lutho** ayiwazi umyalezo othi **qala**, izo-
buyisela yona uqobo njengempendulo, ishiye impendulo futhi ingu-**Lutho**.
Ngakho-ke, asikho isidingo sokuba nomsebenzi ongenalutho. Ngenxa yokwakheka
okuhle kolimi lokuhlela i-XOScript, ungavele usebenzise into ethi Lutho
kulokhu.

## I-Dynamic Scoping

Uma uMsebenzi udinga okuguquguqukayo kodwa ungakutholi,
uzohlola okuguquguqukayo koMsebenzi **owubizile**,
futhi uqhubeke uhlola ngokwenyuka ochungechungeni lweMisebenzi.
Le nqubo yokusesha iqhubeka kuze kutholakale okuguquguqukayo.
Uma okuguquguqukayo kungakatholakali, kuzovela umlayezo wephutha. Le ndlela yokusesha
okuguquguqukayo ibizwa ngokuthi **i-Dynamic Scoping**.

Ukukhombisa lesi simiso:

@test618

@api_Code_base

# Into eyimpande

{{messages}}

Into eqanjwe ngokuthi **Into** iyinto eyimpande yazo zonke izinto ku-
XOScript futhi inikeza izici eziyinhloko zolimi. 

Umyalezo othunyelwa kaningi kakhulu
ngu-**uma-kufika:yenza:**, owandisa imisebenzi yento. Lo
myalezo wamukelwa yinto eyimpande, bese ixhumanisa
umsebenzi oshiwo nomyalezo, futhi ngokwenza lokho yandise into
esuselwe kuyo.

## Izindlela ezibamba konke

Ngokuvamile uma uthumela umyalezo ongahambisani
nendlela esentweni, uyashaywa indiva. Kodwa-ke, ungacacisa
okubizwa ngokuthi **izindlela zomlingo** (magic methods) noma izindlela **ezibamba konke** (catch-all) ezizo-
biziwa uma umyalezo ungaqondwa yinto.

Kukhona izindlela ezi-4 ezibamba konke. Umyalezo ngamunye uhambisana
nenani elithile lokufakwayo.

Umyalezo obamba konke    | Inani lokufakwayo
-------------------- | -------------------
phendula:             | 0
phendula:futhi:         | 1
phendula:futhi:futhi:     | 2
phendula:futhi:futhi:futhi: | 3


@test619

## Imiyalezo ngokohlelo

Esikhundleni sokuthumela umyalezo ngqo entweni, ungaphinde
uthunyelwe ngokuguquguqukayo. Ukuze wenze lokho, usebenzisa umyalezo
othi **umyalezo:okufakwayo:**. 

@test396

@api_Object_base

# Izinhlu

{{messages}}

I-XOScript yazi izinhlobo ezimbili zamaqoqo: *izinhlu* kanye *nezichazamazwi* (dicts).
**Izinhlu** ziwukubalwa kwezinto *ngokulandelana okunqunyiwe*. Izichazamazwi azinako
ukulandelana, esikhundleni salokho, zifana nesihluthulelo esinokhiye (noma igama) kanye
nenani elihambisana nalo. Izinhlu ziyafaniswa nama-array (PHP, Java, C)
nama-list (Python). Izichazamazwi ziyafaniswa nama-associative array (PHP) noma
ama-dictionary (Python) kwezinye izilimi zokuhlela. Ukuze wakhe
uHlu olusha bhala:

```
>> fibonacci := Uhlu okusha.
```

Lolu hlu olungenalutho lungagcwaliswa kusetshenziswa **engeza-ekugcineni:** :

```
fibonacci engeza-ekugcineni: 0.
fibonacci engeza-ekugcineni: 1.
fibonacci engeza-ekugcineni: 1.
fibonacci engeza-ekugcineni: 2.
fibonacci engeza-ekugcineni: 3.
fibonacci engeza-ekugcineni: 5.
fibonacci engeza-ekugcineni: 8.
fibonacci engeza-ekugcineni: 13.
```

Uma sibhala uhlu esikrinini:

```
Okuphumayo bhala: fibonacci, umugqa-omusha.
```

Sizobona:

```
Uhlu ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Esikhundleni se-engeza-ekugcineni ungasebenzisa futhi u-; ukwengeza izinto ohlwini:


```
>> fibonacci := Uhlu okusha ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Ama-semicolon (;) wonke ayimiyalezo ye-binary efaka
inani ohlwini.

## Ukuxhumanisa ngochungechunge

Ake sithi unohlu olufana nalolu:

```
>> x := Uhlu okusha ; 1 ; 2 ; 3.
```

Uma ungathanda ukususa into yokuqala neyokugcina, khona-ke
umyalezo wakho ubungaba:

```
x thatha-yokuqala thatha-yokugcina.
```

Ngeshwa, le ndlela yokubhala yangaphambili ngeke isebenze kahle.
Umyalezo othi **thatha-yokuqala** ubuyisela into yokuqala yohlu, bese yona
iba ngumamukeli womyalezo othi **thatha-yokugcina**. Ngakho-ke,
umyalezo othi **thatha-yokugcina** awuthunyelwa ku-**x**, kodwa ku-1. Isixazululo
esingaba khona kule nkinga kungaba ukwakha imisho emibili
ehlukene, njengokuthi: 

```
x thatha-yokuqala.
x thatha-yokugcina.
```

Kodwa-ke, lokhu akusebenziseki kahle, ikakhulukazi uma udinga
ukususa izinto ezingaphezu kwezimbili. Ngakho-ke, i-XOScript inikeza
isakhiwo somyalezo esiyenye indlela kulezi zimo. Ezakhiweni zemiyalezo
**ezingenye indlela**, izimpendulo zezinto ziyashaywa indiva
futhi uthola into eyamukelayo ibuyela kuwe njengempendulo, njalo njalo.
Isakhiwo somyalezo **esiyenye indlela** siqalwa ngokuthumela
umyalezo othi **yenza** entweni futhi isakhiwo somyalezo **esiyenye indlela**
singaqedwa ngokuthumela umyalezo othi **kwenziwe**. Esibonelweni
esikhonjisiwe, lokhu kungasetshenziswa kanje:

```
>> x := Uhlu okusha ; 1 ; 2 ; 3.
x yenza thatha-yokuqala thatha-yokugcina kwenziwe.
```

@api_List_collections

# Izichazamazwi

{{messages}}

**Kokubili uHlu kanye neSichazamazwi kungamaqoqo. Kodwa-ke, ngokungafani
nohlu, isichazamazwi **asinako** ukulandelana. Omunye umehluko phakathi kwakho kokubili
ukuthi isichazamazwi siqukethe amapheya ezinto. Into eyodwa isebenza njengokhiye (noma
igama elingukhiye) ukuze kuseshwe enye into. Isibonelo esihle
sohlu wuhlu lwamanani, njengalolu:


```
>> imenyu := Isichazamazwi okusha
	beka: ['£5'] endaweni: ['uphaya wama-apula'],
	beka: ['£6'] endaweni: ['ikhekhe likakherothi'],
	beka: ['£3'] endaweni: ['fudge'].
```

Njengakuhlu, umyalezo othi beka:endaweni:
usetshenziswa ukwengeza into ohlwini. Umehluko ukuthi, ngokungafani
nohlu, izinto ezimbili ziyaxhunyaniswa. Into yokuqala, njengaku-
hlu, into ozoyigcina ohlwini. Into yesibili
akuyona indawo yayo eqoqweni, kodwa **ukhiye**
owenza into yangaphambili itholakale ngesinye isikhathi. Ngamafuphi,
isichazamazwi sisebenza kancane njengesichazamazwi sezilimi; ngakho-ke, ngokusebenzisa igama elingukhiye
incazelo ingatholakala. Isibonelo, ukuthola ohlwini olushiwo
ngenhla intengo ye-fudge:

```
>> price := imenyu endaweni: ['fudge'].
```

Ungasebenzisa nendlela emfushane yokubhala:

```
>> price := imenyu ? ['fudge'].
```

Uma okhiye obasebenzisayo ukugcina izinto bengenazo izikhala
(futhi bengangqubuzani neminye imiyalezo echazwe kusengaphambili),
le ndlela elandelayo yokubhala nayo ingasetshenziswa:

```
>> imenyu := Isichazamazwi okusha
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Akungabazeki ukuthi le ndlela yokubhala engenhla ifundeka ngokwemvelo kakhudlwana.
Ukuze ucele intengo ye-
fudge, le ndlela elandelayo eyenziwe lula ingasetshenziswa:

```
>> price := imenyu fudge.
```

@api_Dict_collections

# Ifayela

{{messages}}

Into ethi **Ifayela** inikeza ukufinyelela okuyisisekelo ohlelweni lwamafayela.
Ungasebenzisa le nto ukufunda amafayela aphelele ungene kokuguquguqukayo
kanye kanye, noma ukubhala okuguquguqukayo emafayeleni kanye kanye. Ukufunda umugqa ngomugqa
nakho kuyasekelwa. Lena yimisebenzi evame kakhulu ye-I/O yamafayela
olimini lwe-scripting. Imisebenzi yamafayela ethuthukile idinga
ukusetshenziswa kwe-FFI nge-plugin yeseva noma nge-plugin ye-IO ehlukile.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Usuku/Isikhathi

{{messages}}

Ukuze kumelelwe isikhathi nosuku ngendlela ehlelekile, i-XOScript isebenzisa
into ethi **Isikhathi**. Uma into entsha ethi Isikhathi iphrintwa esikrinini,
kuboniswa usuku nesikhathi samanje:

```
Okuphumayo bhala: Isikhathi okusha, umugqa-omusha.
```

Kungase kuphumele kokuthile okufana nalokhu:

```
2020-10-10 12:16:39
```

Kulula futhi ukufunda izingxenye zesikhathi ngazinye. Ngakho-ke,
isibonelo, uma kudingeka ukwazi unyaka wamanje kuphela, umyalezo
othi **unyaka** ungathunyelwa entweni yesikhathi futhi, yona, impendulo izoba
into ethi Inombolo equkethe unyaka kuphela:

```
>> m := Isikhathi okusha.
Okuphumayo bhala: m unyaka, umugqa-omusha.
```

@api_Moment_system

# Uhlelo/StdOut

{{messages}}

Into ethi Uhlelo imele uhlelo olusebenzayo njengamanje. Le nto
inikeza imisebenzi yokwenza imiyalo yesistimu, ukufaka izinhlelo ezingaphansi,
ukufunda okufakwayo nokunye. Yonke imisebenzi ehlobene nesistimu.

## StdOut

Okuphumayo yinto ejwayelekile yokuphumayo (standard output). Empeleni inezindlela ezimbili:
**bhala:** kanye ne-**umugqa-omusha**. Umyalezo othi bhala: usetshenziswa ukuthumela umbhalo
ku-stdout, umyalezo othi umugqa-omusha uphrinta uhlamvu lomugqa omusha.
Esikhundleni se-**umugqa-omusha** ungasebenzisa futhi u-\\n.

Isibonelo:

```
Okuphumayo bhala: ['Hello World'], umugqa-omusha.
```

umphumela:

```
Hello World
```

## Amamojula/Ama-plugin

Umhlaba we-XOScript ungandiswa ngezinto ezintsha zesistimu, ngoku-
faka amamojula . Into entsha yesistimu ingengezwa emhlabeni we-
XOScript ngokubeka ifayela lemojula (ngokuvamile ifayela elinesijobelelo esithi .so
) kufolda ethi mods. 

Uma uthumela umyalezo entweni etholakala nge-
mojula ye-plugin, izolayishwa ngokuzenzakalelayo yi-XOScript.

Ungaphinde ubhale ama-plugin wena ngokwakho. Ama-plugin abhalwa ngo-
C Programming Language. Ungathola isibonelo se-plugin kuphakheji yekhodi
yomthombo ngaphansi kuka-src/plugins/example.


## Ukuzibuka (reflection)

Kunezindlela ezahlukahlukene zoku-
hlola isistimu ngesikhathi uhlelo lusebenza. I-XOScript inezindlela ezimbalwa
zokuthola ukuthi yiziphi izinto ezikhona nokuthi yimiphi imiyalezo lezi zinto
eziyiphendulayo. Okokuqala, into ngayinye ingabuzwa ukuthi **uhlobo** lwayo luyini,
kodwa izinhlobo ku-XOScript ziyaguquguquka ngakho-ke azithembekile.

Kungenzeka futhi ukubuza into ethi Uhlelo ukuthi
into ethile isikhona yini ohlelweni:

```
Uhlelo Ithuluzi iqiniso: { ... }.
```

Uma kukhona igama
lento eliqukethe uphawu olulodwa kuphela, kungcono ukusebenzisa
le ndlela elandelayo yokubhala ukuze ugweme ukudideka:

```
Uhlelo thola: ['X'], iqiniso: { ... }.
```

Ngaphandle kokubuza ngezinto, kungenzeka ngokufanayo ukubuza
into ethi Uhlelo ngemiyalezo. Isibonelo, ingabuzwa ukuthi
into ethi **Inombolo** iyawazi yini umyalezo othi **phakathi:no:**, ngendlela
ekhonjiswe ngezansi:

```
Uhlelo Number: ['between:and:'], umugqa-omusha.
```

@api_Program_system

# Iseva

{{messages}}

I-plugin yeseva ku-xoscript inikeza imisebenzi yoku-
dala izinhlelo zohlangothi lweseva. Ukuze ulayishe i-plugin
yeseva sebenzisa:

```
Server lungiselela.
```

Ukuze kube lula kuwe kunconywa futhi ukuthi ulayishe
amafayela athi webtools.xo kanye ne-template.xo.

```
Uhlelo sebenzisa: ['webtools.xo'].
Uhlelo sebenzisa: ['template.xo'].

```

## Izilungiselelo zeseva

Ungasetha lezi zilungiselelo zeseva ezilandelayo:

```
	# amanani azenzakalelayo anikeziwe
	# ngakho uma ungasethi lutho lawa
	# manani ayasetshenziswa...

	Uhlelo 
	isilungiselelo: ['max-postfields']
	inani: 40.

	Uhlelo 
	isilungiselelo: ['max-contentlength']
	inani: 2000000. # 2MB

	Uhlelo 
	isilungiselelo: ['max-time']
	inani: 5000. # 5sec

```

## Sawubona mhlaba

Nalu uhlelo lwewebhu olulula kakhulu ongalusebenzisa ne-
seva ejwayelekile ye-CGI efana ne-Apache2, i-NGINX, i-OpenHTTPD noma enye
iseva eyaziwayo.

```
#!/bin/xo

Server lungiselela.
Uhlelo sebenzisa: ['webtools.xo'].

>> idokhumenti-yami-yewebhu := Idokhumenti-yewebhu okusha.

idokhumenti-yami-yewebhu veza: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Uma ungafuni ukusebenzisa into ethi Idokhumenti-yewebhu, kulungile, kodwa
khona-ke kufanele ubhale izihloko ze-HTTP wena ngokwakho:

```
#!/bin/xo
Okuphumayo bhala: ['Content-type: text/html; charset=utf-8 \n\n'], umugqa-omusha.
Okuphumayo bhala: ['sawubona mhlaba!'], umugqa-omusha.
``` 

## Isicelo

Into ethi Isicelo-HTTP ingasetshenziswa ukuthola idatha ye-GET/POST/COOKIE kanye
ne-UPLOAD:

```
>> isicelo-http  := Isicelo-HTTP okusha.
>> search   := isicelo-http get: ['search']. # ?search=books
>> password := isicelo-http post: ['password']. # kusuka efomini
>> okukhethiwe := isicelo-http get-uhlu: ['sel[]']. #?sel[]=1&sel[]=2
>> okukhethiwe := isicelo-http post-uhlu: ['sel[]'].
>> ikhukhi   := isicelo-http cookie: ['session-id'].
>> okulayishiwe   := isicelo-http upload: ['file'].
>> indlela-yesikhashana := okulayishiwe ? 1.
>> igama-lefayela := okulayishiwe ? 0.
```

## Ubukhulu be-post/ubude

Inani elizenzakalelayo eliphezulu lezinkambu ze-post lingu-40 futhi ubude obuphezulu
bokuqukethwe obuzenzakalelayo bungu-2MB. Ukuze ulungiselele ngokuhlukile ku-script ngasinye:

```
Uhlelo isilungiselelo: ['max-contentlength'] inani: 1. 
Uhlelo isilungiselelo: ['max-postfields'] inani: 1. 
```

{{note}}
Uma ubude bokuqukethwe budlula obuphezulu,
inqubo iyabulawa ngoba asisakwazi ukuqiniseka
ukuthi okuthunyelwayo kusaphephile.
{{/note}}

Umkhawulo we-maxtime unquma isikhathi esiphezulu ngama-ms
sokufunda i-stdin/postdata.

```
Uhlelo isilungiselelo: ['max-time'] inani: 5000. # 5sec
```

Lokhu kusebenza kuphela ekufundeni kwe-I/O kwe-post, kuvimbela
ukuhlasela okufana ne-slowloris. Uma ngempela ufuna ukukhawulela
isikhathi sokusebenza kwanoma yimuphi umsebenzi sebenzisa Uhlelo umkhawulo-wesikhathi:.

## Isizindalwazi

Into yesizindalwazi ingasetshenziswa ukubuza i-MariaDB/MySQL.
Ukuze uxhumane nesizindalwazi yenza:

```
>> db := Maria-DB okusha umsingathi: ['localhost'],
	igama-lomsebenzisi: ['xo'],
	iphasiwedi: ['pass123'],
	igama-lesizindalwazi: ['xobase'],
	xhumana.

```

Ukuze ufake irekhodi sebenzisa:

```
>> amapharamitha-okusesha := db umbuzo: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], amapharamitha: ( Uhlu okusha ; ['abc'] ; 12.35 ; 6 ). # imibuzo enamapharamitha

{  amapharamitha-okusesha enza-umyalo. db qinisekisa. }
bamba: { :e db buyisela-emuva.  }, qala.
```

Qaphela ukuthi i-xoscript isebenza *kuphela* ngama-transaction futhi ayilokothi yenze i-autocommit.
Uma i-autocommit ingakwazi ukuvalwa uzothola iphutha lokuxhumana.
Njalo sebenzisa ukubopha amapharamitha emibuzweni, ungalokothi wengeze okufakwe umsebenzisi ngqo
ku-SQL.

Thola i-id efakiwe kanje:

```
Okuphumayo bhala: ['OKUFAKIWE: '] + amapharamitha-okusesha insert-id, umugqa-omusha. # insert id
```

Ukuze ulande amarekhodi:

```
>> amapharamitha-okusesha :=
db
	umbuzo: ['SELECT * FROM book order by id desc limit 2'], 
	landa: { :irowu 
		Okuphumayo bhala: irowu id + [' '] + irowu description + [': '] + irowu price, umugqa-omusha.
	}. # ukulanda amarowu

```

## Amaseshini

Ukuze idatha ihlale ikhona ungagcina futhi ulande idatha entweni yeseshini.
Okokuqala dala **Idokhumenti-yewebhu** entsha. Into ethi Idokhumenti-yewebhu ihlanganisa
isicelo, izihloko, i-HTML neseshini. Lokhu kungenxa yokuthi, noma nini lapho
uvakashela iwebhusayithi ngesiphequluli sakho, ubona i-HTML kuphela. Kodwa
yonke Idokhumenti-yewebhu iqukethe **Izihloko** (headers) futhi. Isibonelo,
izimpendulo eziningi ze-HTTP zifaka isihloko esifana nokuthi: Content-type:text/html ukuze
zitshele isiphequluli ukuthi idatha elandelayo kufanele iboniswe njenge-HTML
(hhayi, isibonelo, ilandwe njengefayela). Amaseshini ayindlela yoku-
gcina idatha yomsebenzisi phakathi kwezicelo. Ukuze silandelele le datha sidinga
ukusetha i-cookie, le cookie nayo isethwa ngeSihloko. Yingakho
konke kuhlangana ku-Idokhumenti-yewebhu (ngoba iyidokhumenti egcwele
equkethe kokubili izihloko ne-HTML noma enye idatha).


```
# Okokuqala senza isibonelo esisha se-Idokhumenti-yewebhu
>> iwebhu := Idokhumenti-yewebhu okusha.

# Manje siqala iseshini, lokhu kuzokhiqiza Isihloko sekhukhi futhi
# kudale ifayela lokugcina idatha yakho, elihlobene naleyo khukhi
>> iseshini-yami := iwebhu qala-iseshini.

# Manje singaphatha iseshini-yami njenge-Isichazamazwi
iseshini-yami userid: 123.
```

Ukuze ubhubhise iseshini (lapho uphuma):

```
iwebhu bhubhisa-iseshini.
```

## Izihloko

I-Idokhumenti-yewebhu ikuvumela nokuthi usethe ezinye izihloko ezaziwayo.
Isibonelo, uma ufuna ukuqondisa umsebenzisi kwenye i-URL:

```
iwebhu iya-ku: ['/other.html'].
```

Ngaphansi kwesigqoko, lo myalo uphinde ukhiqize isihloko se-HTTP ozothunyelwa
kanye nenye idatha yakho noma i-HTML ukuze uyalele isiphequluli ukuthi siye
ekhelini eliqondiwe elishiwo.

Ukuze wengeze isihloko sakho:

```
iwebhu isihloko: ( 
	Isihloko-se-HTTP okusha
	ukhiye: ['Content-Length']
	inani-elibekiwe: 400
).
```

Ukuze ubonise ikhasi le-404:

```
iwebhu akutholakalanga: ['Hawu..'].
```


## Ama-template

Uhlelo lwama-template oluzenzakalelayo lulula kakhulu. Awudingi ukufunda
i-syntax entsha yama-template. Futhi, injini yama-template iqinisekisa ukuhlukaniswa kwangempela
phakathi kokwethulwa nomqondo webhizinisi.

Ukuze wakhe i-template kusukela efayeleni:

```
>> tpl := iwebhu isifanekiso: ['templates/ux.tpl'].
```

Uhlelo lwama-template lusebenzisa izimpawu (markers). 
Kunezinhlobo ezintathu zezimpawu: izimpawu zokusika, izimpawu zokunamathisela kanye
nezimpawu zezikhala (slot markers). Umqondo oyisisekelo ulula ngempela, usika
izindawo ezikhonjwe yizimpawu zokusika futhi ungazinamathisela
ezindaweni ezikhonjwe yizimpawu zokunamathisela. Ungafaka imibhalo
ezimpawini zezikhala.

Ngakho-ke isibonelo, uma kunikezwe le template elandelayo, ake sifake
itshe eliyigugu ebhokisini lobucwebe bese sengeza ithegi yentengo.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Ungakwenza lokhu kanje:

```
>> gem := tpl sika: ['gem'], kopisha.
gem price: 99.
tpl namathisela-ku: gem endaweni: ['jewels'].
iwebhu veza: tpl hlela.
```

Umugqa wokugcina umane uthulule i-template njengombhalo iye kuklayenti
kanye nezihloko ze-HTTP ezidingekayo.

Umphumela:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## I-Passthru

Ukuze unikeze ngokuphephile amafayela alayishwe abasebenzisi ungathembela ku-passthru:

```
>> kulayishiwe := ['smile.gif'].
Server dlulisa: kulayishiwe isiqalo: ['/uploads/images/'].
Uhlelo qeda.
```

Lokhu kuzonikeza okuqukethwe okulayishwe ngumsebenzisi nge-
mime type efanele. Kusekelwa kuphela ama-mime type asohlwini olugunyaziwe:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF kanye ne-SVG.
Amafayela e-SVG, ZIP kanye ne-GZIP athunyelwa njengokulandwayo, ngoba i-SVG
ingaqukatha ama-script obekungasebenza kudomeyini yakho.
Le ndlela ivimbela ukuhlasela kwe-TOCTOU, ukuhamba ezindleleni (path traversal), 
ukusebenzisa ikhodi enonya (injection), ukuhlasela kwe-symlink,
ukuhlasela kwe-DDoS (umkhawulo wefayela = 50MB), ukuhlasela kokuhlwaya (sniffing) kanye 
nezinye izinkinga zokuphepha ezahlukahlukene.


## JSON

Ukuze ufake into ekhodini ye-JSON:

```
>> json := ( JSON jsonify: ( 
	Isichazamazwi okusha beka: ( 
		Uhlu okusha ; 1 ; 2 ; 3
	) endaweni: ['abc']
)).
```

Ukuze ukhiphe i-JSON uyiguqulele entweni ye-xoscript:

```
>> isichz := ((JSON into: json) abc ? 1).
```

I-JSON enamazinga okufakana angaphezu kuka-100 iyenqatshwa njengengavumelekile.

Ukuze uveze ngqo iSichazamazwi njenge-json nezihloko ezifanele:

```
iwebhu json: isichz.
```


## I-Regex

Ungasebenzisa ama-regular expression ngokwakha iphethini.
Isibonelo ukufanisa ama-href nama-target ama-hyperlink:

```
Iphethini okusha: ['href="([^"]+)" target="([^"]+)"'].
```

Manje, sebenzisa iphethini kumbhalo oyisihloko kanje:

```
iphethini-yombhalo ukufana: isihloko-sendaba yenza: { :m :x .... }
```

Isibonelo esigcwele:

```
>> isihloko-sendaba := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> iphethini-yombhalo := Iphethini okusha: ['href="([^"]+)" target="([^"]+)"'].
>> isiphetho  := iphethini-yombhalo ukufana: isihloko-sendaba yenza: { :m :x
	Okuphumayo bhala: m, umugqa-omusha.
	Okuphumayo bhala: x, umugqa-omusha.
	<- ['XXX'].
}.
Okuphumayo bhala: isiphetho, umugqa-omusha.
```

## Ukuxhumana kwenethiwekhi

Sebenzisa into ethi Inethiwekhi ukwenza isicelo sewebhu.
Into ethi Inethiwekhi ihlala ithumela isicelo se-POST, ngaphandle uma uthumela u-Lutho njenge-
datha, bese ithumela isicelo se-GET.


```
Inethiwekhi 
post: Lutho 
uye: ['https://redbeanphp.com'].
```

## Ukubethela

I-plugin yeseva iza nokubethela okusekelwe ku-XChaCha20 naku-Argon2.

Isibonelo:

```
>> kubethelwe := Isisefo bethela: ['hello'] ukhiye: ['world'].
>> kususwe-ukubethela := Isisefo susa-ukubethela: kubethelwe ukhiye: ['world'].
```

## Amathokheni

Ukuze ukhiqize ithokheni ephephile ngokwe-cryptography enobude obuthile:

```
>> ithokheni-yami := Isisefo ithokheni: 40.
```

Lokhu kuzokhiqiza ithokheni yezinhlamvu ezingama-40.

## Ukufometha

Into ethi Ifomethi ikuvumela ukuthi ufomethe idatha, njengokugcwalisa ngezikhala noma
ukwengeza oziro. Isebenzisa i-syntax ye-printf.

```
>> ifmt := Ifomethi okusha: ['%06.0f'].
ifmt sebenzisa-ku: 56. # kunikeza 000056
```

Ifomethi ingaqukatha ukuguqula okukodwa futhi kufanele kuhambisane nenani,
uma kungenjalo uthola iphutha:

- `sebenzisa-ku:` nombhalo: `%s`
- `sebenzisa-ku:` nenombolo: `%f`, `%e`, `%g` noma `%a`
- `sebenzisa-kunombolo-ephelele:` nenombolo: `%d`, `%i`, `%o`, `%u`, `%x` noma `%c`

Amanani avela esicelweni ayimibhalo. Ukuze ufomethe elilodwa njengenombolo,
liguqule kuqala:

```
ifmt sebenzisa-ku: (isicelo-http get: ['amount']) inombolo.
```

## Ama-encoder

Kukhona ama-encoder nama-decoder amaningana.
I-url encoder ilungiselela i-url ukuze isetshenziswe ku-HTML njengesixhumanisi:

```
['https://example.com?q='] + (Server url-faka-ikhodi: ['a=6&b=1 2']).
```

Ukuze ufake ngokuphephile okufakwe umsebenzisi ku-HTML yakho ngaphandle kwengozi yokuhlasela kwe-XSS
injection, njalo sebenzisa:

```
Server html-faka-ikhodi: ['<harmless>'].
```

Qaphela ukuthi injini yama-template izohlala yenza i-html encoding
uma ubhala ophawini lwesikhala. Ngakho-ke, uma usebenzisa uhlelo lwama-template
awudingi ukusebenzisa lokhu.

## Ukuthumela i-imeyili

Ukuze uthumele i-imeyili sebenzisa umtapo othi mailtools.xo.

Isibonelo:

```
Server lungiselela.
Uhlelo sebenzisa: ['mailtools.xo'].

>> i-imeyili-yami := I-imeyili-HTML okusha.
>> img := i-imeyili-yami namathisela: ( Ifayela okusha: ['myimage.png'] ).

i-imeyili-yami
umthumeli: ['xo@xoscript.com'] igama: ['xo'],
ku: ( Uhlu okusha ; ['xo2@xoscript.com'] ),
isihloko-sendaba: ['xoxo'],
umzimba: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), thumela.

```



## Ukuxhuma

Ngokusebenzisa umyalezo othi xhuma: ungaxhuma umtapo wangaphandle
ohlelweni lwakho usebenzisa i-libffi. Ukuze uthole imininingwane bheka isahluko esimayelana ne-ffi.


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

I-FFI ihlinzekwa ngokwenkundla/i-plugin ngoba
ixhumene nesakhiwo sesistimu esingaphansi, into
umongo ongafanele ukuyenza.
I-plugin yeseva inikeza ukusetshenziswa kwe-ffi/blob okuhambisana nemigomo.
Ngokuzenzakalelayo umongo uxhumana nenkundla eqondiwe
nge-stdin/stdout, izinsizakalo ezilinganiselwe ze-i/o yamafayela kanye ne-shell (Uhlelo isistimu:).
Ukuhlanganiswa okwengeziwe kuhlinzekwa yi-ffi/blobs ngama-plugin
agxile ezinhlelweni ezithile njenge-plugin yeseva.

I-FFI imele i-Foreign Function Interface. Ikuvumela ukuthi usebenzise imisebenzi ebhalwe abanye ngezi-
limi zokuhlela ezihlukile, ehlinzekwa ngamafayela e-DLL, amafayela e-SO, noma amafayela e-Dylib. Lena
ingaba imisebenzi ehlukahlukene, futhi kunobubanzi obukhulu bemisebenzi etholakalayo ngale ndlela.
Ake siqale ngesibonelo:

```
Server xhuma: (
 Uhlu okusha ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Uhlu okusha ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s khulula.
```

Umphumela wale khodi ukuthi uzobona lokhu okulandelayo emugqeni womyalo:
FFI has 3 letters.
Manje, cishe ucabanga ukuthi, "Leyo yikhodi eningi kakhulu yento elula kangaka."
Ngiqonde ukuthi, ngabe besingeke sikuxazulule lokhu ngomyalo othi Gui show? Impendulo nguyebo ngokuqinisekile!
Kodwa lokhu kuhloselwe ukuba yisibonelo esichazayo.
I-FFI ivame ukusetshenziselwa imisebenzi eyinkimbinkimbi, kodwa leyo ayenzi
izibonelo ezinhle, ngakho-ke ngakhetha into elula.

Okufakwayo kwendlela ethi xhuma:

- Okufakwayo #1: Ifayela le-DLL noma le-SO ofuna ukulisebenzisa.
- Okufakwayo #2: Umsebenzi okulelo fayela ofuna ukuwuxhuma.
- Okufakwayo #3: Uhlu olunamagama ezinhlobo zedatha zokufakwayo komsebenzi.
- Okufakwayo #4: Igama lohlobo umsebenzi olubuyiselayo.
- Okufakwayo #5: Igama lento ofuna ukuxhuma kuyo lo msebenzi (uma ingekho, izodalwa
ngokuzenzakalelayo).
- Okufakwayo #6: Umyalezo lo msebenzi okufanele uxhunywe kuwo.

Esibonelweni esingenhla, sifuna ukuxhuma umsebenzi othi printf osuka ku-libc.so. Ungathola amagama
ezinhlobo zedatha emibhalweni yesofthiwe oxhuma kuyo. Izinhlobo ezitholakalayo yilezi:
void, pointer, float, double, int, uint, char, uchar, intX, kanye no-uintX,
lapho u-X engaba ngu-8, 16, 32, noma 64.

Lezi zinhlobo zibhekisela enanini lama-byte adingekayo ukugcina idatha. Nge-printf, sixhuma ku-
into entsha ebizwa ngokuthi Printf nomyalezo othi template:number:. Uhumusha umsebenzi
wangaphandle uwuyise olimini lwe-XOScript ngaphambi kokuwusebenzisa. Umyalezo othi template:number: ulindele
i-buffer enombhalo we-template njengepharamitha yawo yokuqala. Sakha le buffer sisebenzisa into ethi Blob, e-
kuvumela ukuthi wabele inkumbulo ngesandla. Unesibopho sokukhulula le nkumbulo ngemva kwalokho
ngomyalezo othi khulula.

Ungagcwalisa i-blob yenkumbulo ngezindlela ezahlukahlukene. Esibonelweni sethu, siyigcwalisa ngombhalo, ngakho-ke sisebenzisa
umyalezo othi utf8: (i-UTF-8 iyindlela yokufaka ikhodi eguqula umbhalo ube ama-byte). Ungagcwalisa futhi i-blob nge-
bytes:, udlulise uhlu lwamanani ama-byte. Ukuze ufunde okuqukethwe yi-blob, sebenzisa kusuka:ubude:.
Uzobuyiselwa ama-byte njengohlu. Ungakwazi ngisho ukwakha i-C-struct nge-Blob usebenzisa
umyalezo othi struct:, udlulise uchungechunge lwezinhlobo ze-C. Lokhu kungase kudingeke lapho ubiza umsebenzi
we-C kumtapo wesofthiwe wangaphandle olindele i-pointer eya ku-struct.

{warning}
Kufanele ukhulule ama-blob wena ngokwakho.
Ama-blob awasulwa yi-garbage collector.
{/warning}

Njengoba ama-blob engashintshaniswa nemisebenzi yangaphandle evela emitapweni, awa-
kwazi ukuqoqwa ngokuzenzakalelayo yi-garbage collector (angase ahlale esetshenziswa
imisebenzi yangaphandle noma le misebenzi yangaphandle ingase ifune ukuwakhulula
yona ngokwayo). Ngakho-ke kufanele ukhulule ama-blob wena ngokwakho uma kudingeka.

Ukuze ukhulule i-blob sebenzisa:

```
iblob-yami khulula.
```

Ukuze ukhulule i-struct sebenzisa:

```
istruct-yami khulula-struct khulula.
```

Ngakho-ke ku-struct, kudingeka uthumele imiyalezo emibili: khulula-struct kanye ne-khulula ukuze
ukhulule ibhulokhi yenkumbulo.

@api_Blob_fficonnect
