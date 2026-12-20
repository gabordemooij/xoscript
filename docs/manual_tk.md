# Esaslar

> **Bu gollanma awtomatik usulda terjime edildi. Bu dilde gürleýän we ýazýan biri ony ýalňyşlar üçin barlamaly.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


XOScript-e hoş geldiňiz
XOScript taslamasynyň maksady ýönekeý we barlap bolýan skript dilini döretmekdir.
Ýönekeý hökman aňsat diýmek däldir.
Tanyş programmirleme dilini ulanmak XOScript-den aňsat bolup biler.
Bu ýerde ýönekeýlik başga bir zady aňladýar:
dil we onuň özüni alyp barşy barada doly akyl modelini gurup bilmek.

XOScript siziň kelläňize sygar ýaly taslanandyr.
Onuň grammatikasy we düşünjeleriniň sany bilkastlaýyn az saklanýar.
Klaslar ýok; obýektleri gönüden-göni giňeltmek bolýar.
Obýektler salgylanma arkaly geçirilýär, göçürmek aç-açan edilýär,
we funksiýalaryň diňe bir çykyş nokady bar.

Bu saýlawlaryň käbiri giňden ýaýran dillerden düýpli tapawutlanýar.
Mysal üçin, XOScript-iň tip ulgamy ýok we ol dinamiki görüş meýdanyny ulanýar.
Işläp bolmaýan habarlar kadadan çykma döretmegiň ýerine äsgerilmeýär.
Bu saýlawlaryň netijeleri bar we olar ýalňyşlary aradan aýyrmak üçin niýetlenmedik.
Olaryň maksady diliň esasyndaky modeli kiçi we yzygiderli saklamakdyr.

XOScript-i ýerli dillere uýgunlaşdyryp hem bolýar, bu bolsa iş
düzgünlerini tebigy dilde beýan etmäge we olary tehniki däl gyzyklanýan taraplar bilen paýlaşmaga mümkinçilik berýär.

Barlap bolmaklyk şol bir pelsepäni durmuşa geçirişe hem ulanmak diýmekdir.
Ýerine ýetiriş gurşawy C dilinde ýazylan, onda kiçi, elde ýazylan leksiki analizator, sintaktik analizator we agaç boýunça ýöreýji bar.
Standart kitaphana we ýerine ýetiriş gurşawy esasan diliň gurluşyny gaýtalaýar,
bu bolsa XOScript kody bilen onuň durmuşa geçirilişiniň arasyndaky baglanyşygy birneme göni edýär.

Synaglar hem resminamalar bilen ýakyndan baglanyşykly.
Her bir usulyň gollanma goşup bolýan degişli synagy bolmaly,
bu bolsa resminamalary durmuşa geçiriş bilen ylalaşykly saklamaga kömek edýär.

XOScript mümkinçilikler ýa-da tanyşlyk babatda giňden ýaýran diller bilen
bäsleşmek üçin niýetlenmedik. Ol başga bir maksady öwrenýär:
programmistiň bitewiligine düşünip bilýän programmirleme gurşawy.

Umyt şondan ybarat: kiçi dil we kiçi
durmuşa geçiriş programma üpjünçiligine
baýtdan obýekte, sintaksisden ýerine ýetiriş gurşawyna çenli düşünmegi amaly edýär, we skriptde näme
bolýandygyna hem-de içerde näme bolýandygyna düşünýändigiňiz üçin kody
ynam bilen ýazmaga mümkinçilik berýär.

Xoscript serwer gurnamasynyň arhitekturasy
ýönekeý, ýöne çeýe.

{{architecture.png}}

Xoscript-i serwer dili hökmünde ulanmak üçin serwer plaginini
/mods/server atly bukja gurnamaly.

Sebäbi biz, meselem PHP ýa-da Python-dan tapawutlylykda, esasy dili
serwere mahsus funksiýalardan aýyrmagy halaýarys. Ýogsa biz
her kime hiç hili maksatsyz ähli zady doly ibermeli bolardyk, bu bolsa diňe akylsyzlyk.
Isleseňiz, başga modullary hem gurnap bilersiňiz. Ulgam örän
çeýe.

Şeýle hem käbir funksiýalar, meselem şablonlar we sessiýalary dolandyrmak,
skript diliniň özünde has gowy durmuşa geçirilýär, şonuň üçin goşmaça
siziň amatlylygyňyz üçin template.xo we webtools.xo kitaphanalaryny hem berýäris.
Munuň ählisiniň sebäbi, siziň xoscript-i nähili ulanmak isleýändigiňizi
bilmeýändigimizdir. Ony serwer tarapyndaky skript dili hökmünde ulanyp bilersiňiz,
ýöne GUI-ler, içine gurlan enjamlar ýa-da diňe toplumlaýyn işläp taýýarlamak üçin hem ulanyp bilersiňiz.
Ony serwer tarapyndaky skript dili hökmünde ulansaňyz hem (bu häzirki
wagtda esasy ulanylyş ýagdaýlarynyň biri), başga şablon hereketlendirijisini
ýa-da başga sessiýa dolandyryjysyny ulanmak isläp bilersiňiz.
Siziň biziňkini ulanmalydygyňyzy kesgitlemek bize düşenokdyr.

Öz şablon hereketlendirijimizi ulanmagyň artykmaçlyklarynyň biri,
şablonlary döretmek üçin goşmaça sintaksis öwrenmeli däldigiňizdir.
Xoscript bilen berilýän deslapky şablon hereketlendirijisi görkeziş bilen
logikany 100% aýyrýar. Ýörite şablon sintaksisiniň ýerine, ol diňe
örän çeýe orun belgileri ulgamyny ulanýar.
Has giňişleýin maglumat üçin Serwer babyna serediň.

Deslapky şablon hereketlendirijisini ýa-da deslapky webtools-y ulanmak
islemeseňiz, öz ornuny tutýanyňyzy özüňiziň üpjün etmelidigiňiz öz-özünden düşnüklidir.

Web serweriňizi chroot, jail ýa-da başga görnüşli gum sandygynda işledýän bolsaňyz,
xo-nyň baglylyklaryny hem şol gurşawda gurnamaly, haýsy kitaphanalaryň
gerekdigini ldd arkaly görüp bilersiňiz (Linux ýa-da BSD-iň manpage-ine serediň).
Xo-skriptleriňizde shell buýruklaryny ulanmak isleseňiz, bu gurşawa
shell-i hem (meselem bash ýa-da ksh) göçüriň.

Şeýle hem biz yza gabat gelijilige örän çynlakaý çemeleşýändigimizi bellemek isleýäris.
Hatda 'version' atly ýörite yza gabat gelijilik mümkinçiligi hem bar.
Umuman, biz siziň kodyňyzyň hemişe işlemegini maksat edinýäris. Şeýlelikde, siz
xoscript-iň täze wersiýalary bilen gabat gelijiligi saklamak üçin kodyňyzy
hiç haçan täzelemeli bolmarsyňyz. Biziň maksadymyz: bir gezek ýaz, hemişe işlet.

Bu gollanmanyň galan bölegi xoscript programmirleme dilini jikme-jik
düşündirmäge bagyşlanýar. Serwer skriptleri Serwer atly
bapda ara alnyp maslahatlaşylýar. Tejribeli programmist bolsaňyz,
käbir baplary geçmek isläp bilersiňiz, sebäbi olaryň käbiri birneme artykmaç jikme-jik
ýa-da umumy programmirleme tejribesine örän meňzeş. Şonuň üçin
eýýäm birnäçe başga programmirleme dilleri bilen tejribesi bolanlar
bu gollanma salgylanma gollanmasy hökmünde garasalar gowy bolar.

## Linux-da gurnamak

apache2 we mariadb ýükläp alyň:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Xoscript-i ýükläp alyň.
X-i dogry wersiýa belgisi bilen çalşyň!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Faýllary webroot-a we /bin-e göçüriň:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

apache2 sazlamalaryňyzy üýtgediň:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost-y şu bilen çalşyň:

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

Synag sahypasyny dörediň:

```
sudo nano /var/www/html/test.xo
```

we kiçijik synag programmasyny ýazyň:

```
#!/bin/xo
Server başlat.
Programma peýdalan: ['webtools.xo'].
>> sahypa := Web-resminama täze.
sahypa çykar: ['Hello World'].
```

apache2-ä programmaňyzy CGI arkaly işletmäge rugsat beriň:

```
sudo chmod uog+x /var/www/html/test.xo
```

apache2-ni täzeden işlediň:

```
sudo systemctl restart apache2
```

Brauzerde synag sahypaňyza geçiň:

```
http://localhost/test.xo
```

Siz şuny görmeli:

```
Hello World
```


## OpenBSD-de gurnamak

/etc/httpd.conf faýlyny üýtgediň, şuny goşuň:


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

SSL ulanmak isleseňiz:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Açar alyş-çalşygyny kwant hüjümlerinden goramak üçin
mlkem şifrini saýlaň:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

xo ikilik faýlyny we mods-y, şeýle hem islendik baglylyklary
chroot-a goşuň (ldd bilen anyklaň).

## Mysallary işletmek


Bukjadaky mysal programmalaryň birini işletmek üçin:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Mysal üçin, FizzBuzz mysalyny Linux-da işletmek üçin:

```
./example.sh fizzbuzz Linux
```

Şol mysaly OpenBSD-de işletmek üçin:

```
./example.sh fizzbuzz OBSD
```

Mysaly arassa gurnama bilen işletmek üçin:

```
./example.sh fizzbuzz OBSD clean
```

## Birlik synaglary

Birlik synaglaryny işletmek üçin:

```
./runtests.sh
```

Birlik synagyny gurnamazdan işletmek üçin (diňe synag):

```
./runtests.sh nobuild
```

## Gurnama

Linux-da çeşme kodundan gurnamak üçin:

```
make clean
ISO="en" make
```

OpenBSD-de:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Serwer plaginini Linux-da gurnamak üçin:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Serwer plaginini OpenBSD-de gurnamak üçin:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Faýl kompýuteriňize geçirilenden soň, ony açyp bilersiňiz
we xo-ny aşakdaky buýruk bilen işledip bilersiňiz:

```
xo
```

XOScript-i işletmek üçin programmany -xo goşulmasyny goşup faýl
hökmünde saklaň (hökman däl). Mundan başga-da, programmaňyzyň faýl adyny
XOScript buýrugyndan soň goýuň:

```
xo myprogram.xo
```

Programma faýlyňyzy parametr hökmünde ulanyp XOScript buýrugyny
işledeniňizde, xo programma faýlyňyzy okaýar we ýerine ýetirýär.

{{note}}
Programmaňyzy xo nyşanyna süýräp hem işledip bilersiňiz.
{{/note}}

{{warning}}
Käbir ulgamlarda xo-ya dinamiki kitaphanalary ýüklemäge
öňünden rugsat bermeli.
{{/warning}}

Däbe görä, islendik täze programmirleme dilindäki ilkinji programma
dünýä bir hili salam bolmaly. XOScript-de şeýle
**Hello world** programmasy şeýle görünýär:

@test598

Bu tekst faýla, meselem hello.xo, saklanandan soň, ony şeýle
ýerine ýetirip bolýar: .

xo hello.xo

Hello world


Programmanyň çykyşyny ýokarda görkezilen gara penjirede görüp bilersiňiz.
Bu gollanmanyň dowamynda çykyşy görkezmek üçin şol bir
şekillendirme ulanylar.

{{note}}
Çykyş baş Ç harpy bilen ýazylýar.
Umuman, obýektler baş harp bilen başlaýar,
eger ol nusga hökmünde hereket etmese (onuň öz
usullary ýok, diňe maglumatlar bar). Bu başga programmirleme dillerindäki
klas bilen nusganyň arasyndaky ylalaşyklary gaýtalaýar.
{{/note}}


## Sintaksis

XOScript *arassa* *obýekte gönükdirilen* programmirleme dilidir. Bu,
xoscript-iň ähli zady obýekt hasaplaýandygyny aňladýar, şonuň üçin
başga *maglumat tipleri* ýok. XOScript-de ýazylan programmada esasan üç sany esasy
gündelik hereket bar: *bellemek*, *habar ibermek*
we *jogap bermek*. Obýektleriň arasynda habar alyşmak XOScript
programmasynyň esasy bölegidir. Bu üç aýratyn hereket aşakda
görkezilýär:


Hereket         | Mysal
--------------- | --------
bellemek        |  \>\> x := 1. 
ýekeçäk habarlar | x jübüt?.
ikili habar     | 1 + 2.
açar sözli habar | x başlap: 0 uzynlyk: 10.
jogap           | <- answer.  


Bu bap size XOScript dili barada umumy düşünje berer
we onuň esasy ýörelgelerini beýan eder. XOScript kiçi dil bolup,
üç herekete (şekile serediň) esaslanýar, olar bolsa takmynan
alty grammatika düzgünine öwrülýär. Dili özleşdirmek üçin
şu ýeterlikdir.

Eger zatlar size derrew düşnükli bolmasa, alada etmäň: ähli gurluş
daşlary indiki bapda (3) öwrenilip, esasy düzgünler
gaýtalanar. Ýöne şu bap esasan dile umumy giriş
hökmünde hyzmat edýär. Esasy ýörelgeler gysgaça
düşündirilip, birnäçe degişli mysal bilen görkeziler. Ýetmeýän
jikme-jiklikler soňrak beýan ediler.

XOScript-de teswirler \# nyşany bilen başlaýar. Şeýlelikde aşakdaky setir
äsgerilmez:

```
# bu diňe teswir
```

## Üýtgeýänler

Üýtgeýäni bellemek
üçin üýtgeýän yglan ediş nyşanyny ulanýarsyňyz: >>. Üýtgeýäniň
ady şulardan başga ähli belgileri öz içine alyp biler: <-, :=, boşluklar,
nokatlar, otürler, iki nokatlar, dyrnaklar [' '] we ýaýlar ().
Mundan başga-da, üýtgeýän birnäçe setirden ybarat bolup bilmez. Üýtgeýäniň
san ýa-da minus belgisi bilen başlap bilmeýändigini belläň.

Dogry üýtgeýänleriň mysallary:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Dogry.
>> ulanyjy-paroly := ['Pişt!'].
```

Nädogry üýtgeýänler, mysal üçin:


```
>> -123 := ['otrisatel san'].
>> password of ulanyjy := ['Syrly'].
>> password.of:ulanyjy := ['Syrly'].
>> ,x := 10.
```

{{note}}
Tekst literalynda hiç bir nyşany
(şol sanda dyrnaklary, goşa dyrnaklary, tekst
araçäklerini) gaçyrmaly däl,
eger ol leksiki analizator üçin
iki manylylyk döretmese.
{{/note}}

Üýtgeýän yglan edilenden soň, ony erkin ulanyp bolýar. Bu,
yglan ediş nyşanyny diňe üýtgeýäni ilkinji gezek ulananyňyzda
(yglan edeniňizde) ulanmalydygyny aňladýar.

Has takygy, üýtgeýäniňize birden baha bellemäge başlap bilmersiňiz
*(x := 2)*, sebäbi ilki üýtgeýäni yglan etmeli *(\>\>
x := 2)*. Ýöne yglan edilenden soň, onuň bahasyny
yglan ediş nyşanyny ulanman üýtgedip bilersiňiz*(\>\> x := 2. x := 3.)*.

Üýtgeýäni yglan eden pursadyňyzda oňa baha bellemegiň hökmanydygyny
belläň. Başga programmirleme dillerinden tapawutlylykda, üýtgeýäni bahasyz
yglan etmäge rugsat berilmeýär. Her bir üýtgeýäni başlangyç baha bilen
aç-açan baglamak hökmandyr. Muňa garamazdan, üýtgeýäni
**Boş** obýekti bilen başlatmakdan çekinmäň. Bu ýagdaýda üýtgeýäni
boş hasaplap bolar *(\>\> x := Boş.)*. Gysgaça aýdylanda, üýtgeýäni
başlangyç bahasyz yglan etmäge rugsat berilmeýär. Şeýlelikde,

```
>> x.
```

nädogrudyr we ýalňyşlyk habaryny berer.

{{note}}
xoscript üýtgeýänleriň dinamiki görüş meýdanyny ulanýar,
jikme-jiklikler üçin Funksiýalar babyna serediň.
{{/note}}


## Literallar

XOScript ähli zady obýekt hasaplaýar; ýagny ähli sanlary, tekstleri
we kod bölejiklerini. 1, 2, 100, -999 we 1,234 ýaly sanlar
San obýektleridir. Ýeke dyrnaklaryň arasyndaky ähli tekstler Tekst
obýektleridir. Figuraly ýaýlaryň {...} arasynda toparlanan ähli kod bölejikleri
Funksiýa obýektleridir.

Literal         | Kök obýekt   | Mysal
--------------- | ------------ | ----------
sanlar          | San          | 1,2,3... 
tekstler        | Tekst        | \['hello'\]
funksiýa        | Funksiýa     | { 1 + 2. }.
                
     
Sanlar we tekstler ýaly obýektler hemişe öz gelip çykyşyny kök
obýektden alýar. Mysal üçin, ähli sanlar **San** obýektinden gelip çykýar. Ähli
tekstler **Tekst**-den, ähli kod bölejikleri bolsa **Funksiýa**-dan gelip çykýar. Öz
nobatynda, bu obýektleriň ählisi **Obýekt**-den gelip çykýar, ol bolsa hakykatdan hem
ähli obýektleriň kök obýektidir.


## Habarlar

XOScript-de programmirlemek esasan
obýektlere habar ibermek diýmekdir. Obýekte habar ibermegiň umumy
ýazgysy şeýle:

```
<object> <message>
```

Mysal üçin, **2** sanynyň jübüt sandygyny bilmek üçin
**jübüt?** habary **2** obýektine iberilýär:

```
2 jübüt?
```

Jogap **Dogry** bolar (ýene-de obýekt). Näbelli habarlar
adatça obýektler tarapyndan äsgerilmeýär; şonuň üçin ýalňyşlyk ýüze çykmaýar. Käbir obýektler (meselem,
sanlar ýa-da tekstler) näbelli habara öňünden kesgitlenen görnüşde jogap berýär
(bu barada soňrak has köp).

Obýekt üç görnüşli habar alyp biler.

Görnüş          | Argumentleriň sany
--------------- | -------------------
Ýekeçäk         | 0      
Ikili           | 1     
Açar sözli      | 1+    


Birinjiden, argumentsiz **ýekeçäk
habarlar** bar, ýokardaky mysala serediň. Ikinjiden,
bir ýa-da birnäçe argumentli **açar sözli habarlar** bar,
mysal üçin:

```
>> x := San arasynda: 1 we: 10.
```

Bu ýagdaýda **arasynda:we:** habary ähli sanlaryň kök obýekti bolan
**San**-a iberilýär. Netije 1 bilen 10 arasyndaky tötänleýin san
bolar. Ahyrynda, diňe bir nyşandan we bir argumentden ybarat bolan
**ikili habarlar** bar:

```
2 + 3
```

Bu matematiki jeme meňzeýär, ýöne aslynda bu ýene-de bir habar. **+**
habary **3** argumenti bilen **2**-ä iberilýär, ol bolsa
**5** jogabyny gaýtarýar. Ikili habarlary iki nokatsyz ýazmaga rugsat berilýär.

Ikili habarlary zynjyr görnüşinde birikdirip bolýar:

```
>> x := 3 + 2 - 1.
```

Bu bölejikde ilki **+ 2** **San** obýekti **3**-e iberilýär, netijede
**5** San obýekti alynýar, soňra bolsa **-1** bu sana
iberilýär. Üns berýän okyjylar bu protokolyň amallaryň adaty matematiki
tertibi bilen gabat gelmeýändigini dogry
belleýärler. XOScript habar ulgamynyň yzygiderliligi üçin
matematiki tertibi äsgermeýär. Netijede, jem:

```
2 + 3 * 5 = 25
```

17 däl.

Bu bilkastlaýyn edilen. Tertibi üýtgetmek üçin ýaýlary ulanyp bolýar:

```
2 + (3 * 5) = 17
```

Obýektleriň köpüsi belli bir habara jogap hökmünde netije edip özlerini
gaýtarýar. Bu peýdaly, sebäbi ol şol obýekt bilen
oňa yzygider habar iberip, gepleşigi dowam etdirmäge itergi berýär:

```
Çykyş ýaz:
[' salam '] gyrk baş-harplar.
```

```
SALAM
```

Bu ýerde **Tekst** obýektine iki habar iberilýär: **gyrk**, soňra
**baş-harplar**.

Aşakdaky bölejikde täze habaryň gelýändigini görkezmek üçin
otür ulanmak zerur. Ýogsa XOScript bulaşar.

```
Çykyş ýaz: ['Hello!'], täze-setir.
```

Ilki **ýaz:** habary galam nyşanyna iberilýär, soňra
**täze-setir**. Otür bolmasa, XOScript siziň **täze-setir**-i
**tekst** **Hello!**-a ibermek isleýändigiňizi pikir ederdi, bu bolsa netijesiz iş.

Habarlaryň işleniş tertibi şeýle: çepden saga;
ýaýlardaky habarlardan başlap, soňra ýekeçäk habarlar. Soňra
ikili habarlar, iň soňunda bolsa açar sözli habarlar. Aşakdaky mysala
serediň:

```
Çykyş ýaz: 0.5 tegelekle + (2 - 1), täze-setir.
```

XOScript hemişe çepden saga okaýar: ilki **ýaz:** habary
Çykyş-a iberilýär, soňra **täze-setir** habary gelýär. Argumentiň
özüniň içinde XOScript çepden saga okaýar, şonuň üçin ilki **0.5 tegelekle**,
soňra **+**.

{{note}}
täze-setir habary tekste täze setir nyşanyny goşýar.
Bu habaryň ady telegraf ulgamlaryndan ylham alnypdyr.
Telegraf ulgamlaryndaky habarlarda
sözlemiň soňuny bellemek üçin köplenç STOP sözi ulanylýardy
(sebäbi dyngy belgileri ygtybarsyz ýa-da gymmat bolupdyr).
{{/note}}

Mundan başga-da, **tegelekle** **+**-dan öňürti gelýär, sebäbi ol
**ýekeçäk habar**. Ýaýlar sebäpli ilki **2 - 1** hasaplanýar,
soňra **1** **0.5 tegelekle** netijesine (1) goşulýar.

Bütin proses **2** netijesini berer, ol hem ýazylan
jogapdyr. Otürden soň täze-setir habary gelýär, ol kursory
täze setire geçirýär. Elbetde, XOScript programmalarynyň yzygiderlik
tertibine doly düşünmegiň iň gowy usuly tejribedir.

XOScript-de, köp başga programmirleme dillerinden tapawutlylykda,
boşluklaryň onuň sintaksisiniň esasy bölegi bolup durýandygyny bellemek gerek. Esasan
ikili habarlar babatda boşluklar käbir bulaşyklyk döredip biler.
Ikili habardan soň hemişe boşluk goýuň. Sany
gönüden-göni habara birikdirip bilmersiňiz, mysal üçin:

```
3 + 2
```

şundan tapawutlanýar:

```
3 +2
```

Birinji mysal (**3 + 2**) **+** habaryny **3** sanyna iberýär,
argument hökmünde bolsa **2** sany berilýär. Bu ýagdaýda
netije **5** bolar. Ikinji mysalda (**3 +2**)
**+2** ýekeçäk habary **3** sanyna iberilýär. Kontekste baglylykda
bu düýpgöter başga netije berip biler.

## Bar bolmadyk usullar

Obýekte habar ibermek şol obýekte şol habar ady bilen
birikdirilen funksiýany çagyrýar. Eger düşünilmeýän habar
iberseňiz, kabul ediji obýekt habaryňyzy äsgermez
we ýerine has ileri aragatnaşyk üçin özüne salgylanmany gaýtarar.
Muňa çydamly habar geçirme diýilýär.

Mysal:

```
Çykyş ýaz: Obýekt blah, täze-setir.
```

Bu ýalňyşlyk bermez. Ol diňe **Obýekt** tekstini çap eder.


## Dolandyryş akymy

XOScript-de *aýlawlar* we *şertler* üçin aýratyn grammatika düzgünleri
gerek däl. Şert beýany **Dogry** obýektine ýa-da **Ýalňyş** obýektine iberilýän
ýönekeý **dogry:** ýa-da **ýalňyş:** habarydyr:

```
2 jübüt? dogry: {
	Çykyş ýaz: ['Iki jübüt san'], täze-setir.
}.
```
Öňki mysalda **dogry:** habary **Dogry**-ya iberilýär (2 jübüt sanmy?
diýen soraga jogap). Argument hökmünde goşmaça
kod bölejigi hem iberilýär: **Funksiýa** obýekti. Bu funksiýa ekrana
2-niň hakykatdan hem jübüt sandygyny ýazýar.

*Aýlaw* üçin hem aýratyn ýazuw düzgünleri gerek däl. Kod
bölejigini üç gezek ýerine ýetirmek üçin şol **Funksiýa**-a
**3** argumenti bilen **\*** iberiň:

@test5

Bu kod bölejiginde **i** indeksdir. Şeýlelikde Funksiýa ilkinji gezek
ýerine ýetirilende **i** 0-a deň, indiki gezek ýerine ýetirilende **i** = 1 we
şuňa meňzeşler.

Başga bir mysala seredeliň. *kJ*-dan (kilojoul) *kkal*-a (kilokaloriýa)
100 ädim bilen öwürme tablisasyny çap etmeli bolsa,
dogry ýazgy üçin aşaga serediň:

@test599

Bu ýerde häzirki setiriň belgisi **:line** parametrine
geçirilýär. Funksiýanyň başynda funksiýanyň parametrleri
kesgitlenýär. Ulanylmaýan parametrler boş galýar (**Boş**). Parametrler
hemişe funksiýanyň başynda, başlangyç figuraly ýaýdan
gönüden-göni soň goýulýar we olaryň öňünde iki nokat durýar.

**dowamynda:** habary *aýlawyň* we *şertiň* birleşmesidir.
**dowamynda:** habary arkaly iki funksiýany baglap bolýar. Kabul ediji funksiýa
iki nokatdan soňky funksiýa otrisatel netije berýänçä
işlemegini dowam etdirer. Mysal:

@test600

Ýokarda görkezilen kod bölejiginde **x** **5**-den kiçi
bolsa, **x**-e **1** goşulýar. Bu indi şeýle bolmasa, ikinji
funksiýa **Ýalňyş** bilen jogap berer, netijede birinji
funksiýanyň ýerine ýetirilişi tamamlanar. **x**-iň funksiýanyň daşynda
kesgitlenendigini we global üýtgeýändigini belläň. Görüş meýdany düzgünleri barada has köp bilmek üçin
Funksiýalar babyna serediň.

## Tekst interpolýasiýasy

*kJ/kkal* sanawyny has
owadan görnüşe getirip bolardy. Has gowusy, sanaw şeýle bolardy:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Islenýän çykyşy şablona öwürseňiz, onuň ýazgysy
şeýle bolup biler:

```
number1 kJ ➞ number2 kcal
```

Bu, **number1**-iň kJ-bahany, **number2**-niň bolsa
kkal-bahany aňladýandygyny görkezýär. XOScript-de tekst interpolýasiýasy şeýle işleýär. Munuň
üçin XOScript-de aýratyn grammatika düzgünleri gerek däl. Diňe
çalşylmaly sözi tekste, ornuny tutýan teksti bolsa argument
hökmünde iberiň:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Netije:

```
100 kj ➞ 23.9 kcal
```

Bu çalyşma düzgüni **tekst** obýektiniň alýan her bir kesgitlenmedik
habary üçin işleýär. **tekst** obýektiniň tanamaýan her bir habary
şeýle düşündiriler: *habaryň tekstini habar argumentiniň
içindäki tekst bilen çalyş.* Programmany şeýle
uýgunlaşdyryp bilersiňiz:


@test601


Haýsy habary ornuny tutujy hökmünde ulanyp bolýandygy ýa-da bolmaýandygy barada
bulaşyklykdan gaça durmak üçin, şablondaky çalşylmaly tekst bölekleri üçin
&lt; &gt; ýaly şablon belgisini girizmek
iň gowusy.

## Gaýtarylýan bahalar

Habara jogap bermek üçin gaýtaryş peýkamy
(*<-*) ulanylýar. Aşakdaky mysal göterimi hasaplamak üçin
wezipäniň nähili döredilýändigini görkezýär:

@test602

Wezipe kesgitlenip, **percentage** üýtgeýänine bellenenden soň,
oňa **100** we **7** argumentleri bilen **ulan:we:** habary iberilýär.

Bu wezipäni **100** we **7**-ä ulanyp ýerine ýetirer, ýagny 100-üň 7%-ini.
Gaýtaryş peýkamy arkaly jogap wezipeden esasy programma
gaýtarylýar.

## Giňeltmek

Bu kod dogry bolsa-da, onuň bir kemçiligi bar,
sebäbi argumentleriň tertibini ýatda saklamaly. Onda näme üçin
muny şeýle ýazmaly däl: *7 percent of: 100 *? Bu has
*tebigy* görünerdi. Muny mümkin etmek üçin **7**-niň ene
obýektini, ýagny **San** obýektini, ol **percent of:**
habaryna düşüner ýaly uýgunlaşdyrmaly. Muny San obýektine **gelende:et:**
ibermek arkaly gazanyp bolýar, şeýle:

@test603

Bu ýagdaýda göterim sanyň özi bolany üçin, biz özi-ne,
*özi* açar sözüne salgylanýarys. Gysgaça aýdylanda, özi nyşany şuny aňladýar: *bu
habary men-özüme iber*.

# Obýektler

{{messages}}

Bar bolan obýektleri uýgunlaşdyrmakdan we giňeltmekden başga-da, siz
diňe **täze** habaryny iberip, täze obýektleri özüňiz hem döredip bilersiňiz. Goý,
belgileriň yzygiderliligini berjaý etdirýän hasap-faktura obýektini döretmek isleýärsiňiz diýeliň,
bu ýagdaýda ilki bilen size hasap-faktura obýekti gerek bolar.

Her bir obýektiň başga bir obýektden gelip çykýandygyny, ol bolsa öz nobatynda
ahyrsoňy Obýekt atly ähli obýektleriň kök obýektinden gelip çykýandygyny bilip,
täze obýektiňiziň şol beýleki obýektleriň haýsysyna esaslanjakdygyny
saýlamaly. Täze obýektiňiz özüniň esaslanan obýektiniň, ýagny
**täze** habarynyň ilki iberilen obýektiniň ähli häsiýetlerini miras alýar.

Bu mysalda kän miras alnan häsiýetleri bolmadyk, birneme bitarap
obýekt has amatly. Bu saýlawy aňsatlaşdyrýar, sebäbi bu ýagdaýda
täze obýekti kök obýektiň özüne, ýagny
**Obýekt**-e esaslandyryp bolýar. Göz öňünde tutulýan hasap-faktura ulgamynyň ýazgysy şeýle
bolar:

@test604

Häzirki hasap-faktura belgisi obýektde saklanýar, şonuň üçin onuň öňünde
**öz** açar sözi goýulýar. Muňa *häsiýet* diýilýär;
has giňişleýin maglumat soňrak berler.

Käbir kärhanalar ýyly hasap-faktura belgilerine goşmagy
halaýarlar. Bu ýagdaýda öňki hasap-faktura obýektine esaslanýan, ýöne
ulanyjysyna belli bir ýyly girizmäge mümkinçilik berýän täze hasap-faktura obýektini
döredip bilersiňiz:

@test605

**san** habarynyň durmuşa geçirilişini täzeden ýazmagyň zerurlygy ýok,
sebäbi ol öň ýazylan **hasap-faktura
obýektinden** miras alynýar; netijede köne kody gaýtadan ulanyp bolýar. XOScript-de
klaslar we olar bilen baglanyşykly beýleki düşünjeler ýok. Bu, obýektleriň
diňe başga obýektlerden miras alyp bilýändigini aňladýar, muňa
*prototip mirasy* hem diýilýär.

Indi häsiýetlere gaýdyp geleliň. Obýektiň häsiýetlerine diňe
*obýekt iýerarhiýasynyň içinden* ýüzlenip bolýar, şonuň üçin bu häsiýetleri
beýleki obýektler görüp bilmeýär.

Başga programmirleme dillerinden tapawutlylykda, obýektleriň ähli häsiýetleri
diňe şol häsiýeti döreden obýekte we ondan gelip çykan obýektlere
görünýär.

Giňden ulanylýan usul obýekti bir hili *çyzgy* hökmünde ulanmakdyr,
meselem, öň ara alnyp maslahatlaşylan hasap-fakturalarda şeýle. Başga bir gowy mysal
**Point**. Kartadaky nokatlary ulanyp hasaplamalary geçirýän
kompýuter programmasyny döredýärsiňiz diýeliň. Siz
x-koordinatanyň we y-koordinatanyň häsiýetlerini öz içine alýan **Point** obýektini
işläp düzüp bilersiňiz, olar bolsa daşky dünýä habarlar arkaly
elýeterli ediler:

@test606

**=** habary iki nokady **we:** habaryny ulanyp deňeşdirýär.
Birinji deňeşdirme **Dogry** ýa-da **Ýalňyş** netije berýär. Bular logiki
obýektlerdir. **we:** habaryny Dogry obýektine iberseňiz we
iki nokatdan soňky argument obýekti hem **Dogry** bolsa, onda
jogap hökmünde ýene **Dogry** alarsyňyz. Olaryň biri **Ýalňyş** bolsa,
**Ýalňyş** jogabyny alarsyňyz. Bir nokadyň beýlekisiniň koordinatalaryny
okap bilmeýändigini belläň. Bu maglumatlary soramak üçin beýleki nokada
habar ibermeli: **x-coordinate** we **y-coordinate**. Näme-de bolsa, öň
düşündirilişi ýaly, häsiýetleri diňe obýekt maşgalasynyň öz içinden
alyp bolýar.

Bu ýerde nokatlary deňeşdirmek üçin **=** habarynyň ulanylýandygyny belläň.
Şuňa meňzeşlikde başga habar hem ulanyp bolardy, meselem:
**is:** ýa-da **equal:**, ýöne bu ýagdaýda **=** nyşanyny gaýtadan ulanmak
ýerlikli göründi.

## Miras

Öň ýazylan kody gaýtadan ulanyp, obýektleriň
iýerarhiýasyny döredip bilersiňiz. Mysal üçin:

```
>> Haýwan := Obýekt täze.
>> It := Haýwan täze.
>> Pudel := It täze.
```

Bu ýagdaýda **Dog** **Animal**-yň ähli özüni alyp barşyny we häsiýetlerini
miras alýar, öz nobatynda **Animal** obýekti bolsa ähli obýektleriň kök obýekti bolan
**Obýekt**-iň ähli özüni alyp barşyny miras alýar.


## Täzeden kesgitlemek


Aşakdaky mysalda sanawyň täze görnüşi döredilýär:
**Combination**, onda her bir elementiň gaýtalanmaýandygy üpjün edilýär. Sanawyň
funksiýalary miras arkaly gaýtadan ulanylýar:

@test607

Ikinji **red**-iň sanawdan nähili aýrylýandygyna serediň.

Wagtal-wagtal obýektiň özüni alyp barşyny täzeden kesgitlemek zerur bolup biler.
Mysal üçin, sanlary goşanyňyzda ölçeg birliklerini hasaba almaly
bolanda. Aşakdaky mysalda **Size** obýekti
döredilýär. Bu obýekt goşmak wagtynda goşulýan sanyň birligini
hasaba alýan sany gaýtarýar. **San** obýekti
onuň *dýuým* ýa-da *fut* hakdadygyny barlaýar. Programma kody
şuňa meňzeş bolup biler:

@test608

## Rekursiýa

Öňki mysalda plýus **belgisi** täzeden kesgitlenýär. Ahyrsoňy
jemleýji goşmagyň barybir ýerine ýetirilmelidigini belläň, ol hakykatdan hem
aşakdaky setirde amala aşyrylýar:

```
>> jogap := özi + (san x koeffisiýent).
```

Indi XOScript bu plýus **belgisiniň** goşmagyň
asyl logikasyna degişlidigine nädip düşünýär?** Mysal üçin, başga bir düşündiriş
XOScript-iň şol bir habary şol bir obýekte gaýta-gaýta iberjekdigi bolup biler,
bu bolsa öz nobatynda **soňsuz aýlawa** getirerdi. Elbetde,
maksat bu däl. Obýekte edil şol bir kody ýerine ýetirjek habar
iberen badyňyza, XOScript bu ýagdaýda
aşakdaky, täzeden kesgitlenen habaryň göz öňünde tutulýandygyna düşüner. Şeýlelikde, siziň
programmaňyz soňsuz aýlawlaryň bu görnüşinden awtomatik goralýar.
Ýöne, eger maksadyňyz hakykatdan hem şol bir funksiýany
häzirki funksiýadan işletmek bolsa, ilki
**rekursiw** habaryny ibermeli. Bu ýagdaýda netije soňsuz
aýlaw bolar. Muňa garamazdan, rekursiw wezipeleriň peýdaly ulanylyşlary hem bar,
mysal üçin, berlen sanyň faktorialyny hasaplamak isleýärsiňiz diýeliň.
Bu ýagdaýda San-a diňe **factorial** habaryny
goşuň:

@test609

Bu rekursiýany talap edýär. Hakykatdan hem, **factorial** habaryna
birikdirilen wezipe şol funksiýanyň içinde täzeden ýerine ýetirilmeli.
Şeýlelikde, faktorial funksiýasyny faktorial funksiýasynyň öz içinden
çagyrmaly. Düzgün bolşy ýaly, XOScript soňsuz aýlawa düşmek howpy sebäpli
bu amalyň öňüni alar. Şu sebäpden, habaryň öňünden **rekursiw**
sözüni goýmak örän möhümdir. Bu XOScript-e şol bir wezipäni ýerine ýetirmegiň
siziň niýetiňizdigini we ýalňyşlyk goýbermändigiňizi bildirmek üçin
edilýär.

## Klasa meňzeş obýektler

Xoscript klaslary hödürlemese-de, klasa meňzeş
özüni alyp barşy gaýtalamak örän aňsat. Diňe täze habaryny täzeden kesgitläň.

```
>> Haýwan := Obýekt täze.
Haýwan gelende: ['täze'] et: {
	<- özi täze başlat.
}.

Haýwan gelende: ['başlat'] et: {
	öz ses := ['?'].
	öz aýaklar  := 4.
}.
```

Ýokardaky kod bölejiginde Animal atly obýekt döredýäris.
Bu obýekt itler we pişikler ýaly ähli görnüşli haýwanlar üçin
*çyzgy* bolup hyzmat edýär. Ene obýekt Animal
munuň klasa meňzeş obýektdigini aňlatmak üçin baş A harpy bilen ýazylýar.
Soňra öz täze-usulymyzy ýazyp, täze habaryny täzeden kesgitleýäris.
Bu ýagdaýda ol özi-ne täze habaryny, soňra bolsa
init habaryny iberýär. Xoscript deslapky ýagdaýda rekursiýany petiklänligi sebäpli, bu
soňsuz aýlawa getirmez. Onuň ýerine, ol täze habaryny ene
obýekte (Obýekt) iberer, netijede Animal-yň täze nusgasy döreýär. Şeýlelikde biz
täze-usulymyzy döreden şol bir obýektimize esaslanýan täze obýekt döredýäris.
Bu doly dogrudyr. Indi init habaryny hem iberýäris, bu bolsa
Animal obýektiniň häsiýetleri üçin deslapky bahalarynyň bolmagyny üpjün edýär. Deslapky ýagdaýda
haýwanyň 4 aýagy bar we sesi näbelli (şonuň üçin sorag belgisi).
Animal-yň täze nusgasyny döretmek üçin diňe şeýle ýazyp bilerdik:

```
>> a := Haýwan täze.
```

Indi 4 aýakly, sesi näbelli we
init usuly bolan Animal-yň täze nusgasyny alýarys. Beýleki OOP dillerinde bolşy ýaly,
Animal-ymyzy giňeldip hem bileris:

```
>> It := Haýwan täze.
It gelende: ['başlat'] et: {
	özi başlat.
	öz ses := ['üýrýär'].
}.
```

Muny tekst usulyny goşup aňsatlyk bilen synap bileris:

```
Haýwan gelende: ['tekst'] et: {
	<- öz aýaklar tekst + öz ses.
}.
```

Geliň, ählisini birleşdireliň:

@test13


Berlen başlangyç ýagdaýda bellenen obýekti döretmek
ýygy-ýygydan duş gelýän meseledir. Perimetri we meýdany hasaplamak üçin
**Rectangle** obýektini döretmeli diýeliň.
Mümkin bolan ýazgy şeýle bolardy:


```
>> Gönüburçluk := Obýekt täze.

Gönüburçluk gelende: ['meýdan'] et: {
	<- öz uzynlyk * öz giňlik.
}.
```

Elbetde, uzynlygy we ini bellemek şertdir. Şu
maksat bilen **uzynlyk:** we **width:** habarlaryny goşup bolýar:


```
Gönüburçluk gelende: ['length:'] et: { :uzynlyk
	öz uzynlyk := uzynlyk.
}.

Gönüburçluk gelende: ['width:'] et: { :giňlik
	öz giňlik := giňlik.
}.

```

Soňra bu gönüburçlugy şeýle ulanyp bolýar:


```
>> gönüburçluk := Gönüburçluk täze length: 2, width: 3.
Çykyş ýaz: gönüburçluk meýdan.
```

Ýöne, uzynlygyň we iniň başlangyç sazlamalary unudylsa,
ýalňyşlyk habary ýüze çykar:

```
>> gönüburçluk := Gönüburçluk täze.
Çykyş ýaz: gönüburçluk meýdan.
```

aşakdaky ýalňyşlygy berer:

```
Açar tapylmady:uzynlyk
```

Munuň öňüni almak üçin, gönüburçlugyň hemişe başlangyç uzynlygynyň we
ininiň bolmagy, meselem 0, has gowudyr. Şeýlelikde, bu
ýagdaýda **täze** habaryny **täzeden kesgitlemek** zerur.

@test610

Täze habaryny täzeden kesgitlesek, aslynda **klasy** gaýtalaýarys.

XOScript dünýäsi programmaňyza ilkibaşdan elýeterli bolan
dürli obýektlerden doly. Indiki baplarda
bu esasy obýektleriň ählisi ara alnyp maslahatlaşylar.

## Ýagdaý suratlary

Obýekti (häzirki ýagdaýy bilen bilelikde) diske şeýle saklap bilersiňiz:

```
meniň-obýektim save-as: ['saved.bin'].
```

Obýekti diskden täzeden ýüklemek üçin:

```
>> meniň-obýektim := Obýekt load-from: ['saved.bin'].
```

Ýagdaý suratlaryny belli bir ýagdaýy saklamak ýa-da öndürijiligi gowulandyrmak üçin ulanyp bolýar.
Ýagdaý suratyny ýüklemek leksiki seljermäniň, sintaktik seljermäniň we programmany sazlamagyň öňüni alýar.
Şeýle hem geljekde ýagdaý suratlary bilen goşmaça öndürijilik artykmaçlyklary
girizilip bilner, meselem käbir nusgalary optimizirlemek ýa-da gyzgyn ýollary
ýüze çykarmak we optimizirlemek.

{{warning}}
Ýagdaý suratlary synag mümkinçiligidir, olary önümçilikde ulanmaň.
Synag mümkinçiliklerini işjeňleşdirmek üçin -D EXPERIMENTS bilen kompilirläň.
{{/warning}}


@test712

# Boş obýekti

{{messages}}

Boş obýekti
boşlugy, has dogrusy, maglumatyň ýoklugyny aňladýar. Käte
netije **hiç zat** bolan ýagdaýynda, bu obýekti habara jogap hökmünde
alarsyňyz. **Boş** obýektine berip boljak iň möhüm sorag:
**Boş?**. Jogap hemişe **Dogry** bolar.

```
Çykyş ýaz: Boş Boş?.
```

netije:

```
Dogry
```

**Boş**-dan başga islendik obýekt **Ýalňyş** bilen jogap berer. Ýokardaky
kod bölejigi birneme pelsepewi görünip biler, ýöne **Boş**
obýektiniň elbetde örän amaly ulanylyşlary bar. Mysal üçin,
bar bolmadyk sanaw elementini sorasaňyz, jogap hökmünde Boş obýektini
alarsyňyz. Eger üýtgeýäni yglan etmek isleseňiz, ýöne heniz baha
görkezmek islemeseňiz, Boş obýektini hem ulanyp bilersiňiz. Onuň ýerine siz diňe
ýörite **Boş** bahasyny **belleýärsiňiz**.
XOScript-de üýtgeýäni bahasyz yglan etmäge rugsat berilmeýär, meselem:


```
>> baha.
```

Onuň ýerine şeýle ýazmaly:

```
>> baha := Boş.
```

@api_None_base

# Logiki bahalar

{{messages}}

Ýazylan wagtyndaky meşhur programmirleme dilleriniň köpüsinden tapawutlylykda,
XOScript diňe bir Dogry obýektini we diňe bir Ýalňyş
obýektini hödürleýär. Has takygy, her gezek **Dogry** ýazanyňyzda, bu
täze obýektiň döredilendigini aňlatmaýar. Onuň ýerine siz hemişe salgylanma ulanýarsyňyz. Bu
şuny aňladýar, siz aşakdakyny ýazanyňyzda:

\>\> x := Dogry.

**x** **Dogry** obýektine salgylanýar. Şertli kod we aýlawlar hem
şu salgylanmany barlaýar. XOScript-de **Dogry** we **Ýalňyş**-yň manysy
berkidilmedik. Hakykatdan hem, XOScript programmasy şeýle beýandan
düýpli sarsýar:

Dogry := Ýalňyş.

Şeýle hereketleriň netijesi kesgitlenmedik, ýöne ol dogry
hereket bolup galýar we şonuň üçin resmi taýdan rugsat berilýär. Mundan başga-da, **Dogry**-nyň we **Ýalňyş**-yň
ikisiniň hem kök obýekti bolan Logiki obýekt bar, sebäbi olaryň ikisi hem
kök obýektden gelip çykýar. Ýöne Logiki obýektiň özi
hiç hili amaly ulanylyşy hödürlemeýär.

## Duzaklar

**we:** we **ýa-da:** ulananyňyzda seresap boluň

```
Çykyş ýaz: (Ýalňyş or: Dogry or: Dogry), täze-setir.
Çykyş ýaz: (Ýalňyş ýa-da: Dogry, ýa-da: Dogry), täze-setir.
```

Netije

```
Ýalňyş
Dogry
```
sebäbi **ýa-da:** habary diňe 1 argument alýar. Birinji habar
Ýalňyş-a **ýa-da:ýa-da:** iberýär, ol bar däl, şonuň üçin obýekt
habary äsgermeýär we özüni (Ýalňyş) gaýtarýar. Beýleki tarapdan, ikinji setir
**ýa-da:** iberýär, soňra ýene bir **ýa-da:** (zynjyr nyşanyny, ýagny otüri ulanyp: ,).


@api_Boolean_base

# Sanlar

{{messages}}

Her gezek san ýazanyňyzda, meselem 9, -10 ýa-da 3,12, ekranyň
aňyrsynda XOScript bu sanlary **San** obýektine öwürýär. Siz
bu San obýektine habar iberip bilersiňiz ýa-da sany
üýtgeýäne bellap, soňra habar iberip bilersiňiz:

```
10 jübüt?

>> onluk := 10.
onluk jübüt?

```

Iki ýazgy hem dogrudyr. San obýekti aşakdaky
habarlara jogap berýär...

Bu habarlaryň köpüsi öz-özünden düşnükli bolup, matematiki
amallary ýa-da deňeşdirmeleri ýerine ýetirmäge mümkinçilik berýär.

{{note}}
ASCII deňdeşleriniň ýerine ≤ ≥ ≠ × we ÷ ulanyp bilersiňiz.
Bu islege bagly mesele.
{{/note}}

Ikili matematiki habarlaryň (+) we
olaryň açar sözli görnüşleriniň (goş:) arasyndaky tapawut, birinjisiniň
amalyň netijesi bolan täze sany gaýtarýandygy, ikinjisinde bolsa
obýektiň özüniň üýtgedilýändigidir. Bu aşakdaky
mysalda görkezilýär:

@test597

Ýokardaky mysalda b = 4 we a = 3. **goş: 2** bilen a-nyň bahasy
2 artdyrylýar, **+ 3** bolsa a + 3-e deň bolan täze sany
döredýär. Şol bir zat beýleki matematiki amallara hem degişli, meselem
köpeltmek. Köpeltmek nyşanyny ulanyp, jogap hökmünde täze
obýekt alarsyňyz. **köpelt:** habaryny ulansaňyz,
sanyň özüni köpeldersiňiz.

**arasynda:we:** habary bilen, meselem: **San
arasynda: X we: Y**, X bilen Y arasyndaky sany alarsyňyz. Şeýle
usulda islendik tötänleýin sany döredip bolýar:

```
>> a := San arasynda: 1 we: 10.
Çykyş ýaz: a, täze-setir.
```

1.4 wersiýasyndan başlap, xoscript-iň içine gurlan tötänleýin san generatory
biziň bilşimiz ýaly kriptografik taýdan howpsuzdyr.

Sana **ölçeg-birligi** birikdirip bilersiňiz, meselem, **6
alma**. San tarapyndan tanalmaýan her bir habar
ölçeg birligi hasaplanar. Sanyň ölçeg birligini
ölçeg-birligi habary arkaly alyp bilersiňiz:

Ölçeg birligi aslynda San obýekti bilen bilelikde saklanýan Tekst obýektidir.
Ölçeg birligi **ýaz:** amalynda sandan soň hem
çap edilýär. Ölçeg birliklerini, meselem, garyşyk walýutalardaky mukdarlary
goşmak üçin ulanyp bolar. Mukdarlary goşanyňyzda ölçeg birliklerini
sorap bilersiňiz. Aşakdaky programma mysaly bu
ýörelgäni taryhy walýuta kalkulýatory arkaly görkezýär (sebäbi walýuta
hümmeti ýeterlik durnukly galýar!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Tekstler

{{messages}}

Her gezek tekst **gönüburçly ýaýlaryň we dyrnaklaryň** ['...'] arasynda goýlanda,
XOScript siziň üçin täze tekst obýektini döredýär. Ýöne
dogry dyrnaklary ulanýandygyňyza göz ýetiriň. Tekstiň başyndaky
dyrnak soňundakydan tapawutlanýar (bu ýeke dyrnagy
gaçyrmazdan ulanmaga mümkinçilik berýär).

## UTF8

Xoscript-de tekstler adatça utf8 bilen kodlanan teksti öz içine alýar. Tekstde
ikilik ýa-da utf8 däl mazmunyň bolmagy tehniki taýdan mümkin bolsa-da,
munuň üçin blob-lary ulanmak maslahat berilýär. Blob-lar
serwer plagini tarapyndan berilýär (ffi babyna serediň).
Umuman, blob-lar/ffi plagin/platforma esasynda
berilýär, sebäbi olar platforma we arhitektura bilen baglanyşykly
(ffi/blob-lar). Skript diliniň özeni mümkin boldugyça
platforma bagly bolmazlyga çalyşýar.

## Görnüşi öwürmek

Aşakdaky habarlary ulanyp, her bir obýektiň
başga görnüşli göçürmesini döredip bilersiňiz:

Habar   | Netije
------- | ------
san     | Sana öwürýär
tekst   | Tekste öwürýär
logiki  | Logiki baha öwürýär
  
Aşakdaky düzgünler **ulanylýar**:

habar    | Boş       | Logiki             | San                   | Tekst     | Beýlekiler              
-------- | --------- | --------           | --------              | --------  | --------
logiki   | Ýalňyş    | ýok                | 0→Ýalňyş beýlekiler→Dogry | Dogry | Köplenç Dogry
san      | 0         | Ýalňyş→0 Dogry→1 | ýok                       | ['n']→n | Köplenç 1
tekst    | ['Boş']   | ['Ýalňyş']/['Dogry'] | ['n']               | ýok       | Baglylykda

## Göçürmek

XOScript-de bahalar hemişe **salgylanma arkaly** geçirilýär. Başga dillerde
bu bahanyň görnüşine bagly, XOScript-de bolsa diňe bir usul bar:
salgylanma arkaly. XOScript hiç haçan bahanyň göçürmesini döretmeýär. Obýekti göçürmek üçin
**göçür** habaryny ibermeli.

@test611

Bu ýerde çykyşyň Donny däl-de, Dolly bolmagyna garaşan
bolmagyňyz mümkin. Ýöne beýle däl, sebäbi iki at hem şol bir
obýekte salgylanýar. Aýlaw bilen işlänimizde hem şuňa meňzeş zat bolýar:

@test612

Hakykatdan hem, XOScript **hemişe** salgylanmalary ulanýar, şonuň üçin **:quantity**-de
ýokarda görkezilen aýlaw hem sanawdaky elemente salgylanmany
görkezýär.

Obýekti göçürmek üçin bu hereketi
**aç-açan** görkezmeli:

@test613

Tekste **göçür** ýekeçäk habaryny iberip, obýekt
şol tekst obýektiniň göçürmesini gaýtarýar. San
obýektlerini, logiki obýektleri, sanawlary we sözlükleri hem şol bir usulda göçürip bolýar.

Göçürmegiň öz durmuşa geçirilişini hem kesgitläp bilersiňiz, öz obýektleriňizi
döretseňiz, bu hatda zerurlykdyr. Sanaw üçin göçürmegiň deslapky
durmuşa geçirilişi ýüzleý göçürme döredýär, ýagny şol bir elementli
täze sanaw döredýär.

@test614

Bu ýagdaýda 4 diňe göçürmä goşulýar.
Ýöne göçürme ýüzleý bolany üçin, iki sanawdaky obýektler
şol bir obýektlerdir.

@test615

Şeýlelikde, göçürmedäki her bir ada 2 goşsak, asyl
sanaw hem täsir edilýär.

Muny düzetmek üçin **çuňňur göçürme** etmeli. Sanaw üçin şeýle
göçürme hereketini aşakdaky ýaly düzüp bolar:

@test616

Şeýle hem rekursiw habaryna üns beriň, bu habary
göçür habaryndan öň ibermek zerur.

Obýektiň göçürmesi köplenç asyl nusga bilen birmeňzeş görünse-de,
onuň hakykatda hiç haçan şol bir obýekt bolmajakdygyny ýatda saklamak möhümdir. Kök obýekt
obýektleriň şahsyýetini deňeşdirmek üçin ulanyp bolýan **equal:** habaryny
kesgitleýär. Aşakdaky mysala
serediň:

@test617

## Gizlin öwürme

XOScript obýektleri öwürmek üçin **gizlin öwürmäni** ulanýar. Sanawy
ekrana çap etmek üçin, mysal üçin, XOScript sanawa içerde
*tekst* habaryny iberýär. Sanawy otür bilen bölünen sanaw hökmünde
çap etmek isleseňiz, bu örän peýdaly bolup biler.
*tekst* habaryny täzeden kesgitläp bolýar:

@test620

@api_String_base
@api_Format_base


## Serwer tekstleri

Aşakdaky Tekst mümkinçilikleri
Serwer plagini tarapyndan goşulýar.

@api_String_server

# Funksiýalar

{{messages}}

Kody { we } arasynda toparlap bilersiňiz, şonda ol funksiýa öwrülýär.
Xoscript-de käte wezipe ýa-da diňe
kod bloky adalgasyny hem ulanýarys.

Funksiýany *işlet* habaryny iberip işledip bilersiňiz.


```
{ Çykyş ýaz: 123, täze-setir. } işlet.
```

Funksiýaňyz argumentler alýan bolsa, **ulan:** ulanyň.

```
{ :a Çykyş ýaz: a, täze-setir. } ulan: a.
```

Şeýle hem aşakdaky mysallara serediň.
Ýönekeý arhitektura sebäpli funksiýanyň diňe
bir gaýtaryş nokady bolup biler. Şertler üçin artykmaç çykdajylardan ýa-da
aşa içki ýerleşdirmeden gaça durmak üçin prosedurany ulanyp bilersiňiz (bu
1 argumentli köpeltmek nyşanyny ulanmak bilen birmeňzeşdir):

```
{
  (a = 1) dogry: { x := 1. }, kes.
  (a = 2) dogry: { x := 2. }, kes.
} prosedura.
```

Şeýlelikde, a = 1 bolsa, (a = 2) hasaplanmaz.
Şeýle hem bu usulda içki dogry-habarlary gerek däl.
Haçan-da şertleri biri-biriniň içinde ýerleşdirýändigiňizi duýsaňyz,
prosedura habaryny ýatlaň. Ol kodyňyzy
okamagy aňsatlaşdyryp biler.


Ine möhüm bir duzak:

```
{
	Ýalňyş ýalňyş: {
		Çykyş ýaz: ['Aýlawy tamamla.'].
	}, kes.
	
	Çykyş ýaz: ['Meni görkezme.'].

} prosedura.

```

Bu ýagdaýda 'Dont show me' teksti görkeziler.
Sebäbi **kes** Ýalňyş-a iberilýär. Kesmegi ýerine ýetirmek
isleseňiz, ol **Dogry**-ya habar hökmünde iberilmeli.
 

```
{
	Ýalňyş däl dogry: {
		Çykyş ýaz: ['Aýlawy tamamla.'].
	}, kes.
	
	Çykyş ýaz: ['Meni görkezme.'].

} prosedura.

```

Garaşylyşy ýaly işlär.

## Kadadan çykmalar

Kadadan çykmalary şeýle işläp bolýar:

```
{ Ýumuş 1 } tut: { Ýumuş 2 }, işlet.
```

Şeýle hem programmaňyzda bilkastlaýyn ýalňyşlyk döredip bilersiňiz we
şeýdip işleýji bloky işjeňleşdirip bilersiňiz. Bu häzirki wezipä
**ýalňyşlyk:** habaryny ibermek arkaly edilýär, aşakdaky
mysalda görkezilişi ýaly:

```
{
şu-wezipe ýalňyşlyk: ['Wah-eý!'].
} tut: { :kemçilik
Çykyş ýaz: kemçilik.
}, işlet.
```

## Bahalary goýbermek

XOScript wezipeler üçin bahalary goýbermek mümkinçiligini berýär. Indi
aşakdaky wezipä serediň:

```
>> iberiş := {
	Býulleten alyja: öz recipient.
}.
iberiş belle: ['recipient']
baha: ['info@recipient.org'].
iberiş işlet.
```


Bu mysal e-poçta salgysyna ýa-da alyja (**recipient**) habarnama iberýän
hyýaly wezipäni görkezýär. Bu alyjyny wezipe başlamazdan öň,
daşardan wezipä goýberip bolýar, munuň üçin wezipä
**belle:baha:** habaryny ibermeli. Şeýdip,
**recipient** bahasy wezipede öňünden bellenýär. Bu bahany üýtgedip hem bolýar
we soňra wezipäni täzeden işledip bolýar. Bu Wezipe obýektlerini ulananyňyzda
peýdaly usuldyr.

## Boş funksiýalar

Boş wezipelere rugsat berilmeýär. Nazary taýdan boş wezipe şeýle
görünerdi: **{}**, ýöne XOScript muny dil ýalňyşlygy hasaplaýar. Eger
boş wezipäni yglan etmek isleseňiz, Boş obýektini ulanyp bilersiňiz:

```
>> iş := Boş.
```

Bu hakyky wezipe däl-de, Boş obýekti bolsa-da, oňa işlet habaryny
barybir iberip bolýar:

```
>> jogap := iş işlet.
```

Hakykatdan hem bu şuňa meňzeşdir:

```
>> jogap := Boş işlet.
```

**Boş** obýekti **işlet** habaryny tanamaýany üçin, ol
jogap hökmünde özüni gaýtarar, şeýlelikde jogap ýene-de **Boş** bolar.
Şeýlelikde, boş wezipäniň zerurlygy ýok. XOScript programmirleme diliniň
owadan dizaýny sebäpli, munuň üçin diňe Boş
obýektini ulanyp bilersiňiz.

## Dinamiki görüş meýdany

Funksiýa üýtgeýän gerek bolup, ony tapyp bilmese,
ol özüni **çagyran** Funksiýanyň üýtgeýänlerini barlar
we Funksiýalaryň zynjyry boýunça ýokary barlamagy dowam etdirer.
Bu gözleg prosesi üýtgeýän tapylýança dowam edýär.
Üýtgeýän barybir tapylmasa, ýalňyşlyk habary peýda bolar. Üýtgeýäni
gözlemegiň bu usulyna **Dinamiki görüş meýdany** diýilýär.

Bu ýörelgäni görkezmek üçin:

@test618

@api_Code_base

# Kök obýekt

{{messages}}

**Obýekt** atly obýekt XOScript-de ähli obýektleriň kök obýekti bolup,
diliň esasy mümkinçiliklerini üpjün edýär.

Iň ýygy iberilýän habar
**gelende:et:** bolup, ol obýektiň funksiýalaryny giňeldýär. Bu
habary kök obýekt kabul edýär, ol bolsa netijede
görkezilen wezipäni habara birikdirýär we şeýdip gelip çykan
obýekti giňeldýär.

## Ähli zady tutýan usullar

Adatça obýektdäki usula gabat gelmeýän habar
iberseňiz, ol äsgerilmeýär. Ýöne, obýekt habara düşünmese
çagyrylýan **jadyly usullary** ýa-da **ähli zady tutýan** usullary
kesgitläp bilersiňiz.

Ähli zady tutýan 4 usul bar. Her habar
belli bir argument sanyna gabat gelýär.

Ähli zady tutýan habar | Argumentleriň sany
-------------------- | -------------------
jogap-ber:           | 0
jogap-ber:we:        | 1
jogap-ber:we:we:     | 2
jogap-ber:we:we:we:  | 3


@test619

## Programma arkaly habarlar

Habary gönüden-göni obýekte ibermegiň ýerine, ony
üýtgeýän arkaly hem iberip bolýar. Munuň üçin
**habar:argumentler:** habaryny ulanýarsyňyz.

@test396

@api_Object_base

# Sanawlar

{{messages}}

XOScript ýygyndylaryň iki görnüşini bilýär: *sanawlar* we *sözlükler*.
**Sanawlar** obýektleriň *kesgitli tertipdäki* sanawydyr. Sözlükleriň
tertibi ýok, onuň ýerine olar açara (ýa-da adalga) we oňa
degişli baha esaslanýan düşündirişli sözlüge meňzeýär. Sanawlar massiwlere (PHP, Java, C)
we sanawlara (Python) meňzeýär. Sözlükler beýleki programmirleme dillerindäki
assosiatiw massiwlere (PHP) ýa-da sözlüklere (Python) meňzeýär. Täze
Sanaw döretmek üçin şeýle ýazyň:

```
>> fibonacci := Sanaw täze.
```

Bu boş sanawlary **soňuna-goş:** arkaly doldurup bolýar:

```
fibonacci soňuna-goş: 0.
fibonacci soňuna-goş: 1.
fibonacci soňuna-goş: 1.
fibonacci soňuna-goş: 2.
fibonacci soňuna-goş: 3.
fibonacci soňuna-goş: 5.
fibonacci soňuna-goş: 8.
fibonacci soňuna-goş: 13.
```

Sanawy ekrana ýazsak:

```
Çykyş ýaz: fibonacci, täze-setir.
```

Şuny göreris:

```
Sanaw ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Soňuna-goş-uň ýerine sanawa elementleri goşmak üçin ; hem ulanyp bilersiňiz:


```
>> fibonacci := Sanaw täze ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Nokatly otürleriň (;) ählisi sanawa
baha goýýan ikili habarlardyr.

## Zynjyrlamak

Şeýle sanawyňyz bar diýeliň:

```
>> x := Sanaw täze ; 1 ; 2 ; 3.
```

Birinji we soňky elementi pozmak isleseňiz, onda siziň
habaryňyz şeýle bolardy:

```
x birinjini-al soňkyny-al.
```

Gynansak-da, öňki ýazgy dogry işlemez.
**birinjini-al** habary sanawyň birinji elementini gaýtarýar, ol bolsa
öz nobatynda **soňkyny-al** habarynyň kabul edijisi bolýar. Şeýlelikde,
**soňkyny-al** habary **x**-e däl-de, 1-ä iberilýär. Bu
meseläniň mümkin bolan çözgüdi iki aýratyn
sözlem döretmek bolardy, meselem:

```
x birinjini-al.
x soňkyny-al.
```

Ýöne bu, esasan ikiden köp elementi pozmaly bolanyňyzda,
birneme amatsyz. Şonuň üçin XOScript şeýle ýagdaýlar üçin
alternatiw habar gurluşyny hödürleýär.
**Alternatiw** habar gurluşlarynda obýektleriň jogaplary äsgerilmeýär
we jogap hökmünde her gezek kabul ediji obýekti yzyna alýarsyňyz.
**Alternatiw** habar gurluşy obýekte **et** habaryny ibermek
arkaly başlanýar, **alternatiw** habar
gurluşy bolsa **taýýar** habaryny ibermek arkaly tamamlanyp bilner. Görkezilen
mysalda muny şeýle ulanyp bolar:

```
>> x := Sanaw täze ; 1 ; 2 ; 3.
x et birinjini-al soňkyny-al taýýar.
```

@api_List_collections

# Sözlükler

{{messages}}

**Sanaw hem, Sözlük hem ýygyndylardyr. Ýöne sanawdan
tapawutlylykda, sözlügiň **tertibi** ýok. Olaryň arasyndaky ýene bir tapawut,
sözlügiň obýekt jübütlerinden ybarat bolmagydyr. Bir obýekt beýleki obýekti
gözlemek üçin açar (ýa-da açar söz) bolup hyzmat edýär. Sanawyň gowy
mysaly baha sanawydyr, meselem:


```
>> menýu := Sözlük täze
	goý: ['£5'] açar: ['alma pirogy'],
	goý: ['£6'] açar: ['käşir torty'],
	goý: ['£3'] açar: ['fudge'].
```

Sanawda bolşy ýaly, goý:açar: habary
sanawa obýekt goşmak üçin ulanylýar. Tapawut şondan ybarat, sanawdan tapawutlylykda
iki obýekt baglanyşdyrylýar. Birinji obýekt, sanawda bolşy ýaly,
sanawda saklajak obýektiňizdir. Ikinji
obýekt onuň ýygyndydaky orny däl-de, öňki obýekti soňrak
almaga mümkinçilik berýän **açardyr**. Gysgaça
aýdylanda, sözlük birneme düşündirişli sözlük ýaly işleýär; ýagny açar sözi ulanyp
manysyny tapyp bolýar. Mysal üçin, ýokarda agzalan sanawdan
süýji kampitiň (fudge) bahasyny almak üçin:

```
>> price := menýu ýerinde: ['fudge'].
```

Gysga ýazgyny hem ulanyp bilersiňiz:

```
>> price := menýu ? ['fudge'].
```

Obýektleri saklamak üçin ulanýan açarlaryňyz boşluksyz bolsa
(we beýleki öňünden kesgitlenen habarlar bilen çaknyşmasa),
indiki ýazgyny hem ulanyp bolýar:

```
>> menýu := Sözlük täze
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Ýokardaky ýazgynyň birneme has tebigy okalýandygy şübhesiz.
Süýji kampitiň bahasyny
soramak üçin aşakdaky ýönekeýleşdirilen ýazgyny ulanyp bolýar:

```
>> price := menýu fudge.
```

@api_Dict_collections

# Faýl

{{messages}}

**Faýl** obýekti faýl ulgamyna esasy elýeterliligi üpjün edýär.
Bu obýekti bütin faýllary bir gezekde üýtgeýäne okamak
ýa-da üýtgeýänleri bir gezekde faýllara ýazmak üçin ulanyp bilersiňiz. Setirme-setir okamak
hem goldanýar. Bular skript dilindäki iň giňden ýaýran faýl giriş/çykyş
amallarydyr. Çylşyrymly faýl amallary serwer plagini ýa-da aýratyn IO plagini
arkaly FFI ulanmagy talap edýär.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Sene/Wagt

{{messages}}

Wagtyň we senäniň gurluşly görkezilişi üçin XOScript
**Pursat** obýektini ulanýar. Täze Pursat obýekti ekrana çap edilende,
häzirki sene we wagt görkezilýär:

```
Çykyş ýaz: Pursat täze, täze-setir.
```

Netije şuňa meňzeş bolup biler:

```
2020-10-10 12:16:39
```

Wagtyň aýratyn düzüm böleklerini okamak hem aňsat. Şeýlelikde,
mysal üçin, diňe häzirki ýyly bilmek zerur bolsa,
pursada **ýyl** habaryny iberip bolýar we öz nobatynda jogap
diňe ýyly öz içine alýan San obýekti bolar:

```
>> m := Pursat täze.
Çykyş ýaz: m ýyl, täze-setir.
```

@api_Moment_system

# Programma/StdOut

{{messages}}

Programma obýekti häzirki işleýän programmany aňladýar. Bu obýekt
ulgam buýruklaryny ýerine ýetirmek, kömekçi programmalary goşmak,
argumentleri okamak we beýleki funksiýalary hödürleýär. Ulgam bilen baglanyşykly ähli funksiýalar.

## StdOut

Çykyş standart çykyş obýektidir. Onuň esasan iki usuly bar:
**ýaz:** we **täze-setir**. ýaz: habary teksti stdout-a ibermek üçin
ulanylýar, täze-setir habary bolsa täze setir nyşanyny çap edýär.
**täze-setir**-iň ýerine \\n hem ulanyp bilersiňiz.

Mysal:

```
Çykyş ýaz: ['Hello World'], täze-setir.
```

netije:

```
Hello World
```

## Modullar/Plaginler

XOScript dünýäsini modullary gurnap, täze ulgam obýektleri bilen
giňeldip bolýar. XOScript dünýäsine täze ulgam obýektini
modul faýlyny (adatça .so goşulmaly faýl)
mods bukjasyna ýerleşdirmek arkaly goşup bolýar.

Plagin moduly arkaly elýeterli edilen obýekte habar iberseňiz,
ol XOScript tarapyndan awtomatik ýüklener.

Plaginleri özüňiz hem ýazyp bilersiňiz. Plaginler
C programmirleme dilinde ýazylýar. Mysal plagini çeşme
kod bukjasynda src/plugins/example ýerinde tapyp bilersiňiz.


## Şöhlelendirme

Programma ýerine ýetirilýän wagtynda ulgamy
öwrenmegiň dürli usullary bar. XOScript-de haýsy obýektleriň bardygyny
we bu obýektleriň haýsy habarlara jogap berýändigini anyklamak üçin
birnäçe usul bar. Ilki bilen, her bir obýektden onuň haýsy **görnüş**dügini
sorap bolýar, ýöne XOScript-de görnüşler üýtgäp bilýär we şonuň üçin ygtybarsyzdyr.

Şeýle hem Programma obýektinden berlen obýektiň
programmada eýýäm bardygyny ýa-da ýokdugyny sorap bolýar:

```
Programma Gural dogry: { ... }.
```

Bir nyşandan ybarat bolan obýekt
ady bolan ýagdaýynda, bulaşyklykdan gaça durmak üçin aşakdaky
ýazgyny ulanmak iň gowusy:

```
Programma tap: ['X'], dogry: { ... }.
```

Obýektler barada soramakdan başga-da, Programma obýektinden
habarlar barada hem sorap bolýar. Mysal üçin, ondan
**San** obýektiniň **arasynda:we:** habaryny bilýändigini, aşakda
görkezilişi ýaly sorap bolýar:

```
Programma Number: ['between:and:'], täze-setir.
```

@api_Program_system

# serwer

{{messages}}

Xoscript-däki Serwer plagini serwer tarapyndaky programmalary
döretmek üçin funksiýalary hödürleýär. Serwer
plaginini ýüklemek üçin şuny ulanyň:

```
Server başlat.
```

Amatlylyk üçin webtools.xo we template.xo faýllaryny hem
ýüklemek maslahat berilýär.

```
Programma peýdalan: ['webtools.xo'].
Programma peýdalan: ['template.xo'].

```

## Serwer sazlamalary

Aşakdaky serwer sazlamalaryny bellap bilersiňiz:

```
	# adaty bahalar berlendir,
	# şonuň üçin hiç zat bellemeseňiz, şu
	# bahalar ulanylýar...

	Programma 
	sazlama: ['max-postfields']
	baha: 40.

	Programma 
	sazlama: ['max-contentlength']
	baha: 2000000. # 2MB

	Programma 
	sazlama: ['max-time']
	baha: 5000. # 5sec

```

## Hello World

Ine Apache2, NGINX, OpenHTTPD ýa-da islendik başga meşhur serwer ýaly
standart CGI serweri bilen ulanyp boljak örän ýönekeý web programmasy.

```
#!/bin/xo

Server başlat.
Programma peýdalan: ['webtools.xo'].

>> web-sahypa := Web-resminama täze.

web-sahypa çykar: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Web-resminama obýektini ulanmak islemeseňiz, bu kadaly, ýöne
onda HTTP sözbaşylaryny özüňiz ýazmaly bolarsyňyz:

```
#!/bin/xo
Çykyş ýaz: ['Content-type: text/html; charset=utf-8 \n\n'], täze-setir.
Çykyş ýaz: ['salam dünýä!'], täze-setir.
``` 

## Haýyş

HTTP-Haýyş obýektini GET/POST/COOKIE we
UPLOAD maglumatlaryny almak üçin ulanyp bolýar:

```
>> haýyş  := HTTP-Haýyş täze.
>> search   := haýyş get: ['search']. # ?search=books
>> password := haýyş post: ['password']. # formadan
>> saýlananlar := haýyş get-sanaw: ['sel[]']. #?sel[]=1&sel[]=2
>> saýlananlar := haýyş post-sanaw: ['sel[]'].
>> kuki   := haýyş cookie: ['session-id'].
>> ýükleme   := haýyş upload: ['file'].
>> wagtlaýyn-ýol := ýükleme ? 1.
>> faýl-ady := ýükleme ? 0.
```

## Maxpost/length

Deslapky ýagdaýda post meýdanlarynyň iň köp sany 40, mazmunyň iň uly
uzynlygy bolsa 2MB. Muny her skript üçin aýratyn sazlamak üçin:

```
Programma sazlama: ['max-contentlength'] baha: 1. 
Programma sazlama: ['max-postfields'] baha: 1. 
```

{{note}}
Mazmunyň uzynlygy iň uly bahadan geçse,
proses ýatyrylýar, sebäbi biz indi
peýdaly ýüküň howpsuzdygyna ynanyp bilmeýäris.
{{/note}}

maxtime çägi stdin/post maglumatlaryny okamagyň iň köp wagtyny
ms-de kesgitleýär.

```
Programma sazlama: ['max-time'] baha: 5000. # 5sec
```

Bu diňe post-y okamagyň giriş/çykyş amalyna degişli bolup, slowloris
görnüşli hüjümleriň öňüni alýar. Islendik amalyň ýerine ýetiriliş wagtyny
hakykatdan hem çäklendirmek isleseňiz, Programma wagt-çägi: ulanyň.

## Maglumat binýady

Maglumat binýady obýektini MariaDB/MySQL-e sorag ibermek üçin ulanyp bolýar.
Maglumat binýadyna birikmek üçin:

```
>> binýat := Maria-DB täze host: ['localhost'],
	ulanyjy-ady: ['xo'],
	parol: ['pass123'],
	binýat-ady: ['xobase'],
	birikdir.

```

Ýazgy goşmak üçin şuny ulanyň:

```
>> gözleg-parametrleri := binýat sorag: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametrler: ( Sanaw täze ; ['abc'] ; 12.35 ; 6 ). # parametrli soraglar

{  gözleg-parametrleri ýerine-ýetir. binýat tassykla. }
tut: { :e binýat yzyna-gaýtar.  }, işlet.
```

Xoscript-iň *diňe* tranzaksiýalar bilen işleýändigini we hiç haçan awtomatik tassyklamaýandygyny belläň.
Awtomatik tassyklamany öçürip bolmasa, birikme ýalňyşlygyny alarsyňyz.
Soraglar üçin hemişe parametr baglamagy ulanyň, ulanyjynyň girizenini hiç haçan
gönüden-göni SQL-e goşmaň.

Goşulan id-ni şeýle alyň:

```
Çykyş ýaz: ['GOŞULDY: '] + gözleg-parametrleri insert-id, täze-setir. # goşulan id
```

Ýazgylary almak üçin:

```
>> gözleg-parametrleri :=
binýat
	sorag: ['SELECT * FROM book order by id desc limit 2'], 
	getir: { :hatar 
		Çykyş ýaz: hatar id + [' '] + hatar description + [': '] + hatar price, täze-setir.
	}. # hatarlary getirmek

```

## Sessiýalar

Maglumatlary saklamak üçin olary sessiýa obýektinde saklap we ondan alyp bilersiňiz.
Ilki täze **Web-resminama** dörediň. Web-resminama obýekti
haýyşy, sözbaşylary, HTML-i we sessiýany birleşdirýär. Munuň sebäbi,
brauzeriňiz bilen web saýta girenyňyzda diňe HTML-i görýärsiňiz. Ýöne
bütin Web-resminama **Sözbaşylardan** hem ybaratdyr. Mysal üçin,
HTTP jogaplarynyň köpüsinde brauzere yzyndan gelýän maglumatlaryň HTML hökmünde
görkezilmelidigini (we, meselem, faýl ýaly ýüklenip alynmaly däldigini) aýtmak üçin
Content-type:text/html ýaly sözbaşy bar. Sessiýalar ulanyjy maglumatlaryny
haýyşlaryň arasynda saklamagyň usulydyr. Bu maglumatlary yzarlamak üçin
kuki bellemeli, bu kuki hem Sözbaşy arkaly bellenýär. Şonuň üçin
hemme zat Web-resminamada birleşýär (sebäbi ol sözbaşylary hem-de HTML-i ýa-da beýleki maglumatlary
öz içine alýan doly resminamadyr).


```
# Ilki bilen täze Web-resminama nusgasyny döredýäris
>> sahypa := Web-resminama täze.

# Indi sessiýamyzy başlaýarys, bu kuki üçin Sözbaşy döreder we
# şol kuki bilen baglanyşykly maglumatlaryňyzy saklamak üçin faýl döreder
>> sessiýamyz := sahypa sessiýany-başla.

# Indi sessiýamyzy Sözlük ýaly ulanyp bileris
sessiýamyz userid: 123.
```

Sessiýany ýok etmek üçin (ulgamdan çykanyňyzda):

```
sahypa sessiýany-ýok-et.
```

## Sözbaşylar

Web-resminama beýleki meşhur sözbaşylary bellemäge hem mümkinçilik berýär.
Mysal üçin, ulanyjyny başga URL-e ugrukdyrmak isleseňiz:

```
sahypa geç: ['/other.html'].
```

Içerde bu buýruk brauzere görkezilen maksat salga geçmegi
tabşyrmak üçin beýleki maglumatlaryňyz ýa-da HTML bilen bilelikde
iberilýän HTTP sözbaşysyny hem döredýär.

Öz sözbaşyňyzy goşmak üçin:

```
sahypa sözbaşy: ( 
	HTTP-Sözbaşy täze
	açar: ['Content-Length']
	baha: 400
).
```

404-sahypany görkezmek üçin:

```
sahypa tapylmady: ['Wah..'].
```


## Şablonlar

Deslapky şablon ulgamy örän ýönekeý. Täze şablon sintaksisini
öwrenmeli däl. Şeýle hem şablon hereketlendirijisi görkeziş bilen iş logikasynyň
arasynda hakyky aýrylyşmagy üpjün edýär.

Faýldan şablon döretmek üçin:

```
>> tpl := sahypa şablon: ['templates/ux.tpl'].
```

Şablon ulgamy belgileri ulanýar.
Belgileriň üç görnüşi bar: kesmek belgileri, ýapyşdyrmak belgileri we
orun belgileri. Esasy pikir örän ýönekeý: kesmek belgileri bilen
kesgitlenen ýerleri kesip alýarsyňyz we olary ýapyşdyrmak belgileri bilen kesgitlenen
ýerlere ýapyşdyryp bilersiňiz. Orun belgilerine tekstleri
goýup bilersiňiz.

Mysal üçin, aşakdaky şablon berlende, geliň,
gymmat daşy şaý-sep gutusyna salalyň we baha bellik goşalyň.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Muny şeýle edip bilersiňiz:

```
>> gem := tpl kes: ['gem'], göçür.
gem price: 99.
tpl ýapyşdyr: gem açar: ['jewels'].
sahypa çykar: tpl tertiple.
```

Soňky setir şablony tekst hökmünde zerur HTTP sözbaşylary bilen bilelikde
müşderä iberýär.

Netije:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ulanyjylaryň ýükläp beren faýllaryny howpsuz hödürlemek üçin passthru-a daýanyp bilersiňiz:

```
>> ýüklenen := ['smile.gif'].
Server geçir: ýüklenen prefiks: ['/uploads/images/'].
Programma tamamla.
```

Bu ulanyjynyň ýükläp beren mazmunyny degişli
mime görnüşi bilen hödürlär. Diňe rugsat berlen sanawdaky mime görnüşleri goldanýar:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF we SVG.
SVG, ZIP we GZIP faýllary ýüklemek üçin iberilýär, sebäbi SVG
ýogsa siziň domeniňizde işlejek skriptleri öz içine alyp biler.
Bu usul TOCTOU-hüjümleriniň, ýol geçişleriniň,
zyýanly kod ýerine ýetirilişiniň (goýberme), symlink hüjümleriniň,
DDoS hüjümleriniň (faýl çägi = 50MB), diňleme hüjümleriniň we
beýleki dürli howpsuzlyk meseleleriniň öňüni alýar.


## JSON

Obýekti JSON hökmünde kodlamak üçin:

```
>> json := ( JSON jsonify: ( 
	Sözlük täze goý: ( 
		Sanaw täze ; 1 ; 2 ; 3
	) açar: ['abc']
)).
```

JSON-y xoscript obýektine öwürmek üçin:

```
>> dict := ((JSON obýekt: json) abc ? 1).
```

100-den köp içki ýerleşdiriş derejeli JSON nädogry hökmünde ret edilýär.

Sözlügi dogry sözbaşylar bilen gönüden-göni json hökmünde çykarmak üçin:

```
sahypa json: dict.
```


## Regex

Nusga döredip, regulýar aňlatmalary ulanyp bilersiňiz.
Mysal üçin, gipersalgylanmalaryň href-lerini we target-lerini gabat getirmek üçin:

```
Nusga täze: ['href="([^"]+)" target="([^"]+)"'].
```

Indi nusgany subýekt tekstine şeýle ulanyň:

```
gözleg-nusgasy gabat-gelme: tema et: { :m :x .... }
```

Doly mysal:

```
>> tema := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> gözleg-nusgasy := Nusga täze: ['href="([^"]+)" target="([^"]+)"'].
>> hasyl  := gözleg-nusgasy gabat-gelme: tema et: { :m :x
	Çykyş ýaz: m, täze-setir.
	Çykyş ýaz: x, täze-setir.
	<- ['XXX'].
}.
Çykyş ýaz: hasyl, täze-setir.
```

## Tor

Web haýyşyny ýerine ýetirmek üçin Tor obýektini ulanyň.
Tor obýekti hemişe POST haýyşyny iberýär, eger maglumat hökmünde
Boş iberseňiz, onda GET haýyşyny iberer.


```
Tor 
post: Boş 
salga: ['https://redbeanphp.com'].
```

## Şifrlemek

Serwer plagini XChaCha20 we Argon2 esasly şifrlemek bilen gelýär.

Mysal:

```
>> şifrlenen := Seýf şifrle: ['hello'] açar: ['world'].
>> şifri-açylan := Seýf şifri-aç: şifrlenen açar: ['world'].
```

## Tokenler

Belli bir uzynlykdaky kriptografik taýdan howpsuz tokeni döretmek üçin:

```
>> meniň-belgim := Seýf token: 40.
```

Bu 40 nyşanly token döreder.

## Formatlamak

Format obýekti maglumatlary formatlamaga, meselem doldurmaga ýa-da
nollary goşmaga mümkinçilik berýär. Ol printf sintaksisini ulanýar.

```
>> fmt := Format täze: ['%06.0f'].
fmt ulan: 56. # 000056 berýär
```

Formatda bir öwürme bolup biler we ol baha laýyk gelmeli,
ýogsa ýalňyşlyk alarsyňyz:

- `ulan:` tekst bilen: `%s`
- `ulan:` san bilen: `%f`, `%e`, `%g` ýa-da `%a`
- `ulan-bitin:` san bilen: `%d`, `%i`, `%o`, `%u`, `%x` ýa-da `%c`

Haýyşdan gelýän bahalar tekstlerdir. Olaryň birini san hökmünde formatlamak üçin
ilki ony öwüriň:

```
fmt ulan: (haýyş get: ['amount']) san.
```

## Kodlaýjylar

Birnäçe kodlaýjy we kod açyjy elýeterli.
url kodlaýjysy url-i HTML-de salgylanma hökmünde ulanmaga taýýarlaýar:

```
['https://example.com?q='] + (Server url-kodla: ['a=6&b=1 2']).
```

Ulanyjynyň girizenini XSS goýbermeleri howpy bolmazdan HTML-iňize
howpsuz goýmak üçin hemişe şuny ulanyň:

```
Server html-kodla: ['<harmless>'].
```

Orun belgisine ýazanyňyzda şablon hereketlendirijisiniň hemişe html kodlamany
ýerine ýetirýändigini belläň. Şeýlelikde, şablon ulgamyny ulanýan bolsaňyz,
muny ulanmagyňyz gerek däl.

## Poçta ibermek

Hat ibermek üçin mailtools.xo kitaphanasyny ulanyň.

Mysal:

```
Server başlat.
Programma peýdalan: ['mailtools.xo'].

>> e-hat := HTML-E-poçta täze.
>> img := e-hat goşundy-goş: ( Faýl täze: ['myimage.png'] ).

e-hat
iberiji: ['xo@xoscript.com'] at: ['xo'],
alyja: ( Sanaw täze ; ['xo2@xoscript.com'] ),
tema: ['xoxo'],
beden: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), iber.

```



## Baglamak

bagla: habaryny ulanyp, libffi arkaly daşky kitaphanany
programmaňyza baglap bilersiňiz. Jikme-jiklikler üçin ffi babyna serediň.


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

FFI platforma/plagin esasynda berilýär, sebäbi ol
esasdaky ulgam arhitekturasy bilen baglanyşykly, özen bolsa
muny etmeli däl.
Serwer plagini laýyk gelýän ffi/blob durmuşa geçirilişini hödürleýär.
Deslapky ýagdaýda özen maksat platforma
stdin/stdout, çäklendirilen faýl giriş/çykyş hyzmatlary we shell (Programma ulgam:) arkaly birikýär.
Goşmaça integrasiýa serwer plagini ýaly programma
gönükdirilen plaginler arkaly ffi/blob-lar bilen üpjün edilýär.

FFI Foreign Function Interface (Daşky funksiýa interfeýsi) diýmekdir. Ol beýlekileriň
başga programmirleme dillerinde ýazan, DLL faýllary, SO faýllary ýa-da Dylib faýllary arkaly berilýän funksiýalaryny ulanmaga mümkinçilik berýär. Bular
dürli funksiýalar bolup biler we bu usul arkaly örän giň gerimli funksiýalar elýeterli.
Geliň, mysal bilen başlalyň:

```
Server bagla: (
 Sanaw täze ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Sanaw täze ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s boşat.
```

Bu koduň netijesinde buýruk setirinde aşakdakyny görersiňiz:
FFI has 3 letters.
Indi siz, belki, "Şeýle ýönekeý zat üçin bu gaty köp kod" diýip pikir edýänsiňiz.
Ýagny, muny diňe Gui show buýrugy bilen çözüp bolmazmy? Jogap: elbetde bolýar!
Ýöne bu görkezme mysal hökmünde niýetlenendir.
FFI adatça has çylşyrymly wezipeler üçin ulanylýar, ýöne olar gowy
mysal bolmaýar, şonuň üçin men ýönekeý bir zady saýladym.

Bagla usulynyň argumentleri:

- Argument #1: Ulanmak isleýän DLL ýa-da SO faýlyňyz.
- Argument #2: Şol faýldaky baglamak isleýän funksiýaňyz.
- Argument #3: Funksiýanyň argumentleriniň maglumat görnüşleriniň atlary bolan sanaw.
- Argument #4: Funksiýanyň gaýtarýan görnüşiniň ady.
- Argument #5: Bu funksiýany baglamak isleýän obýektiňiziň ady (eger ol bar bolmasa, awtomatik
döredilýär).
- Argument #6: Bu funksiýanyň baglanmaly habary.

Ýokardaky mysalda libc.so-dan printf funksiýasyny baglamak isleýäris. Maglumat
görnüşleriniň atlaryny baglanýan programma üpjünçiligiňiziň resminamalarynda tapyp bilersiňiz. Elýeterli görnüşler:
void, pointer, float, double, int, uint, char, uchar, intX we uintX,
bu ýerde X 8, 16, 32 ýa-da 64 bolup biler.

Bu görnüşler maglumatlary saklamak üçin zerur bolan baýtlaryň sanyna degişlidir. printf üçin biz
Printf atly täze obýekte we template:number: habaryna baglanýarys. Daşky
funksiýany ulanmazdan öň ony XOScript dialektine terjime edýärsiňiz. template:number: habary
birinji parametr hökmünde şablon tekstli
buferi garaşýar. Bu buferi Blob obýektini ulanyp döredýäris, ol
ýady el bilen bölüp bermäge mümkinçilik berýär. Soňra bu ýady
boşat habary bilen boşatmak siziň jogapkärçiligiňizdir.

Ýat blob-yny dürli usullar bilen doldurup bilersiňiz. Biziň mysalymyzda ony tekst bilen doldurýarys, şonuň üçin
utf8: habaryny ulanýarys (UTF-8 teksti baýtlara öwürmek üçin kodlamadyr). Blob-y
baýt bahalarynyň sanawyny berip, bytes: bilen hem doldurup bilersiňiz. Blob-yň mazmunyny okamak üçin başlap:uzynlyk: ulanyň.
Baýtlary sanaw hökmünde yzyna alarsyňyz. Hatda C görnüşleriniň yzygiderligini berip,
struct: habary arkaly Blob bilen C-struct hem döredip bilersiňiz. Bu struct-a görkeziji garaşýan
daşky programma kitaphanasyndaky C funksiýasyny çagyranyňyzda zerur bolup biler.

{warning}
Blob-lary özüňiz boşatmaly.
Blob-lar zibil ýygnaýjy tarapyndan arassalanmaýar.
{/warning}

Blob-lar kitaphanalardaky daşky funksiýalar bilen alşylyp bilýändigi sebäpli, olary
zibil ýygnaýjy awtomatik ýygnap bilmeýär (olar daşky funksiýalar tarapyndan
ulanylmagyny dowam edip biler ýa-da bu daşky funksiýalar olary
özleri boşatmak isläp biler). Şonuň üçin zerur bolsa blob-lary özüňiz boşatmaly.

Blob-y boşatmak üçin ulanyň:

```
meniň-blobym boşat.
```

Struct-y boşatmak üçin ulanyň:

```
meniň-structym struct-boşat boşat.
```

Şeýlelikde, struct üçin ýat blokuny boşatmak üçin iki habar ibermeli: struct-boşat we
boşat.

@api_Blob_fficonnect
