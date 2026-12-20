# Bu'uura

> **Qajeelfamni kun ofumaan (maashiniin) hiikame. Namni afaan kana dubbatu fi barreessu dogoggora jiru sakatta'uu qaba.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Baga gara XOScript dhuftan
Pirojektiin XOScript afaan iskiriptii salphaa fi sakatta'amuu danda'u uumuuf kaayyeffata.
Salphaa jechuun yeroo hunda laafaa jechuu miti.
Afaan sagantaa beekamaa tokko XOScript caalaa fayyadamuuf laafaa ta'uu danda'a.
Asitti, salphinni waan biraa agarsiisa:
afaanichaa fi amala isaa sammuu keessatti guutummaatti hubachuu danda'uu.

XOScript akka sammuu kee keessa galuuf qophaa'e.
Seerri caasluga isaa fi baay'inni yaadota isaa beekumsaan xiqqaa godhame.
Kilaasiin hin jiru; wantoonni kallattiin bal'ifamuu danda'u.
Wantoonni wabiidhaan (reference) dabarfamu, kopii gochuun ifatti raawwatama,
dalagaaleen immoo karaa ba'iinsaa tokko qofa qabu.

Filannoowwan kana keessaa tokko tokko afaanota beekamoo irraa baay'ee adda.
Fakkeenyaaf, XOScript sirna gosaa (type system) hin qabu, akkasumas daangaa jijjiiramaa socho'aa (dynamic scoping) fayyadama.
Ergaawwan hin hojjetamne hanqina (exception) uumuu mannaa ni dagatamu.
Filannoowwan kun bu'aa qabu, dogoggora balleessuuf hin yaadamne.
Kaayyoon isaanii moodeela bu'uuraa afaanichaa xiqqaa fi walsimataa gochuudha.

XOScript afaan naannootti hiikamuu (localize) ni danda'a, kunis seerota daldalaa
afaan uumamaatiin ibsuu fi namoota teeknikaa hin taane waliin qooduu ni dandeessisa.

Sakatta'amuu danda'uun falaasama walfakkaataa hojiirra oolmaa irratti fayyadamuu jechuudha.
Runtime-n C-n barreeffame, lexer, parser fi tree walker xixiqqaa harkaan barreeffaman qaba.
Laayibrariin istaandaardii fi runtime-n caasaa afaanichaa baay'ee calaqqisiisu,
kunis walitti dhufeenya koodii XOScript fi hojiirra oolmaa isaa gidduu jiru kallattii taasisa.

Qormaanni (tests) sanadoota waliin walitti dhiyeenyaan walqabatu.
Mala tokkoon tokkoon isaa qormaata qajeelfama keessatti galuu danda'u qabaachuu qaba,
kunis sanadni hojiirra oolmaa waliin walsimee akka turu gargaara.

XOScript amaloota ykn beekamtii irratti afaanota beekamoo waliin
dorgommiif hin yaadamne. Kaayyoo biraa qorata:
naannoo sagantaa misoomsaan tokko guutummaatti hubachuu danda'u.

Abdiin jiru, afaan xiqqaa fi hojiirra oolmaan
xiqqaan sooftiweerii byte irraa kaasee hanga wantaatti, caasluga irraa kaasee hanga
runtime-tti hubachuu fi koodii ofitti amanamummaan barreessuu
akka danda'amu gochuudha, sababni isaas waan iskiriptii keessatti fi waan
duuba keessatti ta'u lachuu hubattaniif.

Ijaarsi qindaa'ina server xoscript
salphaa, garuu jijjiiramaa dha.

{{architecture.png}}

xoscript akka afaan server-tti fayyadamuuf, plugin server
foolderii /mods/server jedhamu keessatti fe'uu qabda. 

Kunis sababni isaa afaan bu'uuraa amaloota server qofaaf ta'an irraa
adda baasuu waan barbaannuufi, fakkeenyaaf akka PHP ykn Python miti.
Yoo kana hin goone, waan hundumaa kaayyoo malee nama hundaaf erguu qabaanna ture,
kunis gowwummaa qofa. Yoo barbaadde moojuloota biroo illee fe'uu dandeessa.
Sirnichi baay'ee jijjiiramaa dha.

Akkasumas dalagaaleen tokko tokko afaan iskiriptii mataa isaa keessatti
yoo hojjetaman caalaa gaarii dha, fakkeenyaaf bocaa (templating) fi bulchiinsa marii,
kanaafuu dabalataan laayibraroota template.xo fi webtools.xo isiniif ni ergina.
Sababni kana hundaa akkamitti xoscript fayyadamuu akka barbaaddan
hin beeknu. Akka afaan iskiriptii server-tti fayyadamuu dandeessu,
garuu GUI-f, meeshaalee keessa galaniif (embedded) ykn hojii garee (batch) qofaaf illee.
Yoo akka afaan iskiriptii server-tti fayyadamtan illee (kunis amma
fayyadama ijoo keessaa tokko), maashinii bocaa biraa ykn bulchaa marii biraa
fayyadamuu barbaaduu dandeessu.
Kan keenya akka fayyadamtan murteessuuf nuti eenyu?

Faayidaawwan maashinii bocaa keenya fayyadamuu keessaa tokko garuu
bocaawwan uumuuf caasluga dabalataa barachuu dhiisuu keessaniiti.
Maashiniin bocaa durtii xoscript waliin dhufu dhiyeessaa fi loojikii gidduu
%100 adda baasa. Caasluga bocaa addaa mannaa,
sirna mallattoo iddoo (slot marker) baay'ee jijjiiramaa ta'e qofa fayyadama.
Odeeffannoo dabalataaf, boqonnaa Server ilaali.

Hubadhaa, yoo maashinii bocaa durtii ykn webtools durtii fayyadamuu
hin barbaanne, kan mataa keessanii dhiyeessuu akka qabdan ifaadha.

Yoo webserver keessan chroot, jail ykn naannoo kooluu (sandbox) biraa keessatti hojjechiiftan,
naannoo sana keessattis wantoota xo irratti hirkatu fe'uu qabdu; laayibraroota
barbaachisan ldd fayyadamuun ilaaluu dandeessu (manpage Linux ykn BSD ilaali).
Yoo iskiriptii xo keessan keessatti ajajoota shell fayyadamuu barbaaddan, shell tokkos
(fakkeenyaaf bash ykn ksh) naannoo kanatti kopii godhaa.

Akkasumas walsimannaa duubatti (backward compatibility) cimsinee akka ilaallu hubachiisuu barbaanna.
Amalli walsimannaa duubatti addaa 'version' jedhamu illee ni jira.
Waliigalatti, koodiin keessan bara baraan akka hojjetu kaayyeffanna. Kanaafuu,
gosoota xoscript haaraa waliin walsimuuf koodii keessan haaromsuu
gonkumaa hin barbaachisu. Kaayyoon keenya: al tokko barreessi, bara baraan hojjechiisi.

Qajeelfama kana keessaa kan hafe afaan sagantaa xoscript bal'inaan
ibsuuf kan kenname. Iskiriptiin server boqonnaa Server jedhamu keessatti
ibsameera. Yoo misoomsaa sooftiweerii muuxannoo qabdu taate, boqonnaalee tokko tokko
irra darbuu barbaaduu dandeessa, sababni isaas tokko tokko isaanii baay'ee bal'aa ykn
shaakala sagantaa waliigalaa waliin baay'ee walfakkaatu. Kanaafuu warri
afaanota sagantaa biroo hedduun muuxannoo qabdan,
qajeelfama kana akka qajeelcha wabiitti fayyadamuun isin caalaa gaarii dha.

## Qindaa'ina Linux

apache2 fi mariadb buusi:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

xoscript buusi.
X lakkoofsa gosa maxxansaa sirriin bakka buusi!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Faayiloota gara webroot fi /bin kopii godhi:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Qindaa'ina apache2 kee gulaali:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost kanaan bakka buusi:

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

Fuula qormaataa uumi:

```
sudo nano /var/www/html/test.xo
```

akkasumas sagantaa qormaataa xiqqaa barreessi:

```
#!/bin/xo
Server qopheessi.
Sagantaa fayyadami: ['webtools.xo'].
>> weebii := Sanada-Weebii haaraa.
weebii baasi: ['Hello World'].
```

apache2-n akka sagantaa kee CGI-n hojjechiisu hayyami:

```
sudo chmod uog+x /var/www/html/test.xo
```

apache2 irra deebi'ii jalqabi:

```
sudo systemctl restart apache2
```

Browser keessatti gara fuula qormaataa keetii deemi:

```
http://localhost/test.xo
```

Kana arguu qabda:

```
Hello World
```


## Qindaa'ina OpenBSD

/etc/httpd.conf gulaali, kana dabali:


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

Yoo SSL fayyadamuu barbaadde:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Jijjiirraa furtuu kompiitara kuwaantamii irraa eeguuf,
cipher mlkem filadhu:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Binaarii xo fi mods, akkasumas wantoota irratti hirkatan kamiyyuu
chroot keessatti dabali (ldd fayyadamuun baradhu).

## Fakkeenyota hojjechiisuu


Sagantaalee fakkeenyaa paakeejii keessa jiran keessaa tokko hojjechiisuuf:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Fakkeenyaaf, fakkeenya FizzBuzz Linux irratti hojjechiisuuf:

```
./example.sh fizzbuzz Linux
```

Fakkeenya walfakkaataa OpenBSD irratti hojjechiisuuf:

```
./example.sh fizzbuzz OBSD
```

Fakkeenyicha ijaarsa qulqulluu waliin hojjechiisuuf:

```
./example.sh fizzbuzz OBSD clean
```

## Qormaata yuunitii

Qormaata yuunitii hojjechiisuuf:

```
./runtests.sh
```

Qormaata yuunitii osoo hin ijaarin (qormaata qofa) hojjechiisuuf:

```
./runtests.sh nobuild
```

## Ijaarsa

Linux irratti madda irraa ijaaruuf:

```
make clean
ISO="en" make
```

OpenBSD irratti:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Plugin server Linux irratti ijaaruuf:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Plugin server OpenBSD irratti ijaaruuf:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Erga gara kompiitara keetti dabarfamee booda, faayilicha baasuu (extract) fi
ajaja armaan gadii fayyadamuun xo jalqabsiisuu dandeessa:

```
xo
```

XOScript tokko hojjechiisuuf, sagantaa sana dubaale -xo dabaluun
akka faayilaatti kuusi (filannoo). Dabalataan, maqaa faayila sagantaa keetii
ajaja XOScript booda galchi:

```
xo myprogram.xo
```

Yeroo faayila sagantaa keetii akka paraameetiraatti fayyadamtee ajaja XOScript
hojjechiiftu, xo faayila sagantaa kee dubbisee hojjechiisa.

{{note}}
Sagantaa kee mallattoo (pictogram) xo irratti harkisuunis jalqabsiisuu dandeessa.
{{/note}}

{{warning}}
Sirnoota tokko tokko irratti, dursitee xo-n laayibraroota socho'oo (dynamic)
akka fe'u hayyama kennuu qabda.
{{/warning}}

Duudhaan akka jedhutti, sagantaan jalqabaa afaan sagantaa haaraa kamiyyuu
nagaa addunyaatiif kennamu ta'uu qaba. XOScript keessatti, sagantaan
**Hello world** akkasii kana fakkaata:

@test598

Barreeffamni kun faayila tokkotti, fakkeenyaaf hello.xo, yoo kuufame, akka
armaan gadiitti hojjechiifamuu danda'a: .

xo hello.xo

Hello world


Bu'aa sagantichaa foddaa gurraacha armaan olitti mul'ate keessatti arguu dandeessa.
Qajeelfama kana guutuu keessatti, bu'aa agarsiisuuf mul'ata
walfakkaataatu fayyadama.

{{note}}
Baʼii O guddaadhaan barreeffama.
Waliigalatti wantoonni qubee guddaadhaan jalqabu,
yoo akka fakkii (instance) ta'ee hojjete malee (mala mataa isaa
hin qabu, daataa qofa). Kunis aadaa kilaasii fi fakkii
afaanota sagantaa biroo keessa jiru calaqqisiisa.
{{/note}}


## Caasluga 

XOScript afaan sagantaa *qulqulluu* *wanta-irratti-xiyyeeffatu* dha. Kana jechuun
xoscript waan hundumaa akka wantaatti ilaala, kanaafuu *gosoota daataa*
biroo hin jiran. Sagantaa XOScript-n barreeffame keessatti gochoonni idilee
bu'uuraa sadii jiru: *ramaduu*, *ergaa erguu*
fi *deebii kennuu*. Wantoota gidduutti ergaa wal jijjiiruun kutaa ijoo
sagantaa XOScript ti. Gochoonni idilee sadan armaan gaditti
agarsiifamaniiru:


Gocha           | Fakkeenya
--------------- | --------
ramaduu         |  \>\> x := 1. 
Ergaa tokkee    | x cifaa?.
ergaa lamee     | 1 + 2.
ergaa jecha-furtuu | x irraa: 0 dheerina: 10.
deebii          | <- answer.  


Boqonnaan kun afaan XOScript irratti hubannoo waliigalaa siif kenna,
akkasumas qajeelfamoota bu'uuraa isaa ibsa. XOScript afaan xiqqaa dha,
gochoota sadii (fakkii ilaali) irratti hundaa'a, kunis gara seerota caasluga
gara jahaatti jijjiirama. Afaanicha beekuuf kan barbaachisu kana qofa.

Yoo wantoonni battalumatti siif hin galle hin yaaddo'in: dhagaawwan ijaarsaa
hundi boqonnaa itti aanu (3) keessatti qoratamu, seeronni bu'uuraas
ni irra deebi'amu. Boqonnaan ammaa garuu caalaatti akka seensa waliigalaa
afaanichaatti tajaajila. Qajeelfamoonni bu'uuraa gabaabinaan
ibsamanii fakkeenyota barbaachisoo hedduun agarsiifamu. Bal'inni
hafe yeroo booda ni ibsama.

XOScript keessatti yaadni (comment) mallattoo \# dura qaba. Kanaafuu sararri armaan gadii
ni dagatama:

```
# kun yaada qofa
```

## Jijjiiramoota

Jijjiiramaa tokko ramaduuf
mallattoo labsii jijjiiramaa fayyadamta: >>. Maqaan
jijjiiramaa mallattoo hunda qabaachuu danda'a, kanneen armaan gadii malee: <-, :=, iddoo duwwaa,
tuqaa, qooduu (comma), tuqaa lamee, mallattoo waraabbii [' '], fi qoqqoodduu ().
Kana malees, jijjiiramaan sararoota hedduu irratti diriiruu hin danda'u. Hubadhu
jijjiiramaan lakkoofsaan ykn mallattoo hir'isuutiin jalqabuu hin danda'u.

Kunneen fakkeenyota jijjiiramoota sirrii ti:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['doolaara'].
>> +plus := Dhugaa.
>> jecha-darbii-fayyadamaa := ['Sss!'].
```

Jijjiiramoonni sirrii hin taane fakkeenyaaf:


```
>> -123 := ['lakkoofsa negaatiivii'].
>> password of fayyadamaa := ['Kan-dhokfame'].
>> password.of:fayyadamaa := ['Kan-dhokfame'].
>> ,x := 10.
```

{{note}}
Barreeffama ifaa (string literal) keessatti mallattoo kamiyyuu
(mallattoo waraabbii, mallattoo waraabbii dachaa, daangaa
barreeffamaa dabalatee) escape gochuu hin barbaachisu,
hamma lexer-iif shakkii hin uumnetti.
{{/note}}

Erga jijjiiramaan labsamee booda, bilisaan fayyadamuu ni danda'ama. Kana jechuun
mallattoo labsii yeroo jalqabaa jijjiiramaa fayyadamtu (labsii) qofa
fayyadamuun barbaachisa.

Caalaatti ibsuuf, jijjiiramaa keetiif akkasumaan gatii kennuu jalqabuu
hin dandeessu *(x := 2)*, sababni isaas dursitee jijjiiramaa labsuu qabda *(\>\>
x := 2)*. Haa ta'u malee, erga labsamee booda mallattoo labsii osoo hin fayyadamin
gatii isaa jijjiiruu dandeessa *(\>\> x := 2. x := 3.)*.

Hubadhu, yeroo labsii jijjiiramaaf gatii kennuun dirqama. Akka afaanota
sagantaa biroo irraa adda ta'etti, jijjiiramaa gatii malee labsuun
hin hayyamamu. Jijjiiramaa hunda gatii jalqabaa tokko waliin ifatti walqabsiisuun
barbaachisaa dha. Haa ta'u malee, jijjiiramaa wanta **Homaa** waliin jalqabsiisuu
dandeessa. Haala kanaan, jijjiiramaan akka duwwaatti ilaalamuu danda'a
*(\>\> x := Homaa.)*. Gabaabumatti, jijjiiramaa gatii jalqabaa malee labsuun
hin hayyamamu. Kanaafuu,

```
>> x.
```

sirrii miti, ergaa dogoggoraas ni kenna.

{{note}}
xoscript daangaa jijjiiramootaa socho'aa (dynamic scoping) fayyadama,
bal'inaaf boqonnaa Dalagaalee ilaali.
{{/note}}


## Ifaawwan (Literals)

XOScript waan hundumaa akka wantaatti ilaala; jechuunis lakkoofsota, barreeffamoota
fi kutaalee koodii hunda. Lakkoofsonni, kanneen akka 1, 2, 100, -999 fi 1,234 wantoota
Lakkoofsa ti. Barreeffamoonni mallattoo waraabbii tokkee gidduu jiran hundi wantoota
Barreeffama ti. Kutaaleen koodii qoqqoodduu kurfeessaa {...} gidduutti walitti qabaman hundi
wantoota Dalagaa ti.

Ifaa            | Wanta hundee | Fakkeenya
--------------- | ------------ | ----------
lakkoofsota     | Lakkoofsa    | 1,2,3... 
barreeffamoota  | Barreeffama  | \['hello'\]
dalagaa         | Dalagaa      | { 1 + 2. }.
                
     
Wantoonni akka lakkoofsotaa fi barreeffamootaa yeroo hunda wanta hundee tokko
irraa madda. Fakkeenyaaf, lakkoofsonni hundi wanta **Lakkoofsa** irraa dhufu.
Barreeffamoonni hundi **Barreeffama** irraa, kutaaleen koodii hundi immoo **Dalagaa** irraa.
Isaanis hundi **Wanta** irraa dhufu, innis dhugumatti wanta hundee
wantoota hundaa ti.


## Ergaawwan

XOScript keessatti sagantaa barreessuun bu'uuraan
wantootaaf ergaa erguu jechuudha. Akkaataan barreeffama waliigalaa ergaa
wanta tokkoof erguu akka armaan gadiiti:

```
<object> <message>
```

Fakkeenyaaf, lakkoofsi **2** lakkoofsa cifaa ta'uu isaa beekuuf,
ergaan **cifaa?** gara wanta **2**-tti ergama:

```
2 cifaa?
```

Deebiin **Dhugaa** ta'a (ammas wanta tokko). Ergaawwan hin beekamne
yeroo baay'ee wantootaan ni dagatamu; kanaafuu dogoggorri hin uumamu. Wantoonni tokko tokko (fkn.
lakkoofsota ykn barreeffamoota) ergaa hin beekamneef karaa dursee murtaa'een deebii kennu
(waa'ee kanaa booda caalaa).

Wanti tokko gosa ergaa sadii fudhachuu danda'a. 

Gosa           | Baay'ina falmii
--------------- | -------------------
Tokkee          | 0      
Lamee           | 1     
Jecha-furtuu    | 1+    


Jalqaba, **ergaawwan
tokkee** jiru, fakkeenya armaan olii ilaali, isaanis falmii malee. Lammaffaa,
**ergaawwan jecha-furtuu** jiru, isaanis falmii tokko ykn sanaa ol qabu,
fakkeenyaaf:

```
>> x := Lakkoofsa gidduu: 1 fi: 10.
```

Haala kanaan ergaan **gidduu:fi:** gara **Lakkoofsa**-tti ergama, innis
wanta hundee lakkoofsota hundaa ti. Bu'aan isaa lakkoofsa tasaa
1 fi 10 gidduu jiru ta'a. Dhumarratti, **ergaawwan lamee** jiru, isaanis
qubee tokkoo fi falmii tokko qofa qabu:

```
2 + 3
```

Kun ida'ama herregaa fakkaata, garuu dhugumatti ergaa biraa qofa. Ergaan
**+** gara **2**-tti falmii **3** waliin ergama, kunis deebii
**5** deebisa. Ergaawwan lamee osoo tuqaa lamee hin qabaatin barreeffamuu ni danda'u.

Ergaawwan lamee walitti hidhamuu (chain) danda'u:

```
>> x := 3 + 2 - 1.
```

Kutaa kana keessatti **+ 2** jalqaba wanta **Lakkoofsa** **3**-tti ergama, kunis
wanta Lakkoofsa **5** fida, sana booda **-1** lakkoofsa kanatti
ergama. Dubbistoonni xiyyeeffannoo qaban garaagarummaa protokoolli kun
tartiiba herregaa idilee hojjettootaa (operators) irratti agarsiisu hubachuun isaanii sirrii dha.
XOScript walsimannaa sirna ergaa isaatiif jecha tartiiba herregaa
ni dagata. Kanaafuu, ida'amni:

```
2 + 3 * 5 = 25
```

17 miti.

Kun beekumsaan kan godhameedha. Tartiiba jijjiiruuf qoqqoodduun fayyadamuu ni danda'ama:

```
2 + (3 * 5) = 17
```

Wantoonni baay'een ergaa tokkoof deebii kennuun mataa isaanii
deebisu. Kun gargaaraa dha, sababni isaas ergaa itti aanu erguudhaan
wanta kana waliin haasaa itti fufuu jajjabeessa:

```
Baʼii barreessi:
[' akkam '] halaga-naannawa-balleessi ascii-guddaa.
```

```
AKKAM
```

Asitti, ergaawwan lama gara wanta **Barreeffama**-tti ergamu: **halaga-naannawa-balleessi**, itti aansee
**ascii-guddaa**.

Kutaa armaan gadii keessatti, ergaan haaraan dhufaa jiraachuu agarsiisuuf qooduu (comma) fayyadamuun
barbaachisaa dha. Yoo kana hin taane, XOScript ni wallaala.

```
Baʼii barreessi: ['Hello!'], dhaabi.
```

Jalqaba, ergaan **barreessi:** gara mallattoo qalamaatti ergama, itti aansee
**dhaabi**. Qooduu malee, XOScript **dhaabi** gara **barreeffama** **Hello!**-tti
erguu akka barbaadde yaada, kunis gocha faayidaa hin qabne.

Tartiibni hojii ergaawwanii akka armaan gadiiti: bitaa irraa gara mirgaatti;
ergaawwan qoqqoodduu keessa jiran irraa jalqabi, itti aansee ergaawwan tokkee. Sana booda,
ergaawwan lamee, dhumarratti immoo ergaawwan jecha-furtuu. Fakkeenya
armaan gadii ilaali:

```
Baʼii barreessi: 0.5 naanna + (2 - 1), dhaabi.
```

XOScript yeroo hunda bitaa irraa gara mirgaatti dubbisa: jalqaba, ergaan **barreessi:**
gara Baʼii ergama, itti aansee ergaa **dhaabi**. Falmii mataa isaa keessattis,
XOScript bitaa irraa gara mirgaatti dubbisa, kanaafuu **0.5 naanna**
sana booda **+**.

{{note}}
Ergaan dhaabi barreeffamatti qubee sarara haaraa dabala.
Maqaan ergaa kanaa sirnoota telegiraafii irraa kan fudhatameedha.
Ergaawwan sirnoota telegiraafii keessatti 
dhuma hima tokkoo agarsiisuuf yeroo baay'ee jecha STOP fayyadamu turan
(sababni isaas mallattoon sirreeffamaa amanamaa hin turre ykn qaalii ture).
{{/note}}

Kana malees, **naanna** **+** dura dursa argata, sababni isaas
**ergaa tokkee** waan ta'eef. Qoqqoodduu irraa kan ka'e, **2 - 1** jalqaba
herregama, sana booda **1** bu'aa **0.5 naanna** (1) irratti ida'ama.

Adeemsi guutuun bu'aa **2** kenna, kunis deebii barreeffamuudha.
Qooduu booda ergaan dhaabi dhufa, innis cursor gara sarara
haaraatti socho'a. Dhugumatti, tartiiba sagantaalee XOScript guutummaatti
hubachuuf karaan gaariin shaakala.

XOScript keessatti, akka afaanota sagantaa biroo hedduu irraa adda ta'etti,
iddoon duwwaan kutaa bu'uuraa caasluga isaa ta'uu isaa hubachuun barbaachisaa dha.
Keessumaa ergaawwan lamee ilaalchisee, iddoon duwwaan wallaalcha
uumuu danda'a. Yeroo hunda ergaa lamee booda iddoo duwwaa fayyadami. Lakkoofsa
kallattiin ergaa irratti maxxansuu hin dandeessu, fakkeenyaaf: 

```
3 + 2
```

kana irraa adda 

```
3 +2
```

Fakkeenyi jalqabaa (**3 + 2**) ergaa
**+** gara lakkoofsa **3**-tti falmii lakkoofsa **2** waliin erga.
Bu'aan, haala kanaan, **5** ta'a. Fakkeenya lammaffaa keessatti (**3 +2**),
ergaan tokkee **+2** gara lakkoofsa **3**-tti ergama. Akka haala
irratti hundaa'uun, kun bu'aa baay'ee adda ta'e fiduu danda'a.

## Malawwan hin jirre

Wanta tokkoof ergaa erguun dalagaa maqaa ergaa sanaan wanta kanatti
maxxanfame waama. Yoo ergaa hin hubatamne
ergite, wanti fudhatu ergaa kee ni dagata,
qooda isaa immoo walqunnamtii itti fufuuf wabii mataa isaa deebisa.
Kunis dabarsa ergaa obsaa (tolerant message passing) jedhama.

Fakkeenya:

```
Baʼii barreessi: Wanta blah, dhaabi.
```

Kun dogoggora hin kennu. Barreeffama **Wanta** qofa maxxansa.


## To'annoo Yaa'insaa

XOScript keessatti *marsaa (loops)* fi *yoo (ifs)* tiif seerota caasluga adda
ta'an hin barbaachisan. Ibsi yoo (if) tokko ergaa salphaa **yoodhugaa:** ykn **yoosoba:**
gara wanta **Dhugaa** ykn wanta **Soba** tokkootti ergamu qofa:

```
2 cifaa? yoodhugaa: {
	Baʼii barreessi: ['Lama lakkoofsa cifaa dha'], dhaabi.
}.
```
Fakkeenya darbe keessatti, ergaan **yoodhugaa:** gara **Dhugaa**-tti ergama (deebii
gaaffii: 2 lakkoofsa cifaa dha?). Akka falmiitti kutaa koodii dabalataa
tokko waliin ergama: wanta **Dalagaa** tokko. Dalagaan kun
2 dhugumatti lakkoofsa cifaa ta'uu isaa iskiriinii irratti barreessa.

*Marsaa (loop)* tiifis seerota barreeffamaa adda ta'an hin barbaachisan. Kutaa
koodii tokko al sadii hojjechiisuuf, **\*** falmii **3** waliin
gara **Dalagaa** sanaatti ergi qofa:

@test5

Kutaa koodii kana keessatti **i** indeeksii dha. Kanaafuu yeroo jalqabaa Dalagaan
hojjetu, **i** 0 wajjin walqixa, yeroo itti aanu hojjetu, **i** = 1, akkasiin
itti fufa.

Fakkeenya biraa haa ilaallu. Yeroo gabateen jijjiirraa *kJ* (kilojoule) irraa
gara *kcal* (kilocalorie) tti tarkaanfii 100 n maxxanfamuu qabu,
barreeffama sirrii armaan gadii ilaali:

@test599

Asitti, lakkoofsi sarara ammaa paraameetira **:line** tti
dabarfama. Jalqaba dalagaa tokkootti, paraameetiroonni dalagaa ni
ibsamu. Paraameetiroonni hin fayyadamne duwwaa (**Homaa**) ta'anii hafu. Paraameetiroonni
yeroo hunda jalqaba dalagaa irratti, qoqqoodduu kurfeessaa jalqabaa booda kallattiin
kaa'amu, tuqaa lamees dura qabu.

Ergaan **yemmuuhangafa:** walitti makama *marsaa* fi *haala* ti.
Dalagaaleen lama ergaa **yemmuuhangafa:** fayyadamuun walqabsiifamuu danda'u. Dalagaan fudhatu
hamma dalagaan tuqaa lamee booda jiru bu'aa negaatiivaa kennutti
hojjechuu itti fufa. Fakkeenya:

@test600

Kutaa koodii armaan olitti agarsiifame keessatti **1** **x** irratti ida'ama, hamma
**x** **5** gadi ta'etti. Yeroo kun kana booda dhugaa hin taane, dalagaan lammaffaa
**Soba** deebisa, kanaafuu hojiin dalagaa jalqabaa
ni dhaabata. Hubadhu **x** dalagaa alatti ibsameera, akkasumas jijjiiramaa
waliigalaa (global) dha. Waa'ee seerota daangaa caalaa baruuf,
boqonnaa Dalagaalee ilaali.

## Barreeffama keessa galchuu (String interpolation)

Tarreen *kJ/kcal* caalaa bareedaa
gochuu ni danda'ama. Akka filatamutti, tarreen akka armaan gadii ta'a:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Yeroo bu'aa filatame gara bocaa tokkootti jijjiirtu, barreeffamni isaa
akkas ta'uu danda'a:

```
number1 kJ ➞ number2 kcal
```

Kana jechuun **number1** gatii kJ bakka bu'a, **number2** immoo
gatii kcal. Akkaataa itti barreeffama keessa galchuun XOScript keessatti hojjetu kana. XOScript keessatti
kanaaf seerota caasluga adda ta'an hin barbaachisan. Jecha bakka bu'uu qabu
gara barreeffamichaatti, barreeffama bakka bu'u akka falmiitti qabatee
ergi qofa:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Bu'aa:

```
100 kj ➞ 23.9 kcal
```

Seerri bakka buusuu kun ergaa hin ibsamne kamiifuu kan wanta **barreeffama**
tokkoon fudhatamu ni hojjeta. Ergaan wanta **barreeffama**-tiin
hin beekamne kamiyyuu akka armaan gadiitti hiikama: *barreeffama ergaa
barreeffama falmii ergaa keessa jiruun bakka buusi.* Sagantaa
akka armaan gadiitti jijjiiruu dandeessa:


@test601


Ergaa kamtu bakka buusuuf fayyadamuu danda'a ykn hin dandeenye irratti wallaalcha
hambisuuf, kutaalee barreeffamaa boca keessa jiran kanneen bakka bu'uu qabaniif
mallattoo bocaa kan akka &lt; &gt;
fayyadamuun gaarii dha.

## Gatii deebii

Ergaa tokkoof deebii kennuuf xiyya deebii
(*<-*) fayyadama. Fakkeenyi armaan gadii akkaataa hojii
dhibbeentaa herreguuf uumamu agarsiisa:

@test602

Erga hojichi ibsamee jijjiiramaa **percentage** tti ramadamee booda,
ergaan **raawwadhu:fi:** falmii **100** fi **7** waliin ergama.

Kun hojicha **100** fi **7** irratti hojjechiisa, jechuunis 7% 100 keessaa.
Xiyya deebii fayyadamuun, deebiin hojicha irraa gara sagantaa
ijootti deebi'a.

## Bal'isuu

Koodiin kun sirrii ta'us, miidhaa qaba,
sababni isaas tartiibni falmiiwwanii yaadatamuu qaba. Kanaafuu, maaliif
akkas hin barreessinu: *7 percent of: 100 *? Sun baay'ee *uumamaa*
fakkaata. Kana dandeessisuuf, wanta abbaa
**7** kan ta'e, jechuunis wanta **Lakkoofsa**, akka ergaa **percent of:**
hubatuuf jijjiiruu qabna. Kun **irratti:godhi:** gara
wanta Lakkoofsaatti erguudhaan argama, akka armaan gadiitti:

@test603

Haala kanaan dhibbeentaan lakkoofsa mataa isaa waan ta'eef, gara ofii
jecha furtuu *ofii* tti wabeeffanna. Gabaabumatti, mallattoon ofii kana jechuudha: *ergaa kana
ofuma kootiif ergi*.

# Wantoota

{{messages}}

Wantoota jiran sirreessuu fi bal'isuu malees, ergaa **haaraa** erguu qofaan
wantoota haaraa ofii keetii uumuu dandeessa. Wanta nagahee (invoice) tartiiba
lakkoofsaa dirqisiisu uumuu barbaadda haa jennu; haala kanaan, jalqaba wanta
nagahee tokko si barbaachisa.

Wanti hundi wanta biraa irraa akka dhufu, innis dhumarratti wanta hundee
wantoota hundaa kan Wanta jedhamu irraa akka madde beekuun,
wantoota biroo sana keessaa isa kam irratti wanti kee haaraan akka hundeeffamu
filachuu barbaachisa. Wanti kee haaraan amaloota wanta irratti hundeeffame,
jechuunis wanta ergaan **haaraa** jalqaba itti ergame, hunda dhaala.

Fakkeenya kana keessatti wanta giddu-galeessa ta'e, amaloota dhaalaman
hedduu hin qabne filanna. Kun filannoo salphaa kenna, sababni isaas haala
kanaan wanti haaraan wanta hundee mataa isaa, jechuunis
**Wanta**, irratti hundaa'uu danda'a. Barreeffamni sirna nagahee yaadamee
akka armaan gadii ta'a:

@test604

Lakkoofsi nagahee ammaa wanticha keessatti kuufama, kanaafuu
jecha furtuu **koo** dura isaa kaa'ame. Kun *amala (property)* jedhama;
bal'inni isaa booda ni dhufa.

Daldaloonni tokko tokko bara lakkoofsa nagahee keessatti galchuu
filatu. Haala kanaan, wanta nagahee duraa irratti hundaa'uun wanta nagahee
haaraa uumuu dandeessa, kan fayyadamaan isaa bara murtaa'e tokko
galchuu akka danda'u dandeessisu:

@test605

Hojiirra oolmaa ergaa **gara-lakkoofsaatti** irra deebiin barreessuun
hin barbaachisu, sababni isaas **wanta nagahee** duraan barreeffame irraa
dhaalameera; kanaafuu koodiin moofaan irra deebiin fayyadamuu danda'a. XOScript
yaadota akka kilaasii fi yaadota walqabatan biroo hin qabu. Kana jechuun wantoonni
wantoota biroo irraa qofa dhaaluu danda'u, kunis *dhaala
pirototaayipii (prototypical inheritance)* jedhamuun beekama.

Amma, gara amalootaatti haa deebinu. Amaloonni wantaa *dhaabbii wantaa
(object hierarchy) keessaa* qofa qaqqabamuu danda'u, kanaafuu amaloonni kun
wantoota biroon hin hubatamani.

Akka afaanota sagantaa biroo irraa adda ta'etti, amaloonni wantootaa hundi
wanta amala sana uume fi wantoota isa irraa dhufan qofaaf
mul'atu. 

Mala yeroo baay'ee fayyadamu tokko wanta tokko akka *karoora (blueprint)* tti fayyadamuu dha,
kunis fakkeenyaaf nagahee armaan olitti ibsaman irratti mul'ata.
Fakkeenyi gaariin biraa **Point** dha. Sagantaa kompiitaraa tuqaalee kaartaa
irratti fayyadamuun herrega hojjetu uumta haa jennu.
Wanta **Point** amaloota x-koordineetii fi y-koordineetii
qabu, kanneen ergaawwaniin addunyaa alaatiif dhiyaatan,
misoomsuu dandeessa:

@test606

Ergaan **=** tuqaalee lamaan ergaa **fi:** fayyadamuun wal bira qaba.
Walbira qabiinsi jalqabaa **Dhugaa** ykn **Soba** fida. Kunneen wantoota
buuliyaanii ti. Yeroo ergaa **fi:** gara wanta Dhugaa tokkootti ergitu, akkasumas
wanti falmii tuqaa lamee booda jiru **Dhugaa** yoo ta'e, deebii
ammas **Dhugaa** argatta. Yoo tokko isaanii **Soba** ta'e,
deebii **Soba** argatta. Hubadhu tuqaan tokko koordineetii isa kaanii
dubbisuu hin danda'u. Daataa kana gaafachuuf tuqaa isa kaaniitti ergaa
erguun barbaachisa: **x-coordinate** fi **y-coordinate**. Akkuma duraan
ibsame, amaloonni maatii wantaa mataa isaa keessaa qofa
argamuu danda'u. 

Hubadhu ergaan **=** asitti walbira qabiinsa tuqaalee raawwachuuf
fayyadameera. Akkasumas, ergaa biraa fayyadamuun ni danda'ama ture, fakkeenyaaf:
**is:** ykn **equal:**, garuu mallattoo **=** irra deebiin fayyadamuun
haala kanaaf mijataa fakkaate.

## Dhaala

Koodii duraan barreessite irra deebiin fayyadamuun dhaabbii wantootaa
uumuu dandeessa. Fakkeenyaaf:

```
>> Bineensa := Wanta haaraa.
>> Saree := Bineensa haaraa.
>> Pudil := Saree haaraa.
```

Haala kanaan, **Dog** amalaa fi amaloota **Animal** hunda dhaala,
wanti **Animal** immoo amala **Wanta**, wanta hundee wantoota hundaa,
hunda dhaala.


## Irra barreessuu (Overriding)


Fakkeenya armaan gadii keessatti gosti tarree haaraa uumama:
**Combination**, kan keessatti miseensi hundi adda ta'uun isaa mirkanaa'u.
Dalagaaleen tarree dhaalaan irra deebiin fayyadamu:

@test607

**red** lammaffaan akkamitti tarree keessaa akka hafe ilaali.

Yeroo tokko tokko, amala wanta tokkoo irra barreessuun barbaachisaa ta'uu danda'a.
Fakkeenyaaf, yeroo lakkoofsota ida'amu yuunitiin safartuu
yaadamuu qabu. Fakkeenya armaan gadii keessatti wanti **Size**
uumama. Wanti kun lakkoofsa deebisa, kan yeroo ida'amu
yuunitii lakkoofsa ida'amuu yaadu. Wanti **Lakkoofsa**
*inches* ykn *foot* ta'uu isaa sakatta'a. Koodiin sagantaa
kana fakkaachuu danda'a:

@test608

## Irra deebi'iinsa (Recursion)

Fakkeenya darbe keessatti, **mallattoon** ida'ama irra barreeffameera. Hubadhu
dhumarratti ida'amni xumuraa ammas raawwatamuu akka qabu, kunis dhugumatti
sarara armaan gadii irratti raawwatama:

```
>> deebii := ofii + (gara-lakkoofsaatti x faaktarii).
```

Amma, XOScript akkamitti **mallattoon** ida'amaa kun loojikii ida'amaa
jalqabaa akka agarsiisu hubata?** Fakkeenyaaf, hiikni biraa
XOScript ergaa walfakkaataa gara wanta walfakkaataatti irra deebiin erga
ta'uu danda'a, kunis **marsaa dhuma hin qabne** fida. Ifatti,
kun yaada miti. Akkuma ergaa wanta tokkoof ergitu,
koodii walfakkaataa sana raawwachiisu, XOScript, haala kanaan,
ergaan jala jiru, irra barreeffame sun akka yaadame hubata. Kanaafuu, sagantaan
kee ofumaan marsaa dhuma hin qabne akkasii irraa ni eegama.
Haa ta'u malee, yoo dhugumatti dalagaa walfakkaataa dalagaa ammaa keessaa
hojjechiisuu yaadde, jalqaba ergaa **irradeebiʼee** erguun
barbaachisa. Haala kanaan, bu'aan marsaa dhuma hin qabne
ta'a. Haa ta'u malee hojiiwwan irra deebi'iinsaatiif fayyadamni gaariin ni jira,
fakkeenyaaf, faaktooriyaalii lakkoofsa kennamee herreguu barbaadda haa jennu.
Haala kanaan, ergaa **factorial** gara Lakkoofsaatti
dabali qofa:

@test609

Kun irra deebi'iinsa barbaada. Dhugumatti, hojiin ergaa
**factorial** waliin walqabate dalagaa sana keessatti irra deebiin raawwatamuu qaba.
Kanaafuu, dalagaa faaktooriyaalii dalagaa faaktooriyaalii mataa isaa keessaa
waamuun barbaachisa. Akka seeraatti, XOScript adeemsa kana ni dhorka,
sababni isaas marsaa dhuma hin qabne keessa seenuuf sodaa waan qabuuf. Sababa kanaaf,
ergaa sana dura jecha **irradeebiʼee** kaa'uun baay'ee barbaachisaa dha. Kun
XOScript-n hojii walfakkaataa raawwachuun yaada kee ta'uu isaa fi
dogoggora akka hin hojjenne akka beeku gochuuf.

## Wantoota akka kilaasii

xoscript kilaasii kan hin qabne ta'us, amala akka kilaasii
fakkeessuun salphaa dha. Ergaa haaraa irra barreessi qofa.

```
>> Bineensa := Wanta haaraa.
Bineensa irratti: ['haaraa'] godhi: {
	<- ofii haaraa qopheessi.
}.

Bineensa irratti: ['qopheessi'] godhi: {
	koo sagalee := ['?'].
	koo miilota  := 4.
}.
```

Kutaa koodii armaan olii keessatti, wanta Animal jedhamu uumna.
Wanti kun gosoota bineensotaa hundaaf, kanneen akka sareewwanii fi adurreewwanii,
akka *karoora (blueprint)* tti tajaajila. Wanti abbaa Animal
A guddaadhaan barreeffama, kunis wanta akka kilaasii ta'uu isaa agarsiisuuf.
Itti aansee mala haaraa mataa keenyaa barreessuun ergaa haaraa irra barreessina.
Haala kanaan ofiitti ergaa haaraa erga, itti aansee ergaa
qopheessi. Sababni xoscript durtiidhaan irra deebi'iinsa dhorkuuf, kun
marsaa dhuma hin qabne hin fidu. Qooda isaa, ergaa haaraa gara wanta abbaa
(Wanta) tti erga, kunis fakkii (instance) haaraa Animal fida. Kanaafuu
wanta haaraa, wanta mala haaraa keenya itti uumne irratti hundaa'e, uumna.
Kun guutummaatti sirrii dha. Amma ergaa qopheessi illee ni ergina, kunis
wanti Animal amaloota isaatiif gatii durtii akka qabaatu mirkaneessa. Durtiidhaan
bineensi miila 4 qaba, sagaleen isaa immoo hin beekamu (kanaafuu mallattoo gaaffii).
Fakkii haaraa Animal keenyaa uumuuf, akkas jechuu qofa dandeenya:

```
>> a := Bineensa haaraa.
```

Amma fakkii haaraa Animal miila 4, sagalee hin beekamne fi
mala qopheessi qabu argachaa jirra. Akkuma afaanota OOP biroo keessatti, Animal
keenya bal'isuus ni dandeenya:

```
>> Saree := Bineensa haaraa.
Saree irratti: ['qopheessi'] godhi: {
	ofii qopheessi.
	koo sagalee := ['ni dutta'].
}.
```

Mala gara-barreeffamaatti dabaluun kana salphaatti qoruu dandeenya:

```
Bineensa irratti: ['gara-barreeffamaatti'] godhi: {
	<- koo miilota gara-barreeffamaatti + koo sagalee.
}.
```

Hunda walitti haa fiddu:

@test13


Wanta haala jalqabaa murtaa'e keessa jiru uumuun rakkoo
yeroo baay'ee mul'atu dha. Wanti **Rectangle** marsaa fi bal'ina lafaa herreguuf
uumamuu qaba haa jennu. Barreeffamni danda'amu tokko:


```
>> Reektaangilii := Wanta haaraa.

Reektaangilii irratti: ['balʼina-iddoo'] godhi: {
	<- koo dheerina * koo balʼina.
}.
```

Ifatti, dheerina fi bal'ina kaa'uun ulaagaa duraa ti. Kanaaf
jecha, ergaawwan **dheerina:** fi **width:** dabalamuu danda'u:


```
Reektaangilii irratti: ['length:'] godhi: { :dheerina
	koo dheerina := dheerina.
}.

Reektaangilii irratti: ['width:'] godhi: { :balʼina
	koo balʼina := balʼina.
}.

```

Rektaangiliin kun sana booda akka armaan gadiitti fayyadamuu danda'a:


```
>> reektaangilii := Reektaangilii haaraa length: 2, width: 3.
Baʼii barreessi: reektaangilii balʼina-iddoo.
```

Haa ta'u malee, yoo qindaa'inni jalqabaa dheerina fi bal'inaa irraanfatame,
ergaan dogoggoraa ni uumama:

```
>> reektaangilii := Reektaangilii haaraa.
Baʼii barreessi: reektaangilii balʼina-iddoo.
```

dogoggora armaan gadii ni fida:

```
Furtuu hin argamne: dheerina
```

Kana hambisuuf, rektaangiliin yeroo hunda dheerina fi bal'ina jalqabaa,
fakkeenyaaf 0, qabaachuun filatamaa dha. Kanaafuu, haala kanaan
ergaa **haaraa** **irra barreessuun** barbaachisa.

@test610

Yoo ergaa haaraa irra barreessine, bu'uuraan **kilaasii** fakkeessaa jirra.

Addunyaan XOScript wantoota garaagaraa, kanneen jalqaba irraa kaasee
sagantaa keetiif argaman, guutameera. Boqonnaalee itti aanan keessatti,
wantoonni ijoo kun hundi ni ibsamu.

## Suuraa yeroo (Snapshots)

Wanta tokko (haala isaa ammaa waliin) diskii irratti kanaan kuusuu dandeessa:

```
wanta-koo save-as: ['saved.bin'].
```

Wanticha diskii irraa irra deebiin fe'uuf:

```
>> wanta-koo := Wanta load-from: ['saved.bin'].
```

Suuraaleen yeroo haala murtaa'e kuusuuf ykn raawwii fooyyessuuf fayyadamuu danda'u.
Suuraa yeroo fe'uun lexing, parsing fi qindaa'ina appilikeeshinii ni hambisa.
Akkasumas, gara fuulduraatti, faayidaan raawwii dabalataa suuraalee yeroo
waliin dhufuu danda'a, kanneen akka fooyyessuu akkaataalee murtaa'anii ykn adda baasuu fi
fooyyessuu karaalee ho'aa (hot paths).

{{warning}}
Suuraaleen yeroo amala yaalii (experimental) ti, oomisha (production) keessatti hin fayyadamin.
Amaloota yaalii hojiirra oolchuuf -D EXPERIMENTS waliin compile godhi.
{{/warning}}


@test712

# Wanta Homaa

{{messages}}

Wanti Homaa
duwwummaa, ykn caalaa, dhabamuu odeeffannoo agarsiisa. Yeroo tokko tokko,
bu'aan **homaa** yoo ta'e, wanta kana akka deebii ergaa tokkootti
argatta. Gaaffiin baay'ee barbaachisaan wanta **Homaa**
gaafachuu dandeessu: **Homaa?** dha. Deebiin
yeroo hunda **Dhugaa** ta'a.

```
Baʼii barreessi: Homaa Homaa?.
```

bu'aa:

```
Dhugaa
```

Wanti **Homaa** irraa kan hafe kamiyyuu **Soba** deebisa. Kutaan
koodii armaan olii xiqqoo falaasamaa fakkaachuu danda'a, garuu wanti **Homaa**
dhugumatti fayyadama baay'ee qabatamaa qaba. Fakkeenyaaf,
miseensa tarree hin jirre yoo gaafatte wanta Homaa akka deebiitti
argatta. Akkasumas yoo jijjiiramaa labsuu barbaaddee garuu ammaaf gatii
murteessuu hin barbaanne, wanta Homaa fayyadamuu dandeessa.
Qooda isaa, gatii addaa **Homaa** **ramaddi** qofa. XOScript keessatti
jijjiiramaa gatii malee labsuun hin hayyamamu, fakkeenyaaf:


```
>> gatii.
```

Qooda isaa, kana armaan gadii barreessuu qabda:

```
>> gatii := Homaa.
```

@api_None_base

# Buuliyaanii

{{messages}}

Akka afaanota sagantaa beekamoo yeroo barreeffamaa kanatti jiran baay'ee irraa adda ta'etti,
XOScript wanta Dhugaa tokko qofaa fi wanta Soba tokko qofa
dhiyeessa. Ifa gochuuf, yeroo **Dhugaa** barreessitu hundumaa wanti haaraan
uumame jechuu miti. Qooda isaa, yeroo hunda wabii (reference) fayyadamta. Kana
jechuun yeroo kana armaan gadii barreessitu:

\>\> x := Dhugaa.

**x** wanta **Dhugaa** agarsiisa. Koodiin haalaa fi marsaaleen
wabii kana mirkaneessu. XOScript keessatti, hiikni **Dhugaa** fi **Soba**
dhaabbataa miti. Dhugumatti, sagantaan XOScript ibsa akkasii kanaan
baay'ee raafama:

Dhugaa := Soba.

Bu'aan gocha akkasii hin ibsamne, garuu gocha sirrii ta'ee hafa,
kanaafuu seeraan hayyamameera. Kana malees, wanti Buuliyaanii
jiru, innis wanta hundee **Dhugaa** fi **Soba** lamaanii ti, sababni isaas lamaan isaanii
wanta hundee irraa kan dhufan waan ta'aniif. Wanti Buuliyaanii mataa isaa garuu
fayyadama qabatamaa tokkollee hin kennu.

## Wantoota of eeggannoo barbaadan

**fi:** fi **ykn:** fayyadamuu irratti of eeggadhu

```
Baʼii barreessi: (Soba or: Dhugaa or: Dhugaa), dhaabi.
Baʼii barreessi: (Soba ykn: Dhugaa, ykn: Dhugaa), dhaabi.
```

Kana fida

```
Soba
Dhugaa
```
sababni isaas ergaan **ykn:** falmii 1 qofa fudhata. Ergaan jalqabaa
**ykn:ykn:** gara Soba tti erga, kunis hin jiru, kanaafuu wanticha ergaa
sana dagatee mataa isaa (Soba) deebisa. Gama biraatiin, sararri lammaffaan
**ykn:** erga, itti aansee **ykn:** biraa (mallattoo hidhaa, jechuunis qooduu: , fayyadamuun).


@api_Boolean_base

# Lakkoofsota

{{messages}}

Yeroo lakkoofsa tokko barreessitu hundumaa, fakkeenyaaf 9, -10, ykn 3,12, duuba
iskiriinii keessatti XOScript lakkoofsota kana gara wanta **Lakkoofsa** tti jijjiira.
Wanta Lakkoofsa kanaaf ergaawwan erguu dandeessa, ykn lakkoofsicha
jijjiiramaa tokkotti ramaddee booda ergaawwan erguu dandeessa:

```
10 cifaa?

>> kudhanee := 10.
kudhanee cifaa?

```

Barreeffamoonni lamaanuu sirrii dha. Wanti Lakkoofsa ergaawwan armaan gadiitiif
deebii kenna...

Ergaawwan kana keessaa baay'een of ibsu, akkasumas hojiiwwan herregaa
ykn walbira qabiinsa raawwachuu si dandeessisu.

{{note}}
Hubadhu, mallattoolee ASCII bakka ≤ ≥ ≠ × fi ÷ fayyadamuu dandeessa.
Kun dhimma filannoo ti.
{{/note}}

Garaagarummaan ergaawwan herregaa lamee (+) fi
gosoota isaanii jecha-furtuu (idaʼi:) gidduu jiru, kan duraa lakkoofsa
haaraa, bu'aa hojichaa, deebisa, kan booda immoo
wanticha mataa isaa jijjiira. Kun fakkeenya armaan gadii
keessatti agarsiifameera:

@test597

Fakkeenya armaan olii keessatti, b = 4 fi a = 3. **idaʼi: 2** waliin gatiin
a 2n ol ka'a, **+ 3** immoo lakkoofsa haaraa a + 3 wajjin
walqixa ta'e uuma. Kunis hojiiwwan herregaa biroof, fkn.,
baay'isuu, ni hojjeta. Mallattoo baay'isuu fayyadamuun, wanta haaraa
akka deebiitti argatta. Yoo ergaa **baayisi-tiin:** fayyadamte,
lakkoofsa mataa isaa baay'ifta.

Ergaa **gidduu:fi:** waliin, fakkeenyaaf: **Lakkoofsa
gidduu: X fi: Y** keessatti, lakkoofsa X fi Y gidduu jiru argatta. Karaa
kanaan, lakkoofsi tasaa kamiyyuu uumamuu danda'a:

```
>> a := Lakkoofsa gidduu: 1 fi: 10.
Baʼii barreessi: a, dhaabi.
```

Gosa maxxansaa 1.4 irraa kaasee, uumaan lakkoofsa tasaa xoscript keessa jiru
hamma beekumsa keenyaatti kriptoograafiidhaan nageenya qaba.

Lakkoofsa tokkotti **ibsaa** maxxansuu dandeessa, fakkeenyaaf, **6
apples**. Ergaan lakkoofsaan hin beekamne kamiyyuu akka ibsaatti
ilaalama. Ibsaa lakkoofsa tokkoo ergaa ibsaa fayyadamuun
argachuu dandeessa:

Ibsaan bu'uuraan wanta Barreeffamaa kan wanta Lakkoofsa waliin kuufamu dha.
Ibsaan gocha **barreessi:** irratti lakkoofsa booda illee
maxxanfama. Ibsaaleen, fakkeenyaaf, maallaqa
sharafa makamaa ida'uuf fayyadamuu danda'u. Yeroo maallaqa ida'amu, ibsaalee
gaafachuu dandeessa. Fakkeenyi sagantaa armaan gadii qajeelfama kana
herregduu sharafa seenaa fayyadamuun agarsiisa (sababni isaas gatiin
sharafaa haala gaariin tasgabbaa'aa waan ta'eef!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Barreeffamoota

{{messages}}

Yeroo barreeffamni tokko **qoqqoodduu fi mallattoo waraabbii** ['...'] gidduutti kaa'amu hundumaa,
XOScript wanta barreeffamaa haaraa siif uuma. Haa ta'u malee,
mallattoo waraabbii sirrii fayyadamuu kee mirkaneeffadhu. Mallattoon waraabbii
jalqaba barreeffamaa irra jiru kan dhuma irra jiru irraa adda (kunis
mallattoo waraabbii tokkee osoo escape hin godhin fayyadamuu si dandeessisa).

## UTF8

Barreeffamoonni xoscript keessa jiran yeroo baay'ee barreeffama utf8-n koodeffame qabu.
Teeknikaan barreeffama tokko keessatti qabiyyee binaarii ykn utf8 hin taane
qabaachuun kan danda'amu ta'us, kanaaf blob fayyadamuun ni gorfama. Blob-n
plugin server-iin dhiyaatu (boqonnaa ffi ilaali).
Waliigalatti blob/ffi bu'uura plugin/waltajjii irratti
dhiyaatu, sababni isaas waltajjii fi ijaarsa (architecture) waliin walqabatu
(ffi/blobs). Bu'uurri afaan iskiriptii hamma danda'ametti
waltajjii irraa bilisa ta'ee hafuuf yaala.

## Gosa jijjiiruu (Casting)

Wanta hundaa kopii gosa
adda ta'e qabu ergaawwan armaan gadii fayyadamuun uumuu dandeessa:

Ergaa | Bu'aa
------- | ------
gara-lakkoofsaatti  | Gara lakkoofsaatti jijjiira
gara-barreeffamaatti  | Gara barreeffamaatti jijjiira
buuliyaanii    | Gara buuliyaaniitti jijjiira
  
Seeronni armaan gadii **ni hojjetu**:

ergaa  | Homaa      | Buuliyaanii               | Lakkoofsa                | Barreeffama      | Kan biraa              
-------- | --------- | --------           | --------              | --------  | --------
buuliyaanii     | Soba     | hin ilaallatu                | 0→Soba kan biraa→Dhugaa     | Dhugaa      | Yeroo baay'ee Dhugaa
gara-lakkoofsaatti   | 0         | Soba→0 Dhugaa→1 | hin ilaallatu                       | ['n']→n | Yeroo baay'ee 1
gara-barreeffamaatti   | ['Homaa']  | ['Soba']/['Dhugaa'] | ['n']                 | hin ilaallatu       | Irratti hundaa'a

## Kopii gochuu

XOScript keessatti gatiiwwan yeroo hunda **wabiidhaan** dabarfamu. Afaanota biroo keessatti
gosa gatii irratti hundaa'a, XOScript keessatti karaan tokko qofa jira,
wabiidhaan. XOScript gonkumaa gatii tokko kopii hin godhu. Wanta tokko kopii gochuuf,
ergaa **kopii** erguu qabda. 

@test611

Asitti, bu'aan Donny osoo hin taane Dolly ta'a jettee eeggachuu dandeessa.
Haa ta'u malee, kun akkas miti, sababni isaas maqaaleen lamaanuu wanta walfakkaataa
tokko agarsiisu. Yeroo marsaa waliin hojjettu, wanti walfakkaatu ni uumama:

@test612

Dhugumatti, XOScript **yeroo hunda** wabii fayyadama, kanaafuu **:quantity** irratti
marsaan armaan olitti agarsiifame wabii miseensa tarree keessa jiruus
agarsiisa.

Wanta tokko kopii gochuuf, gocha kana **ifatti**
murteessuu qabda:

@test613

Ergaa tokkee **kopii** gara barreeffama tokkootti erguudhaan, wanticha
kopii wanta barreeffamaa walfakkaataa sanaa deebisa. Wantoota Lakkoofsa,
wantoota buuliyaanii, tarreewwanii fi galmeewwan (dicts) karaa walfakkaataan kopii gochuun ni danda'ama.

Hojiirra oolmaa kopii mataa keetii illee ibsuu dandeessa, kunis yoo
wantoota mataa keetii uumte dirqama. Hojiirra oolmaan
durtii kopii tarreef kopii gubbaa (shallow copy) uuma, tarree haaraa
miseensota walfakkaataa qabu uuma.

@test614

Haala kanaan, 4 kopii qofatti ida'ama.
Haa ta'u malee, sababni kopiin gubbaa ta'eef, wantoonni tarreewwan lamaanuu keessa jiran
walfakkaatu.

@test615

Kanaafuu yoo maqaa kopii keessa jiru hundatti 2 daballe, tarreen
jalqabaas ni miidhama.

Kana sirreessuuf **kopii gadi fagoo (deep copy)** gochuu qabna. Gochi kopii akkasii
tarreef akka armaan gadiitti qindaa'uu danda'a:

@test616

Akkasumas, ergaa irradeebiʼee hubadhu, ergaan kun ergaa kopii dura
erguun barbaachisaa dha.

Kopiin wanta tokkoo yeroo baay'ee kan jalqabaa fakkaatu ta'us,
dhugumatti gonkumaa walfakkaataa akka hin taane yaadachuun barbaachisaa dha.
Wanti hundee ergaa **equal:** ibsa, innis eenyummaa wantootaa
wal bira qabuuf fayyadamuu danda'a. Fakkeenya armaan gadii
ilaali:

@test617

## Jijjiirraa dhokataa (Implicit Conversion)

XOScript wantoota jijjiiruuf **jijjiirraa dhokataa** fayyadama. Tarree tokko
iskiriinii irratti maxxansuuf, XOScript, fakkeenyaaf, ergaa
*gara-barreeffamaatti* keessaan gara tarreetti erga. Kun baay'ee gargaaraa ta'uu danda'a,
yoo tarree tokko akka tarree qoodduun addaan qoodameetti maxxansuu barbaadde.
Ergaan *gara-barreeffamaatti* irra barreeffamuu danda'a: 

@test620

@api_String_base
@api_Format_base


## Barreeffamoota server

Amaloonni Barreeffamaa armaan gadii plugin
Server-iin dabalamu.

@api_String_server

# Dalagaalee

{{messages}}

Koodii { fi } gidduutti walitti qabuu dandeessa, sana booda dalagaa ta'a.
xoscript keessatti yeroo tokko tokko jecha hojii ykn salphaatti
cuqaasa koodii (block of code) jedhus ni fayyadamna.

Dalagaa tokko ergaa *fiigi* erguudhaan hojjechiisuu dandeessa.


```
{ Baʼii barreessi: 123, dhaabi. } fiigi.
```

Yoo dalagaan kee falmiiwwan fudhate, **raawwadhu:** fayyadami.

```
{ :a Baʼii barreessi: a, dhaabi. } raawwadhu: a.
```

Akkasumas fakkeenyota armaan gadii ilaali.
Sababa ijaarsa salphaa irraa kan ka'e, dalagaan tokko bakka deebii
tokko qofa qabaachuu danda'a. Haalotaaf ba'aa dabalataa ykn walkeessa galchuu
baay'ee hambisuuf, tartiiba (procedure) fayyadamuu dandeessa (kunis
mallattoo baay'isuu falmii 1 waliin fayyadamuu wajjin tokko): 

```
{
  (a = 1) yoodhugaa: { x := 1. }, adda-kuti.
  (a = 2) yoodhugaa: { x := 2. }, adda-kuti.
} tartiiba.
```

Karaa kanaan, yoo a = 1 ta'e (a = 2) hin madaalamu.
Akkasumas, karaa kanaan ergaawwan dhugaa walkeessa galan hin barbaachisan.
Yeroo haalota walkeessa galchaa jirtu hundumaa, ergaa tartiiba
yaadadhu. Koodii kee dubbisuuf salphaa
gochuu danda'a.


Kunoo waan of eeggannoo barbaadu barbaachisaa tokko:

```
{
	Soba yoosoba: {
		Baʼii barreessi: ['Marsaa xumuri.'].
	}, adda-kuti.
	
	Baʼii barreessi: ['Na hin agarsiisin.'].

} tartiiba.

```

Haala kanaan, barreeffamni 'Dont show me' ni mul'ata.
Sababni isaas **adda-kuti** gara Soba tti ergama. Yoo adda kutuu
raawwachuu barbaadde, akka ergaatti gara **Dhugaa** tti ergamuu qaba.
 

```
{
	Soba miti yoodhugaa: {
		Baʼii barreessi: ['Marsaa xumuri.'].
	}, adda-kuti.
	
	Baʼii barreessi: ['Na hin agarsiisin.'].

} tartiiba.

```

Akka eegametti ni hojjeta.

## Hanqinoota (Exceptions)

Hanqinoonni akkas qabamuu danda'u:

```
{ Hojii 1 } qabi: { Hojii 2 }, fiigi.
```

Akkasumas sagantaa kee keessatti beekumsaan dogoggora uumuu dandeessa; akkasiin
cuqaasa qabduu (handler) hojiirra oolchita. Kunis ergaa
**dogoggora:** gara hojii ammaatti erguudhaan raawwatama, akka fakkii
itti aanu kana keessatti agarsiifame:

```
{
hojii-kana dogoggora: ['Yaa wayyoo!'].
} qabi: { :kufaatii
Baʼii barreessi: kufaatii.
}, fiigi.
```

## Gatiiwwan galchuu (Injecting values)

XOScript hojiiwwaniif gatiiwwan galchuuf filannoo kenna. Amma, hojii
armaan gadii ilaali:

```
>> erguu := {
	Oduu-Xalayaa gara: koo recipient.
}.
erguu kaaʼi: ['recipient']
gatii: ['info@recipient.org'].
erguu fiigi.
```


Fakkiin kun hojii yaadaa tokko agarsiisa, kan xalayaa oduu (newsletter)
gara teessoo imeelii ykn **fudhataa** tokkootti ergu. Fudhataan kun
alaa fi hojichi osoo hin jalqabin dura, ergaa **kaaʼi:gatii:** gara hojichaatti
erguudhaan hojicha keessa galchamuu danda'a. Kana gochuudhaan, gatiin
**fudhataa** hojicha keessatti dursee kaa'ama. Gatiin kun jijjiiramuu danda'a,
hojichis sana booda irra deebiin hojjechiifamuu danda'a. Kun mala gargaaraa yeroo
wantoota Hojii fayyadamtu ti.

## Dalagaalee duwwaa

Hojiiwwan duwwaan hin hayyamaman. Yaadaan hojiin duwwaan akkas
fakkaata: **{}**, garuu XOScript kana akka dogoggora afaanii ilaala. Yoo
hojii duwwaa labsuu barbaadde, wanta Homaa fayyadamuu dandeessa:

```
>> hojii := Homaa.
```

Kun hojii dhugaa osoo hin taane wanta Homaa ta'us, ergaan fiigi
ammas ergamuu danda'a:

```
>> deebii := hojii fiigi.
```

Dhugumatti kun kana waliin tokko:

```
>> deebii := Homaa fiigi.
```

Sababni wanti **Homaa** ergaa **fiigi** hin beekneef,
mataa isaa akka deebiitti deebisa, deebiin ammas **Homaa** ta'ee hafa.
Kanaafuu, hojii duwwaa qabaachuun hin barbaachisu. Sababa qindaa'ina
bareedaa afaan sagantaa XOScript tiin, kanaaf wanta Homaa salphaatti
fayyadamuu dandeessa.

## Daangaa socho'aa (Dynamic Scoping)

Yeroo Dalagaan tokko jijjiiramaa barbaadee garuu argachuu dadhabu,
jijjiiramoota Dalagaa isa **waame** sakatta'a,
akkasumas hidhaa Dalagaalee keessa ol ba'ee sakatta'uu itti fufa.
Adeemsi barbaachaa kun hamma jijjiiramaan argamutti itti fufa.
Yoo jijjiiramaan ammas hin argamne, ergaan dogoggoraa ni mul'ata. Malli
jijjiiramaa barbaaduu kun **Daangaa Socho'aa (Dynamic Scoping)** jedhama.

Qajeelfama kana agarsiisuuf:

@test618

@api_Code_base

# Wanta Hundee

{{messages}}

Wanti **Wanta** jedhamu wanta hundee wantoota XOScript keessa jiran hundaa ti,
akkasumas amaloota afaanii bu'uuraa dhiyeessa. 

Ergaan yeroo baay'ee ergamu
**irratti:godhi:** dha, innis dandeettii wanta tokkoo bal'isa. Ergaan
kun wanta hundeetiin fudhatama, innis hojii
murtaa'e ergaa sana waliin walqabsiisa, akkasiinis wanta
isa irraa dhufe bal'isa.

## Malawwan hunda qaban (Catch-all methods)

Yeroo baay'ee yoo ergaa mala wanticha keessa jiru waliin hin walsimne
ergite, ni dagatama. Haa ta'u malee, malawwan
**maagii (magic methods)** ykn **catch-all** jedhaman, kanneen yeroo wanticha
ergaa sana hin hubanne waamaman, murteessuu dandeessa.

Malawwan catch-all 4 ni jiru. Ergaan tokkoon tokkoon isaa
baay'ina falmii murtaa'e waliin walsima.

Ergaa catch-all    | Baay'ina falmii
-------------------- | -------------------
deebii-kenni:             | 0
deebii-kenni:fi:         | 1
deebii-kenni:fi:fi:     | 2
deebii-kenni:fi:fi:fi: | 3


@test619

## Ergaawwan sagantaadhaan

Ergaa kallattiin wanta tokkoof erguu mannaa, jijjiiramaa tokko keessaan
erguunis ni danda'ama. Kana gochuuf, ergaa
**ergaa:falmee:** fayyadamta. 

@test396

@api_Object_base

# Tarreewwan

{{messages}}

XOScript gosa walitti qabaa lama beeka: *tarreewwan* fi *galmeewwan (dicts)*.
**Tarreewwan** tarreeffama wantootaa *tartiiba dhaabbataa* qabu dha. Galmeewwan
tartiiba hin qaban, qooda isaa, ibsa (legenda) furtuu (ykn jecha) fi gatii isaa
waliin walsimu qabu fakkaatu. Tarreewwan arrays (PHP, Java, C)
fi lists (Python) waliin walfakkaatu. Galmeewwan afaanota sagantaa biroo keessatti
associative arrays (PHP) ykn dictionaries (Python) waliin walfakkaatu. Tarree
haaraa uumuuf barreessi:

```
>> fibonacci := Tarree-wantootaa haaraa.
```

Tarreen duwwaan kun **dabaliboodatti:** fayyadamuun guutamuu danda'a :

```
fibonacci dabaliboodatti: 0.
fibonacci dabaliboodatti: 1.
fibonacci dabaliboodatti: 1.
fibonacci dabaliboodatti: 2.
fibonacci dabaliboodatti: 3.
fibonacci dabaliboodatti: 5.
fibonacci dabaliboodatti: 8.
fibonacci dabaliboodatti: 13.
```

Yoo tarreecha iskiriinii irratti barreessine:

```
Baʼii barreessi: fibonacci, dhaabi.
```

Kana argina:

```
Tarree-wantootaa ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Dabaliboodatti mannaa, miseensota tarreetti dabaluuf ; fayyadamuus dandeessa:


```
>> fibonacci := Tarree-wantootaa haaraa ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Qooddonni tuqaa-qooduu (;) hundi ergaawwan lamee kan gatii
tarree keessa kaa'an dha.

## Walitti hidhuu (Chaining)

Tarree akka kanaa qabda haa jennu:

```
>> x := Tarree-wantootaa haaraa ; 1 ; 2 ; 3.
```

Yoo miseensa jalqabaa fi dhumaa haquu barbaadde, ergaan
kee akkas ta'a:

```
x kaasi buqqisi.
```

Akka carraa ta'ee, barreeffamni darbe sirriitti hin hojjetu.
Ergaan **kaasi** miseensa jalqabaa tarree deebisa, innis
immoo fudhataa ergaa **buqqisi** ta'a. Kanaafuu,
ergaan **buqqisi** gara **x** osoo hin taane gara 1 tti ergama.
Furmaanni danda'amu tokko hima adda ta'an lama
uumuu dha, fakkeenyaaf: 

```
x kaasi.
x buqqisi.
```

Haa ta'u malee, kun hamma tokko qabatamaa miti, keessumaa yeroo miseensota
lamaa ol haquu barbaaddu. Kanaafuu, XOScript haalota akkasiitiif
caasaa ergaa **filannoo biraa** kenna. Caasaalee ergaa
**filannoo biraa** keessatti, deebiin wantootaa ni dagatama,
yeroo hunda wanta fudhatu akka deebiitti deebisee argatta.
Caasaan ergaa **filannoo biraa** ergaa **godhi** gara wanta tokkootti
erguudhaan jalqaba, caasaan ergaa **filannoo biraa** immoo ergaa
**xumuri** erguudhaan xumuramuu danda'a. Fakkeenya
agarsiifame keessatti, kun akka armaan gadiitti hojiirra ooluu danda'a:

```
>> x := Tarree-wantootaa haaraa ; 1 ; 2 ; 3.
x godhi kaasi buqqisi xumuri.
```

@api_List_collections

# Galmeewwan (Dicts)

{{messages}}

**Tarree-wantootaa fi Galmee-jechootaa lamaanuu walitti qabaa dha. Haa ta'u malee, akka
tarree irraa adda ta'etti, galmeen tartiiba **hin qabu**. Garaagarummaan biraa lamaan gidduu jiru
galmeen cimdii wantootaa irraa ijaaramuu isaati. Wanti tokko akka seensaa (ykn
jecha furtuu) tti tajaajila, wanta kaan barbaaduuf. Fakkeenyi gaariin
tarree tokkoo tarree gatii ti, fakkeenyaaf:


```
>> meenuu := Galmee-jechootaa haaraa
	kaaʼi: ['£5'] itti: ['keekii poomii'],
	kaaʼi: ['£6'] itti: ['keekii kaarotii'],
	kaaʼi: ['£3'] itti: ['fudge'].
```

Akkuma tarree, ergaan kaaʼi:itti:
wanta tarreetti dabaluuf fayyadama. Garaagarummaan isaa, akka
tarree irraa adda ta'etti, wantoonni lama walqabsiifamu. Wanti jalqabaa, akkuma
tarree, wanta tarree keessatti kuusituu dha. Wanti lammaffaan
iddoo isaa walitti qabaa keessatti osoo hin taane **seensa**
kan wanti duraa yeroo booda akka argamu dandeessisu dha. Gabaabumatti,
galmeen hamma tokko akka galmee jechootaa (dictionary) hojjeta; jecha furtuu fayyadamuun
hiikni argamuu danda'a. Fakkeenyaaf, tarree armaan olitti ibsame keessaa
gatii fudge tokkoo argachuuf:

```
>> price := meenuu bakka: ['fudge'].
```

Barreeffama gabaabaa illee fayyadamuu dandeessa:

```
>> price := meenuu ? ['fudge'].
```

Yoo seensonni wantoota kuusuuf fayyadamtu iddoo duwwaa hin qabne
(akkasumas ergaawwan dursee ibsaman biroo waliin hin walitti bu'in),
barreeffamni itti aanu fayyadamuu danda'a:

```
>> meenuu := Galmee-jechootaa haaraa
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Barreeffamni armaan olii hamma tokko caalaa uumamaa akka dubbifamu shakkii hin qabu.
Gatii fudge tokkoo
gaafachuuf, barreeffama salphifame armaan gadii fayyadamuu dandeessa:

```
>> price := meenuu fudge.
```

@api_Dict_collections

# Faayila

{{messages}}

Wanti **Faayila** sirna faayilaatiif qaqqabiinsa bu'uuraa kenna.
Wanta kana faayiloota guutuu al tokkoon gara jijjiiramaa tokkootti dubbisuuf,
ykn jijjiiramoota al tokkoon gara faayilootaatti barreessuuf fayyadamuu dandeessa. Sarara sararaan dubbisuunis
ni deeggarama. Kunneen hojiiwwan I/O faayilaa afaan iskiriptii keessatti
baay'ee beekamoo dha. Hojiiwwan faayilaa ol'aanoon plugin server ykn
plugin IO adda ta'e keessaan FFI fayyadamuu barbaadu.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Guyyaa/Yeroo

{{messages}}

Yeroo fi guyyaa caasaa qabuun agarsiisuuf, XOScript wanta
**Yeroo** fayyadama. Yoo wanti Yeroo haaraan iskiriinii irratti maxxanfame,
guyyaa fi yeroon ammaa ni mul'atu:

```
Baʼii barreessi: Yeroo haaraa, dhaabi.
```

Bu'aan akka kanaa fiduu danda'a:

```
2020-10-10 12:16:39
```

Kutaalee yeroo tokkoon tokkoon isaanii dubbisuunis salphaa dha. Kanaafuu,
fakkeenyaaf, yoo bara ammaa qofa beekuun barbaachise, ergaan
**bara** gara yerootti ergamuu danda'a, deebiin isaas
wanta Lakkoofsa bara qofa qabu ta'a:

```
>> m := Yeroo haaraa.
Baʼii barreessi: m bara, dhaabi.
```

@api_Moment_system

# Sagantaa/StdOut

{{messages}}

Wanti Sagantaa appilikeeshinii amma hojjechaa jiru agarsiisa. Wanti kun
ajajoota sirnaa hojjechiisuu, sagantaalee xixiqqaa galchuu,
falmiiwwan dubbisuu fi kanneen biroo dandeessisa. Dalagaalee sirnaan walqabatan hunda.

## StdOut

Baʼii wanta ba'ii istaandaardii ti. Bu'uuraan mala lama qaba:
**barreessi:** fi **dhaabi**. Ergaan barreessi: barreeffama
gara stdout erguuf fayyada, ergaan dhaabi immoo qubee sarara haaraa maxxansa.
**dhaabi** mannaa \\n fayyadamuus dandeessa.

Fakkeenya:

```
Baʼii barreessi: ['Hello World'], dhaabi.
```

bu'aa:

```
Hello World
```

## Moojuloota/Plugins

Addunyaan XOScript moojuloota fe'uudhaan wantoota sirnaa haaraan
bal'ifamuu danda'a. Wanti sirnaa haaraan addunyaa XOScript-tti
faayila moojulii (yeroo baay'ee faayila dubaale .so qabu
) foolderii mods keessa kaa'uudhaan dabalamuu danda'a. 

Yeroo wanta moojulii plugin-iin dhiyaateef ergaa ergitu,
XOScript-n ofumaan ni fe'ama.

Plugin mataa keetii illee barreessuu dandeessa. Plugin-oonni
Afaan Sagantaa C-n barreeffamu. Fakkeenya plugin paakeejii koodii
maddaa keessatti src/plugins/example jalatti argachuu dandeessa.


## Of ilaaluu (Reflection)

Yeroo sagantaan hojjechaa jiru sirna qorachuuf
karaawwan garaagaraa ni jiru. XOScript wantoota jiran fi ergaawwan wantoonni kun
deebii itti kennan adda baasuuf malawwan muraasa qaba. Jalqaba, wanti hundi
**gosa** isaa maal akka ta'e gaafatamuu danda'a,
garuu gosoonni XOScript keessatti jijjiiramoo waan ta'aniif amanamoo miti.

Akkasumas wanta Sagantaa wanti kenname tokko
sagantaa keessa jiraachuu isaa gaafachuun ni danda'ama:

```
Sagantaa Meeshaa-Hojii yoodhugaa: { ... }.
```

Yoo maqaan wantaa
mallattoo tokko qofa irraa ijaarame, wallaalcha hambisuuf barreeffama
armaan gadii fayyadamuun gaarii dha:

```
Sagantaa argadhu: ['X'], yoodhugaa: { ... }.
```

Waa'ee wantootaa gaafachuu malees, wanta Sagantaa waa'ee
ergaawwanii gaafachuunis ni danda'ama. Fakkeenyaaf, wanti
**Lakkoofsa** ergaa **gidduu:fi:** beekuu isaa, akka
armaan gaditti agarsiifametti gaafachuu dandeessa:

```
Sagantaa Number: ['between:and:'], dhaabi.
```

@api_Program_system

# Server

{{messages}}

Plugin Server xoscript keessa jiru appilikeeshinii
gama server-iin hojjetan uumuuf dandeettii kenna. Plugin server
fe'uuf kana fayyadami:

```
Server qopheessi.
```

Mijataa ta'uuf, faayiloota webtools.xo fi template.xo
fe'uunis ni gorfama.

```
Sagantaa fayyadami: ['webtools.xo'].
Sagantaa fayyadami: ['template.xo'].

```

## Qindaa'ina Server

Qindaa'ina server armaan gadii kaa'uu dandeessa:

```
	# gatiiwwan durtii kennamaniiru
	# kanaaf yoo homaa hin kaaʼin
	# gatiiwwan kunneen fayyadamu...

	Sagantaa 
	qindaaʼina: ['max-postfields']
	gatii: 40.

	Sagantaa 
	qindaaʼina: ['max-contentlength']
	gatii: 2000000. # 2MB

	Sagantaa 
	qindaaʼina: ['max-time']
	gatii: 5000. # 5sec

```

## Hello World

Kunoo sagantaa weebii baay'ee salphaa kan server CGI istaandaardii
kanneen akka Apache2, NGINX, OpenHTTPD ykn server beekamaa biraa kamiyyuu
waliin fayyadamuu dandeessu.

```
#!/bin/xo

Server qopheessi.
Sagantaa fayyadami: ['webtools.xo'].

>> galmee-weebii := Sanada-Weebii haaraa.

galmee-weebii baasi: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Yoo wanta Sanada-Weebii fayyadamuu hin barbaanne, rakkoo hin qabu, garuu
sana booda mataalee HTTP ofii keetii barreessuu qabda:

```
#!/bin/xo
Baʼii barreessi: ['Content-type: text/html; charset=utf-8 \n\n'], dhaabi.
Baʼii barreessi: ['akkam addunyaa!'], dhaabi.
``` 

## Gaaffii (Request)

Wanti Gaaffii-HTTP daataa GET/POST/COOKIE fi
UPLOAD argachuuf fayyadamuu danda'a:

```
>> gaaffii-http  := Gaaffii-HTTP haaraa.
>> search   := gaaffii-http get: ['search']. # ?search=books
>> password := gaaffii-http post: ['password']. # form irraa
>> filatame := gaaffii-http get-tarree: ['sel[]']. #?sel[]=1&sel[]=2
>> filatame := gaaffii-http post-tarree: ['sel[]'].
>> kuukii   := gaaffii-http cookie: ['session-id'].
>> olkaaʼuu   := gaaffii-http upload: ['file'].
>> daandii-yeroofaa := olkaaʼuu ? 1.
>> maqaa-faayilaa := olkaaʼuu ? 0.
```

## Maxpost/dheerina

Durtiidhaan baay'inni dirree post ol'aanaa 40, dheerinni qabiyyee
ol'aanaan immoo 2MB dha. Iskiriptii tokkoon tokkoon isaatiif adda qindeessuuf:

```
Sagantaa qindaaʼina: ['max-contentlength'] gatii: 1. 
Sagantaa qindaaʼina: ['max-postfields'] gatii: 1. 
```

{{note}}
Yoo dheerinni qabiyyee hanga ol'aanaa darbe,
adeemsichi ni ajjeefama, sababni isaas qabiyyeen (payload) ergame
kana booda nageenya qabaachuu isaa mirkaneessuu hin dandeenyu.
{{/note}}

Daangaan maxtime yeroo ol'aanaa ms-n
stdin/postdata dubbisuuf barbaachisu murteessa.

```
Sagantaa qindaaʼina: ['max-time'] gatii: 5000. # 5sec
```

Kun dubbisa I/O post qofaaf hojjeta, haleellaa
akka slowloris ni dhorka. Yoo dhugumatti yeroo hojii
hojii kamiyyuu daangeessuu barbaadde, Sagantaa daangaa-yeroo: fayyadami.

## Kuusaa daataa (Database)

Wanti Kuusaa daataa MariaDB/MySQL gaafachuuf fayyadamuu danda'a.
Kuusaa daataa tokko waliin walqunnamuuf:

```
>> kd := Maria-DB haaraa keessummeessaa: ['localhost'],
	maqaa-fayyadamaa: ['xo'],
	jecha-icciitii: ['pass123'],
	maqaa-kuusaa-deetaa: ['xobase'],
	walqunnami.

```

Galmee (record) tokko galchuuf kana fayyadami:

```
>> ulaagaalee-barbaacha := kd iyyaafannoo: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], ulaagaalee: ( Tarree-wantootaa haaraa ; ['abc'] ; 12.35 ; 6 ). # iyyaafannoowwan ulaagaa qaban

{  ulaagaalee-barbaacha hojiirra-oolchi. kd mirkaneessi. }
qabi: { :e kd duubatti-deebisi.  }, fiigi.
```

Hubadhu xoscript daldala (transactions) *qofa* waliin hojjeta, gonkumaa ofumaan hin mirkaneessu (autocommit).
Yoo autocommit dhaabuun hin danda'amne, dogoggora walqunnamtii argatta.
Gaaffilee (queries) hundaaf yeroo hunda hidhaa paraameetiraa fayyadami, galcha fayyadamaa
kallattiin SQL keessatti gonkumaa hin dabalin.

id galfame akkas argadhu:

```
Baʼii barreessi: ['GALFAME: '] + ulaagaalee-barbaacha insert-id, dhaabi. # id galchame
```

Galmeewwan fiduuf:

```
>> ulaagaalee-barbaacha :=
kd
	iyyaafannoo: ['SELECT * FROM book order by id desc limit 2'], 
	fidi: { :toora 
		Baʼii barreessi: toora id + [' '] + toora description + [': '] + toora price, dhaabi.
	}. # tooraalee fiduu

```

## Mariiwwan (Sessions)

Daataa turuuf (persistence), wanta marii keessatti daataa kuusuu fi fiduu dandeessa.
Jalqaba **Sanada-Weebii** haaraa uumi. Wanti Sanada-Weebii
gaaffii, mataalee, HTML fi marii walitti hidha. Kunis sababni isaas, yeroo
browser keetiin marsariitii tokko daawwattu hundumaa, HTML qofa argita. Garuu
Sanadni-Weebii guutuun **Mataalee** illee qaba. Fakkeenyaaf,
deebiin HTTP baay'een mataa akka: Content-type:text/html qabu, kunis
browser-iif daataan itti aanu akka HTML-tti agarsiifamuu akka qabu himuuf
(fakkeenyaaf akka faayilaatti buufamuu osoo hin taane). Mariiwwan karaa
daataa fayyadamaa gaaffilee gidduutti kuusuu ti. Daataa kana hordofuuf
cookie tokko kaa'uu qabna, cookie-n kunis Mataa tokkoon kaa'ama. Kanaafuu
wanti hundi Sanada-Weebii keessatti walitti dhufa (sababni isaas sanada
guutuu mataalee fi HTML ykn daataa biraa lamaanuu qabu waan ta'eef).


```
# jalqaba fakkii Sanada-Weebii haaraa uumna
>> weebii := Sanada-Weebii haaraa.

# amma marii jalqabna, kun kuukiidhaaf Mataa uumee
# daataa kee kuusuuf faayila kuukii sana waliin walqabate uuma
>> mariicha := weebii marii-jalqabi.

# amma mariicha akka galmee-jechootaatti ilaaluu dandeenya
mariicha userid: 123.
```

Marii balleessuuf (yeroo ba'an):

```
weebii marii-balleessi.
```

## Mataalee (Headers)

Sanadni-Weebii mataalee beekamoo biroo kaa'uus si dandeessisa.
Fakkeenyaaf, yoo fayyadamaa gara URL biraatti qajeelchuu barbaadde:

```
weebii gara-deemi: ['/other.html'].
```

Duuba keessatti, ajajni kun mataa HTTP kan daataa ykn HTML kee biroo
waliin ergamu uuma, kunis browser-iin gara teessoo galmaa
murtaa'eetti akka deemu ajaja.

Mataa mataa keetii dabaluuf:

```
weebii mataa: ( 
	Mataa-HTTP haaraa
	furtuu: ['Content-Length']
	gatii: 400
).
```

Fuula 404 agarsiisuuf:

```
weebii hin-argamne: ['Wayyoo..'].
```


## Bocaawwan (Templates)

Sirni bocaa durtii baay'ee salphaa dha. Caasluga bocaa haaraa
barachuu hin qabdu. Akkasumas, maashiniin bocaa dhiyeessaa fi loojikii daldalaa
gidduutti addaan ba'iinsa dhugaa mirkaneessa.

Faayila irraa boca uumuuf:

```
>> tpl := weebii bocaa: ['templates/ux.tpl'].
```

Sirni bocaa mallattoolee fayyadama. 
Gosti mallattoo sadii jiru: mallattoo muruu (cut), mallattoo maxxansuu (paste) fi
mallattoo iddoo (slot). Yaadni bu'uuraa baay'ee salphaa dha, naannoowwan
mallattoo muruutiin adda ba'an murtee baafta, naannoowwan mallattoo
maxxansuutiin adda ba'an irratti maxxansuu dandeessa. Barreeffamoota
mallattoo iddoo keessa galchuu dandeessa.

Kanaafuu fakkeenyaaf, boca armaan gadii kennameef, dhagaa gatii qabu
saanduqa faayaa keessa kaa'ee mallattoo gatii itti haa daballu.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Kana akka armaan gadiitti gochuu dandeessa:

```
>> gem := tpl muri: ['gem'], kopii.
gem price: 99.
tpl qabsiisi: gem itti: ['jewels'].
weebii baasi: tpl qulqulleessi.
```

Sararri dhumaa boca sana akka barreeffamaatti mataalee HTTP barbaachisan
waliin gara maamilaatti (client) erga qofa.

Bu'aa:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Faayiloota fayyadamtoonni olkaa'an nageenyaan dhiyeessuuf passthru irratti hirkachuu dandeessa:

```
>> olkaaʼame := ['smile.gif'].
Server dabarsi: olkaaʼame durduubee: ['/uploads/images/'].
Sagantaa dhuma.
```

Kun qabiyyee fayyadamaan olkaa'e gosa mime sirrii waliin
dhiyeessa. Gosoota mime tarree hayyamamaa keessa jiran qofatu deeggarama:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF fi SVG.
Faayiloonni SVG, ZIP fi GZIP akka buufamaatti ergamu, sababni isaas SVG-n
iskiriptii kan yoo kana hin taane domain kee irratti hojjetan qabaachuu danda'a.
Malli kun haleellaa TOCTOU, path traversal,
hojjechiisa koodii hamaa (injection), haleellaa symlink,
haleellaa DDoS (daangaa faayilaa = 50MB), haleellaa sniffing fi
rakkoolee nageenyaa biroo garaagaraa ni dhorka.


## JSON

Wanta tokko akka JSON-tti koodeessuuf:

```
>> json := ( JSON jsonify: ( 
	Galmee-jechootaa haaraa kaaʼi: ( 
		Tarree-wantootaa haaraa ; 1 ; 2 ; 3
	) itti: ['abc']
)).
```

JSON gara wanta xoscript-tti hiikuuf:

```
>> gj := ((JSON wanta: json) abc ? 1).
```

JSON sadarkaa walkeessa galuu 100 ol qabu akka sirrii hin taaneetti ni dhiifama.

Galmee-jechootaa tokko kallattiin mataalee sirrii waliin akka json-tti baasuuf:

```
weebii json: gj.
```


## Regex

Akkaataa uumuudhaan regular expressions fayyadamuu dandeessa.
Fakkeenyaaf href fi target hidhoota (hyperlinks) walsimsiisuuf:

```
Akkaataa haaraa: ['href="([^"]+)" target="([^"]+)"'].
```

Amma, akkaataa sana barreeffama ilaalamu irratti akkas hojiirra oolchi:

```
akkaataa-barbaachaa walsimannaa: mata-duree godhi: { :m :x .... }
```

Fakkeenya guutuu:

```
>> mata-duree := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> akkaataa-barbaachaa := Akkaataa haaraa: ['href="([^"]+)" target="([^"]+)"'].
>> buʼaa  := akkaataa-barbaachaa walsimannaa: mata-duree godhi: { :m :x
	Baʼii barreessi: m, dhaabi.
	Baʼii barreessi: x, dhaabi.
	<- ['XXX'].
}.
Baʼii barreessi: buʼaa, dhaabi.
```

## Neetworkii (Networking)

Gaaffii weebii raawwachuuf wanta Neetworkii fayyadami.
Wanti Neetworkii yeroo hunda gaaffii POST erga, yoo akka daataatti Homaa
ergite malee; sana booda gaaffii GET erga.


```
Neetworkii 
post: Homaa 
gara: ['https://redbeanphp.com'].
```

## Icciitiin koodeessuu (Encryption)

Plugin server-iin icciitiin koodeessuu XChaCha20 fi Argon2 irratti hundaa'e waliin dhufa.

Fakkeenya:

```
>> iccitiifame := Kuusaa-nageenyaa iccitiisi: ['hello'] furtuu: ['world'].
>> hiikame := Kuusaa-nageenyaa icciitii-hiiki: iccitiifame furtuu: ['world'].
```

## Token

Token kriptoograafiidhaan nageenya qabu dheerina murtaa'e qabu uumuuf:

```
>> tookenii-koo := Kuusaa-nageenyaa token: 40.
```

Kun token qubee 40 qabu uuma.

## Bifa kennuu (Formatting)

Wanti Bifa daataa bifa itti kennuu si dandeessisa, kanneen akka iddoo guutuu (padding) ykn
zeeroo dabaluu. Caasluga printf fayyadama.

```
>> fmt := Bifa haaraa: ['%06.0f'].
fmt raawwadhu: 56. # 000056 kenna
```

Bifni tokko jijjiirraa tokko qabaachuu danda'a, gatii sanas waliin walsimuu qaba,
yoo kana hin taane dogoggora argatta:

- `raawwadhu:` barreeffama waliin: `%s`
- `raawwadhu:` lakkoofsa waliin: `%f`, `%e`, `%g` ykn `%a`
- `apply-int:` lakkoofsa waliin: `%d`, `%i`, `%o`, `%u`, `%x` ykn `%c`

Gatiiwwan gaaffii irraa dhufan barreeffamoota dha. Isa tokko akka lakkoofsaatti bifa kennuuf,
jalqaba jijjiiri:

```
fmt raawwadhu: (gaaffii-http get: ['amount']) gara-lakkoofsaatti.
```

## Koodeessitoota (Encoders)

Koodeessitootaa fi hiiktota hedduutu jira.
Koodeessaan url url tokko HTML keessatti akka hidhaatti fayyadamuuf qopheessa:

```
['https://example.com?q='] + (Server url-koodessi: ['a=6&b=1 2']).
```

Galcha fayyadamaa osoo haleellaa XSS hin sodaatin nageenyaan
HTML kee keessa galchuuf, yeroo hunda kana fayyadami:

```
Server html-koodessi: ['<harmless>'].
```

Hubadhu maashiniin bocaa yeroo mallattoo iddootti barreessitu yeroo hunda
html koodeessa raawwata. Kanaafuu, yoo sirna bocaa fayyadamte
kana fayyadamuun si hin barbaachisu.

## Imeelii erguu (Mailing)

Imeelii erguuf laayibrarii mailtools.xo fayyadami.

Fakkeenya:

```
Server qopheessi.
Sagantaa fayyadami: ['mailtools.xo'].

>> xalayaa-e := Imeelii-HTML haaraa.
>> img := xalayaa-e maxxansi: ( Faayila haaraa: ['myimage.png'] ).

xalayaa-e
ergituu: ['xo@xoscript.com'] maqaa: ['xo'],
gara: ( Tarree-wantootaa haaraa ; ['xo2@xoscript.com'] ),
mata-duree: ['xoxo'],
qaama: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), ergi.

```



## Walqabsiisuu (Linking)

Ergaa walqabsiisi: fayyadamuun laayibrarii alaa tokko libffi fayyadamuun
sagantaa keetti walqabsiisuu dandeessa. Bal'inaaf boqonnaa ffi ilaali.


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

FFI bu'uura waltajjii/plugin irratti kan dhiyaatu, sababni isaas
ijaarsa sirna jala jiru waliin walqabata, kunis waan
bu'uurri (core) gochuu hin qabne dha.
Plugin server-iin hojiirra oolmaa ffi/blob ulaagaa guutu kenna.
Durtiidhaan bu'uurri waltajjii galmaa waliin
stdin/stdout, tajaajila i/o faayilaa daangeffamaa fi shell (Sagantaa shelli:) keessaan walqunnama.
Walitti makamuun dabalataa ffi/blobs-n plugin-oota appilikeeshinii irratti
xiyyeeffatan, kanneen akka plugin server, keessaan dhiyaata.

FFI jechuun Foreign Function Interface jechuudha. Dandeettii namoonni biroo
afaanota sagantaa garaagaraatiin barreessan, faayiloota DLL, SO ykn Dylib keessaan dhiyaate, akka fayyadamtu si dandeessisa. Kunneen
dalagaalee garaagaraa ta'uu danda'u, mala kanaan dandeettiin baay'ee bal'aan ni argama.
Fakkeenya tokkoon haa jalqabnu:

```
Server walqabsiisi: (
 Tarree-wantootaa haaraa ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Tarree-wantootaa haaraa ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s gadi-lakkisi.
```

Bu'aan koodii kanaa sarara ajajaa irratti kana armaan gadii argachuu keeti:
FFI has 3 letters.
Amma, akkas jettee yaaduu dandeessa, "Waan salphaa akkanaatiif koodiin kun baay'ee dha."
Jechuun, ajaja Gui show tokkoon kana furuu hin dandeenyu turree? Deebiin isaa eeyyee guddaa dha!
Garuu kun fakkeenya ibsaaf qofa.
FFI yeroo baay'ee hojiiwwan walxaxoo ta'aniif fayyada, garuu isaan fakkeenya
gaarii hin ta'an, kanaafuu waan salphaa filadhe.

Falmiiwwan mala walqabsiisi: tiif:

- Falmii #1: Faayila DLL ykn SO fayyadamuu barbaaddu.
- Falmii #2: Dalagaa faayila sana keessa jiru kan walqabsiisuu barbaaddu.
- Falmii #3: Tarree maqaalee gosoota daataa falmiiwwan dalagaa sanaa qabu.
- Falmii #4: Maqaa gosa deebii dalagaa sanaa.
- Falmii #5: Maqaa wanta dalagaa kana itti walqabsiisuu barbaaddu (yoo hin jirre,
ofumaan ni uumama).
- Falmii #6: Ergaa dalagaan kun itti walqabsiifamuu qabu.

Fakkeenya armaan olii keessatti, dalagaa printf libc.so irraa walqabsiisuu barbaanna. Maqaalee
gosa daataa sanada sooftiweerii itti walqabsiiftu keessatti argachuu dandeessa. Gosoonni jiran:
void, pointer, float, double, int, uint, char, uchar, intX, fi uintX,
bakka X 8, 16, 32, ykn 64 ta'uu danda'u.

Gosoonni kun baay'ina byte daataa kuusuuf barbaachisu agarsiisu. printf-f, wanta
haaraa Printf jedhamu fi ergaa template:number: waliin walqabsiifna. Dalagaa alaa
fayyadamuu kee dura gara loqoda XOScript tti hiikta. Ergaan template:number:
buffer barreeffama bocaa qabu akka paraameetira jalqabaatti eeggata. Buffer kana wanta Blob fayyadamuun uumna, innis
memoorii harkaan ramaduu si dandeessisa. Booda memoorii kana ergaa
gadi-lakkisi tiin gadi lakkisuun itti gaafatamummaa kee ti.

Blob memoorii karaawwan garaagaraan guutuu dandeessa. Fakkeenya keenya keessatti, barreeffamaan guutna, kanaafuu
ergaa utf8: fayyadamna (UTF-8 koodeessa barreeffama gara byte-tti jijjiiruu ti). Akkasumas blob
bytes: tiin, tarree gatiiwwan byte dabarsuudhaan, guutuu dandeessa. Qabiyyee blob dubbisuuf, irraa:dheerina: fayyadami.
Byte-wwan akka tarreetti deebiftee argatta. Ergaa struct: fayyadamuun, tartiiba gosoota C dabarsuudhaan,
Blob tiin C-struct illee uumuu dandeessa. Kun yeroo dalagaa C laayibrarii sooftiweerii alaa
keessa jiru kan struct-tti pointer eeggatu waamtu barbaachisaa ta'uu danda'a.

{warning}
Blob-wwan ofii keetii gadi lakkisuu qabda.
Blob-wwan garbage collector-iin hin qulqulleeffaman.
{/warning}

Sababni blob-wwan dalagaalee alaa laayibraroota irraa waliin wal jijjiiramuu danda'aniif,
garbage collector-iin ofumaan qulqulleeffamuu hin danda'an (dalagaalee alaatiin
fayyadamaa jiraachuu danda'u ykn dalagaaleen alaa kun mataan isaanii gadi lakkisuu
barbaaduu danda'u). Kanaafuu yoo barbaachise blob-wwan ofii keetii gadi lakkisuu qabda.

Blob gadi lakkisuuf kana fayyadami:

```
blob-koo gadi-lakkisi.
```

Struct gadi lakkisuuf kana fayyadami:

```
struct-koo gadi-lakkisi-struct gadi-lakkisi.
```

Kanaafuu struct-iif, cuqaasa memoorii gadi lakkisuuf ergaawwan lama erguu qabda: gadi-lakkisi-struct fi gadi-lakkisi.

@api_Blob_fficonnect
