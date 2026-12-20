# Aasaaska
> **Buuggan tilmaamaha ah waxaa si toos ah loogu turjumay mashiin. Qof ku hadla oo qora luuqaddan waa inuu ka hubiyaa khaladaad.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Ku soo dhowow XOScript
Mashruuca XOScript wuxuu hiigsanayaa inuu abuuro luuqad qoraal-barnaamij (scripting) oo fudud oo la hubin karo.
Fudud macnaheedu maaha in ay sahlan tahay.
Luuqad barnaamij oo aad horey u taqaanid ayaa laga yaabaa inay ka sahlanaato isticmaalka XOScript.
Halkan, fududaanta macne kale ayay leedahay:
awoodda aad maskaxdaada ku samaysan karto sawir buuxa oo ku saabsan luuqadda iyo sida ay u dhaqanto.

XOScript waxaa loo naqshadeeyay inay madaxaaga ku filnaato.
Naxwaheeda iyo tirada fikradaheedu si ula kac ah ayay u yar yihiin.
Ma jiraan fasallo (classes); walxaha si toos ah ayaa loo ballaarin karaa.
Walxaha waxaa loo gudbiyaa tixraac ahaan, koobiyeyntu waa mid cad,
hawlahana waxay leeyihiin hal meel oo looga baxo oo keliya.

Qaar ka mid ah doorashooyinkan aad ayay uga duwan yihiin luuqadaha caanka ah.
Tusaale ahaan, XOScript ma laha nidaam nooc (type system), waxayna isticmaashaa baaxad firfircoon (dynamic scoping).
Farriimaha aan la qaban karin waa la iska indha-tiraa halkii ay keeni lahaayeen khalad (exception).
Doorashooyinkan waxay leeyihiin cawaaqib, looguma talagalin inay meesha ka saaraan khaladaadka.
Waxaa loogu talagalay inay moodeelka hoose ee luuqadda ka dhigaan mid yar oo is-waafaqsan.

XOScript sidoo kale waa la deegaameyn karaa (localize), taas oo suurtagal ka dhigaysa in xeerarka
ganacsiga lagu qoro luuqad dabiici ah, laguna wadaagi karo dadka daneeya ee aan farsamada aqoon u lahayn.

La-hubin-karnimadu waxay ka dhigan tahay in falsafadda isku midka ah lagu dabaqo hirgelinta.
Runtime-ka waxaa lagu qoray C, oo leh lexer, parser iyo tree walker yar oo gacan lagu qoray.
Maktabadda caadiga ah iyo runtime-ku waxay inta badan ka tarjumayaan qaab-dhismeedka luuqadda,
taas oo ka dhigaysa xiriirka u dhexeeya koodhka XOScript iyo hirgelintiisa mid si qaraabo ahaan toos ah.

Tijaabooyinka sidoo kale waxay si dhow ugu xiran yihiin dukumeentiga.
Hab kasta waa inuu lahaadaa tijaabo la xiriirta oo lagu dari karo buuggan tilmaamaha,
taas oo ka caawisa in dukumeentigu la jaanqaado hirgelinta.

XOScript looguma talagalin inay la tartanto luuqadaha caanka ah xagga
astaamaha ama aqoonta guud. Waxay baadhaysaa hadaf kale:
deegaan barnaamij oo uu horumariye guud ahaan fahmi karo.

Rajadu waxay tahay in luuqad yar iyo hirgelin
yar ay suurtagal ka dhigaan in software la fahmo
laga bilaabo byte ilaa walax, laga bilaabo naxwaha ilaa runtime-ka, iyo in koodh lagu qoro
kalsooni, maxaa yeelay waad fahmaysaa waxa ka dhaca
qoraalka barnaamijka iyo waxa ka dhaca gudaha.

Qaab-dhismeedka habaynta server-ka xoscript
waa fudud yahay, haddana waa dabacsan yahay.

{{architecture.png}}

Si aad xoscript ugu isticmaasho luuqad server ahaan, waxaad u baahan tahay inaad ku rakibto
plugin-ka server-ka gal la yiraahdo /mods/server. 

Sababtu waxay tahay inaan jecel nahay inaan
ka kala saarno luuqadda asaasiga ah hawlaha gaarka u ah server-ka,
si ka duwan tusaale ahaan PHP ama Python. Haddii kale waxaan ku qasbanaan lahayn inaan
qof walba u dirno wax walba oo jira iyadoo aan ujeeddo lahayn, taasoo ah nacasnimo.
Haddii aad rabto, waxaad sidoo kale rakibi kartaa qaybo (modules) kale. Nidaamku aad buu
u dabacsan yahay.

Sidoo kale hawlaha qaarkood ayaa si fiican loogu hirgeliyaa luuqadda qoraalka
lafteeda, sida qaab-dhismeedyada (templating) iyo maaraynta fadhiyada, sidaas darteed waxaan dheeraad ahaan
u soo raacinaa maktabadaha template.xo iyo webtools.xo si ay kuu fududeeyaan.
Sababta waxaas oo dhan waxay tahay inaanan ogeyn sida aad u rabto inaad
u isticmaasho xoscript. Waxaad u isticmaali kartaa luuqad qoraal ah oo dhinaca server-ka ah,
laakiin sidoo kale GUI-yada, qalabka ku dhex jira (embedded devices) ama farsamaynta xidhmooyinka (batch processing).
Xitaa haddii aad u isticmaasho luuqad qoraal ah oo dhinaca server-ka ah (taasoo
hadda ah mid ka mid ah adeegsiyada ugu muhiimsan), waxaa laga yaabaa inaad weli rabto
inaad isticmaasho matoor qaab-dhismeed kale ama maareeye fadhi kale.
Yaannu nahay annaga si aan u go'aamino inaad isticmaasho kuwayaga?

Mid ka mid ah faa'iidooyinka isticmaalka matoorkayaga qaab-dhismeedka ayaa ah in
aadan u baahnayn inaad barato naxwe dheeraad ah si aad u samayso qaab-dhismeedyo.
Matoorka qaab-dhismeedka caadiga ah ee la socda xoscript wuxuu isticmaalaa 100%
kala-saar u dhexeeya bandhigga iyo macquulka. Halkii uu isticmaali lahaa naxwe gaar ah oo
qaab-dhismeed, wuxuu si fudud u isticmaalaa nidaam calaamadeed boos oo aad u dabacsan.
Macluumaad dheeraad ah, eeg cutubka Server.

Ogsoonow, haddii aadan rabin inaad isticmaasho matoorka qaab-dhismeedka caadiga ah ama
webtools-ka caadiga ah, waa iska cad tahay inaad adigu keento
kuwaaga.

Haddii aad server-kaaga web-ka ku wadato chroot, jail ama nooc kale oo sandbox ah,
waxaad sidoo kale u baahan tahay inaad deegaankaas ku rakibto waxyaabaha xo ku tiirsan yahay, waxaad
arki kartaa maktabadaha aad u baahan tahay adigoo isticmaalaya ldd (eeg manpage-ka Linux ama BSD).
Haddii aad rabto inaad amarrada shell-ka ku isticmaasho qoraallada xo, sidoo kale shell
(sida bash ama ksh) u koobiyee deegaankan.

Waxaan sidoo kale jeclaan lahayn inaan xusno inaan si dhab ah u qaadanno la-jaanqaadka dib-u-socodka.
Xitaa waxaa jira astaan gaar ah oo la-jaanqaadka dib-u-socodka ah oo la yiraahdo
'nooca-soo-saarka'. Guud ahaan, waxaan hiigsanaynaa in koodhkaagu shaqeeyo weligiis. Sidaas darteed, weligaa
uma baahnaan doontid inaad koodhkaaga cusbooneysiiso si uu ula jaanqaado noocyada cusub
ee xoscript. Hadafkayagu waa: hal mar qor, weligeed shaqee.

Inta ka hartay buuggan tilmaamaha ah waxaa loogu talagalay sharaxaadda faahfaahsan ee luuqadda
barnaamijka xoscript. Qoraalka-server-ka waxaa lagaga hadlaa cutubka
la yiraahdo Server. Haddii aad tahay horumariye software oo khibrad leh, waxaa laga yaabaa inaad rabto
inaad ka boodo cutubyo dhowr ah, maxaa yeelay qaarkood xoogaa way faahfaahsan yihiin ama
aad ayay ugu eg yihiin hababka guud ee barnaamij-samaynta. Sidaas darteed kuwiinna
horey khibrad ugu leh luuqado barnaamij oo kale oo dhowr ah,
waxaa idiin roon inaad buuggan u isticmaashaan tixraac ahaan.

## Habaynta Linux

Soo deji apache2 iyo mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Soo deji xoscript.
X ku beddel lambarka nooca saxda ah!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Faylasha u koobiyee webroot-ka iyo /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Wax ka beddel habaynta apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost ku beddel:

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

Samee bog tijaabo ah:

```
sudo nano /var/www/html/test.xo
```

oo qor barnaamij tijaabo ah oo yar:

```
#!/bin/xo
Server diyaari.
Barnaamij isticmaal: ['webtools.xo'].
>> bog := Dukumeenti-Web cusub.
bog soo-saar: ['Hello World'].
```

U oggolow apache2 inuu barnaamijkaaga ku fuliyo CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Dib u bilow apache2:

```
sudo systemctl restart apache2
```

Browser-ka ka fur boggaaga tijaabada:

```
http://localhost/test.xo
```

Waa inaad aragtaa:

```
Hello World
```


## Habaynta OpenBSD

Wax ka beddel /etc/httpd.conf, ku dar:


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

Haddii aad rabto inaad isticmaasho SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Si aad isweydaarsiga furayaasha uga ilaaliso kombiyuutarrada quantum-ka,
dooro cipher-ka mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ku dar binary-ga xo iyo mods-ka, iyo sidoo kale wixii ay ku tiirsan yihiin
chroot-ka (ku ogow ldd).

## Socodsii tusaalooyinka


Si aad u socodsiiso mid ka mid ah barnaamijyada tusaalaha ah ee xidhmada ku jira:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Tusaale ahaan, si aad tusaalaha FizzBuzz ugu socodsiiso Linux:

```
./example.sh fizzbuzz Linux
```

Si aad isla tusaalahaas ugu socodsiiso OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Si aad tusaalaha ugu socodsiiso dhisid nadiif ah:

```
./example.sh fizzbuzz OBSD clean
```

## Tijaabooyinka cutubyada (unit tests)

Si aad u socodsiiso tijaabooyinka cutubyada:

```
./runtests.sh
```

Si aad u socodsiiso tijaabooyinka cutubyada adigoon dhisin (tijaabin keliya):

```
./runtests.sh nobuild
```

## Dhisid

Si aad isha uga dhisto Linux:

```
make clean
ISO="en" make
```

OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Si aad plugin-ka server-ka ugu dhisto Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Si aad plugin-ka server-ka ugu dhisto OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Kadib marka loo wareejiyo kombiyuutarkaaga, waxaad furi kartaa faylka
oo aad bilaabi kartaa xo adigoo isticmaalaya amarka soo socda:

```
xo
```

Si aad u socodsiiso XOScript, barnaamijka u kaydi fayl ahaan adigoo ku daraya dabagalaha -xo
(ikhtiyaari). Intaas waxaa dheer, magaca faylka barnaamijkaaga geli
amarka XOScript kadib:

```
xo myprogram.xo
```

Markaad socodsiiso amar XOScript adigoo faylka barnaamijkaaga u isticmaalaya
xuduud, xo wuxuu akhrin doonaa oo fulin doonaa faylka barnaamijkaaga.

{{note}}
Waxaad sidoo kale bilaabi kartaa barnaamijkaaga adigoo u jiidaya astaanta sawirka ee xo.
{{/note}}

{{warning}}
Nidaamyada qaarkood waxaad horay ugu baahan tahay inaad xo u oggolaato inuu rari karo maktabadaha
firfircoon (dynamic libraries).
{{/warning}}

Dhaqanku wuxuu dhigayaa in barnaamijka ugu horreeya ee luuqad kasta oo barnaamij
cusub uu noqdo nooc salaan ah oo loo diro adduunka. XOScript-ka, barnaamijka noocaas ah ee
**Hello world** wuxuu u eg yahay sidan:

@test598

Marka qoraalkan lagu kaydiyo fayl, tusaale ahaan hello.xo, waxaa loo fulin karaa
sidan: .

xo hello.xo

Hello world


Waxaad ku arki kartaa natiijada barnaamijka daaqadda madow ee kor ku muuqata.
Buuggan tilmaamaha oo dhan, isla muuqaalkan ayaa loo isticmaali doonaa si loo muujiyo
natiijada.

{{note}}
Soo-saar waxaa lagu qoraa S weyn.
Guud ahaan walxaha waxay ku bilaabmaan xaraf weyn
haddii aysan u dhaqmin sida tusaale (instance) (aan lahayn habab
u gaar ah, xog keliya). Tani waxay ka tarjumaysaa heshiisyada fasalka iyo tusaalaha
ee luuqadaha kale ee barnaamijka.
{{/note}}


## Naxwaha 

XOScript waa luuqad barnaamij oo *saafi* ah oo *walax-ku-salaysan* ah. Taas macnaheedu waa
in xoscript ay wax walba u aragto walax, sidaas darteed ma jiraan
*noocyo xog* kale. Asal ahaan waxaa jira saddex fal oo aasaasi ah
barnaamijka lagu qoray XOScript: *qiime-siin*, *dirista farriimaha*
iyo *ka jawaabid*. Isweydaarsiga farriimaha ee u dhexeeya walxaha ayaa ah qaybta ugu muhiimsan
barnaamijka XOScript. Saddexda fal ee kala duwan ayaa hoos lagu sawiray:


Fal             | Tusaale
--------------- | --------
qiime-siin      |  \>\> x := 1. 
farriimo unary  | x dhaban?.
farriin binary  | 1 + 2.
farriin keyword | x ka: 0 dherer: 10.
jawaab          | <- answer.  


Cutubkan wuxuu ku siin doonaa aragti guud oo ku saabsan luuqadda XOScript
wuxuuna sharxayaa mabaadi'deeda aasaasiga ah. XOScript waa luuqad yar oo
ku dhisan saddex fal (eeg sawirka) oo u tarjumma
qiyaastii lix xeer naxwe. Taasi waa waxa kaliya ee loo baahan yahay si loo barto
luuqadda.

Ha werwerin haddii arrimuhu aysan isla markiiba kuu caddaan: dhammaan dhagxaanta
dhismaha waxaa lagu baadhi doonaa cutubka xiga (3), xeerarka aasaasiga ahna
waa la soo celin doonaa. Si kastaba ha ahaatee, cutubkan wuxuu inta badan u adeegaa sida hordhac guud
oo luuqadda ah. Mabaadi'da aasaasiga ah si kooban ayaa loo
sharxi doonaa, waxaana lagu muujin doonaa tusaalooyin dhowr ah oo khuseeya. Faahfaahin kasta oo maqan
waxaa la tilmaami doonaa mar dambe.

Faallooyinka XOScript-ka waxay ku bilaabmaan calaamadda \#. Sidaas darteed sadarka soo socda
waa la iska indha-tiri doonaa:

```
# tani waa faallo keliya
```

## Doorsoomayaasha

Si aad qiime u siiso
doorsoome waxaad isticmaashaa calaamadda caddaynta doorsoomaha: >>. Magaca
doorsoomaha wuxuu ka koobnaan karaa calaamad kasta marka laga reebo: <-, :=, meelaha bannaan,
dhibcaha, hakadka (commas), labada dhibcood, calaamadaha xigashada [' '], iyo qaansooyinka ().
Intaas waxaa dheer, doorsoomuhu kama koobnaan karo sadarro badan. Fadlan ogow
in doorsoomuhu aanu ku bilaabmi karin lambar ama calaamadda laga jaro.

Kuwani waa tusaalooyin doorsoomayaal sax ah:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['doolar'].
>> +plus := Run.
>> eray-sirta-isticmaalaha := ['Shuush!'].
```

Doorsoomayaal aan sax ahayn waa tusaale ahaan:


```
>> -123 := ['tiro taban'].
>> password of isticmaale := ['Qarsoodi'].
>> password.of:isticmaale := ['Qarsoodi'].
>> ,x := 10.
```

{{note}}
Uma baahnid inaad ka baxsato (escape) xaraf kasta
(oo ay ku jiraan calaamadaha xigashada, xigashada labanlaaban, xuduudaha
qoraalka) gudaha
qoraal toos ah (string literal) inta aanu
u keenin madmadow lexer-ka.
{{/note}}

Kadib marka doorsoome la caddeeyo, si xor ah ayaa loo isticmaali karaa. Taas macnaheedu waa
in kaliya ay lagama maarmaan tahay in la isticmaalo calaamadda caddaynta markii ugu horreysay
ee aad isticmaasho doorsoomaha (caddaynta).

Si aan u noqonno kuwo gaar ah, si kadis ah uma bilaabi kartid inaad qiime u caddayso
doorsoomahaaga *(x := 2)*, maxaa yeelay waa inaad marka hore caddaysaa doorsoomaha *(\>\>
x := 2)*. Si kastaba ha ahaatee, marka la caddeeyo waxaa laguu oggol yahay inaad beddesho qiimihiisa
adigoon isticmaalin calaamadda caddaynta*(\>\> x := 2. x := 3.)*.

Ogsoonow in ay waajib tahay in qiime la siiyo doorsoome waqtiga
la caddaynayo. Si ka duwan luuqadaha kale ee barnaamijka, laguuma oggola
inaad caddayso doorsoome aan qiime lahayn. Waa lagama maarmaan in si cad loogu xiro
doorsoome kasta qiime bilow ah. Si kastaba ha ahaatee, xor ayaad u tahay inaad ku bilowdo
doorsoomaha walaxda **Waxba**. Xaaladdan, doorsoomaha waxaa loo
arki karaa mid madhan *(\>\> x := Waxba.)*. Si kooban, in la caddeeyo
doorsoome aan qiime bilow ah lahayn lama oggola. Sidaas darteed,

```
>> x.
```

sax maaha waxayna keenaysaa farriin khalad ah.

{{note}}
xoscript waxay isticmaashaa baaxad firfircoon ee doorsoomayaasha, wixii
faahfaahin ah eeg cutubka Hawlaha.
{{/note}}


## Qiimayaasha tooska ah (literals)

XOScript waxay wax walba u aragtaa walax; tusaale ahaan, dhammaan tirooyinka, qoraallada
iyo jajabyada koodhka. Tirooyinka, sida 1, 2, 100, -999 iyo 1,234 waa
walxo Tiro ah. Dhammaan qoraallada u dhexeeya calaamadaha xigashada keliya waa walxo
Qoraal ah. Dhammaan jajabyada koodhka ee lagu ururiyay qaansooyinka qalloocan {...} waa
walxo Hawl ah.

Toos            | Walaxda xididka | Tusaale
--------------- | --------------- | ----------
tirooyin        | Tiro            | 1,2,3... 
qoraallo        | Qoraal          | \['hello'\]
hawl            | Hawl            | { 1 + 2. }.
                
     
Walxaha sida tirooyinka iyo qoraallada, had iyo jeer asalkoodu wuxuu ka yimaadaa walax
xidid ah. Tusaale ahaan, dhammaan tirooyinka waxay ka farcamaan walaxda **Tiro**. Dhammaan
qoraallada waxay ka farcamaan **Qoraal**, dhammaan jajabyada koodhkana **Hawl**. Dhankooda,
dhammaan walxahan waxay ka yimaadaan **Walax**, taasoo dhab ahaantii ah walaxda
xididka u ah dhammaan walxaha.


## Farriimaha

Barnaamij-samaynta XOScript asal ahaan waxay ka dhigan tahay
u dirista farriimaha walxaha. Qoraalka guud ee loo diro farriin
walax waa sidan:

```
<object> <message>
```

Si aad u ogaato in lambarka **2**, tusaale ahaan, yahay lambar dhaban ah,
farriinta **dhaban?** waxaa loo diraa walaxda **2**:

```
2 dhaban?
```

Jawaabtu waxay noqon doontaa **Run** (mar kale, walax). Farriimaha aan la aqoon
badanaa walxaha way iska indha-tiraan; sidaas darteed khalad ma dhici doono. Walxaha qaarkood (tusaale,
tirooyinka ama qoraallada) waxay farriin aan la aqoon uga jawaabaan si horay loo qeexay
(wax badan oo arrintan ku saabsan dambe).

Walax waxay heli kartaa saddex nooc oo farriimo ah. 

Nooc            | Tirada doodaha
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Marka hore, waxaa jira **farriimo
unary**, eeg tusaalaha kore, oo aan lahayn doodo. Marka labaad,
waxaa jira **farriimo keyword**, oo leh hal dood ama dhowr dood,
tusaale ahaan:

```
>> x := Tiro dhexeeya: 1 iyo: 10.
```

Xaaladdan farriinta **dhexeeya:iyo:** waxaa loo diraa **Tiro**, taasoo
ah walaxda xididka u ah dhammaan tirooyinka. Natiijadu waxay noqon doontaa lambar kadis ah
oo u dhexeeya 1 iyo 10. Ugu dambeyntii, waxaa jira **farriimo binary**, oo leh
hal xaraf iyo hal dood oo keliya:

```
2 + 3
```

Tani waxay u egtahay xisaab isku-darid, laakiin dhab ahaantii waa farriin kale oo keliya. Farriinta
**+** waxaa loo diraa **2**, iyadoo doodu tahay **3** taasoo soo celin doonta
jawaabta **5**. Farriimaha binary waa la oggol yahay in la qoro iyadoo aan labo dhibcood lahayn.

Farriimaha binary waa la isku xiri karaa:

```
>> x := 3 + 2 - 1.
```

Jajabkan **+ 2** marka hore waxaa loo diraa walaxda **Tiro** ee **3**, taasoo
keenta walaxda Tiro ee **5**, kadibna **-1** waxaa loo diraa lambarkan.
Akhristayaasha fiirsada waxay si sax ah u dareemayaan farqiga uu
borotokoolkani muujinayo marka loo eego kala horreynta xisaabeed ee caadiga ah ee
hawl-wadeennada. XOScript waxay iska indha-tirtaa kala horreynta xisaabeed si ay u ilaaliso
is-waafaqsanaanta nidaamka farriimaheeda. Natiijo ahaan, xisaabta:

```
2 + 3 * 5 = 25
```

ma aha 17.

Tani waa naqshad ula kac ah. Qaansooyinka ayaa loo isticmaali karaa in lagu beddelo kala horreynta:

```
2 + (3 * 5) = 17
```

Walxaha badankoodu waxay naftooda u soo celiyaan natiijo ahaan iyagoo ka jawaabaya
farriin gaar ah. Tani waa faa'iido maxaa yeelay waxay dhiirri gelisaa wada-hadal dheeraad ah oo lala yeesho walaxdan
adigoo u diraya farriin xigta:

```
Soo-saar qor:
[' haloo '] jar-bannaanka xarfo-waaweyn.
```

```
HALOO
```

Halkan, laba farriimood ayaa loo diray walaxda **Qoraal**: **jar-bannaanka**, oo ay ku xigto
**xarfo-waaweyn**.

Jajabka soo socda, isticmaalka hakadka (comma) waa lagama maarmaan si loo muujiyo
in farriin cusub ay soo socoto. Haddii kale, XOScript way wareeri doontaa.

```
Soo-saar qor: ['Hello!'], sadar-cusub.
```

Marka hore, farriinta **qor:** waxaa loo diraa calaamadda qalinka, waxaana ku xiga
**sadar-cusub**. Hakad la'aantii, XOScript waxay u maleyn lahayd inaad rabto inaad u dirto
**sadar-cusub** **qoraal** **Hello!**, taasoo ah dadaal aan waxba tarayn.

Kala horreynta habaynta farriimaha waa sidan: bidix ilaa midig;
ka bilow farriimaha ku jira qaansooyinka, kadibna farriimaha unary. Kadib,
farriimaha binary, kadibna ku dhammee farriimaha keyword. Eeg tusaalaha
hoose:

```
Soo-saar qor: 0.5 soo-koob + (2 - 1), sadar-cusub.
```

XOScript had iyo jeer waxay akhridaa bidix ilaa midig: marka hore, farriinta **qor:**
waxaa loo diraa Soo-saar, waxaana ku xiga farriinta **sadar-cusub**. Gudaha
doodda lafteeda, XOScript waxay akhridaa bidix ilaa midig, sidaas darteed **0.5 soo-koob**
kadibna **+**.

{{note}}
Farriinta sadar-cusub waxay qoraalka ku dartaa xaraf sadar cusub.
Magaca farriintan waxaa dhiirri geliyay nidaamyada telegaraafka.
Farriimaha nidaamyada telegaraafka
badanaa waxay isticmaali jireen erayga STOP si ay u calaamadeeyaan dhammaadka jumladda
(maxaa yeelay calaamadaha qoraalku ma ahayn kuwo la isku halayn karo ama way qaali ahaayeen).
{{/note}}

Intaas waxaa dheer, **soo-koob** wuxuu ka horreeyaa **+**, maxaa yeelay waa
**farriin unary**. Qaansooyinka awgood, **2 - 1** ayaa marka hore la xisaabiyaa,
kadibna **1** waxaa lagu daraa natiijada **0.5 soo-koob** (1).

Habka oo dhan wuxuu keenayaa natiijada **2**, taasoo sidoo kale ah jawaabta
la qoray. Hakadka kadib waxaa yimaada farriinta sadar-cusub, taasoo cursor-ka u
dhaqaajisa sadar cusub. Dabcan, habka ugu fiican ee si buuxda loogu fahmo kala
horreynta barnaamijyada XOScript waa ku-celcelin.

Waxaa mudan in la xuso in XOScript-ka, si ka duwan luuqado badan oo kale oo barnaamij,
meelaha bannaan ay yihiin qayb aasaasi ah oo naxwaheeda ka mid ah. Gaar
ahaan marka ay timaado farriimaha binary, meelaha bannaan waxay keeni karaan
jahwareer. Had iyo jeer isticmaal meel bannaan farriin binary kadib. Si toos ah
uguma xiri kartid lambar farriinta, tusaale ahaan: 

```
3 + 2
```

waa ka duwan yahay 

```
3 +2
```

Tusaalaha koowaad (**3 + 2**), wuxuu u diraa
farriinta **+** lambarka **3**, iyadoo doodu tahay lambarka **2**.
Natiijadu, xaaladdan, waxay noqon doontaa **5**. Tusaalaha labaad (**3 +2**),
farriinta unary ee **+2** waxaa loo diraa lambarka **3**. Iyadoo ku xiran
duruufaha taasi waxay keeni kartaa natiijo aad u kala duwan.

## Habab aan jirin

U dirista farriin walax waxay wacdaa hawsha lagu
xiray walaxdan magaca farriintaas hoostiisa. Haddii aad u dirto farriin
aan la fahmin, walaxda qaadataa way iska indha-tiri doontaa farriintaada
waxayna halkeeda soo celin doontaa tixraac nafteeda ah si wada-hadalku u sii socdo.
Tan waxaa loo yaqaan gudbinta farriimaha dulqaadka leh (tolerant message passing).

Tusaale:

```
Soo-saar qor: Walax blah, sadar-cusub.
```

Tani khalad ma keenayso. Waxay si fudud u daabici doontaa qoraalka **Walax**.


## Socodka xakamaynta

XOScript-ka looma baahna xeerar naxwe oo gaar ah oo loogu talagalay *wareegyada* iyo
*haddii-yada*. Weedha haddii (if-statement) waa farriin fudud oo **run:** ama **been:**
ah oo loo diro walax **Run** ah ama walax **Been** ah:

```
2 dhaban? run: {
	Soo-saar qor: ['Labo waa tiro dhaban'], sadar-cusub.
}.
```
Tusaalihii hore, farriinta **run:** waxaa loo diray **Run**, (jawaabta
su'aasha: 2 ma lambar dhaban ah baa?) Dood ahaan waxaa la socda jajab
koodh oo dheeraad ah: walax **Hawl** ah. Hawshani waxay shaashadda ku
qortaa in 2, dhab ahaantii, yahay lambar dhaban ah.

Sidoo kale looma baahna xeerar qoraal oo gaar ah oo loogu talagalay *wareeg*. Si
aad jajab koodh ah saddex jeer u fuliso, si fudud u dir **\*** iyadoo doodu tahay
**3** **Hawl**-daas:

@test5

Jajabkan koodhka **i** waa tilmaamaha (index). Sidaas darteed markii ugu horreysay ee Hawsha
la fuliyo, **i** wuxuu la mid yahay 0, marka xigta ee la fuliyo, **i** = 1 iyo
wixii la mid ah.

Aan eegno tusaale kale. Marka shax beddel ah loo baahdo in laga
daabaco *kJ* (kilojoule) loona beddelo *kcal* (kilocalorie) tallaabooyin 100 ah,
hoos ka eeg qoraalka saxda ah:

@test599

Halkan, lambarka sadarka hadda waxaa loo gudbiyaa xuduudda
**:line**. Bilowga hawsha, xuduudaha hawsha ayaa la
qeexaa. Xuduudaha aan la isticmaalin way madhan yihiin (**Waxba**). Xuduuduhu
had iyo jeer waxay ku yaallaan bilowga hawsha, si toos ah qaansada qalloocan ee
bilowga kadib, waxaana ka horreeya labo dhibcood.

Farriinta **inta:**, waa isku-dar *wareeg* iyo *shuruud*.
Laba hawlood ayaa lagu xiri karaa farriinta **inta:**. Hawsha qaadata
way sii socon doontaa ilaa hawsha ka dambeysa labada dhibcood ay keento natiijo
diidmo ah. Tusaale:

@test600

Jajabka koodhka ee kor lagu muujiyay **1** waxaa lagu daraa **x** inta
**x** ka yar yahay **5**. Marka aysan taasi dhicin, hawsha labaad
waxay ku jawaabi doontaa **Been**, sidaas darteed, fulinta
hawsha koowaad way dhammaan doontaa. Ogsoonow in **x** lagu qeexay meel ka baxsan
hawsha oo uu yahay doorsoome guud (global). Si aad wax badan uga barato xeerarka baaxadda,
eeg cutubka ku saabsan Hawlaha.

## Qoraal-gelinta (string interpolation)

Liiska *kJ/kcal* waxaa laga dhigi karaa mid si
fiican u muuqda. Waxaa la door bidaa in liisku noqdo sidan:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Markaad natiijada la door bidayo u beddesho qaab-dhismeed, qoraalkeedu
wuxuu noqon karaa:

```
number1 kJ ➞ number2 kcal
```

Taas macnaheedu waa in **number1** u taagan yahay qiimaha kJ iyo **number2** u taagan yahay
qiimaha kcal. Sidan ayay qoraal-gelintu uga shaqaysaa XOScript. Looma
baahna xeerar naxwe oo gaar ah tan XOScript-ka. Si fudud u dir
erayga loo baahan yahay in la beddelo qoraalka, adigoo qoraalka beddelka ah u siinaya
dood ahaan:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Natiijada:

```
100 kj ➞ 23.9 kcal
```

Xeerkan beddelku wuxuu u shaqeeyaa farriin kasta oo aan la qeexin oo ay hesho
walax **qoraal** ah. Farriin kasta oo aanay aqoonsan walaxda
**qoraal**, waxaa loo fasiri doonaa sidan: *ku beddel qoraalka farriinta
qoraalka ku jira doodda farriinta.* Waxaad barnaamijka u habayn kartaa
sidan:


@test601


Si looga fogaado jahwareerka ku saabsan farriinta loo isticmaali karo ama aan loo isticmaali karin
beddel ahaan, waxaa ugu fiican in la soo bandhigo calaamad qaab-dhismeed sida &lt; &gt;
oo loogu talagalay qaybaha qoraalka ee qaab-dhismeedka ku jira ee
u baahan in la beddelo.

## Qiimayaasha la soo celiyo

Si looga jawaabo farriin falaarta soo celinta
(*<-*) ayaa la isticmaalaa. Tusaalaha soo socdaa wuxuu muujinayaa sida loo abuuro hawl
lagu xisaabiyo boqolley:

@test602

Kadib marka hawsha la qeexo oo loo qoondeeyo doorsoomaha **percentage**,
farriinta **ku-dabaq:iyo:** waxaa la diraa iyadoo doodaha ay yihiin **100** iyo **7**.

Tani waxay fulin doontaa hawsha lagu dabaqay **100** iyo **7**, tusaale ahaan, 7% ee 100.
Iyadoo la isticmaalayo falaarta soo celinta, jawaabta waxaa laga soo celiyaa hawsha dib
ugu celisa barnaamijka ugu weyn.

## Ballaarin

Inkastoo koodhkani sax yahay, wuxuu leeyahay khasaare
maxaa yeelay kala horreynta doodaha waa in la xasuusto. Haddaba, maxaad u qori weyday
sidan: *7 percent of: 100 *? Taasi aad ayay uga muuqan lahayd
*dabiici*. Si tan suurtagal looga dhigo, waa inaan habaynaa walaxda waalidka u ah
**7**, taasoo ah walaxda **Tiro**, si ay u fahanto
farriinta **percent of:**. Tan waxaa lagu gaari karaa in loo diro **marka:samee:**
walaxda Tiro, sidan:

@test603

Maadaama boqolleydu, xaaladdan, ay tahay lambarka laftiisa, waxaan tixraacnaa naf,
erayga muhiimka ah ee *naf*. Si kooban, calaamadda naf waxay muujinaysaa: *u dir farriintan
naftayda*. 

# Walxaha

{{messages}}

Marka laga reebo hagaajinta iyo ballaarinta walxaha jira, waxaad sidoo kale abuuri kartaa
walxo cusub adiga laftaada adigoo si fudud u diraya farriinta **cusub**. Ka soo qaad inaad
jeclaan lahayd inaad abuurto walax qaansheeg (invoice) ah oo qasba kala horreynta
lambarrada, xaaladdaas, marka hore waxaad u baahan doontaa walax qaansheeg ah.

Iyadoo la ogyahay in walax kastaa ay ka farcanto walax kale, taasoo iyaduna
ugu dambeyntii ka timaadda walaxda xididka u ah dhammaan walxaha ee la yiraahdo Walax,
waa in la doortaa midka ka mid ah walxahaas kale ee walaxdaada
cusub lagu salayn doono. Walaxdaada cusubi waxay dhaxashaa dhammaan astaamaha
walaxda lagu salaynayo, taas oo ah, tii farriinta **cusub**
markii hore loo diray.

Tusaalahan waxaa la door bidaa walax dhexdhexaad ah, mid aan lahayn
astaamo badan oo la dhaxlay. Tani waxay bixisaa doorasho fudud, maxaa yeelay xaaladdaas
walaxda cusub waxaa lagu salayn karaa walaxda xididka laftiisa oo ah
**Walax**. Qoraalka nidaamka qaansheegga la rabo wuxuu markaas noqon doonaa
sidan:

@test604

Lambarka qaansheegga hadda wuxuu ku kaydsan yahay walaxda, taasna waa sababta ay
erayga muhiimka ah ee **iska-leh** uga horreeyo. Tan waxaa loo yaqaan *astaan* (property);
faahfaahin dheeraad ah ayaa soo socota.

Ganacsiyada qaarkood waxay door bidaan in sannadka lagu daro lambarrada
qaansheegga. Xaaladdan, waxaad abuuri kartaa walax qaansheeg cusub oo ku salaysan
walax qaansheeg hore, laakiin u suurtagelisa isticmaalaheeda inuu
geliyo sannad gaar ah:

@test605

Looma baahna in mar kale la qoro hirgelinta farriinta **tiro**,
maxaa yeelay waxaa laga dhaxlay **walaxda qaansheegga** ee hore loo qoray;
sidaas darteed, koodhkii hore dib ayaa loo isticmaali karaa. XOScript ma laha fikradaha
sida fasallada (classes) iyo fikradaha kale ee la xiriira. Taas macnaheedu waa in walxuhu
kaliya ka dhaxli karaan walxo kale, taasoo sidoo kale loo yaqaan *dhaxalka
tusaale-hore* (prototypical inheritance).

Hadda, aan ku soo laabanno astaamaha. Astaamaha walaxda waxaa laga gaari karaa oo keliya
*gudaha kala-sarreynta walaxda*, sidaas darteed astaamahan
walxaha kale ma arki karaan.

Si ka duwan luuqadaha kale ee barnaamijka, dhammaan astaamaha walxaha waxaa
keliya arki kara walaxda abuurtay astaanta iyo
walxaha ka farcamay. 

Farsamo si caadi ah loo isticmaalo waa in walax loo isticmaalo nooc *naqshad* (blueprint) ah,
taasoo ah, tusaale ahaan, xaaladda qaansheegyada hore looga hadlay.
Tusaale kale oo wanaagsan waa **Point**. Aan dhahno waxaad abuurtay
barnaamij kombiyuutar oo xisaabiyo adigoo isticmaalaya dhibco khariidad ku yaal. Waxaad
samayn kartaa walaxda **Point** oo ka kooban astaamaha
iskuduwaha-x iyo iskuduwaha-y, kuwaas oo adduunka dibadda
lagu heli doono farriimo:

@test606

Farriinta **=** waxay isbarbar dhigtaa labada dhibcood iyadoo isticmaalaysa farriinta **iyo:**.
Isbarbar-dhigga koowaad wuxuu keenaa **Run** ama **Been**. Kuwani waa walxo
buuliyaan ah. Markaad farriinta **iyo:** u dirto walax Run ah, oo
walaxda doodda ah ee labada dhibcood ka dambeysa ay sidoo kale tahay **Run**, markaas waxaad
mar kale jawaab ahaan heli doontaa **Run**. Marka midkood uu yahay **Been**, waxaad
heli doontaa jawaabta **Been**. Ogsoonow in hal dhibic aanay akhrin karin iskuduwayaasha
ta kale. Waa lagama maarmaan in farriin loo diro dhibicda kale si loo weydiiyo
xogtan: **x-coordinate** iyo **y-coordinate**. Ugu dambeyntii, sidii horay
loo sharxay, astaamaha waxaa keliya laga soo saari karaa gudaha
qoyska walaxda laftiisa. 

Ogsoonow in farriinta **=** halkan loo isticmaalay in lagu fuliyo isbarbar-dhigga
dhibcaha. Si la mid ah, farriin kale ayaa la isticmaali karay, sida:
**is:** ama **equal:**, si kastaba ha ahaatee dib-u-isticmaalka xarafka **=** wuxuu u muuqday
mid ku habboon xaaladdan.

## Dhaxalka

Waxaad dib u isticmaali kartaa koodh hore loo qoray si aad u abuurto kala-sarreyn
walxeed. Tusaale ahaan:

```
>> Xayawaan := Walax cusub.
>> Eey := Xayawaan cusub.
>> Buudal := Eey cusub.
```

Xaaladdan, **Dog** wuxuu dhaxlaa dhammaan dhaqanka iyo astaamaha
**Animal**, dhankiisana, walaxda **Animal** waxay dhaxashaa dhammaan dhaqanka
**Walax**, walaxda xididka u ah dhammaan walxaha.


## Ka-sarreysiin (overriding)


Tusaalaha soo socda waxaa lagu abuurayaa nooc cusub oo liis ah:
**Combination**, kaas oo curiye kasta la hubiyo inuu yahay mid gaar ah. Hawlaha
liiska dib ayaa loo isticmaalaa iyadoo loo marayo dhaxalka:

@test607

Fiiri sida **red** labaad looga reebay liiska.

Mararka qaarkood, waxaa laga yaabaa inay lagama maarmaan noqoto in laga sarreysiiyo dhaqanka walax.
Tusaale ahaan, marka la isku darayo tirooyin oo cutubyada cabbirka ay tahay in
la tixgeliyo. Tusaalaha soo socda waxaa lagu abuurayaa walaxda **Size**.
Walaxdani waxay soo celisaa lambar, kaas oo, inta lagu jiro isku-darka, tixgeliya
cutubka lambarka lagu darayo. Walaxda **Tiro**
waxay hubisaa in ay ku saabsan tahay *inches* ama *foot*. Koodhka barnaamijka
wuxuu u ekaan karaa sidan:

@test608

## Is-wacid (recursion)

Tusaalihii hore, **calaamadda** isku-darka ayaa laga sarreysiiyay. Ogsoonow
in ugu dambeyntii isku-darka kama dambaysta ah weli la sameeyo, taasoo, dhab ahaantii,
ka dhacda sadarka soo socda:

```
>> jawaabta := naf + (tiro x isku-dhufte).
```

Hadda, sidee XOScript u fahantaa in **calaamaddan** isku-darka ay tixraacayso
macquulka asalka ah ee isku-darka?** Tusaale ahaan, fasiraad kale
waxay noqon kartaa in XOScript ay si isdaba-joog ah isla farriinta ugu dirto isla
walaxda, taasoo, dhankeeda, keeni lahayd **wareeg aan dhammaad lahayn**. Sida cad,
tani maaha ujeeddada. Isla marka aad farriin u dirto walax,
taasoo fulin lahayd isla koodhkaas, XOScript waxay garan doontaa,
xaaladdan, in farriinta hoose ee laga sarreysiiyay la ulajeedo. Sidaas darteed, barnaamijkaagu
si toos ah ayaa looga ilaalin doonaa noocan wareegyada aan dhammaadka
lahayn. Si kastaba ha ahaatee, marka ay dhab ahaantii ujeeddadaadu tahay inaad isla hawsha ka socodsiiso
hawsha hadda, waxay lagama maarmaan noqon doontaa inaad marka hore dirto farriinta
**is-wacid**. Xaaladdan, natiijadu waxay noqon doontaa wareeg aan
dhammaad lahayn. Si kastaba ha ahaatee waxaa jira adeegsiyo faa'iido leh oo loogu talagalay hawlaha is-wacaya, tusaale
ahaan, ka soo qaad inaad rabto inaad xisaabiso factorial-ka lambar
la siiyay. Xaaladdaas, si fudud ugu dar farriinta **factorial**
Tiro:

@test609

Tani waxay u baahan tahay is-wacid. Dhab ahaantii, hawsha ku xiran
farriinta **factorial**, waxay u baahan tahay in mar kale lagu fuliyo gudaha hawshaas.
Sidaas darteed, waa lagama maarmaan in hawsha factorial-ka laga wacdo gudaha
hawsha factorial-ka laftiisa. Sida xeer ahaan, XOScript way ka hortagi doontaa habkan,
sababtoo ah khatarta ah in lagu dhammaado wareeg aan dhammaad lahayn. Sababtaas darteed,
waa muhiim in farriinta laga horreysiiyo erayga **is-wacid**. Tan
waxaa loo sameeyaa si XOScript ay u ogaato in ay tahay
ujeeddadaada inaad fuliso isla hawsha, oo aanad khalad samayn.

## Walxo u eg fasallo

Inkastoo xoscript aanay bixin fasallo, ku dayashada dhaqan
u eg fasal waa wax aad u fudud. Si fudud uga sarreysii farriinta cusub.

```
>> Xayawaan := Walax cusub.
Xayawaan marka: ['cusub'] samee: {
	<- naf cusub diyaari.
}.

Xayawaan marka: ['diyaari'] samee: {
	iska-leh cod := ['?'].
	iska-leh lugaha  := 4.
}.
```

Jajabka koodhka ee kore, waxaan ku abuurnaa walax la yiraahdo Animal.
Walaxdani waxay u adeegtaa *naqshad* (blueprint) dhammaan noocyada xayawaanka
sida eeyaha iyo bisadaha. Walaxda waalidka ah ee Animal waxaa lagu qoray
A weyn si loo muujiyo in tani tahay walax u eg fasal.
Kadib waxaan ka sarreysiinaa farriinta cusub adigoo qorayna habkayaga cusub (new-method).
Xaaladdan waxay farriinta cusub u dirtaa naf, waxaana ku xiga farriinta
diyaari. Maxaa yeelay xoscript si caadi ah ayay u xannibtaa is-wacidda, tani ma keenayso
wareeg aan dhammaad lahayn. Taa beddelkeeda, waxay farriinta cusub u diri doontaa walaxda waalidka
(Walax) taasoo keenaysa tusaale (instance) cusub oo Animal ah. Sidaas darteed waxaan abuurnaa
walax cusub, oo ku salaysan isla walaxda aan u abuurnay habkayaga cusub.
Tani waa mid gebi ahaanba sax ah. Hadda waxaan sidoo kale dirnaa farriinta diyaari, taasoo hubisa
in walaxda Animal ay leedahay qiimayaal caadi ah oo loogu talagalay astaamaheeda. Si caadi ah
xayawaanku wuxuu leeyahay 4 lugood, codkuna lama yaqaan (sidaas darteed calaamadda su'aasha).
Si aan u abuurno tusaale cusub oo ah Animal-kayaga, waxaan si fudud u odhan karnaa:

```
>> a := Xayawaan cusub.
```

Hadda waxaan helnaa tusaale cusub oo Animal ah oo leh 4 lugood, cod aan la aqoon iyo
hab diyaari ah. Sida luuqadaha kale ee OOP oo kale waxaan sidoo kale
ballaarin karnaa Animal-kayaga:

```
>> Eey := Xayawaan cusub.
Eey marka: ['diyaari'] samee: {
	naf diyaari.
	iska-leh cod := ['ciyaa'].
}.
```

Tan si fudud ayaan u tijaabin karnaa adigoo ku daraya hab qoraal ah:

```
Xayawaan marka: ['qoraal'] samee: {
	<- iska-leh lugaha qoraal + iska-leh cod.
}.
```

Aan wada isku darno:

@test13


Abuurista walax lagu dejiyay xaalad bilow ah oo la cayimay, waxay keentaa
dhibaato marar badan dhacda. Ka soo qaad in walax **Rectangle** ay tahay in la abuuro,
si loo xisaabiyo wareegga iyo bedka. Qoraal suurtagal ah wuxuu noqon karaa:


```
>> Leydi := Walax cusub.

Leydi marka: ['bed'] samee: {
	<- iska-leh dherer * iska-leh ballac.
}.
```

Sida cad, dejinta dherer iyo ballac waa shuruud hore. Ujeeddadaas
darteed, farriimaha **dherer:** iyo **width:** ayaa lagu dari karaa:


```
Leydi marka: ['length:'] samee: { :dherer
	iska-leh dherer := dherer.
}.

Leydi marka: ['width:'] samee: { :ballac
	iska-leh ballac := ballac.
}.

```

Laydigan (rectangle) waxaa markaas loo isticmaali karaa sidan:


```
>> leydi := Leydi cusub length: 2, width: 3.
Soo-saar qor: leydi bed.
```

Si kastaba ha ahaatee, haddii dejinta bilowga ah ee dhererka iyo ballaca la illaawo,
farriin khalad ah ayaa dhici doonta:

```
>> leydi := Leydi cusub.
Soo-saar qor: leydi bed.
```

waxay keenaysaa khaladkan soo socda:

```
Fure lama helin:dherer
```

Si looga hortago tan, waxaa la door bidaa in laydi
had iyo jeer uu lahaado dherer iyo ballac bilow ah, tusaale ahaan 0. Sidaas darteed,
xaaladdan, waa lagama maarmaan in laga **sarreysiiyo** farriinta **cusub**.

@test610

Haddii aan ka sarreysiino farriinta cusub asal ahaan waxaan ku dayanaynaa **fasal**.

Adduunka XOScript waxaa ka buuxa walxo kala duwan, kuwaas oo
barnaamijkaaga u diyaar ah bilowga ilaa. Cutubyada soo socda,
dhammaan walxahan aasaasiga ah ayaa lagaga hadli doonaa.

## Sawir-qaadyo (snapshots)

Waxaad walax (iyo xaaladdeeda hadda) ku kaydin kartaa disk-ga adigoo isticmaalaya:

```
walaxdayda save-as: ['saved.bin'].
```

Si aad walaxda dib ugu soo rarto disk-ga:

```
>> walaxdayda := Walax load-from: ['saved.bin'].
```

Sawir-qaadyada waxaa loo isticmaali karaa in lagu kaydiyo xaalad gaar ah ama in lagu hagaajiyo waxqabadka.
Soo-raridda sawir-qaad waxay ka fogaanaysaa lexing, parsing iyo habaynta barnaamijka.
Sidoo kale, mustaqbalka, faa'iidooyin waxqabad oo dheeraad ah ayaa laga yaabaa in la soo bandhigo
sawir-qaadyada, sida hagaajinta hannaanno gaar ah ama ogaanshaha iyo
hagaajinta waddooyinka kulul (hot paths).

{{warning}}
Sawir-qaadyadu waa astaan tijaabo ah, ha ku isticmaalin wax-soo-saarka (production).
Si aad u hawlgeliso astaamaha tijaabada ah ku compile-garee -D EXPERIMENTS.
{{/warning}}


@test712

# Walaxda Waxba

{{messages}}

Walaxda Waxba
waxay matashaa maran, ama si ka fiican, maqnaanshaha macluumaad. Mararka
qaarkood, waxaad walaxdan u heli doontaa jawaab ahaan farriin, haddii ay
natiijadu tahay **waxba**. Su'aasha ugu muhiimsan ee
aad weydiin karto walaxda **Waxba** waa: **Waxba?**.
Jawaabtu had iyo jeer waxay noqon doontaa **Run**.

```
Soo-saar qor: Waxba Waxba?.
```

natiijada:

```
Run
```

Walax kasta oo aan ahayn **Waxba** waxay ku jawaabi doontaa **Been**.
Jajabka koodhka ee kore waxaa laga yaabaa inuu u muuqdo xoogaa falsafad ah, haddana walaxda **Waxba**
hubaal waxay leedahay adeegsiyo aad u wax ku ool ah. Tusaale ahaan, waxaad
heli doontaa walaxda Waxba jawaab ahaan haddii aad weydiiso
curiye liis oo aan jirin. Waxaad sidoo kale isticmaali kartaa walaxda Waxba
haddii aad jeceshahay inaad caddayso doorsoome, laakiin aadan weli rabin inaad cayimo qiime.
Taa beddelkeeda, waxaad si fudud u **siinaysaa** qiimaha gaarka ah ee **Waxba**.
XOScript-ka lama oggola in la caddeeyo doorsoome aan qiime lahayn, sida:


```
>> qiime.
```

Taa beddelkeeda, waa inaad qortaa sidan:

```
>> qiime := Waxba.
```

@api_None_base

# Buuliyaanno

{{messages}}

Si ka duwan inta badan luuqadaha barnaamijka ee caanka ah waqtiga qoraalkan,
XOScript waxay bixisaa hal walax Run ah oo keliya iyo hal walax Been ah
oo keliya. Si loo caddeeyo, mar kasta oo aad qorto **Run** macnaheedu maaha in
walax cusub la abuuray. Taa beddelkeeda, had iyo jeer waxaad isticmaashaa tixraac. Taas
macnaheedu waa in markaad qorto sidan:

\>\> x := Run.

**x** wuxuu tixraacayaa walaxda **Run**. Koodhka shuruudaha leh iyo wareegyaduna sidoo kale
waxay hubiyaan tixraacan. XOScript-ka, macnaha **Run** iyo **Been**
maaha mid go'an. Dhab ahaantii, barnaamijka XOScript aad buu u gilgilmaa
marka la qoro weedh sidan oo kale ah:

Run := Been.

Natiijada falalka noocaas ah lama qeexin, si kastaba ha ahaatee wuxuu weli yahay fal
sax ah sidaas darteedna si rasmi ah waa loo oggol yahay. Intaas waxaa dheer, waxaa jira walax
Buuliyaan ah, taasoo ah walaxda xididka u ah labadaba **Run** iyo **Been**, maadaama labaduba
ay ka farcameen walaxda xididka. Walaxda Buuliyaan laftigeedu, si kastaba ha ahaatee,
ma bixiso wax adeegsi wax ku ool ah.

## Dabinno

Ka taxaddar isticmaalka **iyo:** iyo **ama:**

```
Soo-saar qor: (Been or: Run or: Run), sadar-cusub.
Soo-saar qor: (Been ama: Run, ama: Run), sadar-cusub.
```

Waxay keentaa

```
Been
Run
```
maxaa yeelay farriinta **ama:** waxay qaadataa 1 dood oo keliya. Farriinta koowaad
waxay u dirtaa **ama:ama:** Been, taasoo aan jirin, sidaas darteed walaxdu way iska indha-tirtaa
farriinta waxayna soo celisaa nafteeda (Been). Dhinaca kale, sadarka labaad
wuxuu diraa **ama:** oo uu ku xigo **ama:** kale (iyadoo la isticmaalayo calaamadda silsiladda, tusaale ahaan hakad: ,).


@api_Boolean_base

# Tirooyinka

{{messages}}

Mar kasta oo aad qorto lambar, tusaale ahaan 9, -10, ama 3,12, gadaasha
shaashadda, XOScript waxay lambarradan u beddeli doontaa walax **Tiro** ah. Waxaad
farriimo u diri kartaa walaxdan Tiro, ama waxaad lambarka u qoondeyn kartaa
doorsoome kadibna farriimo u dirtaa:

```
10 dhaban?

>> tobanle := 10.
tobanle dhaban?

```

Labada qoraalba waa sax. Walaxda Tiro waxay ka jawaabtaa farriimaha
soo socda...

Farriimahan badankoodu way is-sharxayaan waxayna kuu oggolaanayaan inaad fuliso
hawlgallo xisaabeed ama isbarbar-dhigyo.

{{note}}
Ogsoonow inaad isticmaali karto ≤ ≥ ≠ × iyo ÷ halkii aad isticmaali lahayd kuwa u dhigma ee ASCII.
Tani waa arrin door-bidis ah.
{{/note}}

Farqiga u dhexeeya farriimaha xisaabeed ee binary (+) iyo
noocyadooda keyword (ku-dar:) waa in kan hore uu soo celinayo
lambar cusub, oo ah natiijada hawlgalka, halka kan
dambe walaxda laftigeeda la beddelo. Tan waxaa lagu muujiyay
tusaalahan soo socda:

@test597

Tusaalaha kore, b = 4 iyo a = 3. Adigoo isticmaalaya **ku-dar: 2** qiimaha
a waxaa lagu kordhiyaa 2, halka **+ 3** uu abuuro lambar cusub oo
la mid ah a + 3. Isla sidaas ayaa khuseysa hababka kale ee xisaabta, tusaale ahaan,
isku-dhufashada. Adigoo isticmaalaya calaamadda isku-dhufashada, waxaad heli doontaa
walax cusub jawaab ahaan. Haddii aad isticmaasho farriinta **ku-dhufo:**,
waxaad isku dhufan doontaa lambarka laftiisa.

Farriinta **dhexeeya:iyo:**, tusaale ahaan: **Tiro
dhexeeya: X iyo: Y**, waxaad heli doontaa lambar u dhexeeya X iyo Y. Sidan
ayaa lambar kasta oo kadis ah loo soo saari karaa:

```
>> a := Tiro dhexeeya: 1 iyo: 10.
Soo-saar qor: a, sadar-cusub.
```

Laga bilaabo nooca 1.4, soo-saaraha lambarrada kadisku ee ku dhex dhisan xoscript waa
mid cryptographically ammaan ah inta aqoontayadu gaarsiisan tahay.

Waxaad lambar ku lifaaqi kartaa **halbeegga-tirada**, tusaale ahaan, **6
apples**. Farriin kasta oo aanu aqoonsan
lambar waxaa loo tixgelin doonaa halbeeg. Waxaad soo saari kartaa halbeegga
lambar adigoo isticmaalaya farriinta halbeegga-tirada:

Halbeeg asal ahaan waa walax Qoraal ah oo lagu kaydiyo walaxda
Tiro. Halbeegga sidoo kale waxaa la daabacaa lambarka kadib marka la sameeyo
**qor:**. Halbeegyada waxaa loo isticmaali karaa in lagu isku daro lacagaha
lacago isku dhafan tusaale ahaan. Markaad isku darayso lacagaha, waxaad weydiin kartaa
halbeegyada. Tusaalaha barnaamijka soo socda wuxuu muujinayaa mabda'an
adigoo isticmaalaya xisaabiye lacageed taariikhi ah (maadaama sicirka
sarifku uu ahaanayo mid xasilloon!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Qoraallada

{{messages}}

Mar kasta oo qoraal la dhigo inta u dhexeysa **qaansooyinka iyo calaamadaha xigashada** ['...'] ,
XOScript waxay kuu abuuri doontaa walax qoraal cusub. Si kastaba ha ahaatee,
hubi inaad isticmaasho calaamadaha xigashada ee saxda ah. Calaamadda xigashada ee
bilowga qoraalka way ka duwan tahay tan dhammaadka (tani waxay kuu oggolaanaysaa
inaad isticmaasho xigashada keliya adigoon u baahnayn inaad ka baxsato).

## UTF8

Qoraallada xoscript badanaa waxay ka kooban yihiin qoraal lagu koodeeyay utf8. Inkastoo
farsamo ahaan ay suurtagal tahay in qoraal uu yeesho nuxur binary ah ama aan utf8 ahayn,
waxaa lagula talinayaa in blob-yo loo isticmaalo arrintaas. Blob-yada waxaa
bixiya plugin-ka server-ka (eeg cutubka ffi).
Guud ahaan blob-yada/ffi waxaa lagu bixiyaa
plugin/madal kasta si gaar ah, maadaama ay ku xiran yihiin madasha
iyo qaab-dhismeedka (ffi/blobs). Xudunta luuqadda qoraalka waxay isku daydaa inay
ahaato mid ka madax-bannaan madal ilaa inta suurtagal ah.

## Beddelidda nooca (casting)

Waxaad abuuri kartaa koobi walax kasta
oo leh nooc kale adigoo isticmaalaya farriimaha soo socda:

Farriin    | Natiijo
---------- | ------
tiro       | U beddelaa tiro
qoraal     | U beddelaa qoraal
buuliyaan  | U beddelaa buuliyaan
  
Xeerarka soo socda ayaa **khuseeya**:

farriin    | Waxba     | Buuliyaan          | Tiro                  | Qoraal    | Kale              
--------   | --------- | --------           | --------              | --------  | --------
buuliyaan  | Been      | lama khuseeyo      | 0→Been kale→Run       | Run       | Inta badan Run
tiro       | 0         | Been→0 Run→1       | lama khuseeyo         | ['n']→n   | Inta badan 1
qoraal     | ['Waxba'] | ['Been']/['Run']   | ['n']                 | lama khuseeyo | Way kala duwan tahay

## Koobiyeyn

Qiimayaasha XOScript-ka had iyo jeer waxaa loo gudbiyaa **tixraac ahaan**. Luuqadaha kale
waxay ku xiran tahay nooca qiimaha, XOScript-ka waxaa jira hal hab oo keliya,
tixraac ahaan. XOScript weligeed ma samayso koobi qiime. Si aad walax u koobiyeyso,
waxaad u baahan tahay inaad dirto farriinta **koobiyee**. 

@test611

Halkan, waxaa laga yaabaa inaad filaysay in natiijadu noqoto Dolly, halkii
ay ka noqon lahayd Donny. Si kastaba ha ahaatee, arrintu sidaas ma aha maadaama labada magacba ay tixraacayaan isla
walaxda. Marka la shaqaynayo wareeg, wax la mid ah ayaa dhaca:

@test612

Dhab ahaantii, XOScript **had iyo jeer** waxay isticmaashaa tixraacyo, sidaas darteed **:quantity**
wareegga kor lagu muujiyay sidoo kale wuxuu tilmaamayaa tixraaca curiyaha
ku jira liiska.

Si aad walax u koobiyeyso, waa inaad falkan u cayimaa
**si cad**:

@test613

Adigoo u diraya farriinta unary ee **koobiyee** qoraal, walaxdu
waxay soo celisaa koobi isla walaxda qoraalkaas. Waa suurtagal in la koobiyeeyo walxaha Tiro,
walxaha buuliyaanka, liisaska iyo qaamuusyada si isku mid ah.

Waxaad sidoo kale qeexi kartaa hirgelintaada koobiyeynta, tani xitaa waa
lagama maarmaan haddii aad abuurto walxahaaga. Hirgelinta caadiga ah
ee koobiyeynta liisku waxay samaysaa koobi gunta-hoose (shallow copy), waxay abuurtaa
liis cusub oo leh isla curiyayaasha.

@test614

Xaaladdan, 4 waxaa lagu daraa koobiga oo keliya.
Si kastaba ha ahaatee, maadaama koobigu yahay gunta-hoose, walxaha labada liis ku jira
waa isku mid.

@test615

Sidaas darteed haddii aan 2 ku darno magac kasta oo koobiga ku jira, liiska
asalka ah sidoo kale waa uu saamaynayaa.

Si tan loo xalliyo waxaan u baahanahay inaan samayno **koobi qoto-dheer** (deep copy). Fal koobiyeyn noocaas ah
oo liis loogu talagalay waxaa loo dhisi karaa sidan:

@test616

Sidoo kale, fiiro gaar ah u yeelo farriinta is-wacid, farriintan waa lagama maarmaan in
la diro ka hor farriinta koobiyee.

Waa muhiim in maskaxda lagu hayo in inkastoo koobiga walax
badanaa uu leeyahay muuqaal la mid ah kan asalka ah, haddana, dhab ahaantii,
weligiis ma noqon doono isku mid. Walaxda xididka waxay qeexdaa farriinta **equal:**,
taasoo loo isticmaali karo in lagu isbarbar dhigo aqoonsiga walxaha. Eeg
tusaalaha soo socda:

@test617

## Beddelid aan muuqan (implicit conversion)

XOScript waxay isticmaashaa **beddelid aan muuqan** si ay u beddesho walxaha. Si loo daabaco
liis shaashadda, XOScript waxay, tusaale ahaan, si gudaha ah ugu diri doontaa farriinta
*qoraal* liiska. Tani waxay noqon kartaa mid aad faa'iido u leh, haddii
aad jeclaan lahayd inaad liis u daabacdo liis hakadyo lagu kala saaray. Farriinta
*qoraal* waa laga sarreysiin karaa: 

@test620

@api_String_base
@api_Format_base


## Qoraallada server-ka

Astaamaha Qoraal ee soo socda waxaa ku daray
plugin-ka Server.

@api_String_server

# Hawlaha

{{messages}}

Waxaad koodh ku ururin kartaa inta u dhexeysa { iyo }, markaas wuxuu noqonayaa hawl.
xoscript-ka mararka qaarkood waxaan sidoo kale isticmaalnaa erayga task ama si fudud
jajab koodh.

Waxaad hawl socodsiin kartaa adigoo diraya farriinta *bilow*.


```
{ Soo-saar qor: 123, sadar-cusub. } bilow.
```

Haddii hawshaadu qaadato doodo, isticmaal **ku-dabaq:**.

```
{ :a Soo-saar qor: a, sadar-cusub. } ku-dabaq: a.
```

Sidoo kale eeg tusaalooyinka hoose.
Qaab-dhismeedka fudud awgiis, hawl waxay yeelan kartaa oo keliya
hal meel oo laga soo celiyo. Si looga fogaado culays dheeraad ah ama is-dhex-gelin xad-dhaaf ah oo
shuruudaha ah, waxaad isticmaali kartaa habraac (taasoo la mid ah isticmaalka
calaamadda isku-dhufashada iyadoo doodu tahay 1):

```
{
  (a = 1) run: { x := 1. }, jooji-wareegga.
  (a = 2) run: { x := 2. }, jooji-wareegga.
} habraac.
```

Sidan, (a = 2) lama qiimayn doono haddii a = 1.
Sidoo kale, sidan uma baahnid farriimo run: oo is-dhex-galay.
Mar kasta oo aad is aragto adigoo shuruudo is-dhex-gelinaya, ka fikir
farriinta habraac. Waxay ka dhigi kartaa koodhkaaga mid
sahlan in la akhriyo.


Halkan waxaa ah dabin muhiim ah:

```
{
	Been been: {
		Soo-saar qor: ['Dhammee wareegga.'].
	}, jooji-wareegga.
	
	Soo-saar qor: ['Ha i muujin.'].

} habraac.

```

Xaaladdan, qoraalka 'Dont show me' ayaa la muujin doonaa.
Maxaa yeelay **jooji-wareegga** waxaa loo diray Been. Haddii aad rabto inaad fuliso
jooji-wareegga, waa in farriin ahaan loo diraa **Run**.
 

```
{
	Been lid run: {
		Soo-saar qor: ['Dhammee wareegga.'].
	}, jooji-wareegga.
	
	Soo-saar qor: ['Ha i muujin.'].

} habraac.

```

Sidii la filayay ayuu u shaqayn doonaa.

## Khaladaadka (exceptions)

Khaladaadka waxaa loo maarayn karaa sidan:

```
{ Shaqo 1 } qabo: { Shaqo 2 }, bilow.
```

Waxaad sidoo kale si ula kac ah ugu keeni kartaa khalad barnaamijkaaga; oo
markaad sidaas samayso, hawlgeli jajabka maareeyaha. Tan waxaa lagu sameeyaa in loo diro
farriinta **qalad:** hawsha hadda sida lagu muujiyay sawirkan
soo socda:

```
{
hawshan qalad: ['Waar hoog!'].
} qabo: { :gef
Soo-saar qor: gef.
}, bilow.
```

## Qiimayaal-gelin

XOScript waxay hawlaha u bixisaa doorasho ah in qiimayaal la geliyo. Hadda, eeg
hawsha hoose:

```
>> dirid := {
	Warside loo-diro: iska-leh recipient.
}.
dirid deji: ['recipient']
qiime: ['info@recipient.org'].
dirid bilow.
```


Sawirkani wuxuu muujinayaa hawl male ah, taasoo u dirta warside (newsletter)
cinwaan iimayl ama **recipient**. Qaataha (recipient) waxaa la gelin karaa
hawsha, dibadda iyo ka hor inta aan hawsha la bilaabin, adigoo u diraya
farriinta **deji:qiime:** hawsha. Markaad sidaas samayso, qiimaha
**recipient** waxaa horay loogu dejiyaa hawsha. Qiimahan sidoo kale waa la beddeli karaa
kadibna hawsha mar kale ayaa la socodsiin karaa. Tani waa hab faa'iido leh marka la isticmaalayo
walxaha Task.

## Hawlo madhan

Hawlo madhan lama oggola. Aragti ahaan hawl madhan waxay u ekaan lahayd
sidan: **{}**, si kastaba ha ahaatee XOScript waxay tan u aragtaa khalad luuqadeed. Haddii aad
jeceshahay inaad caddayso hawl madhan, waxaad isticmaali kartaa walaxda Waxba:

```
>> shaqo := Waxba.
```

Inkastoo, tani aysan ahayn hawl dhab ah, balse ay tahay walax Waxba ah, farriin bilow ah
weli waa loo diri karaa:

```
>> jawaabta := shaqo bilow.
```

Dhab ahaantii tani waxay la mid tahay:

```
>> jawaabta := Waxba bilow.
```

Maxaa yeelay walaxda **Waxba** ma aqoonsato farriinta **bilow**, waxay
nafteeda u soo celin doontaa jawaab ahaan, taasoo jawaabta mar kale ka dhigaysa **Waxba**.
Sidaas darteed, looma baahna hawl madhan. Naqshadda qurxoon
ee luuqadda barnaamijka XOScript awgeed, waxaad si fudud ugu isticmaali kartaa walaxda Waxba
arrintan.

## Baaxad firfircoon (dynamic scoping)

Marka Hawl ay u baahato doorsoome laakiin aysan helin,
waxay hubin doontaa doorsoomayaasha Hawsha **wacday**,
waxayna sii wadi doontaa hubinta kor u sii socota silsiladda Hawlaha.
Habka raadintan wuu sii socdaa ilaa doorsoomaha la helo.
Haddii doorsoomaha weli la waayo, farriin khalad ah ayaa soo muuqan doonta. Habkan raadinta
doorsoomaha waxaa loo yaqaan **Baaxad firfircoon** (Dynamic Scoping).

Si loo muujiyo mabda'an:

@test618

@api_Code_base

# Walaxda Xididka

{{messages}}

Walaxda la yiraahdo **Walax** waa walaxda xididka u ah dhammaan walxaha
XOScript waxayna bixisaa astaamaha aasaasiga ah ee luuqadda. 

Farriinta inta ugu badan la diro
waa **marka:samee:**, taasoo ballaarisa hawlaha walax. Farriintan
waxaa helaya walaxda xididka, taasoo sidaas darteed ku xirta
hawsha la cayimay farriinta, sidaasna ku ballaarisa walaxda
ka farcantay.

## Habab wax walba qabta (catch-all)

Caadi ahaan haddii aad dirto farriin aan u dhigmin
hab ku jira walaxda, waa la iska indha-tiraa. Si kastaba ha ahaatee, waxaad cayimi kartaa
waxa loo yaqaan **habab sixir ah** (magic methods) ama habab **wax walba qabta** (catch-all) kuwaas oo
la wici doono haddii walaxdu aysan fahmin farriinta.

Waxaa jira 4 hab oo wax walba qabta. Farriin kastaa waxay u dhigantaa
tiro gaar ah oo doodo ah.

Farriinta wax walba qabta | Tirada doodaha
------------------------- | -------------------
jawaab:                   | 0
jawaab:iyo:               | 1
jawaab:iyo:iyo:           | 2
jawaab:iyo:iyo:iyo:       | 3


@test619

## Farriimo barnaamij ahaan loo diro

Halkii farriin si toos ah loogu diri lahaa walax, waxaa sidoo kale lagu
diri karaa doorsoome. Si tan loo sameeyo, waxaad isticmaashaa farriinta
**farriin:dooddo:**. 

@test396

@api_Object_base

# Liisaska

{{messages}}

XOScript waxay taqaan laba nooc oo ururin ah: *liisas* iyo *qaamuusyo*.
**Liisasku** waa tirin walxeed oo ku jira *kala horreyn go'an*. Qaamuusyadu ma laha
kala horreyn, taa beddelkeeda, waxay u eg yihiin furaha khariidad oo ka kooban fure (ama eray) iyo
qiimaha u dhigma. Liisasku waxay la mid yihiin arrays (PHP, Java, C)
iyo lists (Python). Qaamuusyadu waxay la mid yihiin associative arrays (PHP) ama
dictionaries (Python) ee luuqadaha kale ee barnaamijka. Si aad u abuurto
Liis cusub qor:

```
>> fibonacci := Liis cusub.
```

Liiskan madhan waxaa lagu buuxin karaa **dhammaadka-ku-dar:** :

```
fibonacci dhammaadka-ku-dar: 0.
fibonacci dhammaadka-ku-dar: 1.
fibonacci dhammaadka-ku-dar: 1.
fibonacci dhammaadka-ku-dar: 2.
fibonacci dhammaadka-ku-dar: 3.
fibonacci dhammaadka-ku-dar: 5.
fibonacci dhammaadka-ku-dar: 8.
fibonacci dhammaadka-ku-dar: 13.
```

Haddii aan liiska ku qorno shaashadda:

```
Soo-saar qor: fibonacci, sadar-cusub.
```

Waxaan arki doonnaa:

```
Liis ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Halkii aad isticmaali lahayd dhammaadka-ku-dar waxaad sidoo kale isticmaali kartaa ; si aad curiyayaal ugu darto liis:


```
>> fibonacci := Liis cusub ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Calaamadaha semicolon-ka (;) dhammaantood waa farriimo binary oo
qiime geliya liiska.

## Isku-xirid (chaining)

Ka soo qaad inaad haysato liis sidan oo kale ah:

```
>> x := Liis cusub ; 1 ; 2 ; 3.
```

Haddii aad jeclaan lahayd inaad tirtirto curiyaha ugu horreeya iyo kan ugu dambeeya, markaas
farriintaadu waxay noqon lahayd:

```
x saar-kan-hore saar-kan-dambe.
```

Nasiib darro, qoraalkii hore si sax ah uma shaqayn doono.
Farriinta **saar-kan-hore** waxay soo celisaa curiyaha ugu horreeya ee liiska, kaas oo,
dhankiisa, noqon doona qaataha farriinta **saar-kan-dambe**. Sidaas darteed,
farriinta **saar-kan-dambe** looma diro **x**, balse waxaa loo diraa 1.
Xal suurtagal ah oo dhibaatadan loo heli karo waa in la abuuro laba
jumladood oo kala gooni ah, sida: 

```
x saar-kan-hore.
x saar-kan-dambe.
```

Si kastaba ha ahaatee, tani waa mid aan si fiican u habboonayn, gaar ahaan marka aad u baahan tahay inaad
tirtirto in ka badan laba curiye. Sidaas darteed, XOScript waxay bixisaa
qaab-dhismeed farriimeed oo kale oo loogu talagalay xaaladahan oo kale. Qaab-dhismeedyada
farriimaha **kale**, jawaabaha walxaha waa la iska indha-tiraa
waxaadna jawaab ahaan dib u heli doontaa walaxda qaadata, mar walba.
Qaab-dhismeedka farriimaha **kale** waxaa lagu bilaabaa in loo diro
farriinta **samee** walax, qaab-dhismeedka farriimaha **kale**na
waxaa lagu dhammeyn karaa in la diro farriinta **dhammaaday**. Tusaalaha
la muujiyay, tan waxaa loo dabaqi karaa sidan:

```
>> x := Liis cusub ; 1 ; 2 ; 3.
x samee saar-kan-hore saar-kan-dambe dhammaaday.
```

@api_List_collections

# Qaamuusyada

{{messages}}

**Labada Liis iyo Qaamuus waa ururin. Si kastaba ha ahaatee, si ka duwan
liis, qaamuusku **ma laha** kala horreyn. Farqi kale oo u dhexeeya labada
waa in qaamuusku ka kooban yahay labaado walxeed. Hal walax wuxuu u adeegaa gal (ama
eray fure) si loo raadiyo walaxda kale. Tusaale wanaagsan oo ah
liis waa liiska qiimaha, sida:


```
>> liiska-cuntada := Qaamuus cusub
	dhig: ['£5'] furaha: ['doolsho tufaax'],
	dhig: ['£6'] furaha: ['keeg karooto'],
	dhig: ['£3'] furaha: ['fudge'].
```

Si la mid ah liis, farriinta dhig:furaha:
waxaa loo isticmaalaa in walax lagu daro liis. Farqiga ayaa ah in, si ka duwan
liis, laba walxood la isku xiro. Walaxda koowaad waa, si la mid ah
liis, walaxda aad ku kaydin doonto liis. Walaxda labaad
maaha booskeeda ururinta dhexdeeda, balse waa **galka** (entry)
kaas oo u suurtagelinaya walaxda hore in la soo celiyo waqti dambe. Si
kooban, qaamuusku wuxuu u shaqeeyaa xoogaa sida qaamuus luuqadeed; sidaas darteed, adigoo isticmaalaya erayga furaha
macnaha waa la heli karaa. Tusaale ahaan, si looga soo saaro
liiska kor ku xusan qiimaha fudge:

```
>> price := liiska-cuntada meesha: ['fudge'].
```

Waxaad sidoo kale isticmaali kartaa qoraalka kooban:

```
>> price := liiska-cuntada ? ['fudge'].
```

Haddii galalka aad u isticmaasho kaydinta walxaha aysan lahayn meelo bannaan
(oo aysan ku dhicin farriimo kale oo horay loo qeexay),
qoraalka xiga ayaa sidoo kale la isticmaali karaa:

```
>> liiska-cuntada := Qaamuus cusub
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Shaki la'aan qoraalka kore wuxuu u akhriyaa si xoogaa dabiici ah.
Si loo weydiiyo qiimaha
fudge, qoraalkan fududeysan ee soo socda ayaa la isticmaali karaa:

```
>> price := liiska-cuntada fudge.
```

@api_Dict_collections

# Fayl

{{messages}}

Walaxda **Fayl** waxay bixisaa helitaan aasaasi ah oo nidaamka faylasha.
Waxaad walaxdan u isticmaali kartaa inaad faylal dhan mar keliya ku akhrido doorsoome,
ama inaad doorsoomayaal mar keliya ku qorto faylal. Akhrinta sadar-sadar
sidoo kale waa la taageeraa. Kuwani waa hawlgallada I/O ee faylasha ee ugu caansan
luuqad qoraal-barnaamij. Hawlgallada faylasha ee horumarsan waxay u baahan yihiin
isticmaalka FFI iyadoo loo marayo plugin-ka server-ka ama plugin IO oo gooni ah.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Taariikh/Waqti

{{messages}}

Si loo helo muujin habaysan oo waqtiga iyo taariikhda ah, XOScript waxay isticmaashaa
walaxda **Xilli**. Haddii walax Xilli cusub lagu daabaco shaashadda,
taariikhda iyo waqtiga hadda ayaa la muujiyaa:

```
Soo-saar qor: Xilli cusub, sadar-cusub.
```

Waxay keeni kartaa wax u eg:

```
2020-10-10 12:16:39
```

Sidoo kale way fududahay in la akhriyo qaybaha waqtiga mid-mid. Sidaas darteed,
tusaale ahaan, haddii ay lagama maarmaan tahay in la ogaado sannadka hadda oo keliya, farriinta
**sannad** waxaa loo diri karaa xilliga, dhankeedana, jawaabtu waxay noqon doontaa
walax Tiro ah oo ka kooban sannadka oo keliya:

```
>> m := Xilli cusub.
Soo-saar qor: m sannad, sadar-cusub.
```

@api_Moment_system

# Barnaamij/StdOut

{{messages}}

Walaxda Barnaamij waxay matashaa barnaamijka hadda socda. Walaxdani
waxay bixisaa hawlo lagu fuliyo amarrada nidaamka, lagu daro barnaamijyo hoose,
lagu akhriyo doodaha iyo wax ka badan. Dhammaan hawlaha la xiriira nidaamka.

## StdOut

Soo-saar waa walaxda soo-saarka caadiga ah. Asal ahaan waxay leedahay laba hab:
**qor:** iyo **sadar-cusub**. Farriinta qor: waxaa loo isticmaalaa in qoraal loogu diro
stdout, farriinta sadar-cusub waxay daabacdaa xaraf sadar cusub.
Halkii aad isticmaali lahayd **sadar-cusub** waxaad sidoo kale isticmaali kartaa \\n.

Tusaale:

```
Soo-saar qor: ['Hello World'], sadar-cusub.
```

natiijada:

```
Hello World
```

## Qaybaha (modules)/Plugin-yada

Adduunka XOScript waxaa lagu ballaarin karaa walxo nidaam oo cusub, adigoo
rakibaya qaybo (modules). Walax nidaam oo cusub waxaa lagu dari karaa adduunka
XOScript adigoo dhigaya faylka qaybta (badanaa fayl leh dabagalaha .so
) galka mods. 

Markaad farriin u dirto walaxda lagu helo
qaybta plugin-ka, XOScript si toos ah ayay u soo rari doontaa.

Waxaad sidoo kale adigu qori kartaa plugin-yo. Plugin-yada waxaa lagu qoraa
Luuqadda Barnaamijka C. Waxaad ka heli kartaa plugin tusaale ah xidhmada koodhka
isha ee hoos timaadda src/plugins/example.


## Is-milicsi (reflection)

Waxaa jira habab kala duwan oo lagu
baadho nidaamka inta barnaamijku socdo. XOScript waxay leedahay habab dhowr ah oo lagu
ogaado walxaha jira iyo farriimaha walxahani ay ka
jawaabaan. Marka hore, walax kasta waxaa la weydiin karaa waa **nooc** noocee ah,
si kastaba ha ahaatee noocyada XOScript-ka waa la qaabayn karaa sidaas darteedna lama isku halayn karo.

Waxaa sidoo kale suurtagal ah in la weydiiyo walaxda Barnaamij haddii
walax la cayimay ay horay ugu jirto barnaamijka:

```
Barnaamij Qalab run: { ... }.
```

Haddii magaca walaxdu
ka kooban yahay hal calaamad oo keliya, waxaa ugu fiican in la isticmaalo
qoraalka soo socda si looga fogaado jahwareer:

```
Barnaamij hel: ['X'], run: { ... }.
```

Marka laga reebo weydiinta ku saabsan walxaha, waxaa si la mid ah suurtagal ah in la weydiiyo
walaxda Barnaamij ku saabsan farriimaha. Tusaale ahaan, waxaa la weydiin karaa haddii
walaxda **Tiro** ay taqaan farriinta **dhexeeya:iyo:**, sida
hoos lagu muujiyay:

```
Barnaamij Number: ['between:and:'], sadar-cusub.
```

@api_Program_system

# server

{{messages}}

Plugin-ka Server ee xoscript wuxuu bixiyaa hawlo lagu
abuuro barnaamijyo dhinaca server-ka ah. Si aad u soo rarto plugin-ka
server-ka isticmaal:

```
Server diyaari.
```

Si laguu fududeeyo waxaa sidoo kale lagu talinayaa in la soo raro
faylasha webtools.xo iyo template.xo.

```
Barnaamij isticmaal: ['webtools.xo'].
Barnaamij isticmaal: ['template.xo'].

```

## Dejimaha server-ka

Waxaad dejin kartaa dejimaha server-ka ee soo socda:

```
	# qiimayaal caadi ah ayaa la bixiyay
	# markaa haddii aadan waxba dejin kuwan
	# qiimayaasha ayaa la isticmaalaa...

	Barnaamij 
	dejin: ['max-postfields']
	qiime: 40.

	Barnaamij 
	dejin: ['max-contentlength']
	qiime: 2000000. # 2MB

	Barnaamij 
	dejin: ['max-time']
	qiime: 5000. # 5sec

```

## Hello World

Halkan waxaa ah barnaamij web oo aad u fudud oo aad la isticmaali karto
server CGI caadi ah sida Apache2, NGINX, OpenHTTPD ama server kale oo
caan ah.

```
#!/bin/xo

Server diyaari.
Barnaamij isticmaal: ['webtools.xo'].

>> warqad-web := Dukumeenti-Web cusub.

warqad-web soo-saar: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Haddii aadan rabin inaad isticmaasho walaxda Dukumeenti-Web, waa caadi, laakiin
markaas waa inaad adigu qortaa madaxyada HTTP:

```
#!/bin/xo
Soo-saar qor: ['Content-type: text/html; charset=utf-8 \n\n'], sadar-cusub.
Soo-saar qor: ['haloo adduun!'], sadar-cusub.
``` 

## Codsiga (request)

Walaxda Codsi-HTTP waxaa loo isticmaali karaa in lagu helo xogta GET/POST/COOKIE iyo
UPLOAD:

```
>> codsi-http  := Codsi-HTTP cusub.
>> search   := codsi-http get: ['search']. # ?search=books
>> password := codsi-http post: ['password']. # foomka laga keenay
>> la-doortay := codsi-http get-liis: ['sel[]']. #?sel[]=1&sel[]=2
>> la-doortay := codsi-http post-liis: ['sel[]'].
>> cookie   := codsi-http cookie: ['session-id'].
>> soo-gelin   := codsi-http upload: ['file'].
>> waddo-kumeelgaar := soo-gelin ? 1.
>> magaca-faylka := soo-gelin ? 0.
```

## Maxpost/dherer

Tirada ugu badan ee caadiga ah ee goobaha post-ka waa 40, dhererka ugu badan ee caadiga ah ee nuxurkuna
waa 2MB. Si aad si kale ugu habayso qoraal kasta:

```
Barnaamij dejin: ['max-contentlength'] qiime: 1. 
Barnaamij dejin: ['max-postfields'] qiime: 1. 
```

{{note}}
Haddii dhererka nuxurku dhaafo xadka ugu sarreeya,
habka waa la dilaa maxaa yeelay ma hubin karno
in xamuulku (payload) weli ammaan yahay.
{{/note}}

Xadka maxtime wuxuu go'aamiyaa waqtiga ugu badan ee ms ah
ee lagu akhrinayo stdin/postdata.

```
Barnaamij dejin: ['max-time'] qiime: 5000. # 5sec
```

Tani waxay khusaysaa oo keliya akhrinta I/O ee post-ka, iyadoo ka hortagaysa
weerarrada u eg slowloris. Haddii aad dhab ahaantii rabto inaad xaddiddo
waqtiga fulinta hawlgal kasta isticmaal Barnaamij xadka-waqtiga:.

## Xog-ururin (database)

Walaxda Database waxaa loo isticmaali karaa in lagu weydiiyo MariaDB/MySQL.
Si aad ugu xirmato xog-ururin samee:

```
>> kx := Maria-DB cusub martigeliye: ['localhost'],
	magaca-isticmaalaha: ['xo'],
	furaha-sirta: ['pass123'],
	magaca-xogta: ['xobase'],
	ku-xirmo.

```

Si aad u geliso diiwaan isticmaal:

```
>> xuduudaha-raadinta := kx weydiin: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], xuduudo: ( Liis cusub ; ['abc'] ; 12.35 ; 6 ). # weydiimo xuduudo leh

{  xuduudaha-raadinta fuli. kx xaqiiji. }
qabo: { :e kx dib-u-celi.  }, bilow.
```

Ogsoonow in xoscript ay *kaliya* la shaqayso transactions oo aysan weligeed si toos ah u xaqiijin (autocommit).
Haddii autocommit aan la joojin karin waxaad heli doontaa khalad isku-xirnaan.
Had iyo jeer u isticmaal xiridda xuduudaha (parameter binding) weydiimaha, weligaa ha si toos ah ugu darin gelinta isticmaalaha
SQL-ka.

Aqoonsiga la geliyay u hel sidan:

```
Soo-saar qor: ['LA GELIYAY: '] + xuduudaha-raadinta insert-id, sadar-cusub. # aqoonsiga insert
```

Si aad u soo qaado diiwaannada:

```
>> xuduudaha-raadinta :=
kx
	weydiin: ['SELECT * FROM book order by id desc limit 2'], 
	soo-qaad: { :saf 
		Soo-saar qor: saf id + [' '] + saf description + [': '] + saf price, sadar-cusub.
	}. # soo qaadista safafka

```

## Fadhiyada (sessions)

Si xogtu u sii jirto waxaad ku kaydin kartaa kana soo qaadi kartaa xog walax fadhi ah.
Marka hore samee **Dukumeenti-Web** cusub. Walaxda Dukumeenti-Web waxay isku xirtaa
codsiga, madaxyada, HTML-ka iyo fadhiga. Sababtu waxay tahay, mar kasta oo aad
booqato bog web ah adigoo isticmaalaya browser-kaaga, waxaad arkaysaa oo keliya HTML-ka. Laakiin
Dukumeenti-Web-ka oo dhan wuxuu sidoo kale ka kooban yahay **Madaxyo**. Tusaale ahaan,
jawaabaha HTTP badankoodu waxay ku jiraan madax sida: Content-type:text/html si loogu
sheego browser-ka in xogta soo socota loo soo bandhigo HTML ahaan
(oo aan loo soo dejin sida fayl tusaale ahaan). Fadhiyadu waa hab lagu
kaydiyo xogta isticmaalaha inta u dhexeysa codsiyada. Si aan ula socono xogtan waxaan u baahanahay
inaan dejinno cookie, cookie-gan sidoo kale waxaa lagu dejiyaa Madax. Taasi waa sababta
wax walba ay isugu yimaadaan Dukumeenti-Web-ka (maxaa yeelay waa dukumeentiga
buuxa ee ka kooban labadaba madaxyada iyo HTML ama xog kale).


```
# Marka hore waxaan samaynaynaa nuqul cusub oo Dukumeenti-Web ah
>> bog := Dukumeenti-Web cusub.

# Hadda waxaan bilaabaynaa fadhi, tani waxay abuuri doontaa Madax cookie ah iyo
# waxay abuurtaa fayl lagu kaydiyo xogtaada, oo la xiriira cookie-gaas
>> fadhiga := bog bilow-fadhi.

# Hadda waxaan fadhiga ula dhaqmi karnaa sidii qaamuus
fadhiga userid: 123.
```

Si aad u burburiso fadhiga (marka aad ka baxayso):

```
bog burburi-fadhiga.
```

## Madaxyada

Dukumeenti-Web-ku wuxuu sidoo kale kuu oggolaanayaa inaad dejiso madaxyo kale oo caan ah.
Tusaale ahaan, haddii aad rabto inaad isticmaalaha u leexiso URL kale:

```
bog u-gudub: ['/other.html'].
```

Gudaha, amarkani wuxuu sidoo kale abuuraa madaxa HTTP ee la diro
iyadoo ay la socoto xogtaada kale ama HTML si browser-ka loogu amro inuu u gudbo
cinwaanka bartilmaameedka ee la cayimay.

Si aad u darto madax gaar ah:

```
bog madax: ( 
	Madax-HTTP cusub
	fure: ['Content-Length']
	qiime: 400
).
```

Si aad u muujiso bog 404 ah:

```
bog lama-helin: ['Hoog..'].
```


## Qaab-dhismeedyada (templates)

Nidaamka qaab-dhismeedka caadiga ah aad buu u fudud yahay. Uma baahnid inaad barato
naxwe qaab-dhismeed oo cusub. Sidoo kale, matoorka qaab-dhismeedku wuxuu hubiyaa kala-saar dhab ah
oo u dhexeeya bandhigga iyo macquulka ganacsiga.

Si aad qaab-dhismeed uga abuurto fayl:

```
>> tpl := bog qaab-dhismeed: ['templates/ux.tpl'].
```

Nidaamka qaab-dhismeedku wuxuu isticmaalaa calaamado. 
Waxaa jira saddex nooc oo calaamado ah: calaamadaha jaridda, calaamadaha dhajinta iyo
calaamadaha booska. Fikradda aasaasiga ahi aad bay u fudud tahay, waxaad jartaa
meelaha lagu aqoonsado calaamadaha jaridda waxaadna ku dhejin kartaa
meelaha lagu aqoonsado calaamadaha dhajinta. Waxaad qoraallo gelin kartaa
calaamadaha booska.

Sidaas darteed tusaale ahaan, iyadoo la siiyay qaab-dhismeedkan soo socda, aan
dhagaxa qaaliga ah gelinno sanduuqa dahabka oo aan ku darno calaamad qiime.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Tan waxaad u samayn kartaa sidan:

```
>> gem := tpl jar: ['gem'], koobiyee.
gem price: 99.
tpl dhaji: gem furaha: ['jewels'].
bog soo-saar: tpl hagaaji.
```

Sadarka ugu dambeeya wuxuu si fudud qaab-dhismeedka qoraal ahaan ugu diraa macmiilka
iyadoo ay la socdaan madaxyada HTTP ee loo baahan yahay.

Natiijada:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Si aad si ammaan ah ugu adeegto faylasha uu isticmaaluhu soo geliyay waxaad ku tiirsanaan kartaa passthru:

```
>> la-soo-geliyay := ['smile.gif'].
Server gudbi: la-soo-geliyay horgale: ['/uploads/images/'].
Barnaamij dhammee.
```

Tani waxay u adeegi doontaa nuxurka uu isticmaaluhu soo geliyay iyadoo leh nooca
mime ee ku habboon. Kaliya noocyada mime ee liiska oggolaanshaha ku jira ayaa la taageeraa:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF iyo SVG.
Faylasha SVG, ZIP iyo GZIP waxaa loo diraa soo-dejin ahaan, maxaa yeelay SVG
wuxuu ka koobnaan karaa scripts haddii kale ku shaqayn lahaa domain-kaaga.
Habkani wuxuu ka hortagaa weerarrada TOCTOU, path traversals, 
fulinta koodh xun (injection), weerarrada symlink,
weerarrada DDoS (xadka faylka = 50MB), weerarrada sniffing iyo 
arrimo kale oo amni oo kala duwan.


## JSON

Si aad walax ugu koodeeyso JSON:

```
>> json := ( JSON jsonify: ( 
	Qaamuus cusub dhig: ( 
		Liis cusub ; 1 ; 2 ; 3
	) furaha: ['abc']
)).
```

Si aad JSON ugu kala furto walax xoscript ah:

```
>> qms := ((JSON walax: json) abc ? 1).
```

JSON leh in ka badan 100 heer oo is-dhex-gal ah waa la diidaa iyadoo aan sax ahayn.

Si aad Qaamuus si toos ah ugu soo saarto json ahaan iyadoo leh madaxyada saxda ah:

```
bog json: qms.
```


## Regex

Waxaad isticmaali kartaa tibaaxo caadi ah (regular expressions) adigoo abuuraya hannaan.
Tusaale ahaan si aad u waafajiso hrefs iyo targets-ka xiriiriyeyaasha (hyperlinks):

```
Hannaan cusub: ['href="([^"]+)" target="([^"]+)"'].
```

Hadda, hannaanka ku dabaq qoraalka mawduuca sidan:

```
hannaanka is-waafaq: mawduuc samee: { :m :x .... }
```

Tusaale buuxa:

```
>> mawduuc := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> hannaanka := Hannaan cusub: ['href="([^"]+)" target="([^"]+)"'].
>> natiijada  := hannaanka is-waafaq: mawduuc samee: { :m :x
	Soo-saar qor: m, sadar-cusub.
	Soo-saar qor: x, sadar-cusub.
	<- ['XXX'].
}.
Soo-saar qor: natiijada, sadar-cusub.
```

## Shabakadaha

Isticmaal walaxda Shabakad si aad u samayso codsi web.
Walaxda Shabakad had iyo jeer waxay dirtaa codsi POST, haddii aadan u dirin Waxba
xog ahaan, markaas waxay diri doontaa codsi GET.


```
Shabakad 
post: Waxba 
u: ['https://redbeanphp.com'].
```

## Sir-gelin (encryption)

Plugin-ka server-ku wuxuu la yimaadaa sir-gelin ku salaysan XChaCha20 iyo Argon2.

Tusaale:

```
>> la-sir-geliyay := Khasnad sir-geli: ['hello'] fure: ['world'].
>> la-sir-furay := Khasnad sir-fur: la-sir-geliyay fure: ['world'].
```

## Token-yada

Si aad u abuurto token cryptographically ammaan ah oo dherer gaar ah leh:

```
>> astaankayga := Khasnad token: 40.
```

Tani waxay abuuri doontaa token ka kooban 40 xaraf.

## Qaabaynta

Walaxda Qaab waxay kuu oggolaanaysaa inaad qaabayso xogta, sida buuxinta ama
ku darista eber. Waxay isticmaashaa naxwaha printf.

```
>> qbk := Qaab cusub: ['%06.0f'].
qbk ku-dabaq: 56. # wuxuu bixiyaa 000056
```

Qaab wuxuu ka koobnaan karaa hal beddelid waana inuu ku habboonaadaa qiimaha,
haddii kale waxaad heli doontaa khalad:

- `ku-dabaq:` oo leh qoraal: `%s`
- `ku-dabaq:` oo leh tiro: `%f`, `%e`, `%g` ama `%a`
- `ku-dabaq-tiro-dhan:` oo leh tiro: `%d`, `%i`, `%o`, `%u`, `%x` ama `%c`

Qiimayaasha ka yimaada codsi waa qoraallo. Si aad mid ugu qaabayso tiro ahaan,
marka hore beddel:

```
qbk ku-dabaq: (codsi-http get: ['amount']) tiro.
```

## Koodeeyayaasha (encoders)

Koodeeyayaal iyo kala-furayaal dhowr ah ayaa la heli karaa.
Koodeeyaha url-ku wuxuu u diyaariyaa url in loogu isticmaalo HTML xiriiriye ahaan:

```
['https://example.com?q='] + (Server url-koodee: ['a=6&b=1 2']).
```

Si aad si ammaan ah u geliso gelinta isticmaalaha HTML-kaaga adigoon khatar gelin
duritaanka XSS, had iyo jeer isticmaal:

```
Server html-koodee: ['<harmless>'].
```

Ogsoonow in matoorka qaab-dhismeedku had iyo jeer samayn doono koodeynta html
haddii aad wax ku qorto calaamad boos. Sidaas darteed, haddii aad isticmaasho nidaamka qaab-dhismeedka
uma baahnid inaad tan isticmaasho.

## Iimaylka

Si aad u dirto iimayl isticmaal maktabadda mailtools.xo.

Tusaale:

```
Server diyaari.
Barnaamij isticmaal: ['mailtools.xo'].

>> iimaylka := Iimayl-HTML cusub.
>> img := iimaylka ku-lifaaq: ( Fayl cusub: ['myimage.png'] ).

iimaylka
diraha: ['xo@xoscript.com'] magac: ['xo'],
loo-diro: ( Liis cusub ; ['xo2@xoscript.com'] ),
mawduuc: ['xoxo'],
jirka: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), dir.

```



## Isku-xirid (linking)

Adigoo isticmaalaya farriinta xiriiri: waxaad maktabad dibadeed ku xiri kartaa
barnaamijkaaga adigoo isticmaalaya libffi. Faahfaahin eeg cutubka ku saabsan ffi.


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

FFI waxaa lagu bixiyaa madal/plugin kasta si gaar ah maxaa yeelay wuxuu
ku xiran yahay qaab-dhismeedka nidaamka hoose, taasoo ah wax aan
xuduntu (core) loogu talagalin inay samayso.
Plugin-ka server-ku wuxuu bixiyaa hirgelin ffi/blob oo waafaqsan.
Si caadi ah xuduntu waxay ku xirantaa madasha bartilmaameedka
iyadoo loo marayo stdin/stdout, adeegyo i/o fayl oo xaddidan iyo shell (Barnaamij nidaam).
Isku-dhafka dheeraadka ah waxaa bixiya ffi/blobs iyadoo loo marayo plugin-yo
ku salaysan barnaamijyada sida plugin-ka server-ka.

FFI waxay u taagan tahay Foreign Function Interface. Waxay kuu oggolaanaysaa inaad isticmaasho hawlo ay dad kale ku qoreen
luuqado barnaamij oo kala duwan, kuwaas oo lagu bixiyo faylal DLL ah, faylal SO ah, ama faylal Dylib ah. Kuwani waxay noqon karaan
hawlo kala duwan, waxaana jira hawlo aad u badan oo lagu heli karo habkan.
Aan ku bilowno tusaale:

```
Server xiriiri: (
 Liis cusub ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Liis cusub ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s sii-daa.
```

Natiijada koodhkani waa inaad ku arki doonto kan soo socda khadka amarka (command line):
FFI has 3 letters.
Hadda, waxaa laga yaabaa inaad ka fikirayso, "Taasi waa koodh badan oo loogu talagalay wax aad u fudud."
Waxaan ula jeedaa, miyaanan tan si fudud ugu xallin karin amar Gui show ah? Jawaabtu waa haa cad!
Laakiin tan waxaa loogu talagalay tusaale sharraxaad ah.
FFI badanaa waxaa loo isticmaalaa hawlo ka adag, laakiin kuwaasi ma sameeyaan tusaalooyin
wanaagsan, sidaas darteed waxaan doortay wax fudud.

Doodaha habka xiriiri:

- Doodda #1: Faylka DLL ama SO ee aad rabto inaad isticmaasho.
- Doodda #2: Hawsha ku jirta faylkaas ee aad rabto inaad xiriiriso.
- Doodda #3: Liis ka kooban magacyada noocyada xogta ee doodaha hawsha.
- Doodda #4: Magaca nooca soo celinta ee hawsha.
- Doodda #5: Magaca walaxda aad rabto inaad hawshan ku xiriiriso (haddii aanay jirin, waa la abuuri doonaa
si toos ah).
- Doodda #6: Farriinta ay tahay in hawshan lagu xiriiriyo.

Tusaalaha kore, waxaan rabnaa inaan xiriirino hawsha printf ee ku jirta libc.so. Waxaad ka heli kartaa magacyada noocyada
xogta dukumeentiga software-ka aad ku xiriirinayso. Noocyada la heli karo waa:
void, pointer, float, double, int, uint, char, uchar, intX, iyo uintX,
halkaas oo X noqon karo 8, 16, 32, ama 64.

Noocyadani waxay tilmaamayaan tirada bytes-ka loo baahan yahay in lagu kaydiyo xogta. printf, waxaan ku xiriirinaynaa
walax cusub oo la yiraahdo Printf iyo farriinta template:number:. Waxaad hawsha dibadda
u turjumaysaa lahjadda XOScript ka hor intaadan isticmaalin. Farriinta template:number: waxay filaysaa
buffer leh qoraalka qaab-dhismeedka oo ah xuduudda koowaad. Buffer-kan waxaan ku abuurnaa walax Blob ah, taasoo
kuu oggolaanaysa inaad gacanta ku qoondeyso xusuusta. Adiga ayaa mas'uul ka ah sii-deynta xusuustan kadib
adigoo isticmaalaya farriinta sii-daa.

Waxaad u buuxin kartaa blob xusuuseed siyaabo kala duwan. Tusaalahayaga, waxaan ku buuxinaynaa qoraal, sidaas darteed waxaan isticmaalnaa
farriinta utf8: (UTF-8 waa koodeyn lagu beddelo qoraalka bytes). Waxaad sidoo kale ku buuxin kartaa blob
bytes:, adigoo gudbinaya liis qiimayaal byte ah. Si aad u akhrido nuxurka blob, isticmaal ka:dherer:.
Waxaad dib u heli doontaa bytes-ka liis ahaan. Waxaad xitaa ku abuuri kartaa C-struct Blob adigoo isticmaalaya
farriinta struct:, adigoo gudbinaya taxane noocyo C ah. Tani waxay lagama maarmaan noqon kartaa marka la wacayo hawl C
oo ku jirta maktabad software dibadeed oo filaysa tilmaame (pointer) struct.

{warning}
Waa inaad adigu sii-daysaa blob-yada.
Blob-yada ma nadiifiyo ururiyaha qashinka (garbage collector).
{/warning}

Maadaama blob-yada lagu kala beddelan karo hawlaha dibadda ee maktabadaha, ma
noqon karaan kuwo si toos ah loo ururiyo qashin ahaan (waxaa laga yaabaa inay weli isticmaalaan
hawlaha dibadda ama hawlahan dibaddu waxaa laga yaabaa inay rabaan inay iyagu sii-daayaan
naftooda). Sidaas darteed waa inaad adigu sii-daysaa blob-yada haddii loo baahdo.

Si aad u sii-daysid blob isticmaal:

```
blobkayga sii-daa.
```

Si aad u sii-daysid struct isticmaal:

```
dhismahayga sii-daa-struct sii-daa.
```

Sidaas darteed struct, waxaad u baahan tahay inaad dirto laba farriimood: sii-daa-struct iyo sii-daa si
loo sii daayo jajabka xusuusta.

@api_Blob_fficonnect
