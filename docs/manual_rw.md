# Iby'ibanze

> **Iki gitabo cyahinduwe mu Kinyarwanda mu buryo bwikora. Umuntu uvuga kandi wandika Ikinyarwanda akwiye kugisuzuma ngo akosore amakosa.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Murakaza neza kuri XOScript
Umushinga wa XOScript ugamije gukora ururimi rwa porogaramu (scripting language) rworoshye kandi rushobora kugenzurwa.
Kworoshya ntibisobanura byanze bikunze ko byoroshye gukoresha.
Ururimi rwa porogaramu umenyereye rushobora kuba rworoshye gukoresha kurusha XOScript.
Hano, kworoshya bisobanura ikindi kintu:
kuba ushobora kwiyumvisha mu mutwe ishusho yuzuye y'ururimi n'imikorere yarwo.

XOScript yakozwe ku buryo ijya mu mutwe wawe.
Ikibonezamvugo cyayo n'umubare w'ibitekerezo byayo byagizwe bike ku bushake.
Nta classes zibaho; ibintu bishobora kwagurwa mu buryo butaziguye.
Ibintu byoherezwa hakoreshejwe indango (reference), gukoporora bikorwa ku mugaragaro,
kandi imimaro ifite aho isohokera hamwe gusa.

Bimwe muri ayo mahitamo bitandukanye cyane n'indimi zisanzwe zikoreshwa na benshi.
Urugero, XOScript nta sisitemu y'ubwoko (type system) igira, kandi ikoresha imbibi zihinduka (dynamic scoping).
Ubutumwa budashobora gukemurwa burirengagizwa aho guteza ikosa (exception).
Aya mahitamo agira ingaruka kandi ntagamije gukuraho amakosa.
Agamije gutuma ishusho y'ibanze y'ururimi iguma ari nto kandi ihamye.

XOScript ishobora kandi guhindurwa mu zindi ndimi, bigatuma bishoboka kwandika amategeko
y'ubucuruzi mu rurimi rusanzwe, ndetse wenda ukayasangiza abafatanyabikorwa batari abahanga mu ikoranabuhanga.

Kugenzurwa bisobanura gukoresha iyo filozofiya imwe no ku ishyirwa mu bikorwa.
Runtime yanditswe muri C, ifite lexer, parser na tree walker bito byanditswe n'intoki.
Isomero risanzwe na runtime ahanini bikurikiza imiterere y'ururimi,
bigatuma isano iri hagati ya kode ya XOScript n'ishyirwa mu bikorwa ryayo iba igaragara neza.

Ibizamini na byo bifitanye isano ya hafi n'inyandiko zisobanura (documentation).
Buri buryo (method) bukwiye kugira ikizamini cyabwo gishobora gushyirwa mu gitabo,
bifasha gutuma inyandiko zisobanura zihuza n'ishyirwa mu bikorwa.

XOScript ntigamije guhatana n'indimi zisanzwe ku bijyanye
n'ubushobozi cyangwa kumenyerwa. Ishakisha intego itandukanye:
ahantu ho gukorera porogaramu umuhanga mu bya porogaramu ashobora gusobanukirwa wese uko wakabaye.

Icyizere ni uko ururimi ruto n'ishyirwa mu bikorwa
rito bituma bishoboka gusobanukirwa porogaramu
kuva kuri byte kugeza ku kintu, kuva ku kibonezamvugo kugeza kuri runtime, no kwandika kode
ufite icyizere kuko usobanukiwe ibibera muri
script n'ibibera imbere muri sisitemu.

Imiterere y'igenamiterere rya seriveri ya xoscript
iroroshye, ariko irahinduka byoroshye.

{{architecture.png}}

Kugira ngo ukoreshe xoscript nk'ururimi rwa seriveri, ugomba gushyiraho
plugin ya seriveri mu bubiko bwitwa /mods/server. 

Ibi ni ukubera ko dukunda
gutandukanya ururimi rw'ibanze n'ubushobozi bwihariye bwa seriveri,
bitandukanye n'urugero na PHP cyangwa Python. Bitabaye ibyo twagombye guha
buri wese ibintu byose bishoboka nta mpamvu, kandi ibyo ni ubupfu gusa.
Ushobora no gushyiraho izindi module niba ubishaka. Sisitemu
irahinduka cyane.

Byongeye kandi, imimaro imwe ishyirwa mu bikorwa neza kurushaho mu rurimi rwa script
ubwarwo, nko gukoresha ibyitegererezo (templating) no gucunga ibihe by'ikoreshwa (sessions), bityo twongeraho
amasomero template.xo na webtools.xo kugira ngo bikorohereze.
Impamvu y'ibi byose ni uko tutazi uko ushaka
gukoresha xoscript. Ushobora kuyikoresha nk'ururimi rwa script ku ruhande rwa seriveri,
ariko no ku ma GUI, ibikoresho bishyirwamo (embedded devices) cyangwa gutunganya ibintu byinshi icyarimwe (batch processing).
Nubwo wayikoresha nk'ururimi rwa script ku ruhande rwa seriveri (kikaba
ari kimwe mu bikorwa by'ingenzi muri iki gihe), ushobora gushaka
gukoresha moteri y'ibyitegererezo itandukanye cyangwa umucunga w'ibihe utandukanye.
Twebwe turi bande ngo tugutegeke gukoresha ibyacu?

Kimwe mu byiza byo gukoresha moteri y'ibyitegererezo yacu ni uko
utagomba kwiga indi myandikire yo gukora ibyitegererezo.
Moteri y'ibyitegererezo isanzwe izanwa na xoscript itandukanya 100%
imigaragarire n'imitekerereze (logic). Aho gukoresha imyandikire yihariye
y'ibyitegererezo, ikoresha gusa sisitemu y'ibimenyetso by'imyanya (slot markers) ihinduka cyane.
Kugira ngo umenye byinshi, reba umutwe witwa Server.

Menya ko, niba udashaka gukoresha moteri y'ibyitegererezo isanzwe cyangwa
webtools zisanzwe, birumvikana ko ugomba gutanga
ibyawe bwite.

Niba ukoresha seriveri yawe y'urubuga muri chroot, jail cyangwa ubundi bwoko bwa sandbox,
ugomba kandi gushyira muri ibyo bidukikije ibyo xo ikeneye (dependencies), ushobora
kureba amasomero ukeneye ukoresheje ldd (reba manpage ya Linux cyangwa BSD).
Niba ushaka gukoresha amategeko ya shell muri xo-scripts zawe, nanone koporora shell
(nka bash cyangwa ksh) muri ibyo bidukikije.

Turashaka kandi kumenyesha ko twita cyane ku guhuza n'ibya kera (backward compatibility).
Hari n'ubushobozi bwihariye bwo guhuza n'ibya kera bwitwa
'version'. Muri rusange, tugamije ko kode yawe ikora iteka ryose. Bityo,
ntuzigera ugomba kuvugurura kode yawe ngo ikomeze guhuza na verisiyo nshya
za xoscript. Intego yacu ni: andika rimwe, ikore iteka ryose.

Igice gisigaye cy'iki gitabo cyahariwe gusobanura birambuye ururimi rwa porogaramu
xoscript. Gukora script za seriveri bisobanurwa mu mutwe
witwa Server. Niba uri umuhanga mu gukora porogaramu ufite uburambe, ushobora gushaka
gusimbuka imitwe imwe kuko imwe muri yo isobanura birambuye cyane cyangwa
isa cyane n'imikorere isanzwe yo gukora porogaramu. Bityo abo muri mwe
bamaze kugira uburambe mu zindi ndimi nyinshi za porogaramu,
mwakoresha iki gitabo nk'igitabo cyo kwifashisha (reference guide).

## Gushyiraho kuri Linux

Kuramo apache2 na mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Kuramo xoscript.
Simbuza X umubare wa verisiyo nyawo!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Koporora dosiye mu bubiko bw'urubuga (webroot) no muri /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Hindura igenamiterere rya apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Simbuza Virtualhost ibi bikurikira:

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

Kora paji y'igerageza:

```
sudo nano /var/www/html/test.xo
```

hanyuma wandike porogaramu ntoya y'igerageza:

```
#!/bin/xo
Server tegura.
Gahunda koresha: ['webtools.xo'].
>> web := Inyandiko-ya-Interineti gishya.
web sohora: ['Hello World'].
```

Emerera apache2 gukoresha porogaramu yawe binyuze kuri CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Ongera utangize apache2:

```
sudo systemctl restart apache2
```

Jya kuri paji yawe y'igerageza muri mushakisha (browser):

```
http://localhost/test.xo
```

Ugomba kubona:

```
Hello World
```


## Gushyiraho kuri OpenBSD

Hindura /etc/httpd.conf, wongeremo:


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

Niba ushaka gukoresha SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Kugira ngo urinde ihererekanya ry'imfunguzo ibitero bya mudasobwa za kwantumu,
hitamo cipher ya mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ongeraho porogaramu ya xo na mods, ndetse n'ibindi byose bikenewe muri
chroot (bimenye ukoresheje ldd).

## Gukoresha ingero


Kugira ngo ukoreshe imwe mu ngero za porogaramu ziri mu ipaki:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Urugero, kugira ngo ukoreshe urugero rwa FizzBuzz kuri Linux:

```
./example.sh fizzbuzz Linux
```

Kugira ngo ukoreshe urwo rugero rumwe kuri OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Kugira ngo ukoreshe urugero ubanje kubaka (build) bundi bushya:

```
./example.sh fizzbuzz OBSD clean
```

## Ibizamini by'ibice (unit tests)

Kugira ngo ukoreshe ibizamini by'ibice:

```
./runtests.sh
```

Kugira ngo ukoreshe ibizamini by'ibice utabanje kubaka (ugerageza gusa):

```
./runtests.sh nobuild
```

## Kubaka

Kugira ngo wubake uhereye kuri kode y'inkomoko kuri Linux:

```
make clean
ISO="en" make
```

Kuri OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Kugira ngo wubake plugin ya seriveri kuri Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Kugira ngo wubake plugin ya seriveri kuri OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Muraho isi

Nyuma y'uko dosiye igeze kuri mudasobwa yawe, ushobora kuyifungura (extract)
hanyuma ugatangiza xo ukoresheje itegeko rikurikira:

```
xo
```

Kugira ngo ukoreshe XOScript, bika porogaramu nka dosiye wongeraho umugereka -xo
(si itegeko). Byongeye kandi, shyira izina rya dosiye ya porogaramu yawe
nyuma y'itegeko rya XOScript:

```
xo myprogram.xo
```

Iyo ukoresheje itegeko rya XOScript uhaye dosiye ya porogaramu yawe nk'ikinyuranyuzo
(parameter), xo izasoma kandi ikore dosiye ya porogaramu yawe.

{{note}}
Ushobora kandi gutangiza porogaramu yawe uyikurura ukayishyira ku kimenyetso (pictogram) cya xo.
{{/note}}

{{warning}}
Kuri sisitemu zimwe ugomba kubanza guha xo uburenganzira bwo gufungura
amasomero ahinduka (dynamic libraries).
{{/warning}}

Umuco uvuga ko porogaramu ya mbere mu rurimi rushya rwa porogaramu
igomba kuba ari nk'indamutso ku isi. Muri XOScript, porogaramu nk'iyo ya
**Hello world** imeze itya:

@test598

Iyo iyi nyandiko ibitswe muri dosiye, urugero hello.xo, ishobora gukoreshwa
itya: .

xo hello.xo

Hello world


Ushobora kubona ibisohoka muri porogaramu mu idirishya ry'umukara ryerekanywe haruguru.
Muri iki gitabo cyose, ubwo buryo bumwe bwo kwerekana buzakoreshwa
mu kugaragaza ibisohoka.

{{note}}
Ibisohoka cyandikwa gitangiwe n'inyuguti nkuru I.
Muri rusange, ibintu bitangirwa n'inyuguti nkuru
keretse iyo gikora nk'urugero (instance) (nta buryo
bwacyo bwite gifite, gifite amakuru gusa). Ibi bihuye n'imigenzo ya class n'urugero
mu zindi ndimi za porogaramu.
{{/note}}


## Imyandikire (syntax) 

XOScript ni ururimi rwa porogaramu rushingiye *gusa* ku *bintu* (*pure* *object-oriented*). Ibi bisobanura
ko xoscript ibona buri kintu cyose nk'ikintu (object), bityo nta
*bwoko bw'amakuru* (*data types*) bundi bubaho. Mu by'ukuri hari ibikorwa bitatu by'ibanze bisanzwe
muri porogaramu yanditswe muri XOScript: *guha agaciro* (*assigning*), *kohereza ubutumwa*
no *gusubiza*. Guhererekanya ubutumwa hagati y'ibintu ni igice cy'ingenzi cya
porogaramu ya XOScript. Ibyo bikorwa bitatu bisanzwe byerekanwa
hasi:


Igikorwa        | Urugero
--------------- | --------
guha agaciro    |  \>\> x := 1. 
ubutumwa bumwe (unary)  | x ikinyabibiri?.
ubutumwa bubiri (binary) | 1 + 2.
ubutumwa bw'ijambo-shingiro (keyword) | x kuva: 0 uburebure: 10.
igisubizo       | <- answer.  


Uyu mutwe uzaguha ishusho rusange y'ururimi XOScript
kandi usobanure amahame yarwo y'ibanze. XOScript ni ururimi ruto kandi
rwubakiye ku bikorwa bitatu (reba igishushanyo) bihinduka hafi
amategeko atandatu y'ikibonezamvugo. Ibyo ni byo byonyine bisabwa ngo umenye neza
ururimi.

Nta mpungenge niba ibintu bitahita bikumvikanira: amabuye yose y'ubwubatsi
azasobanurwa mu mutwe ukurikira (3) kandi amategeko y'ibanze azasubirwamo.
Uyu mutwe, ariko, ahanini ni intangiriro rusange y'ururimi.
Amahame y'ibanze azasobanurwa mu ncamake kandi yerekanwe n'ingero nyinshi
zifite akamaro. Ibisobanuro byose bibura bizatangwa nyuma.

Ibisobanuro (comments) muri XOScript bibanzirizwa n'ikimenyetso \#. Bityo umurongo ukurikira
uzirengagizwa:

```
# iki ni igisobanuro gusa
```

## Impinduka (variables)

Kugira ngo uhe agaciro
impinduka ukoresha ikimenyetso cyo gutangaza impinduka: >>. Izina
ry'impinduka rishobora kugira ibimenyetso byose uretse: <-, :=, imyanya (whitespaces),
utudomo, akitso, utudomo tubiri, utwuguruzo [' '], n'udukubo ().
Byongeye kandi, impinduka ntishobora kugira imirongo myinshi. Menya
ko impinduka idashobora gutangirwa n'umubare cyangwa ikimenyetso cya gukuramo (-).

Izi ni ingero z'impinduka zemewe:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['idolari'].
>> +plus := Ukuri.
>> ijambo-ry-ibanga-ry-ukoresha := ['Pssst!'].
```

Impinduka zitemewe ni nk'izi:


```
>> -123 := ['umubare uri munsi ya zeru'].
>> password of ukoresha := ['Ibanga'].
>> password.of:ukoresha := ['Ibanga'].
>> ,x := 10.
```

{{note}}
Ntugomba guhunga (escape) inyuguti iyo ari yo yose
(harimo utwuguruzo, utwuguruzo tubiri, imbibi
z'inyandiko) muri
inyandiko itaziguye (string literal) igihe cyose bitazana
urujijo kuri lexer.
{{/note}}

Nyuma y'uko impinduka itangajwe, ishobora gukoreshwa uko ubishaka. Ibi bisobanura
ko ari ngombwa gukoresha ikimenyetso cyo gutangaza gusa ku nshuro ya mbere
ukoresheje impinduka (itangazwa).

Mu buryo bw'umwihariko, ntushobora gutangira uko wishakiye guha agaciro
impinduka yawe *(x := 2)*, kuko ugomba kubanza gutangaza impinduka *(\>\>
x := 2)*. Ariko, iyo imaze gutangazwa wemerewe guhindura agaciro kayo
udakoresheje ikimenyetso cyo gutangaza*(\>\> x := 2. x := 3.)*.

Menya ko ari itegeko guha agaciro impinduka igihe
uyitangaza. Bitandukanye n'izindi ndimi za porogaramu, ntiwemerewe
gutangaza impinduka nta gaciro ifite. Ni ngombwa guhuza ku mugaragaro
buri mpinduka n'agaciro k'intangiriro. Ariko, ushobora gutangiza
impinduka ukoresheje ikintu **Ntacyo**. Muri icyo gihe, impinduka ishobora
gufatwa nk'irimo ubusa *(\>\> x := Ntacyo.)*. Mu magambo make, gutangaza
impinduka nta gaciro k'intangiriro ntibyemewe. Bityo,

```
>> x.
```

ntibyemewe kandi bizatanga ubutumwa bw'ikosa.

{{note}}
xoscript ikoresha imbibi zihinduka (dynamic scoping) z'impinduka, kugira ngo
umenye ibisobanuro birambuye reba umutwe witwa Imimaro.
{{/note}}


## Ibitaziguye (literals)

XOScript ibona buri kintu cyose nk'ikintu; ni ukuvuga imibare yose, inyandiko
n'ibice bya kode. Imibare, nka 1, 2, 100, -999 na 1,234 ni
ibintu bya Umubare. Inyandiko zose ziri hagati y'utwuguruzo tumwe ni ibintu
bya Inyandiko. Ibice bya kode byose bihurijwe hagati y'udukubo tugoramye {...} ni
ibintu bya Umumaro.

Igitaziguye     | Ikintu-shingiro | Urugero
--------------- | ------------ | ----------
imibare         | Umubare      | 1,2,3... 
inyandiko       | Inyandiko    | \['hello'\]
umumaro         | Umumaro      | { 1 + 2. }.
                
     
Ibintu nk'imibare n'inyandiko, buri gihe bikomoka ku kintu
shingiro. Urugero, imibare yose ikomoka ku kintu **Umubare**. Inyandiko
zose zikomoka kuri **Inyandiko** naho ibice bya kode byose bikomoka kuri **Umumaro**.
Na byo, ibyo bintu byose bikomoka kuri **Ikintu**, kikaba mu by'ukuri ari
ikintu shingiro cy'ibintu byose.


## Ubutumwa

Gukora porogaramu muri XOScript mu by'ukuri bisobanura
kohereza ubutumwa ku bintu. Imyandikire rusange yo kohereza ubutumwa ku
kintu ni iyi ikurikira:

```
<object> <message>
```

Kugira ngo umenye niba umubare **2**, urugero, ari umubare w'igiharwe cyangwa ikinyabibiri, 
ubutumwa **ikinyabibiri?** bwoherezwa ku kintu **2**:

```
2 ikinyabibiri?
```

Igisubizo kizaba **Ukuri** (nanone ni ikintu). Ubutumwa butazwi
akenshi burirengagizwa n'ibintu; bityo nta kosa rizabaho. Ibintu bimwe (urugero,
imibare cyangwa inyandiko) bisubiza ubutumwa butazwi mu buryo bwateganyijwe
(ibindi kuri iyi ngingo nyuma).

Ikintu gishobora kwakira ubwoko butatu bw'ubutumwa. 

Ubwoko          | Umubare w'ibyinjizwa (arguments)
--------------- | -------------------
Bumwe (unary)   | 0      
Bubiri (binary) | 1     
Ijambo-shingiro (keyword) | 1+    


Ubwa mbere, hari **ubutumwa
bumwe** (unary), reba urugero ruri haruguru, budafite ibyinjizwa. Ubwa kabiri,
hari **ubutumwa bw'ijambo-shingiro** (keyword), bufite icyinjizwa kimwe cyangwa byinshi,
urugero:

```
>> x := Umubare hagati: 1 na: 10.
```

Muri iki gihe ubutumwa **hagati:na:** bwoherezwa kuri **Umubare**, kikaba
ari ikintu shingiro cy'imibare yose. Igisubizo kizaba umubare w'impanuka
uri hagati ya 1 na 10. Hanyuma, hari **ubutumwa bubiri** (binary), bufite
inyuguti imwe gusa n'icyinjizwa kimwe:

```
2 + 3
```

Ibi bisa n'igiteranyo cy'imibare, ariko mu by'ukuri ni ubundi butumwa gusa.
Ubutumwa **+** bwoherezwa kuri **2**, hamwe n'icyinjizwa **3**, bugasubiza
igisubizo **5**. Ubutumwa bubiri bwemerewe kwandikwa nta tudomo tubiri.

Ubutumwa bubiri bushobora gukurikiranywa:

```
>> x := 3 + 2 - 1.
```

Muri iki gice **+ 2** kibanza koherezwa ku kintu cya **Umubare** **3**, ibyo
bikavamo ikintu cya Umubare **5**, nyuma yaho **-1** kigaoherezwa kuri uwo
mubare. Abasomyi bitonda baba bafite ukuri iyo babonye itandukaniro iyi
porotokole igaragaza ugereranyije n'urutonde rusanzwe rw'imibare rw'ibikorwa.
XOScript yirengagiza urutonde rw'imibare kugira ngo ubutumwa bwayo bukomeze
guhuza. Ingaruka yabyo ni uko igiteranyo:

```
2 + 3 * 5 = 25
```

atari 17.

Ibi byakozwe ku bushake. Udukubo dushobora gukoreshwa mu guhindura urutonde:

```
2 + (3 * 5) = 17
```

Ibintu byinshi byisubiza ubwabyo nk'igisubizo ku butumwa
runaka. Ibi bifite akamaro kuko bishishikariza gukomeza ibiganiro n'icyo
kintu ukacyoherereza ubundi butumwa bukurikiraho:

```
Ibisohoka andika:
[' muraho '] kata-imyanya inyuguti-nkuru.
```

```
MURAHO
```

Hano, ubutumwa bubiri bwoherezwa ku kintu **Inyandiko**: **kata-imyanya**, bugakurikirwa
na **inyuguti-nkuru**.

Mu gice gikurikira, gukoresha akitso ni ngombwa kugira ngo herekanwe
ko ubutumwa bushya buje. Bitabaye ibyo, XOScript izayoberwa.

```
Ibisohoka andika: ['Hello!'], umurongo-mushya.
```

Ubwa mbere, ubutumwa **andika:** bwoherezwa ku kimenyetso cy'ikaramu bugakurikirwa na
**umurongo-mushya**. Hatabayeho akitso, XOScript yakeka ko ushaka kohereza
**umurongo-mushya** kuri **inyandiko** **Hello!**, igikorwa kidafite akamaro.

Urutonde ubutumwa bukorwamo ni uru rukurikira: kuva ibumoso ujya iburyo;
tangirira ku butumwa buri mu dukubo hanyuma ubutumwa bumwe (unary). Hakurikiraho
ubutumwa bubiri (binary), hanyuma urangirize ku butumwa bw'ijambo-shingiro. Reba urugero
ruri hasi:

```
Ibisohoka andika: 0.5 egereza-umubare + (2 - 1), umurongo-mushya.
```

XOScript buri gihe isoma kuva ibumoso ijya iburyo: ubwa mbere, ubutumwa **andika:**
bwoherezwa kuri Ibisohoka bugakurikirwa n'ubutumwa **umurongo-mushya**. Mu
cyinjizwa ubwacyo, XOScript isoma kuva ibumoso ijya iburyo, bityo **0.5 egereza-umubare**
hanyuma **+**.

{{note}}
Ubutumwa umurongo-mushya bwongera inyuguti y'umurongo mushya ku nyandiko.
Izina ry'ubu butumwa ryavuye kuri sisitemu za telegaramu.
Ubutumwa bwo muri sisitemu za telegaramu
bwakundaga gukoresha ijambo STOP mu kugaragaza iherezo ry'interuro
(kubera ko utumenyetso tw'imyandikire tutizerwaga cyangwa twahendaga).
{{/note}}

Byongeye kandi, **egereza-umubare** ibanziriza **+**, kuko ari
**ubutumwa bumwe** (unary). Bitewe n'udukubo, **2 - 1** kibarwa
mbere, nyuma yaho **1** kigaongerwa ku gisubizo cya **0.5 egereza-umubare** (1).

Igikorwa cyose kizatanga igisubizo **2**, akaba ari na cyo gisubizo
cyandikwa. Nyuma y'akitso hakurikiraho ubutumwa umurongo-mushya, bwimurira akarango (cursor)
ku murongo mushya. Birumvikana ko uburyo bwiza bwo gusobanukirwa neza urutonde
rw'imikorere ya porogaramu za XOScript ari ukwimenyereza.

Ni ngombwa kumenya ko muri XOScript, bitandukanye n'izindi ndimi nyinshi za porogaramu,
imyanya (whitespaces) ari igice cy'ingenzi cy'imyandikire yayo. By'umwihariko
ku butumwa bubiri (binary), imyanya ishobora guteza urujijo.
Buri gihe shyira umwanya nyuma y'ubutumwa bubiri. Ntushobora
guhuza umubare mu buryo butaziguye n'ubutumwa, urugero: 

```
3 + 2
```

bitandukanye na 

```
3 +2
```

Urugero rwa mbere (**3 + 2**), rwohereza
ubutumwa **+** ku mubare **3**, hamwe n'icyinjizwa umubare **2**.
Igisubizo, muri iki gihe, kizaba **5**. Mu rugero rwa kabiri (**3 +2**) ,
ubutumwa bumwe **+2** bwoherezwa ku mubare **3**. Bitewe
n'imimerere, ibyo bishobora gutanga igisubizo gitandukanye cyane.

## Uburyo butabaho

Kohereza ubutumwa ku kintu bitangiza umumaro
wometswe kuri icyo kintu ku izina ry'ubwo butumwa. Iyo wohereje ubutumwa
budasobanutse, ikintu cyakiriye kizirengagiza ubutumwa bwawe
maze gisubize indango yacyo bwite aho kugira ngo itumanaho rikomeze.
Ibi byitwa kohererezanya ubutumwa mu kwihanganira (tolerant message passing).

Urugero:

```
Ibisohoka andika: Ikintu blah, umurongo-mushya.
```

Ibi ntibizatanga ikosa. Bizandika gusa inyandiko **Ikintu**.


## Igenzura ry'urujya n'uruza (control flow)

Muri XOScript nta mpamvu yo kugira amategeko y'ikibonezamvugo yihariye ya *loops* na
*ifs*. Interuro ya if ni ubutumwa bworoshye **ukuri:** cyangwa **ikinyoma:**
bwoherezwa ku kintu **Ukuri** cyangwa ku kintu **Ikinyoma**:

```
2 ikinyabibiri? ukuri: {
	Ibisohoka andika: ['Kabiri ni umubare w'ikinyabibiri'], umurongo-mushya.
}.
```
Mu rugero rubanziriza uru, ubutumwa **ukuri:** bwoherezwa kuri **Ukuri**, (igisubizo
ku kibazo: ese 2 ni umubare w'ikinyabibiri?) Nk'icyinjizwa hoherezwa
igice cya kode cy'inyongera: ikintu cya **Umumaro**. Uyu mumaro wandika
kuri ecran ko 2 koko ari umubare w'ikinyabibiri.

Nta n'impamvu yo kugira amategeko yihariye y'imyandikire ya *loop*. Kugira ngo
ukoreshe igice cya kode inshuro eshatu, ohereza gusa **\*** hamwe n'icyinjizwa
**3** kuri iyo **Umumaro**:

@test5

Muri iki gice cya kode **i** ni indangabubiko (index). Bityo ku nshuro ya mbere Umumaro
ukorwa, **i** ingana na 0, ku nshuro ikurikira ukorwa, **i** = 1 bityo
bityo.

Reka turebe urundi rugero. Iyo imbonerahamwe y'ihindura igomba
gucapwa kuva kuri *kJ* (kilojoule) ujya kuri *kcal* (kilocalorie) mu ntambwe za 100,
reba hasi imyandikire ikwiye:

@test599

Hano, nimero y'umurongo urimo ihererekanywa ku kinyuranyuzo (parameter)
**:line**. Mu ntangiriro y'umumaro, ibinyuranyuzo by'umumaro
bisobanurwa. Ibinyuranyuzo bidakoreshejwe biguma ari ubusa (**Ntacyo**). Ibinyuranyuzo
buri gihe bishyirwa mu ntangiriro y'umumaro, ako kanya nyuma y'agakubo
kagoramye ka mbere kandi bibanzirizwa n'utudomo tubiri.

Ubutumwa **igihe-cyose:**, ni uruvange rwa *loop* na *condition*.
Imimaro ibiri ishobora guhuzwa hakoreshejwe ubutumwa **igihe-cyose:**. Umumaro wakira
uzakomeza gukora kugeza igihe umumaro uri nyuma y'utudomo tubiri uzatanga igisubizo
kibi (negative). Urugero:

@test600

Mu gice cya kode cyerekanywe haruguru **1** yongerwa kuri **x** igihe cyose
**x** iri munsi ya **5**. Iyo bitakiri uko, umumaro wa kabiri
uzasubiza **Ikinyoma**, bityo, ikorwa ry'umumaro wa mbere
rizarangira. Menya ko **x** yasobanuwe hanze y'umumaro
kandi ikaba ari impinduka rusange (global). Kugira ngo umenye byinshi ku mategeko y'imbibi,
reba umutwe ujyanye n'Imimaro.

## Kwinjiza agaciro mu nyandiko (string interpolation)

Urutonde rwa *kJ/kcal* rushobora gutunganywa
neza kurushaho. Byaba byiza urutonde rumeze rutya:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Iyo uhinduye ibisohoka wifuza ukabigira icyitegererezo, imyandikire yacyo
yaba iyi:

```
number1 kJ ➞ number2 kcal
```

Ibi bisobanura ko **number1** ihagarariye agaciro ka kJ naho **number2**
agaciro ka kcal. Uku ni ko kwinjiza agaciro mu nyandiko bikora muri XOScript. Nta
mategeko yihariye y'ikibonezamvugo akenewe kuri ibi muri XOScript. Ohereza gusa
ijambo rigomba gusimburwa ku nyandiko hamwe n'inyandiko isimbura
nk'icyinjizwa:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Igisubizo:

```
100 kj ➞ 23.9 kcal
```

Iri tegeko ryo gusimbuza rikora kuri buri butumwa butasobanuwe bwakiriwe
n'ikintu cya **inyandiko**. Buri butumwa butamenywe n'ikintu cya
**inyandiko**, buzasobanurwa bitya: *simbuza inyandiko y'ubutumwa
inyandiko iri mu cyinjizwa cy'ubutumwa.* Ushobora guhindura
porogaramu bitya:


@test601


Kugira ngo wirinde urujijo ku butumwa bushobora cyangwa budashobora gukoreshwa nk'igisimbura,
ni byiza gushyiraho ikimenyetso cy'icyitegererezo nka &lt; &gt;
ku bice by'inyandiko biri mu cyitegererezo
bigomba gusimburwa.

## Ibisubizo bisubizwa (return values)

Kugira ngo usubize ubutumwa hakoreshwa akambi ko gusubiza
(*<-*). Urugero rukurikira rwerekana uko wakora umurimo
wo kubara ijanisha:

@test602

Nyuma y'uko umurimo usobanuwe kandi ugahabwa impinduka **percentage**,
ubutumwa **shyira-kuri:na:** bwoherezwa hamwe n'ibyinjizwa **100** na **7**.

Ibi bizakora umurimo ukoreshejwe kuri **100** na **7**, ni ukuvuga 7% bya 100.
Hakoreshejwe akambi ko gusubiza, igisubizo gisubizwa kivuye ku murimo kijya
kuri porogaramu nyamukuru.

## Kwagura

Nubwo iyi kode yemewe, ifite inenge
kuko urutonde rw'ibyinjizwa rugomba kwibukwa. None se, kuki tutayandika
itya: *7 percent of: 100 *? Ibyo byagaragara ari *karemano*
kurushaho. Kugira ngo ibi bishoboke, tugomba guhindura ikintu kibyara
**7**, ari cyo kintu **Umubare**, kugira ngo cyumve
ubutumwa **percent of:**. Ibi bishobora kugerwaho twohereza **bigeze:kora:** ku
kintu Umubare, bitya:

@test603

Kubera ko ijanisha, muri iki gihe, ari umubare ubwawo, twerekeza kuri ubwacyo,
ijambo-shingiro *ubwacyo*. Mu magambo make, ikimenyetso ubwacyo gisobanura: *ohereza ubu
butumwa kuri njye-ubwanjye*.

# Ibintu

{{messages}}

Uretse guhindura no kwagura ibintu bisanzweho, ushobora kandi kurema
ibintu bishya ubwawe wohereza gusa ubutumwa **gishya**. Tuvuge ko
wifuza kurema ikintu cya fagitire gisaba ko nimero zikurikirana
uko bikwiye, muri icyo gihe, uzabanza gukenera ikintu cya fagitire.

Kubera ko buri kintu gikomoka ku kindi kintu, na cyo amaherezo
kigakomoka ku kintu shingiro cy'ibintu byose cyitwa Ikintu,
hagomba gufatwa icyemezo cy'ikintu muri ibyo bindi ikintu cyawe
gishya kizubakiraho. Ikintu cyawe gishya kiragwa imiterere yose y'ikintu
cyubakiyeho, ni ukuvuga icyo ubutumwa **gishya**
bwoherejweho mbere.

Muri uru rugero hahiswemo ikintu kidafite aho kibogamiye, kidafite
imiterere myinshi cyarazwe. Ibi bituma guhitamo byoroha, kuko muri
icyo gihe ikintu gishya gishobora kubakira ku kintu shingiro ubwacyo, ari cyo
**Ikintu**. Imyandikire ya sisitemu ya fagitire yifuzwa izaba itya:

@test604

Nimero ya fagitire y'ubu ibikwa mu kintu, ni yo mpamvu hari
ijambo-shingiro **icyacyo** rishyizwe imbere yayo. Ibi byitwa *umutungo* (*property*);
ibisobanuro birambuye bizakurikira.

Ibigo bimwe bihitamo ko umwaka ushyirwa muri nimero za
fagitire. Muri icyo gihe, ushobora kurema ikintu gishya cya fagitire cyubakiye ku
kintu cya fagitire cyabanje, ariko giha ugikoresha uburyo bwo
kwinjiza umwaka runaka:

@test605

Nta mpamvu yo kongera kwandika ishyirwa mu bikorwa ry'ubutumwa **umubare**,
kuko burazwe na **ikintu cya fagitire** cyanditswe mbere;
bityo, kode ya kera ishobora kongera gukoreshwa. XOScript nta bitekerezo
nka classes n'ibindi bifitanye isano na zo igira. Ibi bisobanura ko ibintu
bishobora kuraga gusa ku bindi bintu, ibizwi kandi nka *iragwa rishingiye ku
cyitegererezo* (*prototypical inheritance*).

Noneho, tugaruke ku mitungo. Imitungo y'ikintu ishobora kugerwaho gusa
*imbere mu ruhererekane rw'ibintu*, bityo iyo mitungo
ntishobora kubonwa n'ibindi bintu.

Bitandukanye n'izindi ndimi za porogaramu, imitungo yose y'ibintu
igaragara gusa ku kintu cyaremye uwo mutungo no ku
bintu bigikomokaho. 

Uburyo bukoreshwa kenshi ni ugukoresha ikintu nk'*igishushanyo-mbonera* (*blueprint*),
nk'uko bimeze, urugero, ku mafagitire yavuzwe mbere.
Urundi rugero rwiza ni **Point**. Tuvuge ko ukora
porogaramu ya mudasobwa ibara ikoresheje utudomo ku ikarita. Ushobora
gukora ikintu **Point** kirimo imitungo ya
x-coordinate na y-coordinate, izagezwa ku
isi yo hanze binyuze ku butumwa:

@test606

Ubutumwa **=** bugereranya utudomo tubiri hakoreshejwe ubutumwa **na:**.
Igereranya rya mbere ritanga **Ukuri** cyangwa **Ikinyoma**. Ibi ni ibintu
bya buliyani (boolean). Iyo wohereje ubutumwa **na:** ku kintu Ukuri, kandi
ikintu cy'icyinjizwa kiri nyuma y'utudomo tubiri na cyo ari **Ukuri**, uzongera
kubona igisubizo **Ukuri**. Iyo kimwe muri byo ari **Ikinyoma**, uzabona
igisubizo **Ikinyoma**. Menya ko akadomo kamwe kadashobora gusoma coordinates
z'akandi. Ni ngombwa kohereza ubutumwa ku kandi kadomo ugasaba
ayo makuru: **x-coordinate** na **y-coordinate**. Erega, nk'uko
byasobanuwe, imitungo ishobora kuboneka gusa imbere mu
muryango w'ikintu ubwawo. 

Menya ko ubutumwa **=** bukoreshwa hano mu gukora igereranya ry'utudomo.
Nanone, hashoboraga gukoreshwa ubundi butumwa, nka:
**is:** cyangwa **equal:**, ariko kongera gukoresha inyuguti **=** byasaga
n'ibikwiye muri iki gihe.

## Iragwa (inheritance)

Ushobora kongera gukoresha kode yanditswe mbere kugira ngo urema uruhererekane
rw'ibintu. Urugero:

```
>> Inyamaswa := Ikintu gishya.
>> Imbwa := Inyamaswa gishya.
>> Pudeli := Imbwa gishya.
```

Muri iki gihe, **Dog** iraga imyitwarire yose n'imitungo
ya **Animal** kandi, na cyo, ikintu **Animal** kiraga imyitwarire yose ya
**Ikintu**, ikintu shingiro cy'ibintu byose.


## Gusimbura imyitwarire (overriding)


Mu rugero rukurikira haremwa ubwoko bushya bw'urutonde:
**Combination**, aho buri kintu kirimo cyizezwa ko kidasubirwamo. Imimaro
y'urutonde yongera gukoreshwa binyuze mu iragwa:

@test607

Reba uko **red** ya kabiri ikurwa mu rutonde.

Rimwe na rimwe, bishobora kuba ngombwa gusimbura imyitwarire y'ikintu.
Urugero, iyo uteranya imibare kandi ibipimo bigomba
kwitabwaho. Mu rugero rukurikira haremwa ikintu **Size**.
Iki kintu gisubiza umubare, mu gihe cyo guteranya, wita
ku gipimo cy'umubare ugomba kongerwaho. Ikintu **Umubare**
kigenzura niba ari *inches* cyangwa *foot*. Kode ya porogaramu
yashoboraga kumera itya:

@test608

## Kwihamagara (recursion)

Mu rugero rubanziriza uru, **ikimenyetso** cyo guteranya kirasimburwa. Menya
ko amaherezo iteranya rya nyuma rigomba gukorwa, kandi ibyo mu by'ukuri
bibera ku murongo ukurikira:

```
>> igisubizo-nyacyo := ubwacyo + (umubare x ikubisho).
```

None se, XOScript yumva ite ko iki **ikimenyetso** cyo guteranya cyerekeza ku
mitekerereze y'umwimerere yo guteranya?** Urugero, ikindi gisobanuro
cyaba ko XOScript yakohereza incuro nyinshi ubutumwa bumwe ku kintu
kimwe, ibyo bikaba byatera **isubiramo ritagira iherezo** (**endless loop**). Biragaragara ko
iyo atari yo ntego. Iyo wohereje ubutumwa ku kintu,
bwakora kode imwe neza neza, XOScript imenya,
muri icyo gihe, ko ari ubutumwa bwo munsi bwasimbuwe bugenewe. Bityo, porogaramu
yawe izahita irindwa ubu bwoko bw'amasubiramo atagira
iherezo. Ariko, iyo koko intego yawe ari ugukoresha umumaro umwe uvuye
mu mumaro urimo, ni ngombwa kubanza kohereza ubutumwa
**kwihamagara**. Muri icyo gihe, igisubizo kizaba isubiramo ritagira
iherezo. Ariko hari aho imirimo yihamagara ifite akamaro, urugero,
tuvuge ko ushaka kubara factorial y'umubare runaka. Muri icyo
gihe, ongeraho gusa ubutumwa **factorial** kuri
Umubare:

@test609

Ibi bisaba kwihamagara. Mu by'ukuri, umurimo ufitanye isano n'ubutumwa
**factorial**, ukeneye kongera gukorwa imbere muri uwo mumaro.
Bityo, ni ngombwa guhamagara umumaro wa factorial uri imbere mu
mumaro wa factorial ubwawo. Nk'itegeko, XOScript ibuza iki gikorwa,
kubera ibyago byo kugwa mu isubiramo ritagira iherezo. Kubera iyo mpamvu,
ni ngombwa cyane kubanziriza ubutumwa ijambo **kwihamagara**. Ibi
bikorwa kugira ngo XOScript imenye ko ari
umugambi wawe gukora umurimo umwe, kandi ko utakoze ikosa.

## Ibintu bisa na classes

Nubwo xoscript idatanga classes, kwigana imyitwarire isa
n'iya class biroroshye cyane. Simbura gusa ubutumwa gishya.

```
>> Inyamaswa := Ikintu gishya.
Inyamaswa bigeze: ['gishya'] kora: {
	<- ubwacyo gishya tegura.
}.

Inyamaswa bigeze: ['tegura'] kora: {
	icyacyo ijwi := ['?'].
	icyacyo amaguru  := 4.
}.
```

Mu gice cya kode kiri haruguru, turema ikintu cyitwa Animal.
Iki kintu gikora nk'*igishushanyo-mbonera* cy'ubwoko bwose bw'inyamaswa
nk'imbwa n'injangwe. Ikintu kibyara Animal cyandikwa
na A nkuru kugira ngo herekanwe ko ari ikintu gisa na class.
Hanyuma dusimbura ubutumwa gishya twandika uburyo bwacu bwite bwa gishya.
Muri iki gihe bwohereza ubutumwa gishya kuri ubwacyo, bugakurikirwa n'ubutumwa
tegura. Kubera ko xoscript ibuza kwihamagara mu buryo busanzwe ibi ntibizateza
isubiramo ritagira iherezo. Ahubwo, izohereza ubutumwa gishya ku kintu
kibyara (Ikintu) bikavamo urugero (instance) rushya rwa Animal. Bityo turema
ikintu gishya, cyubakiye ku kintu kimwe twaremeye uburyo bwacu bwa gishya.
Ibi byemewe rwose. Noneho twohereza kandi ubutumwa tegura, ibi bituma
ikintu Animal kigira agaciro gasanzwe ku mitungo yacyo. Mu buryo busanzwe
inyamaswa igira amaguru 4 kandi ijwi ntirizwi (ni yo mpamvu hari akamenyetso k'ikibazo).
Kugira ngo turema urugero rushya rwa Animal yacu, twavuga gusa:

```
>> a := Inyamaswa gishya.
```

Noneho tubona urugero rushya rwa Animal rufite amaguru 4, ijwi ritazwi kandi
n'uburyo bwa tegura. Nk'uko bimeze mu zindi ndimi za OOP natwe dushobora
kwagura Animal yacu:

```
>> Imbwa := Inyamaswa gishya.
Imbwa bigeze: ['tegura'] kora: {
	ubwacyo tegura.
	icyacyo ijwi := ['iramoka'].
}.
```

Dushobora kubigerageza byoroshye twongeraho uburyo bwa inyandiko:

```
Inyamaswa bigeze: ['inyandiko'] kora: {
	<- icyacyo amaguru inyandiko + icyacyo ijwi.
}.
```

Reka tubishyire hamwe byose:

@test13


Kurema ikintu gishyizwe mu mimerere runaka y'intangiriro, ni
ikibazo gikunze kubaho. Tuvuge ko ikintu **Rectangle** kigomba kuremwa,
kugira ngo hamenyekane umuzenguruko n'ubuso. Imyandikire ishoboka yaba:


```
>> Urukiramende := Ikintu gishya.

Urukiramende bigeze: ['ubuso'] kora: {
	<- icyacyo uburebure * icyacyo ubugari.
}.
```

Biragaragara ko gushyiraho uburebure n'ubugari ari ngombwa mbere. Kubera
iyo mpamvu, ubutumwa **uburebure:** na **width:** bushobora kongerwaho:


```
Urukiramende bigeze: ['length:'] kora: { :uburebure
	icyacyo uburebure := uburebure.
}.

Urukiramende bigeze: ['width:'] kora: { :ubugari
	icyacyo ubugari := ubugari.
}.

```

Uru rukiramende rushobora noneho gukoreshwa bitya:


```
>> urukiramende := Urukiramende gishya length: 2, width: 3.
Ibisohoka andika: urukiramende ubuso.
```

Ariko, iyo igenamiterere ry'intangiriro ry'uburebure n'ubugari ryibagiranye,
hazaboneka ubutumwa bw'ikosa:

```
>> urukiramende := Urukiramende gishya.
Ibisohoka andika: urukiramende ubuso.
```

izatanga ikosa rikurikira:

```
Urufunguzo ntirwabonetse:uburebure
```

Kugira ngo ibi birindwe, ni byiza ko urukiramende
buri gihe rugira uburebure n'ubugari by'intangiriro, urugero 0. Bityo, muri
iki gihe, ni ngombwa **gusimbura** ubutumwa **gishya**.

@test610

Iyo dusimbuye ubutumwa gishya mu by'ukuri tuba twigana **class**.

Isi ya XOScript yuzuyemo ibintu by'amoko atandukanye, biba
biri ku murongo kuri porogaramu yawe kuva mu ntangiriro. Mu mitwe ikurikira,
ibi bintu by'ibanze byose bizasobanurwa.

## Amafoto y'imimerere (snapshots)

Ushobora kubika ikintu (hamwe n'imimerere yacyo y'ubu) kuri disiki ukoresheje:

```
ikintu-cyanjye save-as: ['saved.bin'].
```

Kugira ngo wongere uzane ikintu uvuye kuri disiki:

```
>> ikintu-cyanjye := Ikintu load-from: ['saved.bin'].
```

Amafoto y'imimerere ashobora gukoreshwa mu kubika imimerere runaka cyangwa kunoza umuvuduko.
Gufungura ifoto y'imimerere birinda lexing, parsing n'igenamiterere rya porogaramu.
Byongeye kandi, mu gihe kizaza, hashobora kongerwaho izindi nyungu z'umuvuduko
ku mafoto y'imimerere, nko kunoza imiterere imwe n'imwe cyangwa kumenya no
kunoza inzira zikoreshwa cyane (hot paths).

{{warning}}
Amafoto y'imimerere ni ubushobozi bukiri mu igerageza, ntukabukoreshe mu bikorwa nyabyo (production).
Kugira ngo ufungure ubushobozi bukiri mu igerageza, kora compile ukoresheje -D EXPERIMENTS.
{{/warning}}


@test712

# Ikintu Ntacyo

{{messages}}

Ikintu Ntacyo
gihagarariye ubusa, cyangwa kurushaho, ukubura kw'amakuru. Rimwe
na rimwe, uzakira iki kintu nk'igisubizo ku butumwa, mu gihe
igisubizo ari **ntacyo**. Ikibazo cy'ingenzi kurusha ibindi
wabaza ikintu **Ntacyo** ni: **Ntacyo?**. Igisubizo
kizahora ari **Ukuri**.

```
Ibisohoka andika: Ntacyo Ntacyo?.
```

igisubizo:

```
Ukuri
```

Ikindi kintu cyose kitari **Ntacyo** kizasubiza **Ikinyoma**. Igice
cya kode kiri haruguru gishobora gusa n'icya filozofiya, nyamara ikintu **Ntacyo**
rwose gifite imikoreshereze ifatika cyane. Urugero, uzakira
ikintu Ntacyo nk'igisubizo mu gihe usabye ikintu cyo mu
rutonde kitabaho. Ushobora kandi gukoresha ikintu Ntacyo
niba ushaka gutangaza impinduka, ariko udashaka kugena agaciro
kayo ubu. Ahubwo, **uyiha** gusa agaciro kihariye **Ntacyo**. Muri
XOScript ntibyemewe gutangaza impinduka nta gaciro, nk'uku:


```
>> agaciro.
```

Ahubwo, ugomba kwandika ibi bikurikira:

```
>> agaciro := Ntacyo.
```

@api_None_base

# Buliyani (booleans)

{{messages}}

Bitandukanye n'indimi nyinshi za porogaramu zikunzwe mu gihe cyo kwandika ibi,
XOScript itanga ikintu kimwe gusa cya Ukuri n'ikintu kimwe gusa cya Ikinyoma.
Mu yandi magambo, buri gihe wanditse **Ukuri** ntibisobanura ko
hari ikintu gishya cyaremwe. Ahubwo, buri gihe ukoresha indango. Ibi
bisobanura ko iyo wanditse ibi bikurikira:

\>\> x := Ukuri.

**x** yerekeza ku kintu **Ukuri**. Kode y'ibisabwa (conditional) n'amasubiramo na byo
bigenzura iyi ndango. Muri XOScript, igisobanuro cya **Ukuri** na **Ikinyoma**
ntigihamye. Mu by'ukuri, porogaramu ya XOScript ihungabana cyane kubera
interuro nk'iyi:

Ukuri := Ikinyoma.

Ingaruka z'ibikorwa nk'ibyo ntizisobanuwe, ariko bikomeza kuba igikorwa
cyemewe bityo cyemerewe ku mugaragaro. Byongeye kandi, hari ikintu
Boolean, kikaba ari ikintu shingiro cya **Ukuri** na **Ikinyoma**, kuko byombi
bikomoka kuri icyo kintu shingiro. Ariko ikintu Boolean ubwacyo
nta mikoreshereze ifatika gitanga.

## Imitego

Witondere gukoresha **na:** na **cyangwa:**

```
Ibisohoka andika: (Ikinyoma or: Ukuri or: Ukuri), umurongo-mushya.
Ibisohoka andika: (Ikinyoma cyangwa: Ukuri, cyangwa: Ukuri), umurongo-mushya.
```

Bitanga

```
Ikinyoma
Ukuri
```
kuko ubutumwa **cyangwa:** bwakira icyinjizwa kimwe gusa. Ubutumwa bwa mbere
bwohereza **cyangwa:cyangwa:** kuri Ikinyoma, kandi ubwo butumwa ntibubaho, bityo ikintu kirengagiza
ubutumwa kikisubiza ubwacyo (Ikinyoma). Ku rundi ruhande, umurongo wa kabiri
wohereza **cyangwa:** bugakurikirwa n'ubundi **cyangwa:** (hakoreshejwe ikimenyetso cyo gukurikiranya, ni ukuvuga akitso: ,).


@api_Boolean_base

# Imibare

{{messages}}

Buri gihe wanditse umubare, urugero 9, -10, cyangwa 3,12, inyuma
y'amarido, XOScript izahindura iyo mibare ikintu cya **Umubare**. Ushobora
kohereza ubutumwa kuri iki kintu cya Umubare, cyangwa ugaha umubare
impinduka hanyuma ukohereza ubutumwa nyuma:

```
10 ikinyabibiri?

>> inoti-ya-cumi := 10.
inoti-ya-cumi ikinyabibiri?

```

Imyandikire yombi iremewe. Ikintu Umubare gisubiza ubutumwa
bukurikira...

Ubwinshi muri ubu butumwa bwisobanura ubwabwo kandi bugufasha gukora
ibikorwa by'imibare cyangwa igereranya.

{{note}}
Menya ko ushobora gukoresha ≤ ≥ ≠ × na ÷ aho gukoresha ibisa na byo bya ASCII.
Ibi biterwa n'ibyo ukunda.
{{/note}}

Itandukaniro riri hagati y'ubutumwa bubiri bw'imibare (+) n'ubundi
bwabo bw'ijambo-shingiro (ongeraho:) ni uko ubwa mbere busubiza
umubare mushya, ari wo gisubizo cy'igikorwa, mu gihe ku bwa
kabiri ikintu ubwacyo gihindurwa. Ibi byerekanwa mu
rugero rukurikira:

@test597

Mu rugero ruri haruguru, b = 4 naho a = 3. Hakoreshejwe **ongeraho: 2** agaciro
ka a kongerwaho 2, mu gihe **+ 3** irema umubare mushya
ungana na a + 3. Ni ko bimeze no ku bindi bikorwa by'imibare, urugero,
gukuba. Ukoresheje ikimenyetso cyo gukuba, uzabona
ikintu gishya nk'igisubizo. Mu gihe ukoresheje ubutumwa **kuba-na:**,
uzakuba umubare ubwawo.

Hakoreshejwe ubutumwa **hagati:na:**, urugero muri: **Umubare
hagati: X na: Y**, uzabona umubare uri hagati ya X na Y. Muri ubu
buryo, umubare w'impanuka uwo ari wo wose ushobora gukorwa:

```
>> a := Umubare hagati: 1 na: 10.
Ibisohoka andika: a, umurongo-mushya.
```

Guhera kuri verisiyo 1.4, igikoresho cyubatswemo gikora imibare y'impanuka muri xoscript
gitekanye mu rwego rwa kriptografiya (cryptographically secure) uko tubizi.

Ushobora kongeraho **igipimo-cyumubare** ku mubare, urugero, **6
apples**. Buri butumwa butamenywe
n'umubare buzafatwa nk'igipimo cy'umubare. Ushobora kubona igipimo cy'umubare
cy'umubare ukoresheje ubutumwa igipimo-cyumubare:

Igipimo cy'umubare mu by'ukuri ni ikintu cy'inyandiko kibikwa hamwe n'ikintu
cya Umubare. Igipimo cy'umubare na cyo kicapwa nyuma y'umubare mu
gikorwa cya **andika:**. Ibipimo by'umubare bishobora gukoreshwa mu guteranya amafaranga
y'amoko avanze, urugero. Mu guteranya amafaranga, ushobora gusaba
ibipimo byayo. Urugero rwa porogaramu rukurikira rwerekana iri
hame hakoreshejwe igikoresho cyo kubara amafaranga ya kera (kuko igipimo
cy'ivunjisha gikomeza guhagarara neza!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Inyandiko (strings)

{{messages}}

Buri gihe inyandiko ishyizwe hagati y'**udukubo n'utwuguruzo** ['...'] ,
XOScript izakurema ikintu gishya cy'inyandiko. Ariko, menya
neza ko ukoresha utwuguruzo dukwiye. Akuguruzo ko mu
ntangiriro y'inyandiko gatandukanye n'ako ku iherezo (ibi bigufasha
gukoresha akuguruzo kamwe utagombye kugahunga (escape)).

## UTF8

Inyandiko muri xoscript akenshi ziba zirimo inyandiko yanditse muri utf8. Nubwo
mu buryo bwa tekiniki bishoboka ko inyandiko irimo ibintu bya binary cyangwa bitari utf8,
birasabwa gukoresha blobs kuri ibyo. Blobs
zitangwa na plugin ya seriveri (reba umutwe ffi).
Muri rusange blobs/ffi zitangwa
hashingiwe kuri plugin/urubuga, kuko zifitanye isano n'urubuga
n'imiterere ya mudasobwa (ffi/blobs). Intangiriro y'ururimi rwa script igerageza
kuguma idashingiye ku rubuga runaka uko bishoboka kose.

## Guhindura ubwoko (casting)

Ushobora gukora kopi ya buri kintu
ifite ubwoko butandukanye ukoresheje ubutumwa bukurikira:

Ubutumwa | Igisubizo
------- | ------
umubare  | Bihindura umubare
inyandiko  | Bihindura inyandiko
buliyani    | Bihindura buliyani
  
Amategeko akurikira **arakurikizwa**:

ubutumwa  | Ntacyo      | Buliyani               | Umubare                | Inyandiko      | Ibindi              
-------- | --------- | --------           | --------              | --------  | --------
buliyani     | Ikinyoma     | ntibikurikizwa                | 0→Ikinyoma ibindi→Ukuri     | Ukuri      | Akenshi Ukuri
umubare   | 0         | Ikinyoma→0 Ukuri→1 | ntibikurikizwa                       | ['n']→n | Akenshi 1
inyandiko   | ['Ntacyo']  | ['Ikinyoma']/['Ukuri'] | ['n']                 | ntibikurikizwa       | Biterwa

## Gukoporora

Indangagaciro muri XOScript buri gihe zihererekanywa **hakoreshejwe indango** (by reference). Mu zindi ndimi
biterwa n'ubwoko bw'agaciro, muri XOScript hari uburyo bumwe gusa,
hakoreshejwe indango. XOScript ntijya ikora kopi y'agaciro. Kugira ngo ukoporore ikintu,
ugomba kohereza ubutumwa **koporora**. 

@test611

Hano, ushobora kuba wari witeze ko ibisohoka byaba Dolly, aho
kuba Donny. Ariko si ko bimeze kuko amazina yombi yerekeza ku kintu
kimwe. Iyo ukoresha isubiramo, hari ibisa n'ibyo bibaho:

@test612

Mu by'ukuri, XOScript **buri gihe** ikoresha indango, bityo kuri **:quantity**
isubiramo ryerekanywe haruguru na ryo ryerekana indango y'ikintu
kiri mu rutonde.

Kugira ngo ukoporore ikintu, ugomba kugaragaza iki gikorwa
**ku mugaragaro**:

@test613

Iyo wohereje ubutumwa bumwe (unary) **koporora** ku nyandiko, ikintu
gisubiza kopi y'icyo kintu cy'inyandiko. Birashoboka gukoporora ibintu bya
Umubare, ibintu bya buliyani, intonde n'inkoranyamagambo mu buryo bumwe.

Ushobora kandi gusobanura uburyo bwawe bwite bwo gukoporora, ndetse ibi ni
ngombwa iyo uremye ibintu byawe bwite. Uburyo busanzwe
bwo gukoporora urutonde bukora kopi yo hejuru gusa (shallow copy), burema
urutonde rushya rurimo ibintu bimwe.

@test614

Muri iki gihe, 4 yongerwa kuri kopi gusa.
Ariko, kubera ko kopi ari iyo hejuru gusa, ibintu biri mu ntonde zombi
ni bimwe.

@test615

Bityo niba twongeyeho 2 kuri buri zina riri muri kopi, urutonde
rw'umwimerere na rwo rugerwaho.

Kugira ngo dukemure ibi dukeneye gukora **kopi yimbitse** (deep copy). Igikorwa nk'icyo cyo gukoporora
urutonde gishobora kwandikwa bitya:

@test616

Nanone, menya ubutumwa kwihamagara, ubu butumwa ni ngombwa
kubwohereza mbere y'ubutumwa koporora.

Ni ngombwa kuzirikana ko nubwo kopi y'ikintu
akenshi isa n'umwimerere, mu by'ukuri itazigera
iba kimwe na wo. Ikintu shingiro gisobanura ubutumwa **equal:**,
bushobora gukoreshwa mu kugereranya umwirondoro w'ibintu. Reba
urugero rukurikira:

@test617

## Ihindura ritagaragara (implicit conversion)

XOScript ikoresha **ihindura ritagaragara** mu guhindura ibintu. Kugira ngo icape
urutonde kuri ecran, XOScript izohereza, urugero, ubutumwa
*inyandiko* imbere mu rutonde. Ibi bishobora kugira akamaro cyane, mu
gihe wifuza gucapa urutonde nk'urutonde rutandukanyijwe n'utwitso. Ubutumwa
*inyandiko* bushobora gusimburwa: 

@test620

@api_String_base
@api_Format_base


## Inyandiko za seriveri

Ubushobozi bukurikira bwa Inyandiko bwongerwaho na
plugin ya Server.

@api_String_server

# Imimaro (functions)

{{messages}}

Ushobora guhuriza kode hagati ya { na }, maze ikaba umumaro.
Muri xoscript rimwe na rimwe dukoresha kandi ijambo umurimo cyangwa gusa
igice cya kode.

Ushobora gukoresha umumaro wohereza ubutumwa *tangira*.


```
{ Ibisohoka andika: 123, umurongo-mushya. } tangira.
```

Niba umumaro wawe wakira ibyinjizwa, koresha **shyira-kuri:**.

```
{ :a Ibisohoka andika: a, umurongo-mushya. } shyira-kuri: a.
```

Reba kandi ingero ziri hasi.
Kubera imiterere yoroshye cyane, umumaro ushobora kugira
aho usubiriza hamwe gusa. Kugira ngo wirinde umutwaro w'inyongera cyangwa gushyira
ibisabwa byinshi imbere mu bindi, ushobora gukoresha uburyo-bukurikizwa (procedure) (ari kimwe no gukoresha
ikimenyetso cyo gukuba gifite icyinjizwa 1):

```
{
  (a = 1) ukuri: { x := 1. }, hagarika-isubiramo.
  (a = 2) ukuri: { x := 2. }, hagarika-isubiramo.
} uburyo-bukurikizwa.
```

Muri ubu buryo, (a = 2) ntizasuzumwa niba a = 1.
Byongeye kandi, muri ubu buryo ntukeneye ubutumwa bwa ukuri: buri imbere mu bundi.
Igihe cyose wisanze ushyira ibisabwa imbere mu bindi, tekereza
ku butumwa uburyo-bukurikizwa. Bishobora gutuma kode yawe
yoroha gusoma.


Dore umutego w'ingenzi:

```
{
	Ikinyoma ikinyoma: {
		Ibisohoka andika: ['Soza isubiramo.'].
	}, hagarika-isubiramo.
	
	Ibisohoka andika: ['Ntunyereke.'].

} uburyo-bukurikizwa.

```

Muri iki gihe, inyandiko 'Dont show me' izerekanwa.
Kubera ko **hagarika-isubiramo** yoherejwe kuri Ikinyoma. Niba ushaka gukora
ihagarika, rigomba koherezwa nk'ubutumwa kuri **Ukuri**.
 

```
{
	Ikinyoma ikinyuranyo ukuri: {
		Ibisohoka andika: ['Soza isubiramo.'].
	}, hagarika-isubiramo.
	
	Ibisohoka andika: ['Ntunyereke.'].

} uburyo-bukurikizwa.

```

Bizakora nk'uko byari byitezwe.

## Amakosa adasanzwe (exceptions)

Amakosa adasanzwe ashobora gukemurwa bitya:

```
{ Inshingano 1 } fata-ikosa: { Inshingano 2 }, tangira.
```

Ushobora kandi guteza ikosa muri porogaramu yawe ku bushake; kandi
ubikoze utyo, ugatangiza igice gikemura ikosa. Ibi bikorwa wohereza
ubutumwa **ikosa:** ku murimo urimo nk'uko byerekanwa mu
gishushanyo gikurikira:

```
{
uyu-murimo ikosa: ['Ayi weee!'].
} fata-ikosa: { :ikosa-ryakozwe
Ibisohoka andika: ikosa-ryakozwe.
}, tangira.
```

## Kwinjiza indangagaciro

XOScript iha imirimo uburyo bwo kwinjizamo indangagaciro. Noneho, reba
umurimo uri hasi:

```
>> kohereza := {
	Ikinyamakuru kuri: icyacyo recipient.
}.
kohereza shyiraho: ['recipient']
agaciro: ['info@recipient.org'].
kohereza tangira.
```


Iki gishushanyo cyerekana umurimo w'ibitekerezo, wohereza ibaruwa y'amakuru
kuri aderesi ya imeyili cyangwa **recipient**. Uyu wakira ashobora kwinjizwa
mu murimo, aturutse hanze kandi mbere y'uko umurimo utangira, wohereza
ubutumwa **shyiraho:agaciro:** ku murimo. Ubikoze utyo, agaciro ka
**recipient** gashyirwa mbere mu murimo. Aka gaciro gashobora kandi guhindurwa
hanyuma umurimo ukongera gukoreshwa. Ubu ni uburyo bufite akamaro iyo ukoresha
ibintu bya Task.

## Imimaro irimo ubusa

Imirimo irimo ubusa ntiyemewe. Mu bitekerezo umurimo urimo ubusa wasa
utya: **{}**, ariko XOScript ibifata nk'ikosa ry'ururimi. Niba
ushaka gutangaza umurimo urimo ubusa, ushobora gukoresha ikintu Ntacyo:

```
>> inshingano := Ntacyo.
```

Nubwo, uyu atari umurimo nyawo, ahubwo ari ikintu Ntacyo, ubutumwa tangira
bushobora koherezwa:

```
>> igisubizo-nyacyo := inshingano tangira.
```

Mu by'ukuri ibi ni kimwe na:

```
>> igisubizo-nyacyo := Ntacyo tangira.
```

Kubera ko ikintu **Ntacyo** kitamenya ubutumwa **tangira**, kizisubiza
ubwacyo nk'igisubizo, bityo igisubizo kikongera kuba **Ntacyo**.
Bityo, nta mpamvu yo kugira umurimo urimo ubusa. Kubera imiterere myiza
y'ururimi rwa porogaramu XOScript, ushobora gukoresha gusa ikintu Ntacyo
kuri ibi.

## Imbibi zihinduka (dynamic scoping)

Iyo Umumaro ukeneye impinduka ariko ntuyibone,
ugenzura impinduka z'Umumaro **wawuhamagaye**,
ugakomeza kugenzura uzamuka mu ruhererekane rw'Imimaro.
Iki gikorwa cyo gushakisha gikomeza kugeza impinduka ibonetse.
Niba impinduka ikomeje kutaboneka, hazagaragara ubutumwa bw'ikosa. Ubu buryo bwo gushakisha
impinduka bwitwa **Imbibi zihinduka** (**Dynamic Scoping**).

Kugira ngo twerekane iri hame:

@test618

@api_Code_base

# Ikintu shingiro

{{messages}}

Ikintu cyitwa **Ikintu** ni ikintu shingiro cy'ibintu byose muri
XOScript kandi gitanga ubushobozi bw'ibanze bw'ururimi. 

Ubutumwa bwoherezwa kenshi kurusha ubundi
ni **bigeze:kora:**, bwagura ubushobozi bw'ikintu. Ubu
butumwa bwakirwa n'ikintu shingiro, na cyo kigahuza
umurimo wagenwe n'ubutumwa, kandi gutyo kikagura ikintu
gikomokaho.

## Uburyo bwakira byose (catch-all methods)

Mu buryo busanzwe iyo wohereje ubutumwa budahuye
n'uburyo buri mu kintu, burirengagizwa. Ariko, ushobora kugena
icyitwa **uburyo bw'ubumaji** (**magic methods**) cyangwa **catch-all** buzatangizwa
iyo ubutumwa butumviswe n'ikintu.

Hari uburyo 4 bwakira byose buhari. Buri butumwa buhuye
n'umubare runaka w'ibyinjizwa.

Ubutumwa bwakira byose    | Umubare w'ibyinjizwa
-------------------- | -------------------
subiza:             | 0
subiza:na:         | 1
subiza:na:na:     | 2
subiza:na:na:na: | 3


@test619

## Ubutumwa bugenwa na porogaramu

Aho kohereza ubutumwa mu buryo butaziguye ku kintu, bushobora kandi
koherezwa binyuze ku mpinduka. Kugira ngo ubikore, ukoresha ubutumwa
**ubutumwa:ibyinjizwa:**. 

@test396

@api_Object_base

# Intonde (lists)

{{messages}}

XOScript izi amoko abiri y'ibikusanyirizo: *intonde* n'*inkoranyamagambo*.
**Intonde** ni urutonde rw'ibintu biri mu *murongo uhamye*. Inkoranyamagambo
nta murongo zigira, ahubwo, zisa n'urufunguzo rw'ibisobanuro (legend) rurimo urufunguzo (cyangwa ijambo) n'agaciro
karwo. Intonde zigereranywa na arrays (PHP, Java, C)
na lists (Python). Inkoranyamagambo zigereranywa na associative arrays (PHP) cyangwa
dictionaries (Python) mu zindi ndimi za porogaramu. Kugira ngo urema
Urutonde rushya andika:

```
>> fibonacci := Urutonde gishya.
```

Uru rutonde rurimo ubusa rushobora kuzuzwa hakoreshejwe **ongera-ku-mpera:** :

```
fibonacci ongera-ku-mpera: 0.
fibonacci ongera-ku-mpera: 1.
fibonacci ongera-ku-mpera: 1.
fibonacci ongera-ku-mpera: 2.
fibonacci ongera-ku-mpera: 3.
fibonacci ongera-ku-mpera: 5.
fibonacci ongera-ku-mpera: 8.
fibonacci ongera-ku-mpera: 13.
```

Niba twanditse urutonde kuri ecran:

```
Ibisohoka andika: fibonacci, umurongo-mushya.
```

Tuzabona:

```
Urutonde ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Aho gukoresha ongera-ku-mpera ushobora kandi gukoresha ; mu kongera ibintu ku rutonde:


```
>> fibonacci := Urutonde gishya ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Utudomo n'akitso (;) twose ni ubutumwa bubiri (binary) bushyira
agaciro mu rutonde.

## Gukurikiranya ubutumwa (chaining)

Tuvuge ko ufite urutonde nk'uru:

```
>> x := Urutonde gishya ; 1 ; 2 ; 3.
```

Niba wifuza gusiba ikintu cya mbere n'icya nyuma, ubutumwa
bwawe bwaba:

```
x kuramo-icya-mbere kuramo-icya-nyuma.
```

Ikibabaje ni uko imyandikire ibanziriza iyi idakora neza.
Ubutumwa **kuramo-icya-mbere** busubiza ikintu cya mbere cy'urutonde, na cyo
kigahinduka uwakira ubutumwa **kuramo-icya-nyuma**. Bityo,
ubutumwa **kuramo-icya-nyuma** ntibwoherezwa kuri **x**, ahubwo bwoherezwa kuri 1.
Igisubizo gishoboka kuri iki kibazo cyaba ukwandika interuro ebyiri
zitandukanye, nk'uku: 

```
x kuramo-icya-mbere.
x kuramo-icya-nyuma.
```

Ariko, ibi ntibyoroshye, by'umwihariko iyo ukeneye
gusiba ibintu birenze bibiri. Kubera iyo mpamvu, XOScript itanga
imiterere y'ubutumwa isimbura kuri ibi bihe. Mu
miterere y'ubutumwa **isimbura**, ibisubizo by'ibintu birirengagizwa
kandi buri gihe ubona ikintu cyakiriye nk'igisubizo.
Imiterere y'ubutumwa **isimbura** itangizwa wohereza
ubutumwa **kora** ku kintu kandi imiterere y'ubutumwa **isimbura**
ishobora kurangizwa wohereza ubutumwa **byakozwe**. Mu
rugero rwerekanywe, ibi byakoreshwa bitya:

```
>> x := Urutonde gishya ; 1 ; 2 ; 3.
x kora kuramo-icya-mbere kuramo-icya-nyuma byakozwe.
```

@api_List_collections

# Inkoranyamagambo (dicts)

{{messages}}

**Urutonde na Inkoranyamagambo byombi ni ibikusanyirizo. Ariko, bitandukanye
n'urutonde, inkoranyamagambo **nta murongo** igira. Irindi tandukaniro riri hagati yabyo
ni uko inkoranyamagambo igizwe n'ibintu bibiri bibiri. Ikintu kimwe gikora nk'urufunguzo (cyangwa
ijambo-shingiro) kugira ngo hashakishwe ikindi kintu. Urugero rwiza rw'urutonde
ni urutonde rw'ibiciro, nk'uru:


```
>> menyu := Inkoranyamagambo gishya
	shyira: ['£5'] kuri: ['keke ya pome'],
	shyira: ['£6'] kuri: ['keke ya karoti'],
	shyira: ['£3'] kuri: ['fudge'].
```

Kimwe n'urutonde, ubutumwa shyira:kuri:
bukoreshwa mu kongera ikintu ku rutonde. Itandukaniro ni uko, bitandukanye
n'urutonde, ibintu bibiri bihuzwa. Ikintu cya mbere ni, kimwe
n'urutonde, ikintu uzabika mu rutonde. Ikintu cya kabiri
si umwanya wacyo mu gikusanyirizo, ahubwo ni **urufunguzo**
rutuma ikintu kibanziriza gishobora kuboneka nyuma. Mu
magambo make, inkoranyamagambo ikora nk'inkoranyamagambo isanzwe; bityo, ukoresheje ijambo-shingiro
igisobanuro kirabonwa. Urugero, kugira ngo ubone ku
rutonde ruvuzwe haruguru igiciro cya fudge:

```
>> price := menyu ahantu: ['fudge'].
```

Ushobora kandi gukoresha imyandikire ihinnye:

```
>> price := menyu ? ['fudge'].
```

Niba imfunguzo ukoresha mu kubika ibintu nta myanya zifite
(kandi zidahura n'ubundi butumwa bwagenwe mbere),
imyandikire ikurikira na yo ishobora gukoreshwa:

```
>> menyu := Inkoranyamagambo gishya
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Nta gushidikanya ko imyandikire iri haruguru isomeka mu buryo karemano kurushaho.
Kugira ngo usabe igiciro cya
fudge, imyandikire yoroheje ikurikira ishobora gukoreshwa:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Dosiye

{{messages}}

Ikintu **Dosiye** gitanga uburyo bw'ibanze bwo kugera kuri sisitemu ya dosiye.
Ushobora gukoresha iki kintu mu gusoma dosiye zose uzishyira mu mpinduka
icyarimwe, cyangwa kwandika impinduka mu madosiye icyarimwe. Gusoma umurongo ku murongo
na byo birashyigikiwe. Ibi ni byo bikorwa bya I/O bya dosiye bikunze gukoreshwa
mu rurimi rwa script. Ibikorwa bya dosiye bihambaye bisaba
gukoresha FFI binyuze kuri plugin ya seriveri cyangwa plugin ya IO yihariye.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Itariki/Igihe

{{messages}}

Kugira ngo igihe n'itariki bigaragazwe mu buryo bunoze, XOScript ikoresha
ikintu **Akanya**. Mu gihe ikintu gishya cya Akanya gicapwe kuri ecran,
itariki n'igihe by'ubu birerekanwa:

```
Ibisohoka andika: Akanya gishya, umurongo-mushya.
```

Bishobora gutanga ikintu nk'iki:

```
2020-10-10 12:16:39
```

Biroroshye kandi gusoma ibice by'igihe kimwe kimwe. Bityo, urugero,
niba ari ngombwa kumenya umwaka w'ubu gusa, ubutumwa
**umwaka** bushobora koherezwa ku kanya, maze igisubizo kikaba
ikintu cya Umubare kirimo umwaka gusa:

```
>> m := Akanya gishya.
Ibisohoka andika: m umwaka, umurongo-mushya.
```

@api_Moment_system

# Gahunda/StdOut

{{messages}}

Ikintu Gahunda gihagarariye porogaramu iri gukora ubu. Iki kintu
gitanga ubushobozi bwo gukora amategeko ya sisitemu, kongeramo porogaramu ntoya,
gusoma ibyinjizwa n'ibindi. Imimaro yose ijyanye na sisitemu.

## StdOut

Ibisohoka ni ikintu gisanzwe cy'ibisohoka. Mu by'ukuri gifite uburyo bubiri:
**andika:** na **umurongo-mushya**. Ubutumwa andika: bukoreshwa mu kohereza inyandiko
kuri stdout, naho ubutumwa umurongo-mushya bucapa inyuguti y'umurongo mushya.
Aho gukoresha **umurongo-mushya** ushobora kandi gukoresha \\n.

Urugero:

```
Ibisohoka andika: ['Hello World'], umurongo-mushya.
```

igisubizo:

```
Hello World
```

## Module/Plugins

Isi ya XOScript ishobora kwagurwa n'ibintu bishya bya sisitemu,
ushyiraho module . Ikintu gishya cya sisitemu gishobora kongerwa ku isi ya
XOScript ushyira dosiye ya module (akenshi dosiye ifite umugereka .so
) mu bubiko bwa mods. 

Iyo wohereje ubutumwa ku kintu cyatanzwe binyuze kuri
module ya plugin, XOScript izahita igifungura.

Ushobora kandi kwandika plugins ubwawe. Plugins zandikwa mu
rurimi rwa porogaramu C. Ushobora kubona urugero rwa plugin mu ipaki ya kode
y'inkomoko muri src/plugins/example.


## Kwisuzuma (reflection)

Hari uburyo butandukanye bwo gusuzuma
sisitemu mu gihe porogaramu ikora. XOScript ifite uburyo bumwe na bumwe bwo
kumenya ibintu bihari n'ubutumwa ibyo bintu
bisubiza. Ubwa mbere, buri kintu gishobora kubazwa **ubwoko** gifite,
ariko amoko muri XOScript arahindurwa byoroshye bityo ntiyizewe.

Birashoboka kandi kubaza ikintu Gahunda niba
ikintu runaka gisanzwe kiri muri porogaramu:

```
Gahunda Igikoresho ukuri: { ... }.
```

Mu gihe izina ry'ikintu
rigizwe n'ikimenyetso kimwe gusa, ni byiza gukoresha
imyandikire ikurikira kugira ngo wirinde urujijo:

```
Gahunda shaka: ['X'], ukuri: { ... }.
```

Uretse kubaza ibyerekeye ibintu, birashoboka no kubaza
ikintu Gahunda ibyerekeye ubutumwa. Urugero, gishobora kubazwa niba
ikintu **Umubare** kizi ubutumwa **hagati:na:**, mu buryo
bwerekanwa hasi:

```
Gahunda Number: ['between:and:'], umurongo-mushya.
```

@api_Program_system

# seriveri

{{messages}}

Plugin ya Server muri xoscript itanga ubushobozi bwo
gukora porogaramu zikorera ku ruhande rwa seriveri. Kugira ngo ufungure plugin
ya seriveri koresha:

```
Server tegura.
```

Kugira ngo bikorohereze birasabwa kandi gufungura
dosiye webtools.xo na template.xo.

```
Gahunda koresha: ['webtools.xo'].
Gahunda koresha: ['template.xo'].

```

## Igenamiterere rya seriveri

Ushobora gushyiraho igenamiterere rya seriveri rikurikira:

```
	# indangagaciro zisanzwe zaratanzwe
	# bityo niba nta cyo ushyizeho, izi
	# ndangagaciro ni zo zikoreshwa...

	Gahunda 
	igenamiterere: ['max-postfields']
	agaciro: 40.

	Gahunda 
	igenamiterere: ['max-contentlength']
	agaciro: 2000000. # 2MB

	Gahunda 
	igenamiterere: ['max-time']
	agaciro: 5000. # 5sec

```

## Muraho isi

Dore porogaramu y'urubuga yoroshye cyane ushobora gukoresha hamwe na
seriveri isanzwe ya CGI nka Apache2, NGINX, OpenHTTPD cyangwa indi seriveri
izwi.

```
#!/bin/xo

Server tegura.
Gahunda koresha: ['webtools.xo'].

>> inyandiko-y-urubuga := Inyandiko-ya-Interineti gishya.

inyandiko-y-urubuga sohora: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Niba udashaka gukoresha ikintu Inyandiko-ya-Interineti, nta kibazo, ariko
icyo gihe ugomba kwiyandikira imitwe ya HTTP (HTTP headers) ubwawe:

```
#!/bin/xo
Ibisohoka andika: ['Content-type: text/html; charset=utf-8 \n\n'], umurongo-mushya.
Ibisohoka andika: ['muraho isi!'], umurongo-mushya.
``` 

## Icyifuzo (request)

Ikintu Ubusabe-HTTP gishobora gukoreshwa mu kubona amakuru ya GET/POST/COOKIE na
UPLOAD:

```
>> icyifuzo-http  := Ubusabe-HTTP gishya.
>> search   := icyifuzo-http get: ['search']. # ?search=books
>> password := icyifuzo-http post: ['password']. # biva muri form
>> byatoranyijwe := icyifuzo-http get-urutonde: ['sel[]']. #?sel[]=1&sel[]=2
>> byatoranyijwe := icyifuzo-http post-urutonde: ['sel[]'].
>> kuki   := icyifuzo-http cookie: ['session-id'].
>> ibyashyizweho   := icyifuzo-http upload: ['file'].
>> inzira-y-agateganyo := ibyashyizweho ? 1.
>> izina-rya-dosiye := ibyashyizweho ? 0.
```

## Maxpost/length

Umubare ntarengwa usanzwe w'imyanya ya post ni 40 naho uburebure ntarengwa
busanzwe bw'ibikubiyemo ni 2MB. Kugira ngo ubihindure kuri buri script:

```
Gahunda igenamiterere: ['max-contentlength'] agaciro: 1. 
Gahunda igenamiterere: ['max-postfields'] agaciro: 1. 
```

{{note}}
Iyo uburebure bw'ibikubiyemo burenze ntarengwa,
igikorwa (process) gihagarikwa burundu kuko tutagishobora kwizera
ko ibyoherejwe bitekanye.
{{/note}}

Imbibi za maxtime zigena igihe ntarengwa muri ms
cyo gusoma stdin/postdata.

```
Gahunda igenamiterere: ['max-time'] agaciro: 5000. # 5sec
```

Ibi bireba gusa isoma rya I/O rya post, bikarinda
ibitero bisa na slowloris. Niba koko ushaka gushyiraho imbibi
z'igihe cy'ikorwa ry'igikorwa icyo ari cyo cyose koresha Gahunda igihe-ntarengwa:.

## Ububikoshingiro (database)

Ikintu Database gishobora gukoreshwa mu kubaza MariaDB/MySQL.
Kugira ngo uhuze n'ububikoshingiro kora:

```
>> bsh := Maria-DB gishya uwakira: ['localhost'],
	izina-ryukoresha: ['xo'],
	ijambobanga: ['pass123'],
	izina-ryububikoshingiro: ['xobase'],
	ihuze.

```

Kugira ngo winjize inyandiko-rusobe (record) koresha:

```
>> ibipimo-byishakisha := bsh ikibazo: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], ibipimo: ( Urutonde gishya ; ['abc'] ; 12.35 ; 6 ). # ibibazo bifite ibipimo

{  ibipimo-byishakisha shyira-mu-bikorwa. bsh emeza. }
fata-ikosa: { :e bsh subiza-inyuma.  }, tangira.
```

Menya ko xoscript ikorana *gusa* na transactions kandi itigera yemeza ubwayo (autocommit).
Niba autocommit idashobora guhagarikwa uzabona ikosa ry'ihuza.
Buri gihe koresha guhuza ibipimo (parameter binding) ku bibazo (queries), ntukigere wongera ibyinjijwe n'ukoresha
mu buryo butaziguye muri SQL.

Bona id yinjijwe bitya:

```
Ibisohoka andika: ['BYINJIJWE: '] + ibipimo-byishakisha insert-id, umurongo-mushya. # insert id
```

Kugira ngo uzane inyandiko-rusobe:

```
>> ibipimo-byishakisha :=
bsh
	ikibazo: ['SELECT * FROM book order by id desc limit 2'], 
	zana: { :umurongo-w-imbonerahamwe 
		Ibisohoka andika: umurongo-w-imbonerahamwe id + [' '] + umurongo-w-imbonerahamwe description + [': '] + umurongo-w-imbonerahamwe price, umurongo-mushya.
	}. # kuzana imirongo

```

## Ibihe by'ikoreshwa (sessions)

Kugira ngo amakuru agumeho ushobora kubika no kuzana amakuru mu kintu cy'igihe cy'ikoreshwa.
Banza urema **Inyandiko-ya-Interineti** nshya. Ikintu Inyandiko-ya-Interineti gihuza
icyifuzo, imitwe, HTML n'igihe cy'ikoreshwa. Ibi ni ukubera ko, igihe cyose
usuye urubuga ukoresheje mushakisha yawe, ubona HTML gusa. Ariko
Inyandiko-ya-Interineti yose igizwe na **Imitwe** (headers) na yo. Urugero,
ibisubizo byinshi bya HTTP birimo umutwe nka: Content-type:text/html kugira ngo
bibwire mushakisha ko amakuru akurikiraho agomba kwerekanwa nka HTML
(aho kuyakuramo nka dosiye, urugero). Ibihe by'ikoreshwa ni uburyo bwo
kubika amakuru y'ukoresha hagati y'ibyifuzo. Kugira ngo dukurikirane aya makuru dukeneye
gushyiraho cookie, kandi iyi cookie nayo ishyirwaho binyuze ku Mutwe (Header). Ni yo mpamvu
byose bihurira muri Inyandiko-ya-Interineti (kuko ari inyandiko
yuzuye irimo imitwe na HTML cyangwa andi makuru).


```
# Mbere na mbere dukora Inyandiko-ya-Interineti nshya
>> web := Inyandiko-ya-Interineti gishya.

# Noneho dutangira isesiyo, ibi bizakora Umutwe wa kuki kandi
# bikore dosiye yo kubika amakuru yawe, ifitanye isano n'iyo kuki
>> isesiyo := web tangira-igihe.

# Noneho dushobora gufata isesiyo nk'inkoranyamagambo
isesiyo userid: 123.
```

Kugira ngo usenye igihe cy'ikoreshwa (mu gihe cyo gusohoka):

```
web senya-igihe.
```

## Imitwe (headers)

Inyandiko-ya-Interineti igufasha kandi gushyiraho indi mitwe izwi.
Urugero, niba ushaka kohereza ukoresha kuri indi URL:

```
web jya-kuri: ['/other.html'].
```

Imbere muri sisitemu, iri tegeko rikora kandi umutwe wa HTTP woherezwa
hamwe n'andi makuru yawe cyangwa HTML kugira ngo utegeke mushakisha kujya
kuri aderesi yagenwe.

Kugira ngo wongereho umutwe wihariye:

```
web umutwe: ( 
	Umutwe-wa-HTTP gishya
	urufunguzo: ['Content-Length']
	agaciro: 400
).
```

Kugira ngo werekane paji ya 404:

```
web ntibibonetse: ['Ayi..'].
```


## Ibyitegererezo (templates)

Sisitemu y'ibyitegererezo isanzwe iroroshye cyane. Ntugomba kwiga
imyandikire mishya y'ibyitegererezo. Byongeye kandi, moteri y'ibyitegererezo itanga itandukanywa nyaryo
hagati y'imigaragarire n'imitekerereze y'ubucuruzi (business logic).

Kugira ngo ukore icyitegererezo uhereye kuri dosiye:

```
>> tpl := web icyitegererezo: ['templates/ux.tpl'].
```

Sisitemu y'ibyitegererezo ikoresha ibimenyetso (markers). 
Hari amoko atatu y'ibimenyetso: ibimenyetso byo guca (cut markers), ibimenyetso byo komeka (paste markers) na
ibimenyetso by'imyanya (slot markers). Igitekerezo cy'ibanze kiroroshye rwose, uca
ibice bigaragazwa n'ibimenyetso byo guca kandi ushobora kubikomeka
ahantu hagaragazwa n'ibimenyetso byo komeka. Ushobora kwinjiza inyandiko mu
bimenyetso by'imyanya.

Bityo urugero, ufite icyitegererezo gikurikira, reka dushyire
ibuye ry'agaciro mu gasanduku k'imitako kandi twongereho ikirango cy'igiciro.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Ushobora kubikora bitya:

```
>> gem := tpl ca: ['gem'], koporora.
gem price: 99.
tpl komeka: gem kuri: ['jewels'].
web sohora: tpl tunganya.
```

Umurongo wa nyuma wohereza gusa icyitegererezo nk'inyandiko ku mukiriya
hamwe n'imitwe ya HTTP isabwa.

Igisubizo:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Kugira ngo utange mu buryo butekanye dosiye zoherejwe n'abakoresha ushobora kwishingikiriza kuri passthru:

```
>> dosiye-yashyizweho := ['smile.gif'].
Server hererekanya: dosiye-yashyizweho imbanziriza: ['/uploads/images/'].
Gahunda soza.
```

Ibi bizatanga ibikubiyemo byoherejwe n'ukoresha bifite ubwoko bwa
mime bukwiye. Amoko ya mime ari ku rutonde rwemewe gusa ni yo ashyigikiwe:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF na SVG.
Dosiye za SVG, ZIP na GZIP zoherezwa nk'izo gukurwaho (download), kuko SVG
ishobora kugira scripts zakora ku izina ry'urubuga (domain) rwawe.
Ubu buryo burinda ibitero bya TOCTOU, kunyura mu nzira zitemewe (path traversals), 
ikorwa rya kode mbi (injection), ibitero bya symlink,
ibitero bya DDoS (imbibi za dosiye = 50MB), ibitero byo kumviriza (sniffing) n' 
ibindi bibazo bitandukanye by'umutekano.


## JSON

Kugira ngo uhindure ikintu muri JSON:

```
>> umwandiko-json := ( JSON jsonify: ( 
	Inkoranyamagambo gishya shyira: ( 
		Urutonde gishya ; 1 ; 2 ; 3
	) kuri: ['abc']
)).
```

Kugira ngo uhindure JSON ikaba ikintu cya xoscript:

```
>> inkor := ((JSON ikintu: umwandiko-json) abc ? 1).
```

JSON ifite inzego zirenga 100 ziri imbere mu zindi yangwa nk'itemewe.

Kugira ngo usohore Inkoranyamagambo mu buryo butaziguye nka json ifite imitwe ikwiye:

```
web json: inkor.
```


## Regex

Ushobora gukoresha regular expressions urema icyitegererezo cyo gushakisha (pattern).
Urugero, kugira ngo uhuze hrefs na targets z'amahuza (hyperlinks):

```
Icyitegererezo-cyishakisha gishya: ['href="([^"]+)" target="([^"]+)"'].
```

Noneho, shyira icyitegererezo ku nyandiko igomba gusuzumwa bitya:

```
urugero-rwo-gushaka guhura: insanganyamatsiko kora: { :m :x .... }
```

Urugero rwuzuye:

```
>> insanganyamatsiko := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> urugero-rwo-gushaka := Icyitegererezo-cyishakisha gishya: ['href="([^"]+)" target="([^"]+)"'].
>> ibyavuyemo  := urugero-rwo-gushaka guhura: insanganyamatsiko kora: { :m :x
	Ibisohoka andika: m, umurongo-mushya.
	Ibisohoka andika: x, umurongo-mushya.
	<- ['XXX'].
}.
Ibisohoka andika: ibyavuyemo, umurongo-mushya.
```

## Imiyoboro (networking)

Koresha ikintu Umuyoboro kugira ngo ukore icyifuzo cy'urubuga.
Ikintu Umuyoboro buri gihe cyohereza icyifuzo cya POST, keretse wohereje Ntacyo nka
amakuru, icyo gihe kizohereza icyifuzo cya GET.


```
Umuyoboro 
post: Ntacyo 
kuri: ['https://redbeanphp.com'].
```

## Ihisha (encryption)

Plugin ya seriveri izana ihisha rishingiye kuri XChaCha20 na Argon2.

Urugero:

```
>> byahishwe := Isanduku-yumutekano hisha: ['hello'] urufunguzo: ['world'].
>> byahishuwe := Isanduku-yumutekano hishura: byahishwe urufunguzo: ['world'].
```

## Tokens

Kugira ngo ukore token itekanye mu rwego rwa kriptografiya y'uburebure runaka:

```
>> tokeni-yanjye := Isanduku-yumutekano token: 40.
```

Ibi bizakora token y'inyuguti 40.

## Imiterere (formatting)

Ikintu Imiterere kigufasha gutunganya imiterere y'amakuru, nko kuzuza imyanya cyangwa
kongeramo zeru. Gikoresha imyandikire ya printf.

```
>> fmt := Imiterere gishya: ['%06.0f'].
fmt shyira-kuri: 56. # bitanga 000056
```

Imiterere ishobora kugira ihindura rimwe kandi rigomba guhuza n'agaciro,
bitabaye ibyo ubona ikosa:

- `shyira-kuri:` hamwe n'inyandiko: `%s`
- `shyira-kuri:` hamwe n'umubare: `%f`, `%e`, `%g` cyangwa `%a`
- `shyira-kuri-umubare-wuzuye:` hamwe n'umubare: `%d`, `%i`, `%o`, `%u`, `%x` cyangwa `%c`

Indangagaciro zivuye mu cyifuzo ni inyandiko. Kugira ngo uhe imwe imiterere nk'umubare,
banza uyihindure:

```
fmt shyira-kuri: (icyifuzo-http get: ['amount']) umubare.
```

## Ibishyira kode (encoders)

Hari ibishyira kode n'ibikuramo kode byinshi bihari.
Igishyira kode cya url gitegura url kugira ngo ikoreshwe muri HTML nk'ihuza:

```
['https://example.com?q='] + (Server url-shyira-kode: ['a=6&b=1 2']).
```

Kugira ngo winjize mu buryo butekanye ibyinjijwe n'ukoresha muri HTML yawe udateje ibyago bya XSS
injections, buri gihe koresha:

```
Server html-shyira-kode: ['<harmless>'].
```

Menya ko moteri y'ibyitegererezo izahora ikora html encoding
iyo wanditse mu kimenyetso cy'umwanya. Bityo, niba ukoresha sisitemu y'ibyitegererezo
ntugomba gukoresha ibi.

## Kohereza imeyili

Kugira ngo wohereze imeyili koresha isomero mailtools.xo.

Urugero:

```
Server tegura.
Gahunda koresha: ['mailtools.xo'].

>> imeyili-yanjye := Imeyili-HTML gishya.
>> img := imeyili-yanjye fatanya: ( Dosiye gishya: ['myimage.png'] ).

imeyili-yanjye
uwohereje: ['xo@xoscript.com'] izina: ['xo'],
kuri: ( Urutonde gishya ; ['xo2@xoscript.com'] ),
insanganyamatsiko: ['xoxo'],
umubiri: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), ohereza.

```



## Guhambira (linking)

Ukoresheje ubutumwa hambira: ushobora guhambira isomero ryo hanze kuri
porogaramu yawe ukoresheje libffi. Kugira ngo umenye ibisobanuro birambuye reba umutwe ujyanye na ffi.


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

FFI itangwa hashingiwe ku rubuga/plugin kuko
ifitanye isano n'imiterere ya sisitemu iri munsi, ikintu
intangiriro (core) itagomba gukora.
Plugin ya seriveri itanga ishyirwa mu bikorwa rya ffi/blob ryubahiriza amahame.
Mu buryo busanzwe intangiriro ihuza n'urubuga igenewe
binyuze kuri stdin/stdout, serivisi nke za dosiye i/o na shell (Gahunda sisitemu:).
Ihuzwa ry'inyongera ritangwa na ffi/blobs binyuze kuri plugins zishingiye
kuri porogaramu nka plugin ya seriveri.

FFI bisobanura Foreign Function Interface. Igufasha gukoresha ubushobozi bwanditswe n'abandi mu
ndimi za porogaramu zitandukanye, butangwa binyuze kuri dosiye za DLL, dosiye za SO, cyangwa dosiye za Dylib. Izi zishobora
kuba imimaro itandukanye, kandi hari ubushobozi bwinshi cyane buboneka binyuze muri ubu buryo.
Reka dutangire n'urugero:

```
Server hambira: (
 Urutonde gishya ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Urutonde gishya ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s rekura.
```

Igisubizo cy'iyi kode ni uko uzabona ibi bikurikira ku murongo w'amategeko:
FFI has 3 letters.
Noneho, birashoboka ko uri gutekereza uti: "Iyo ni kode nyinshi cyane ku kintu cyoroshye bigeze aho."
Ndashaka kuvuga, ese ntitwashoboraga gukemura ibi n'itegeko rya Gui show? Igisubizo ni yego rwose!
Ariko ibi bigamije kuba urugero rusobanura.
FFI ikoreshwa akenshi ku mirimo igoye kurushaho, ariko iyo mirimo ntitanga
ingero nziza, bityo nahisemo ikintu cyoroheje.

Ibyinjizwa by'uburyo link:

- Icyinjizwa #1: Dosiye ya DLL cyangwa SO ushaka gukoresha.
- Icyinjizwa #2: Umumaro uri muri iyo dosiye ushaka guhambira.
- Icyinjizwa #3: Urutonde rw'amazina y'amoko y'amakuru y'ibyinjizwa by'umumaro.
- Icyinjizwa #4: Izina ry'ubwoko bw'igisubizo cy'umumaro.
- Icyinjizwa #5: Izina ry'ikintu ushaka guhambiraho uyu mumaro (niba kitabaho, kizaremwa
mu buryo bwikora).
- Icyinjizwa #6: Ubutumwa uyu mumaro ugomba guhambirwaho.

Mu rugero ruri haruguru, turashaka guhambira umumaro printf wo muri libc.so. Ushobora kubona amazina
y'amoko y'amakuru mu nyandiko zisobanura porogaramu uhambiraho. Amoko aboneka ni:
void, pointer, float, double, int, uint, char, uchar, intX, na uintX,
aho X ishobora kuba 8, 16, 32, cyangwa 64.

Aya moko yerekeza ku mubare wa bytes zisabwa mu kubika amakuru. Kuri printf, duhambira ku
kintu gishya cyitwa Printf n'ubutumwa template:number:. Uhindura umumaro wo hanze
mu mvugo ya XOScript mbere yo kuwukoresha. Ubutumwa template:number: bwitega
ububiko bw'agateganyo (buffer) burimo inyandiko y'icyitegererezo nk'ikinyuranyuzo cya mbere. Turema ubu bubiko dukoresheje ikintu Blob, kigufasha
kugenera ububiko (memory) n'intoki. Ni wowe ufite inshingano zo kurekura ubu bubiko nyuma
ukoresheje ubutumwa rekura.

Ushobora kuzuza blob y'ububiko mu buryo butandukanye. Mu rugero rwacu, tuyuzuza inyandiko, bityo dukoresha
ubutumwa utf8: (UTF-8 ni uburyo bwo guhindura inyandiko bytes). Ushobora kandi kuzuza blob ukoresheje
bytes:, uhaye urutonde rw'indangagaciro za byte. Kugira ngo usome ibikubiye muri blob, koresha kuva:uburebure:.
Uzabona bytes zigarutse nk'urutonde. Ushobora ndetse kurema C-struct ukoresheje Blob hakoreshejwe
ubutumwa struct:, uhaye urukurikirane rw'amoko ya C. Ibi bishobora kuba ngombwa iyo uhamagara umumaro wa C
mu isomero rya porogaramu ryo hanze ryitega pointer kuri struct.

{warning}
Ugomba kurekura blobs ubwawe.
Blobs ntizisukurwa na garbage collector.
{/warning}

Kubera ko blobs zishobora guhererekanywa n'imimaro yo hanze yo mu masomero,
ntizishobora gusukurwa na garbage collector mu buryo bwikora (zishobora gukomeza gukoreshwa n'
imimaro yo hanze cyangwa iyo mimaro yo hanze ishobora gushaka kuzirekura
ubwayo). Kubera iyo mpamvu ugomba kurekura blobs ubwawe niba ari ngombwa.

Kugira ngo urekure blob koresha:

```
blob-yanjye rekura.
```

Kugira ngo urekure struct koresha:

```
struct-yanjye rekura-struct rekura.
```

Bityo kuri struct, ugomba kohereza ubutumwa bubiri: rekura-struct na rekura kugira ngo
urekure igice cy'ububiko.

@api_Blob_fficonnect
