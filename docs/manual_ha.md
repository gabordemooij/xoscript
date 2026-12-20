# Tushe

> **An fassara wannan littafin jagora ta atomatik. Wani da ke magana da rubuta Hausa ya kamata ya duba shi don kurakurai.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Barka da zuwa XOScript
Manufar aikin XOScript ita ce ƙirƙirar harshen rubutun shiri wanda yake mai sauƙi kuma ana iya bincikarsa.
Mai sauƙi ba lallai yana nufin mai sauƙin amfani ba.
Harshen shirye-shirye da kuka saba da shi zai iya zama mafi sauƙin amfani fiye da XOScript.
A nan, sauƙi yana nufin wani abu daban:
iya gina cikakken hoton harshen da halayensa a cikin zuciyarku.

An tsara XOScript don ya dace a cikin kanku.
An rage nahawunsa da yawan ra'ayoyinsa da gangan.
Babu azuzuwa (classes); ana iya faɗaɗa abubuwa kai tsaye.
Ana aika abubuwa ta hanyar nuni (reference), kwafi dole ne a yi shi a bayyane,
kuma ayyuka suna da wurin fita guda ɗaya kawai.

Wasu daga cikin waɗannan zaɓuɓɓuka sun bambanta sosai da harsunan da aka fi amfani da su.
Misali, XOScript ba shi da tsarin nau'o'i (type system), kuma yana amfani da dynamic scoping.
Saƙonnin da ba za a iya sarrafa su ba ana watsi da su maimakon su haifar da exception.
Waɗannan zaɓuɓɓuka suna da sakamako kuma ba a yi su don kawar da kurakurai ba.
An yi su ne don a kiyaye tsarin harshen na ƙasa ƙarami kuma daidaitacce.

Ana kuma iya fassara XOScript zuwa harsuna daban-daban, wanda ke ba da damar bayyana
dokokin kasuwanci a cikin harshe na halitta, kuma mai yiwuwa a raba su da masu ruwa da tsaki waɗanda ba ƙwararrun fasaha ba.

Iya bincika yana nufin amfani da wannan falsafa ɗaya a kan aiwatarwa.
An rubuta runtime da harshen C, tare da ƙaramin lexer, parser da tree walker da aka rubuta da hannu.
Daidaitaccen ɗakin karatu (standard library) da runtime galibi suna kwaikwayon tsarin harshen,
wanda ke sa dangantakar da ke tsakanin lambar XOScript da aiwatarwarta ta zama kai tsaye.

Gwaje-gwaje ma suna da alaƙa ta kut da kut da takardun bayani.
Kowace hanya (method) ya kamata ta kasance da gwajin da ya dace wanda za a iya sakawa a cikin littafin jagora,
wanda ke taimakawa wajen daidaita takardun bayani da aiwatarwa.

Ba a yi XOScript don yin gogayya da harsunan da aka fi amfani da su ba ta fuskar
fasaloli ko sabawa. Yana binciken wata manufa daban:
yanayin shirye-shirye da mai haɓaka shiri zai iya fahimta gaba ɗaya.

Fatan shi ne cewa ƙaramin harshe da ƙaramin
aiwatarwa za su sa ya yiwu a fahimci software
daga byte zuwa abu, daga nahawu zuwa runtime, kuma a rubuta lamba da
ƙwarin gwiwa saboda kun fahimci abin da ke faruwa a cikin
rubutun shirin da kuma abin da ke faruwa a ƙarƙashin kaho.

Tsarin gine-ginen saitin server na xoscript
yana da sauƙi, amma kuma mai sassauci.

{{architecture.png}}

Don amfani da xoscript a matsayin harshen server, kuna buƙatar shigar da
plugin na server a cikin babban fayil mai suna /mods/server. 

Dalilin haka shi ne muna son mu
raba ainihin harshen da ayyukan da suka shafi server kawai,
sabanin misali PHP ko Python. In ba haka ba, da sai mun tura
dukkan kayan kicin ba tare da wani dalili ba ga kowa, wanda wauta ce kawai.
Kuna iya shigar da wasu kayayyaki (modules) idan kuna so. Tsarin yana da
sassauci sosai.

Haka kuma wasu ayyuka sun fi kyau a aiwatar da su a cikin harshen rubutun
kansa, kamar samfura (templating) da sarrafa zama (session), don haka ƙari ga haka muna
tura ɗakunan karatu template.xo da webtools.xo don jin daɗinku.
Dalilin duk wannan shi ne ba mu san yadda kuke son
amfani da xoscript ba. Kuna iya amfani da shi a matsayin harshen rubutun gefen server,
amma kuma don GUI, na'urori masu ciki (embedded) ko kawai sarrafa batch.
Ko da kuna amfani da shi a matsayin harshen rubutun gefen server (wanda a halin
yanzu yana ɗaya daga cikin manyan amfaninsa), kuna iya son
amfani da wani injin samfuri ko wani mai sarrafa zama daban.
Mu wane ne da za mu yanke shawarar cewa dole ku yi amfani da namu?

Ɗaya daga cikin fa'idodin amfani da injin samfurinmu shi ne
ba sai kun koyi ƙarin nahawu don ƙirƙirar samfura ba.
Injin samfurin da ke zuwa tare da xoscript yana amfani da cikakken
rabuwa 100% tsakanin gabatarwa da dabaru. Maimakon nahawun samfuri na musamman,
yana amfani da tsarin alamomin wuri (slot marker) mai sassauci sosai kawai.
Don ƙarin bayani, duba babin Server.

Ku lura cewa, idan ba kwa son amfani da tsohon injin samfuri ko
tsoffin webtools, a bayyane yake cewa dole ne ku samar da
naku.

Idan kuna gudanar da webserver ɗinku a cikin chroot, jail ko wani irin sandbox,
kuna kuma buƙatar shigar da abubuwan dogaro na xo a cikin wannan yanayi; kuna iya
ganin waɗanne ɗakunan karatu kuke buƙata ta amfani da ldd (duba manpage na Linux ko BSD).
Idan kuna son amfani da umarnin shell a cikin rubutun xo ɗinku, ku kuma kwafi shell
(kamar bash ko ksh) zuwa wannan yanayi.

Muna kuma son mu lura cewa muna ɗaukar daidaituwa da tsoffin sigogi (backward compatibility) da muhimmanci sosai.
Akwai ma wani fasali na musamman na daidaituwa da tsoffin sigogi mai suna
'version'. Gaba ɗaya, muna burin sa lambarku ta yi aiki har abada. Don haka, ba za ku
taɓa buƙatar sabunta lambarku don ta ci gaba da dacewa da sabbin sigogin
xoscript ba. Burinmu shi ne: rubuta sau ɗaya, gudu har abada.

Sauran wannan littafin jagora an keɓe shi don bayyana harshen shirye-shirye
xoscript dalla-dalla. Ana tattauna rubutun server a babin
mai suna Server. Idan kai ƙwararren mai haɓaka software ne, kana iya son
tsallake wasu babuka saboda wasu daga cikinsu suna da cikakken bayani fiye da kima ko
suna kama da ayyukan shirye-shirye na gaba ɗaya. Don haka ga waɗanda
suka riga suka sami gogewa da wasu harsunan shirye-shirye da yawa,
gara ku ɗauki wannan littafin jagora a matsayin jagorar tunani (reference).

## Saitawa a Linux

Sauke apache2 da mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Sauke xoscript.
Maye gurbin X da lambar siga daidai!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kwafi fayilolin zuwa webroot da /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Gyara saitin apache2 ɗinku:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Maye gurbin Virtualhost da:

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

Ƙirƙiri shafin gwaji:

```
sudo nano /var/www/html/test.xo
```

kuma rubuta ƙaramin shirin gwaji:

```
#!/bin/xo
Server shirya.
Shiri yi-amfani: ['webtools.xo'].
>> web := Takardar-Yanar-Gizo sabo.
web fitar: ['Hello World'].
```

Ba apache2 izinin gudanar da shirinku ta hanyar CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Sake kunna apache2:

```
sudo systemctl restart apache2
```

Je zuwa shafin gwajinku a cikin browser:

```
http://localhost/test.xo
```

Ya kamata ku ga:

```
Hello World
```


## Saitawa a OpenBSD

Gyara /etc/httpd.conf, ƙara:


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

Idan kuna son amfani da SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Don kare musayar maɓalli daga kwamfutocin quantum,
zaɓi cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ƙara binary na xo da mods, da kuma duk abubuwan dogaro a cikin
chroot (gano su da ldd).

## Gudanar da misalai


Don gudanar da ɗaya daga cikin shirye-shiryen misali da ke cikin kunshin:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Misali, don gudanar da misalin FizzBuzz a Linux:

```
./example.sh fizzbuzz Linux
```

Don gudanar da wannan misali a OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Don gudanar da misalin tare da sabon gini mai tsabta:

```
./example.sh fizzbuzz OBSD clean
```

## Gwaje-gwajen sashe (unit tests)

Don gudanar da gwaje-gwajen sashe:

```
./runtests.sh
```

Don gudanar da gwajin sashe ba tare da gini ba (gwaji kawai):

```
./runtests.sh nobuild
```

## Gini

Don gina daga lambar tushe a Linux:

```
make clean
ISO="en" make
```

A OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Don gina plugin na server a Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Don gina plugin na server a OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Sannu duniya

Bayan an tura shi zuwa kwamfutarku, kuna iya fitar da fayil ɗin
kuma ku fara xo ta amfani da umarni mai zuwa:

```
xo
```

Don gudanar da XOScript, ajiye shirin a matsayin fayil ta hanyar ƙara
ƙarin -xo (ba dole ba ne). Ƙari ga haka, saka sunan fayil ɗin shirinku
bayan umarnin XOScript:

```
xo myprogram.xo
```

Idan kuka gudanar da umarnin XOScript yayin amfani da fayil ɗin shirinku a matsayin
siga (parameter), xo zai karanta kuma ya gudanar da fayil ɗin shirinku.

{{note}}
Kuna kuma iya fara shirinku ta hanyar jan shi zuwa gunkin xo.
{{/note}}

{{warning}}
A wasu tsarurruka kuna buƙatar ba xo izinin loda ɗakunan karatu
masu motsi (dynamic libraries) tun da farko.
{{/warning}}

Al'ada ta tanadi cewa shirin farko a kowane sabon harshen shirye-shirye
ya kamata ya zama wani irin gaisuwa ga duniya. A XOScript, irin wannan
shirin **Sannu duniya** yana kama da haka:

@test598

Idan aka ajiye wannan rubutu a fayil, misali hello.xo, ana iya gudanar da shi
kamar haka: .

xo hello.xo

Hello world


Kuna iya ganin fitarwar shirin a cikin baƙar taga da aka nuna a sama.
A cikin wannan littafin jagora gaba ɗaya, za a yi amfani da irin wannan hoton don nuna
fitarwa.

{{note}}
Ana rubuta **Fitarwa** da babban harafin F.
Gaba ɗaya abubuwa suna farawa da babban harafi
sai dai idan yana aiki a matsayin instance (ba shi da hanyoyi (methods)
nasa, bayanai kawai). Wannan yana kwaikwayon al'adar class da instance
a wasu harsunan shirye-shirye.
{{/note}}


## Nahawu 

XOScript harshen shirye-shirye ne *tsantsa* *mai daidaituwa da abubuwa* (object-oriented). Wannan yana nufin
cewa xoscript yana ɗaukar komai a matsayin abu, saboda haka babu
wasu *nau'o'in bayanai* (data types). Akwai ainihin ayyuka uku na yau da kullum
a cikin shirin da aka rubuta da XOScript: *sanya ƙima*, *aika saƙonni*
da *amsawa*. Musayar saƙonni tsakanin abubuwa shi ne babban ɓangare na
shirin XOScript. An nuna ayyukan uku daban-daban a
ƙasa:


Aiki            | Misali
--------------- | --------
sanya ƙima      |  \>\> x := 1. 
saƙo mara hujja (unary) | x cika?.
saƙo na binary  | 1 + 2.
saƙo mai kalmar maɓalli (keyword) | x daga: 0 tsawo: 10.
amsa            | <- answer.  


Wannan babin zai ba ku cikakken ra'ayi game da harshen XOScript
kuma ya bayyana ƙa'idodinsa na asali. XOScript ƙaramin harshe ne kuma
an kafa shi a kan ayyuka uku (duba hoton) waɗanda suka zama
kusan dokokin nahawu shida. Shi ke nan abin da ake buƙata don ƙware
harshen.

Kada ku damu idan abubuwa ba su bayyana gare ku nan take ba: za a binciki dukkan tubalan
gini a babi na gaba (3) kuma za a maimaita dokokin
asali. Wannan babin, duk da haka, ya fi zama gabatarwa ta gaba ɗaya
ga harshen. Za a bayyana ƙa'idodin asali a taƙaice
kuma a nuna su da misalai masu dacewa da yawa. Duk wani cikakken bayani da ya ɓace
za a bayyana shi a wani lokaci na gaba.

Ana fara sharhi (comments) a XOScript da alamar \#. Don haka layi mai zuwa
za a yi watsi da shi:

```
# wannan sharhi ne kawai
```

## Masu canzawa (variables)

Don sanya
mai canzawa, kuna amfani da alamar ayyana mai canzawa: >>. Sunan
mai canzawa zai iya ƙunsar dukkan alamomi sai dai: <-, :=, farin sarari,
ɗigo, waƙafi, colon, alamomin zance [' '], da baka ().
Bugu da ƙari, mai canzawa ba zai iya ƙunsar layuka da yawa ba. Da fatan za a lura
cewa mai canzawa ba zai iya farawa da lamba ko alamar ragi ba.

Waɗannan misalai ne na masu canzawa masu inganci:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dala'].
>> +plus := Gaskiya.
>> kalmar-shigar-mai-amfani := ['Sss!'].
```

Masu canzawa marasa inganci su ne misali:


```
>> -123 := ['lamba korau'].
>> password of mai-amfani := ['Sirri'].
>> password.of:mai-amfani := ['Sirri'].
>> ,x := 10.
```

{{note}}
Ba sai kun yi escape na kowane harafi ba
(har da alamomin zance, alamomin zance biyu, iyakokin
rubutu) a cikin
rubutu na zahiri (string literal) muddin bai
haifar da ruɗani ga lexer ba.
{{/note}}

Bayan an ayyana mai canzawa, ana iya amfani da shi yadda aka ga dama. Wannan yana nufin
cewa sai a lokacin farko kawai ake buƙatar amfani da alamar ayyanawa
da kuka yi amfani da mai canzawar (ayyanawa).

Don ƙarin bayani, ba za ku iya fara ba mai canzawarku ƙima kawai
*(x := 2)* ba, domin dole ne ku fara ayyana mai canzawar *(\>\>
x := 2)*. Duk da haka, da zarar an ayyana shi an ba ku izinin canza ƙimarsa
ba tare da amfani da alamar ayyanawa ba *(\>\> x := 2. x := 3.)*.

Ku lura cewa dole ne a ba mai canzawa ƙima a lokacin
ayyana shi. Sabanin wasu harsunan shirye-shirye, ba a ba ku izinin
ayyana mai canzawa ba tare da ƙima ba. Yana da muhimmanci a haɗa
kowane mai canzawa da ƙimar farko a bayyane. Duk da haka, kuna iya fara
mai canzawar da abin **Babu**. A wannan yanayi, ana iya
ɗaukar mai canzawar a matsayin fanko *(\>\> x := Babu.)*. A taƙaice, ayyana
mai canzawa ba tare da ƙimar farko ba ba a yarda ba. Don haka,

```
>> x.
```

ba shi da inganci kuma zai ba da saƙon kuskure.

{{note}}
xoscript yana amfani da dynamic scoping na masu canzawa; don
cikakken bayani duba babin Ayyuka.
{{/note}}


## Ƙimomi na zahiri (literals)

XOScript yana ɗaukar komai a matsayin abu; wato, dukkan lambobi, rubutu
da guntun lamba. Lambobi, kamar 1, 2, 100, -999 da 1,234 abubuwan
Lamba ne. Dukkan rubutun da ke tsakanin alamomin zance guda ɗaya abubuwan
Rubutu ne. Dukkan guntun lambar da aka haɗa tsakanin baka masu lanƙwasa {...} abubuwan
Aiki ne.

Na zahiri       | Tushen abu   | Misali
--------------- | ------------ | ----------
lambobi         | Lamba        | 1,2,3... 
rubutu          | Rubutu       | \['hello'\]
aiki            | Aiki         | { 1 + 2. }.
                
     
Abubuwa kamar lambobi da rubutu, koyaushe asalinsu yana cikin wani tushen
abu. Misali, dukkan lambobi sun samo asali daga abin **Lamba**. Dukkan
rubutu sun samo asali daga **Rubutu** kuma dukkan guntun lamba daga **Aiki**. Su
kuma, dukkan waɗannan abubuwa sun fito daga **Abu**, wanda, a zahiri, shi ne
tushen abu na dukkan abubuwa.


## Saƙonni

Yin shirye-shirye a XOScript ainihin yana nufin
aika saƙonni zuwa abubuwa. Babban tsarin rubutu don aika saƙo zuwa
abu shi ne kamar haka:

```
<object> <message>
```

Don gano ko lamba **2**, misali, lamba ce mai cika (even), ana
aika saƙon **cika?** zuwa abu **2**:

```
2 cika?
```

Amsar za ta zama **Gaskiya** (shi ma abu). Saƙonnin da ba a sani ba
galibi abubuwa suna watsi da su; don haka babu kuskure da zai faru. Wasu abubuwa (misali,
lambobi ko rubutu) suna amsa saƙon da ba a sani ba ta hanyar da aka riga aka tsara
(ƙarin bayani a kan wannan batu daga baya).

Abu zai iya karɓar nau'o'in saƙonni uku. 

Nau'i           | Yawan hujjoji
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Na farko, akwai **saƙonnin
unary**, duba misalin da ke sama, waɗanda ba su da hujjoji. Na biyu,
akwai **saƙonnin keyword**, waɗanda ke da hujja ɗaya ko fiye,
misali:

```
>> x := Lamba tsakanin: 1 da: 10.
```

A wannan yanayi ana aika saƙon **tsakanin:da:** zuwa **Lamba**, wanda
shi ne tushen abu na dukkan lambobi. Sakamakon zai zama lambar bazuwar
tsakanin 1 da 10. A ƙarshe, akwai **saƙonnin binary**, waɗanda ke da
harafi ɗaya kawai da hujja ɗaya:

```
2 + 3
```

Wannan yana kama da jimlar lissafi, amma a zahiri wani saƙo ne kawai. Ana
aika saƙon **+** zuwa **2**, tare da hujja **3** wanda zai mayar da
amsa **5**. An yarda a rubuta saƙonnin binary ba tare da colon ba.

Ana iya jera saƙonnin binary a jere:

```
>> x := 3 + 2 - 1.
```

A wannan guntun ana fara aika **+ 2** zuwa abin **Lamba** **3**, wanda
ke haifar da abin Lamba **5**, bayan haka ana aika **-1** zuwa wannan
lamba. Masu karatu masu lura suna da gaskiya idan suka lura da bambancin da
wannan yarjejeniya ke nunawa game da tsarin lissafi na al'ada na
masu aiki (operators). XOScript yana watsi da tsarin lissafi don goyon bayan
daidaito a tsarin saƙonninsa. Sakamakon haka, jimlar:

```
2 + 3 * 5 = 25
```

ba 17 ba.

Wannan da gangan aka yi shi. Ana iya amfani da baka don canza tsarin jeri:

```
2 + (3 * 5) = 17
```

Yawancin abubuwa suna mayar da kansu a matsayin sakamako don amsa wani
saƙo. Wannan yana da amfani domin yana ƙarfafa ci gaba da tattaunawa da wannan
abu ta hanyar aika masa saƙo na gaba:

```
Fitarwa rubuta:
[' sannu '] datse manyan-haruffa.
```

```
SANNU
```

A nan, ana aika saƙonni biyu zuwa abin **Rubutu**: **datse**, sannan
**manyan-haruffa**.

A guntun da ke biye, amfani da waƙafi ya zama dole don nuna
cewa sabon saƙo yana zuwa. In ba haka ba, XOScript zai ruɗe.

```
Fitarwa rubuta: ['Hello!'], sabon-layi.
```

Na farko, ana aika saƙon **rubuta:** zuwa alamar fensir sannan
**sabon-layi**. Ba tare da waƙafi ba, XOScript zai yi tunanin kuna son aika
**sabon-layi** zuwa **rubutu** **Hello!**, aikin banza.

Tsarin aiwatar da saƙonni shi ne kamar haka: daga hagu zuwa dama;
a fara da saƙonnin da ke cikin baka, sannan saƙonnin unary. Sannan,
saƙonnin binary kuma a ƙare da saƙonnin keyword. Duba misalin
da ke ƙasa:

```
Fitarwa rubuta: 0.5 zagaye + (2 - 1), sabon-layi.
```

XOScript koyaushe yana karantawa daga hagu zuwa dama: na farko, ana aika saƙon **rubuta:**
zuwa Fitarwa sannan saƙon **sabon-layi** ya biyo baya. A cikin
hujjar kanta, XOScript yana karantawa daga hagu zuwa dama, don haka **0.5 zagaye**
sannan **+**.

{{note}}
Saƙon sabon-layi yana ƙara harafin sabon layi ga rubutun.
Sunan wannan saƙo (stop a Turanci) ya samo asali ne daga tsarin telegraph.
Saƙonni a tsarin telegraph 
sau da yawa suna amfani da kalmar STOP don nuna ƙarshen jumla
(saboda alamomin rubutu ba su da tabbas ko suna da tsada).
{{/note}}

Bugu da ƙari, **zagaye** yana da fifiko a kan **+**, domin shi
**saƙon unary** ne. Saboda baka, ana fara lissafin **2 - 1**
da farko, bayan haka ana ƙara **1** ga sakamakon **0.5 zagaye** (1).

Dukkan aikin zai ba da sakamakon **2**, wanda shi ma shi ne amsar da
aka rubuta. Bayan waƙafi saƙon sabon-layi ya biyo baya, wanda ke matsar da cursor
zuwa sabon layi. Tabbas, hanya mafi kyau don cikakken fahimtar tsarin
jeri na shirye-shiryen XOScript ita ce ta hanyar aiki.

Ya dace a lura cewa a XOScript, sabanin yawancin sauran harsunan
shirye-shirye, farin sarari wani ɓangare ne na asali na nahawunsa. Musamman
idan ana maganar saƙonnin binary, farin sarari zai iya haifar da
ruɗani. Koyaushe ku yi amfani da farin sarari bayan saƙon binary. Ba za ku iya
haɗa lamba kai tsaye da saƙon ba, misali: 

```
3 + 2
```

ya bambanta da 

```
3 +2
```

Misali na farko (**3 + 2**), yana aika
saƙon **+** zuwa lamba **3**, tare da hujja lamba **2**. Sakamakon,
a wannan yanayi, zai zama **5**. A misali na biyu (**3 +2**) ,
ana aika saƙon unary **+2** zuwa lamba **3**. Dangane da
mahallin, hakan na iya ba da sakamako daban sosai.

## Hanyoyin da babu su

Aika saƙo zuwa abu yana kiran aikin da aka
haɗa da wannan abu a ƙarƙashin sunan wannan saƙo. Idan kuka aika saƙo
wanda ba a fahimta ba, abin da ke karɓa zai yi watsi da saƙonku
kuma ya mayar da nuni zuwa kansa maimakon haka don ci gaba da sadarwa.
Ana kiran wannan aika saƙo mai haƙuri (tolerant message passing).

Misali:

```
Fitarwa rubuta: Abu blah, sabon-layi.
```

Wannan ba zai ba da kuskure ba. Zai buga rubutun **Abu** kawai.


## Sarrafa gudana

A XOScript babu buƙatar dokokin nahawu daban don *madauki* (loops) da
*sharuɗɗa* (ifs). Bayanin if saƙo ne kawai mai sauƙi na **gaskiya:** ko **ƙarya:**
zuwa ko dai abin **Gaskiya** ko abin **Ƙarya**:

```
2 cika? gaskiya: {
	Fitarwa rubuta: ['Biyu lamba ce cika'], sabon-layi.
}.
```
A misalin da ya gabata, ana aika saƙon **gaskiya:** zuwa **Gaskiya**, (amsar
tambayar: shin 2 lamba ce mai cika?) A matsayin hujja ana aika ƙarin
guntun lamba tare: abin **Aiki**. Wannan aiki yana rubuta a kan
allo cewa 2, a zahiri, lamba ce mai cika.

Haka kuma babu buƙatar dokokin rubutu daban don *madauki*. Don
gudanar da guntun lamba sau uku, kawai aika **\*** tare da hujja
**3** zuwa wannan **Aiki**:

@test5

A wannan guntun lamba **i** shi ne index. Don haka a karo na farko da ake
gudanar da Aiki, **i** daidai yake da 0, a karo na gaba da ake gudanar da shi, **i** = 1 da
sauransu.

Bari mu duba wani misali. Idan ana buƙatar buga teburin canzawa
daga *kJ* (kilojoule) zuwa *kcal* (kilocalorie) da matakai na 100,
duba ƙasa don rubutu daidai:

@test599

A nan, ana tura lambar layi na yanzu zuwa siga
**:line**. A farkon aiki, ana ayyana sigogin
aikin. Sigogin da ba a yi amfani da su ba suna zama fanko (**Babu**). Sigogi
koyaushe ana sanya su a farkon aikin, kai tsaye bayan baka mai lanƙwasa
na farko kuma ana gabatar da su da colon.

Saƙon **muddin:**, haɗin *madauki* ne da *sharaɗi*.
Ana iya haɗa ayyuka biyu ta amfani da saƙon **muddin:**. Aikin da ke karɓa
zai ci gaba da gudana har sai aikin da ke bayan colon ya ba da sakamako
mara kyau. Misali:

@test600

A guntun lambar da aka nuna a sama ana ƙara **1** ga **x** muddin
**x** bai kai **5** ba. Idan haka bai kasance ba kuma, aiki na biyu
zai amsa da **Ƙarya**, sakamakon haka, gudanar da
aiki na farko zai ƙare. Ku lura cewa an ayyana **x** a wajen
aikin kuma mai canzawa ne na duniya (global). Don ƙarin koyo game da dokokin scoping,
duba babin game da Ayyuka.

## Saka ƙima cikin rubutu (string interpolation)

Ana iya sa jerin *kJ/kcal* ya zama mafi
kyan gani. Zai fi kyau jerin ya kasance kamar haka:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Idan kuka mayar da fitarwar da ake so zuwa samfuri, rubutunsa
zai iya zama:

```
number1 kJ ➞ number2 kcal
```

Wannan yana nufin cewa **number1** yana wakiltar ƙimar kJ kuma **number2** yana wakiltar
ƙimar kcal. Haka saka ƙima cikin rubutu ke aiki a XOScript. Babu
buƙatar dokokin nahawu daban don wannan a XOScript. Kawai aika
kalmar da ake buƙatar maye gurbinta zuwa rubutun tare da rubutun maye gurbi
a matsayin hujja:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Sakamakon:

```
100 kj ➞ 23.9 kcal
```

Wannan dokar maye gurbi tana aiki ga kowane saƙon da ba a ayyana ba wanda abin
**rubutu** ya karɓa. Kowane saƙon da abin **rubutu** bai gane shi ba,
za a fassara shi kamar haka: *maye gurbin rubutun saƙon
da rubutun da ke cikin hujjar saƙon.* Kuna iya daidaita
shirin kamar haka:


@test601


Don guje wa ruɗani game da waɗanne saƙonni za a iya ko ba za a iya amfani da su a matsayin
maye gurbi ba, ya fi kyau a gabatar da alamar samfuri kamar &lt; &gt;
don sassan rubutu a cikin samfurin waɗanda
ake buƙatar maye gurbinsu.

## Ƙimomin dawowa

Don amsa saƙo ana amfani da kibiyar dawowa
(*<-*). Misali mai zuwa yana nuna yadda ake ƙirƙirar aiki
don lissafin kashi (percentage):

@test602

Bayan an ayyana aikin kuma an sanya shi ga mai canzawa **percentage**,
ana aika saƙon **aiwatar:da:** tare da hujjoji **100** da **7**.

Wannan zai gudanar da aikin a kan **100** da **7**, wato, 7% na 100.
Ta amfani da kibiyar dawowa, ana mayar da amsar daga aikin zuwa
babban shirin.

## Faɗaɗawa

Ko da yake wannan lambar tana da inganci, tana da illa
domin dole ne a tuna da jerin hujjojin. To, me zai hana a
rubuta ta kamar haka: *7 percent of: 100 *? Hakan zai fi zama
*na halitta* sosai. Don sa hakan ya yiwu, dole ne mu daidaita abin iyaye na
**7**, wanda shi ne abin **Lamba**, ta yadda zai fahimci
saƙon **percent of:**. Ana iya cimma hakan ta hanyar aika **idan:yi:** zuwa
abin Lamba, kamar haka:

@test603

Da yake kashi, a wannan yanayi, shi ne lambar kanta, muna nuni zuwa kai,
kalmar maɓalli *kai*. A taƙaice, alamar kai tana nufin: *aika wannan
saƙo zuwa kaina*.

# Abubuwa

{{messages}}

Baya ga daidaitawa da faɗaɗa abubuwan da ke akwai, kuna kuma iya ƙirƙirar
sababbin abubuwa da kanku kawai ta hanyar aika saƙon **sabo**. A ce kuna
son ƙirƙirar abin takardar kuɗi (invoice) wanda ke tilasta jerin
lambobi, a wannan yanayi, da farko za ku buƙaci abin takardar kuɗi.

Sanin cewa kowane abu ya samo asali daga wani abu, wanda shi kuma,
daga ƙarshe ya samo asali daga tushen abu na dukkan abubuwa mai suna Abu,
dole ne a zaɓi a kan wanne daga cikin waɗannan sauran abubuwan za a kafa
sabon abinku. Sabon abinku yana gadon dukkan halayen abin
da aka kafa shi a kai, wato, abin da aka fara aika masa saƙon **sabo**.

A wannan misali an fi son abu mai tsaka-tsaki, wanda ba shi da
halaye da yawa da aka gada. Wannan yana ba da zaɓi mai sauƙi, domin a wannan
yanayi ana iya kafa sabon abin a kan tushen abu kansa wato
**Abu**. Rubutun tsarin takardar kuɗin da ake nufi zai kasance kamar
haka:

@test604

Ana ajiye lambar takardar kuɗi ta yanzu a cikin abin, shi ya sa akwai
kalmar maɓalli **nasa** a gabansa. Ana kiran wannan *halayya* (property);
ƙarin bayani zai biyo baya.

Wasu kasuwanci sun fi son a saka shekara a cikin lambobin
takardar kuɗi. A wannan yanayi, kuna iya ƙirƙirar sabon abin takardar kuɗi da aka kafa a kan
tsohon abin takardar kuɗi, amma wanda ke ba mai amfani da shi damar
shigar da takamaiman shekara:

@test605

Babu buƙatar sake rubuta aiwatarwar saƙon **lamba**,
domin an gada ta daga **abin takardar kuɗi** da aka rubuta a baya;
sakamakon haka, ana iya sake amfani da tsohuwar lamba. XOScript ba shi da ra'ayoyi
kamar azuzuwa (classes) da sauran ra'ayoyi masu alaƙa. Wannan yana nufin cewa abubuwa
za su iya gado daga wasu abubuwa kawai, wanda kuma aka sani da *gadon
samfuri* (prototypical inheritance).

Yanzu, mu koma ga halaye. Ana iya kaiwa ga halayen abu kawai
daga *cikin jerin gidan abin* (object hierarchy), don haka waɗannan halaye
ba za su iya ganuwa ga sauran abubuwa ba.

Sabanin sauran harsunan shirye-shirye, dukkan halayen abubuwa suna
ganuwa ne kawai ga abin da ya ƙirƙiri halayyar da kuma ga
abubuwan da aka samo daga gare shi. 

Wata dabara da aka saba amfani da ita ita ce amfani da abu a matsayin wani irin *zane* (blueprint),
wanda, misali, haka lamarin yake da takardun kuɗin da aka tattauna a baya.
Wani misali mai kyau shi ne **Point**. A ce kuna ƙirƙirar
shirin kwamfuta wanda ke yin lissafi ta amfani da maki a kan taswira. Kuna
iya haɓaka abin **Point** wanda ke ƙunshe da halayen
x-coordinate da y-coordinate, waɗanda za a samar wa
duniyar waje ta hanyar saƙonni:

@test606

Saƙon **=** yana kwatanta maki biyun ta amfani da saƙon **da:**. Kwatancen
farko yana haifar da **Gaskiya** ko **Ƙarya**. Waɗannan abubuwan
boolean ne. Idan kuka aika saƙon **da:** zuwa abin Gaskiya, kuma
abin hujja bayan colon shi ma **Gaskiya** ne, to za ku
karɓi amsa **Gaskiya** kuma. Idan ɗaya daga cikinsu **Ƙarya** ne, za ku
karɓi amsa **Ƙarya**. Ku lura cewa wani maki ba zai iya karanta coordinates na
ɗayan ba. Ya zama dole a aika saƙo zuwa ɗayan makin don a nemi
waɗannan bayanai: **x-coordinate** da **y-coordinate**. Bayan haka, kamar yadda
aka riga aka bayyana, ana iya samun halaye ne kawai daga cikin
dangin abin kansa. 

Ku lura cewa ana amfani da saƙon **=** a nan don aiwatar da kwatancen
maki. Haka nan, da an iya amfani da wani saƙo daban, kamar:
**is:** ko **equal:**, amma sake amfani da harafin **=** ya yi kamar
ya dace a wannan yanayi.

## Gado

Kuna iya sake amfani da lambar da aka rubuta a baya don ƙirƙirar jerin gida
na abubuwa. Misali:

```
>> Dabba := Abu sabo.
>> Kare := Dabba sabo.
>> Pudal := Kare sabo.
```

A wannan yanayi, **Dog** yana gadon dukkan hali da halaye
na **Animal** kuma, shi kuma, abin **Animal** yana gadon dukkan halin
**Abu**, tushen abu na dukkan abubuwa.


## Sake rubutawa (overriding)


A misali mai zuwa an ƙirƙiri sabon nau'in jeri:
**Combination**, wanda ake tabbatar da cewa kowane abu a cikinsa
na musamman ne. Ana sake amfani da ayyukan jerin ta hanyar gado:

@test607

Ku lura yadda aka cire **red** na biyu daga jerin.

Lokaci-lokaci, yana iya zama dole a sake rubuta wani hali na abu.
Misali, lokacin ƙara lambobi kuma dole ne a yi la'akari da ma'aunai.
A misali mai zuwa an ƙirƙiri abin **Size**.
Wannan abu yana mayar da lamba wadda, yayin ƙari, ke
la'akari da ma'aunin lambar da za a ƙara. Abin **Lamba**
yana bincika ko maganar *inci* ce ko *ƙafa*. Lambar shirin
za ta iya kama da haka:

@test608

## Maimaita kai (recursion)

A misalin da ya gabata, ana sake rubuta **alamar** ƙari. Ku lura
cewa daga ƙarshe har yanzu dole ne a yi ƙarin na ƙarshe, wanda, a zahiri,
ke faruwa a layi mai zuwa:

```
>> amsa := kai + (lamba x abin-ninkawa).
```

To, ta yaya XOScript ke fahimtar cewa wannan **alamar** ƙari tana nufin
ainihin dabarar ƙari? Misali, wata fassara kuma
za ta iya zama XOScript zai ci gaba da aika saƙo ɗaya zuwa abu
ɗaya wanda, shi kuma, zai haifar da **madauki marar ƙarewa**. A bayyane yake,
wannan ba shi ne manufar ba. Da zarar kun aika saƙo zuwa abu,
wanda zai gudanar da ainihin lamba ɗaya, XOScript zai gane,
a wannan yanayi, cewa ana nufin saƙon da ke ƙasa, wanda aka sake rubutawa. Don haka,
shirinku zai sami kariya ta atomatik daga irin wannan madauki
marar ƙarewa. Duk da haka, idan da gaske manufarku ita ce gudanar da aiki ɗaya daga
aikin yanzu, zai zama dole a fara aika saƙon
**maimaita-kai**. A wannan yanayi, sakamakon zai zama madauki
marar ƙarewa. Duk da haka akwai amfani mai kyau ga ayyuka masu maimaita kai, misali,
a ce kuna son lissafin factorial na wata lamba.
A wannan yanayi, kawai ƙara saƙon **factorial** ga
Lamba:

@test609

Wannan yana buƙatar maimaita kai. A zahiri, aikin da ke da alaƙa da
saƙon **factorial**, yana buƙatar a sake gudanar da shi a cikin wannan aiki.
Don haka, ya zama dole a kira aikin factorial daga cikin aikin
factorial kansa. A matsayin doka, XOScript zai hana wannan aiki,
saboda haɗarin ƙarewa a cikin madauki marar ƙarewa. Saboda wannan dalili,
yana da muhimmanci a gabatar da saƙon da kalmar **maimaita-kai**. Ana
yin haka ne don sanar da XOScript cewa manufarku ita ce
gudanar da aiki ɗaya, kuma ba ku yi kuskure ba.

## Abubuwa masu kama da class

Ko da yake xoscript ba ya bayar da azuzuwa (classes), kwaikwayon halin
mai kama da class abu ne mai sauƙi. Kawai sake rubuta saƙon sabo.

```
>> Dabba := Abu sabo.
Dabba idan: ['sabo'] yi: {
	<- kai sabo shirya.
}.

Dabba idan: ['shirya'] yi: {
	nasa sauti := ['?'].
	nasa ƙafafu  := 4.
}.
```

A guntun lambar da ke sama, muna ƙirƙirar abu mai suna Animal.
Wannan abu yana aiki a matsayin *zane* (blueprint) ga kowane irin dabbobi
kamar karnuka da kuliyoyi. Ana rubuta abin iyaye Animal
da babban harafin A don nuna cewa wannan abu ne mai kama da class.
Sannan muna sake rubuta saƙon sabo ta hanyar rubuta hanyar sabo tamu.
A wannan yanayi yana aika saƙon sabo zuwa kai, sannan saƙon
init. Domin xoscript yana toshe maimaita kai ta tsohuwa, wannan ba zai haifar da
madauki marar ƙarewa ba. Maimakon haka, zai aika saƙon sabo zuwa abin
iyaye (Abu) wanda zai haifar da sabon instance na Animal. Don haka muna ƙirƙirar
sabon abu, wanda aka kafa a kan abin da muka ƙirƙiri hanyar sabo tamu dominsa.
Wannan yana da cikakken inganci. Yanzu muna kuma aika saƙon init, wannan yana tabbatar
da cewa abin Animal yana da tsoffin ƙimomi ga halayensa. Ta tsohuwa
dabba tana da ƙafafu 4 kuma ba a san sautinta ba (shi ya sa akwai alamar tambaya).
Don ƙirƙirar sabon instance na Animal ɗinmu, za mu iya cewa kawai:

```
>> a := Dabba sabo.
```

Yanzu mun sami sabon instance na Animal mai ƙafafu 4, sauti da ba a sani ba da
hanyar init. Kamar yadda yake a sauran harsunan OOP, za mu iya kuma
faɗaɗa Animal ɗinmu:

```
>> Kare := Dabba sabo.
Kare idan: ['shirya'] yi: {
	kai shirya.
	nasa sauti := ['yana haushi'].
}.
```

Za mu iya gwada wannan cikin sauƙi ta hanyar ƙara hanyar rubutu:

```
Dabba idan: ['rubutu'] yi: {
	<- nasa ƙafafu rubutu + nasa sauti.
}.
```

Bari mu haɗa komai tare:

@test13


Ƙirƙirar abu da aka saita a wani yanayi na farko, yana haifar da
matsala da ake yawan fuskanta. A ce dole ne a ƙirƙiri abin **Rectangle**,
domin lissafin kewaye da faɗin fili. Rubutu mai yiwuwa zai zama:


```
>> Murabba-Mai-Tsawo := Abu sabo.

Murabba-Mai-Tsawo idan: ['fili'] yi: {
	<- nasa tsawo * nasa faɗi.
}.
```

A bayyane yake, saita tsawo da faɗi sharaɗi ne na farko. Don wannan
dalili, ana iya ƙara saƙonnin **tsawo:** da **width:**:


```
Murabba-Mai-Tsawo idan: ['length:'] yi: { :tsawo
	nasa tsawo := tsawo.
}.

Murabba-Mai-Tsawo idan: ['width:'] yi: { :faɗi
	nasa faɗi := faɗi.
}.

```

Sannan ana iya amfani da wannan rectangle kamar haka:


```
>> murabba-mai-tsawo := Murabba-Mai-Tsawo sabo length: 2, width: 3.
Fitarwa rubuta: murabba-mai-tsawo fili.
```

Duk da haka, idan an manta da saitin farko na tsawo da faɗi,
saƙon kuskure zai bayyana:

```
>> murabba-mai-tsawo := Murabba-Mai-Tsawo sabo.
Fitarwa rubuta: murabba-mai-tsawo fili.
```

zai haifar da kuskure mai zuwa:

```
Ba a samo mabuɗi ba:tsawo
```

Don hana wannan, ya fi kyau rectangle ya kasance
koyaushe yana da tsawo da faɗi na farko, misali 0. Don haka, a wannan
yanayi, ya zama dole a **sake rubuta** saƙon **sabo**.

@test610

Idan muka sake rubuta saƙon sabo ainihin muna kwaikwayon **class** ne.

Duniyar XOScript cike take da abubuwa iri-iri, waɗanda
ke samuwa ga shirinku tun daga farko. A babuka na gaba,
za a tattauna dukkan waɗannan manyan abubuwa.

## Hotunan yanayi (snapshots)

Kuna iya ajiye abu (tare da yanayinsa na yanzu) zuwa faifai da:

```
abu-na save-as: ['saved.bin'].
```

Don sake loda abin daga faifai:

```
>> abu-na := Abu load-from: ['saved.bin'].
```

Ana iya amfani da snapshots don ajiye wani yanayi ko don inganta saurin aiki.
Loda snapshot yana guje wa lexing, parsing da saitin aikace-aikace.
Haka kuma, a nan gaba, za a iya gabatar da ƙarin fa'idodin saurin aiki
tare da snapshots, kamar inganta wasu salo ko gano da
inganta hanyoyi masu zafi (hot paths).

{{warning}}
Snapshots fasali ne na gwaji, kada ku yi amfani da shi a production.
Don kunna fasalolin gwaji ku yi compile da -D EXPERIMENTS.
{{/warning}}


@test712

# Abin Babu

{{messages}}

Abin Babu
yana wakiltar fanko, ko mafi kyau ma, rashin bayani. Lokaci
zuwa lokaci, za ku karɓi wannan abu a matsayin amsa ga saƙo, idan
sakamakon ya zama **ba komai**. Tambaya mafi muhimmanci
da za ku iya yi wa abin **Babu** ita ce: **Babu?**. Amsar
koyaushe za ta zama **Gaskiya**.

```
Fitarwa rubuta: Babu Babu?.
```

sakamako:

```
Gaskiya
```

Duk wani abu ban da **Babu** zai amsa da **Ƙarya**. Guntun
lambar da ke sama na iya yin kamar na falsafa kaɗan, amma abin **Babu**
tabbas yana da amfani masu matuƙar amfani a aikace. Misali, za ku
karɓi abin Babu a matsayin amsa idan kuka nemi
abu a cikin jeri wanda babu shi. Kuna kuma iya amfani da abin Babu
idan kuna son ayyana mai canzawa, amma ba kwa son bayyana ƙima
tukuna. Maimakon haka, kuna **sanya** ƙimar musamman **Babu** kawai. A
XOScript ba a yarda a ayyana mai canzawa ba tare da ƙima ba, kamar:


```
>> ƙima.
```

Maimakon haka, dole ne ku rubuta mai zuwa:

```
>> ƙima := Babu.
```

@api_None_base

# Booleans

{{messages}}

Sabanin yawancin shahararrun harsunan shirye-shirye a lokacin rubuta wannan,
XOScript yana bayar da abin Gaskiya guda ɗaya tilo da abin Ƙarya
guda ɗaya tilo. Don bayyanawa, duk lokacin da kuka rubuta **Gaskiya** ba yana nufin
an ƙirƙiri sabon abu ba. Maimakon haka, koyaushe kuna amfani da nuni (reference). Wannan
yana nufin cewa idan kuka rubuta mai zuwa:

\>\> x := Gaskiya.

**x** yana nuni zuwa abin **Gaskiya**. Lambar sharaɗi da madauki ma
suna tabbatar da wannan nuni. A XOScript, ma'anar **Gaskiya** da **Ƙarya**
ba tabbatacciya ba ce. A zahiri, shirin XOScript yana girgiza sosai saboda
bayani kamar haka:

Gaskiya := Ƙarya.

Sakamakon irin waɗannan ayyuka ba a ayyana shi ba, amma har yanzu aiki ne
mai inganci kuma saboda haka an yarda da shi a hukumance. Bugu da ƙari, akwai abin
Boolean, wanda shi ne tushen abu na **Gaskiya** da **Ƙarya** duka, domin dukansu
an samo su daga tushen abin. Abin Boolean kansa, duk da haka,
ba ya bayar da wani amfani a aikace.

## Tarkuna

Ku yi hankali da amfani da **da:** da **ko:**

```
Fitarwa rubuta: (Ƙarya or: Gaskiya or: Gaskiya), sabon-layi.
Fitarwa rubuta: (Ƙarya ko: Gaskiya, ko: Gaskiya), sabon-layi.
```

Yana bayarwa

```
Ƙarya
Gaskiya
```
domin saƙon **ko:** yana ɗaukar hujja 1 kawai. Saƙon farko
yana aika **ko:ko:** zuwa Ƙarya, wanda babu shi, don haka abin yana watsi da
saƙon kuma ya mayar da kansa (Ƙarya). A gefe guda kuma, layi na biyu
yana aika **ko:** sannan wani **ko:** (ta amfani da alamar jeri, wato waƙafi: ,).


@api_Boolean_base

# Lambobi

{{messages}}

Duk lokacin da kuka rubuta lamba, misali 9, -10, ko 3,12, a bayan
fage, XOScript zai mayar da waɗannan lambobi zuwa abin **Lamba**. Kuna
iya aika saƙonni zuwa wannan abin Lamba, ko kuna iya sanya lambar
ga mai canzawa sannan ku aika saƙonni daga baya:

```
10 cika?

>> takardar-goma := 10.
takardar-goma cika?

```

Dukkan rubutun biyu suna da inganci. Abin Lamba yana amsa saƙonni
masu zuwa...

Yawancin waɗannan saƙonni suna bayyana kansu kuma suna ba ku damar aiwatar da
ayyukan lissafi ko kwatance.

{{note}}
Ku lura cewa kuna iya amfani da ≤ ≥ ≠ × da ÷ maimakon takwarorinsu na ASCII.
Wannan batun zaɓi ne.
{{/note}}

Bambanci tsakanin saƙonnin lissafi na binary (+) da
nau'ikansu na keyword (ƙara:) shi ne na farkon zai mayar da
sabuwar lamba, wadda ita ce sakamakon aikin, yayin da da
na ƙarshen abin kansa za a canza shi. An nuna wannan a
misali mai zuwa:

@test597

A misalin da ke sama, b = 4 kuma a = 3. Da **ƙara: 2** ana ɗaga ƙimar
a da 2, yayin da **+ 3** ke ƙirƙirar sabuwar lamba wadda
take daidai da a + 3. Haka yake ga sauran ayyukan lissafi, misali,
ninkawa. Ta amfani da alamar ninkawa, za ku karɓi
sabon abu a matsayin amsa. Idan kuka yi amfani da saƙon **ninka-da:**,
za ku ninka lambar kanta.

Da saƙon **tsakanin:da:**, misali a cikin: **Lamba
tsakanin: X da: Y**, za ku sami lamba tsakanin X da Y. Ta wannan
hanya, ana iya samar da kowace lambar bazuwar:

```
>> a := Lamba tsakanin: 1 da: 10.
Fitarwa rubuta: a, sabon-layi.
```

Daga siga 1.4, mai samar da lambobin bazuwar da ke cikin xoscript
yana da tsaro ta fuskar cryptography gwargwadon saninmu.

Kuna iya haɗa **maʼaunin-lamba** (qualifier) ga lamba, misali, **6
apples**. Kowane saƙon da lamba ba ta gane shi ba
za a ɗauke shi a matsayin qualifier. Kuna iya samun qualifier na
lamba ta hanyar saƙon maʼaunin-lamba:

Qualifier ainihin abin Rubutu ne da ake ajiyewa tare da abin
Lamba. Ana kuma buga qualifier bayan lambar a kan
umarnin **rubuta:**. Ana iya amfani da qualifiers don ƙara adadi
a kuɗaɗe daban-daban misali. Yayin ƙara adadin, kuna iya neman
qualifiers. Misalin shiri mai zuwa yana nuna wannan
ƙa'ida ta amfani da mai lissafin kuɗin tarihi (domin farashin
musaya yana nan daram sosai!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Rubutu

{{messages}}

Duk lokacin da aka sanya rubutu tsakanin **tubalai da alamomin zance** ['...'] ,
XOScript zai ƙirƙiri muku sabon abin rubutu. Duk da haka, ku tabbata
kun yi amfani da alamomin zance daidai. Alamar zance a
farkon rubutun ta bambanta da wadda ke ƙarshe (wannan yana ba ku damar
amfani da alamar zance guda ɗaya ba tare da buƙatar yin escape ɗinta ba).

## UTF8

Rubutu a xoscript galibi yana ƙunshe da rubutun da aka ɓoye da utf8. Ko da yake
a fasahance yana yiwuwa a sami abun ciki na binary ko wanda ba utf8 ba a cikin
rubutu, ana ba da shawarar amfani da blobs don haka. Blobs
plugin na server ne ke samar da su (duba babin ffi).
Gaba ɗaya ana samar da blobs/ffi
bisa tsarin plugin/dandali, domin suna da alaƙa da dandalin
da gine-ginensa (ffi/blobs). Ainihin harshen rubutun yana ƙoƙarin
kasancewa ba tare da dogaro da dandali ba gwargwadon iko.

## Canza nau'i (casting)

Kuna iya ƙirƙirar kwafin kowane abu
da wani nau'i daban ta amfani da saƙonni masu zuwa:

Saƙo    | Sakamako
------- | ------
lamba   | Yana canzawa zuwa lamba
rubutu  | Yana canzawa zuwa rubutu
boolean | Yana canzawa zuwa boolean
  
Dokoki masu zuwa suna **aiki**:

saƙo     | Babu      | Bool               | Lamba                 | Rubutu    | Wasu              
-------- | --------- | --------           | --------              | --------  | --------
boolean  | Ƙarya     | babu               | 0→Ƙarya sauran→Gaskiya | Gaskiya  | Galibi Gaskiya
lamba    | 0         | Ƙarya→0 Gaskiya→1 | babu                      | ['n']→n | Galibi 1
rubutu   | ['Babu']  | ['Ƙarya']/['Gaskiya'] | ['n']              | babu      | Ya dangana

## Kwafi

Ana aika ƙimomi a XOScript koyaushe **ta hanyar nuni** (by reference). A wasu harsuna
ya dangana da nau'in ƙimar, a XOScript akwai hanya ɗaya kawai,
ta hanyar nuni. XOScript ba ya taɓa yin kwafin ƙima. Don kwafin abu,
kuna buƙatar aika saƙon **kwafi**. 

@test611

A nan, kuna iya tsammanin fitarwar za ta zama Dolly, maimakon
Donny. Duk da haka, ba haka lamarin yake ba domin dukkan sunayen biyu suna nuni zuwa
abu ɗaya. Lokacin aiki da madauki, wani abu makamancin haka yana faruwa:

@test612

A zahiri, XOScript **koyaushe** yana amfani da nuni, don haka a kan **:quantity**
madaukin da aka nuna a sama shi ma yana nuna nuni zuwa abin
da ke cikin jerin.

Don kwafin abu, dole ne ku bayyana wannan aiki
**a bayyane**:

@test613

Ta hanyar aika saƙon unary **kwafi** zuwa rubutu, abin
yana mayar da kwafin wannan abin rubutu. Ana iya kwafin abubuwan Lamba,
abubuwan boolean, jeri da ƙamus ta irin wannan hanya.

Kuna kuma iya ayyana aiwatarwar kwafi taku, wannan ma
dole ne idan kuka ƙirƙiri abubuwanku. Tsohuwar
aiwatarwar kwafi ga jeri tana yin kwafi mara zurfi (shallow copy), tana ƙirƙirar
sabon jeri da abubuwa iri ɗaya.

@test614

A wannan yanayi, ana ƙara 4 ga kwafin kawai.
Duk da haka, domin kwafin mara zurfi ne, abubuwan da ke cikin jerin biyu
iri ɗaya ne.

@test615

Don haka idan muka ƙara 2 ga kowane suna a cikin kwafin, jerin
na asali ma yana shafuwa.

Don gyara wannan muna buƙatar yin **kwafi mai zurfi** (deep copy). Irin wannan aikin kwafi
ga jeri za a iya tsara shi kamar haka:

@test616

Haka kuma, ku lura da saƙon maimaita-kai, wannan saƙo ya zama dole a
aika shi kafin saƙon kwafi.

Yana da muhimmanci a tuna cewa ko da yake kwafin abu
sau da yawa yana da kamanni ɗaya da na asali, a zahiri, ba zai
taɓa zama iri ɗaya ba. Tushen abu yana ayyana saƙon **equal:**,
wanda ake iya amfani da shi don kwatanta asalin abubuwa. Ku duba
misali mai zuwa:

@test617

## Canzawa a ɓoye (implicit conversion)

XOScript yana amfani da **canzawa a ɓoye** don canza abubuwa. Don buga
jeri a kan allo, XOScript zai, misali, aika saƙon
*rubutu* a ciki zuwa jerin. Wannan na iya zama mai amfani sosai, idan
kuna son buga jeri a matsayin jerin da aka raba da waƙafi. Ana iya
sake rubuta saƙon *rubutu*: 

@test620

@api_String_base
@api_Format_base


## Rubutun server

Ana ƙara fasalolin Rubutu masu zuwa ta
plugin na Server.

@api_String_server

# Ayyuka

{{messages}}

Kuna iya haɗa lamba tsakanin { da }, sannan ta zama aiki.
A xoscript muna kuma amfani da kalmar task wani lokaci ko kawai
tubalin lamba.

Kuna iya gudanar da aiki ta hanyar aika saƙon *fara*.


```
{ Fitarwa rubuta: 123, sabon-layi. } fara.
```

Idan aikinku yana ɗaukar hujjoji, yi amfani da **aiwatar:**.

```
{ :a Fitarwa rubuta: a, sabon-layi. } aiwatar: a.
```

Duba kuma misalan da ke ƙasa.
Saboda tsarin gine-gine mai sauƙi, aiki zai iya samun
wurin dawowa ɗaya kawai. Don guje wa nauyi ko yawan shigar da juna na
sharuɗɗa, kuna iya amfani da hanyar-aiki (wanda daidai yake da amfani da
alamar ninkawa tare da hujja 1):

```
{
  (a = 1) gaskiya: { x := 1. }, katse.
  (a = 2) gaskiya: { x := 2. }, katse.
} hanyar-aiki.
```

Ta wannan hanya, ba za a kimanta (a = 2) ba idan a = 1.
Haka kuma, ba kwa buƙatar saƙonnin gaskiya masu shigar da juna ta wannan hanya.
Duk lokacin da kuka tsinci kanku kuna shigar da sharuɗɗa cikin juna, ku tuna
da saƙon hanyar-aiki. Zai iya sa lambarku
ta zama mafi sauƙin karantawa.


Ga wani muhimmin tarko:

```
{
	Ƙarya ƙarya: {
		Fitarwa rubuta: ['Kawo ƙarshen madauki.'].
	}, katse.
	
	Fitarwa rubuta: ['Kada ka nuna ni.'].

} hanyar-aiki.

```

A wannan yanayi, za a nuna rubutun 'Dont show me'.
Domin ana aika **katse** zuwa Ƙarya. Idan kuna son aiwatar da
katse, dole ne a aika shi a matsayin saƙo zuwa **Gaskiya**.
 

```
{
	Ƙarya akasi gaskiya: {
		Fitarwa rubuta: ['Kawo ƙarshen madauki.'].
	}, katse.
	
	Fitarwa rubuta: ['Kada ka nuna ni.'].

} hanyar-aiki.

```

Zai yi aiki kamar yadda ake tsammani.

## Exceptions

Ana iya sarrafa exceptions kamar haka:

```
{ Ɗawainiya 1 } kama: { Ɗawainiya 2 }, fara.
```

Kuna kuma iya sa kuskure ya faru a cikin shirinku da gangan; kuma
ta yin haka, ku kunna tubalin mai sarrafawa. Ana yin haka ta hanyar aika
saƙon **kuskure:** zuwa aikin yanzu kamar yadda aka nuna a wannan
misali na gaba:

```
{
wannan-aiki kuskure: ['Kai!'].
} kama: { :tuntuɓe
Fitarwa rubuta: tuntuɓe.
}, fara.
```

## Saka ƙimomi

XOScript yana ba ayyuka zaɓin saka ƙimomi. Yanzu, ku duba
aikin da ke ƙasa:

```
>> aikawa := {
	Wasiƙar-Labarai zuwa: nasa recipient.
}.
aikawa saita: ['recipient']
ƙima: ['info@recipient.org'].
aikawa fara.
```


Wannan misali yana nuna aikin hasashe, wanda ke aika wasiƙar labarai
zuwa adireshin imel ko **mai karɓa** (recipient). Ana iya saka wannan mai karɓa
cikin aikin, daga waje kuma kafin a fara aikin, ta hanyar aika
saƙon **saita:ƙima:** zuwa aikin. Ta yin haka, ana saita ƙimar
**recipient** a gaba a cikin aikin. Ana kuma iya canza wannan ƙima
kuma a sake gudanar da aikin. Wannan hanya ce mai amfani lokacin amfani da
abubuwan Task.

## Ayyuka marasa komai

Ba a yarda da ayyuka marasa komai ba. A ka'ida aiki mara komai zai yi kama da
haka: **{}**, amma XOScript yana ɗaukar wannan a matsayin kuskuren harshe. Idan
kuna son ayyana aiki mara komai, kuna iya amfani da abin Babu:

```
>> ɗawainiya := Babu.
```

Ko da yake, wannan ba ainihin aiki ba ne, amma abin Babu ne, har yanzu ana iya
aika saƙon fara:

```
>> amsa := ɗawainiya fara.
```

A zahiri wannan daidai yake da:

```
>> amsa := Babu fara.
```

Domin abin **Babu** ba ya gane saƙon **fara**, zai
mayar da kansa a matsayin amsa, wanda zai bar amsar sake zama **Babu**.
Don haka, babu buƙatar samun aiki mara komai. Saboda kyakkyawan
tsarin harshen shirye-shirye XOScript, kuna iya amfani da abin Babu
kawai don wannan.

## Dynamic Scoping

Idan Aiki yana buƙatar mai canzawa amma bai same shi ba,
zai bincika masu canzawa na Aikin da ya **kira** shi,
kuma ya ci gaba da bincike sama a jerin Ayyuka.
Wannan tsarin bincike yana ci gaba har sai an sami mai canzawar.
Idan har yanzu ba a sami mai canzawar ba, saƙon kuskure zai bayyana. Wannan hanyar neman
mai canzawa ana kiranta **Dynamic Scoping**.

Don nuna wannan ƙa'ida:

@test618

@api_Code_base

# Tushen Abu

{{messages}}

Abin da ake kira **Abu** shi ne tushen abu na dukkan abubuwa a
XOScript kuma yana samar da manyan fasalolin harshe. 

Saƙon da aka fi aikawa
shi ne **idan:yi:**, wanda ke faɗaɗa ayyukan abu. Wannan
saƙo tushen abu ne ke karɓa, wanda sakamakon haka yake haɗa
aikin da aka bayyana da saƙon, kuma ta yin haka yana faɗaɗa abin
da aka samo.

## Hanyoyin kama-komai (catch-all)

A al'ada idan kuka aika saƙon da bai dace da
wata hanya a cikin abin ba, ana watsi da shi. Duk da haka, kuna iya bayyana
abin da ake kira **hanyoyin sihiri** (magic methods) ko hanyoyin **kama-komai** (catch-all) waɗanda za a
kira su idan abin bai fahimci saƙon ba.

Akwai hanyoyin kama-komai guda 4. Kowane saƙo yana dacewa da
takamaiman yawan hujjoji.

Saƙon kama-komai     | Yawan hujjoji
-------------------- | -------------------
amsa:                | 0
amsa:da:             | 1
amsa:da:da:          | 2
amsa:da:da:da:       | 3


@test619

## Saƙonni ta hanyar shiri

Maimakon aika saƙo kai tsaye zuwa abu, ana kuma iya
aika shi ta hanyar mai canzawa. Don yin haka, kuna amfani da saƙon
**saƙo:hujjoji:**. 

@test396

@api_Object_base

# Jeri

{{messages}}

XOScript ya san nau'o'in tarin abubuwa (collections) biyu: *jeri* da *ƙamus*.
**Jeri** jerin abubuwa ne a cikin *tsayayyen tsari*. Ƙamus ba su da
tsari, maimakon haka, suna kama da bayanin ma'ana wanda ya ƙunshi maɓalli (ko kalma) da
ƙimarsa mai dacewa. Jeri suna kama da arrays (PHP, Java, C)
da lists (Python). Ƙamus suna kama da associative arrays (PHP) ko
dictionaries (Python) a wasu harsunan shirye-shirye. Don ƙirƙirar
sabon Jeri rubuta:

```
>> fibonacci := Jeri sabo.
```

Ana iya cika wannan jeri mara komai ta amfani da **ƙara-a-ƙarshe:** :

```
fibonacci ƙara-a-ƙarshe: 0.
fibonacci ƙara-a-ƙarshe: 1.
fibonacci ƙara-a-ƙarshe: 1.
fibonacci ƙara-a-ƙarshe: 2.
fibonacci ƙara-a-ƙarshe: 3.
fibonacci ƙara-a-ƙarshe: 5.
fibonacci ƙara-a-ƙarshe: 8.
fibonacci ƙara-a-ƙarshe: 13.
```

Idan muka rubuta jerin a kan allo:

```
Fitarwa rubuta: fibonacci, sabon-layi.
```

Za mu ga:

```
Jeri ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Maimakon ƙara-a-ƙarshe kuna kuma iya amfani da ; don ƙara abubuwa ga jeri:


```
>> fibonacci := Jeri sabo ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Semicolons (;) dukkansu saƙonnin binary ne waɗanda ke saka
ƙima cikin jerin.

## Jera saƙonni (chaining)

A ce kuna da jeri kamar:

```
>> x := Jeri sabo ; 1 ; 2 ; 3.
```

Idan kuna son goge abu na farko da na ƙarshe, to saƙonku
zai zama:

```
x ɗauki-na-farko ɗauki-na-ƙarshe.
```

Abin takaici, rubutun da ya gabata ba zai yi aiki daidai ba. Saƙon
**ɗauki-na-farko** yana mayar da abu na farko na jerin, wanda,
shi kuma, zai zama mai karɓar saƙon **ɗauki-na-ƙarshe**. Don haka,
ba a aika saƙon **ɗauki-na-ƙarshe** zuwa **x** ba, amma maimakon haka zuwa 1. Wata
mafita mai yiwuwa ga wannan matsala ita ce ƙirƙirar jumloli biyu
daban, kamar: 

```
x ɗauki-na-farko.
x ɗauki-na-ƙarshe.
```

Duk da haka, wannan ba shi da amfani sosai, musamman idan kuna buƙatar
goge abubuwa fiye da biyu. Saboda haka, XOScript yana bayar da
wani tsarin saƙo na dabam don irin waɗannan yanayi. A cikin
tsarin saƙo na **dabam**, ana watsi da amsoshin abubuwa
kuma za ku dawo da abin da ke karɓa a matsayin amsa, sau da yawa.
Ana fara tsarin saƙo na **dabam** ta hanyar aika
saƙon **yi** zuwa abu kuma ana iya ƙare tsarin saƙo na **dabam**
ta hanyar aika saƙon **an-gama**. A cikin
misalin da aka nuna, ana iya amfani da wannan kamar haka:

```
>> x := Jeri sabo ; 1 ; 2 ; 3.
x yi ɗauki-na-farko ɗauki-na-ƙarshe an-gama.
```

@api_List_collections

# Ƙamus

{{messages}}

**Jeri da Ƙamus duka tarin abubuwa ne. Duk da haka, sabanin
jeri, ƙamus **ba shi da** tsari. Wani bambanci tsakanin su biyun
shi ne ƙamus ya ƙunshi nau'i-nau'i na abubuwa. Wani abu yana aiki a matsayin shigarwa (ko
kalmar maɓalli) don neman ɗayan abin. Misali mai kyau na
jeri shi ne jerin farashi, kamar:


```
>> jerin-abinci := Ƙamus sabo
	sanya: ['£5'] a: ['fanke na tuffa'],
	sanya: ['£6'] a: ['kek na karas'],
	sanya: ['£3'] a: ['fudge'].
```

Kamar jeri, ana amfani da saƙon sanya:a:
don ƙara abu ga jeri. Bambancin shi ne, sabanin
jeri, ana haɗa abubuwa biyu. Abu na farko, kamar
jeri, shi ne abin da za ku ajiye a jeri. Abu na biyu
ba matsayinsa a cikin tarin ba ne, amma **shigarwa** ce
wadda ke ba da damar dawo da abin da ya gabata a wani lokaci na gaba. A
taƙaice, ƙamus yana aiki kaɗan kamar ƙamus na kalmomi; wato, ta amfani da kalmar maɓalli
ana iya samun ma'anar. Misali, don dawo da farashin fudge daga
jerin da aka ambata a sama:

```
>> price := jerin-abinci a: ['fudge'].
```

Kuna kuma iya amfani da gajeren rubutu:

```
>> price := jerin-abinci ? ['fudge'].
```

Idan shigarwar da kuke amfani da su don ajiye abubuwa ba su da sarari
(kuma ba su yi karo da wasu saƙonnin da aka riga aka ayyana ba),
ana iya amfani da rubutu na gaba:

```
>> jerin-abinci := Ƙamus sabo
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Babu shakka rubutun da ke sama yana karantuwa kamar na halitta kaɗan.
Don neman farashin
fudge, ana iya amfani da sauƙaƙan rubutu mai zuwa:

```
>> price := jerin-abinci fudge.
```

@api_Dict_collections

# Fayil

{{messages}}

Abin **Fayil** yana bayar da damar shiga tsarin fayiloli na asali.
Kuna iya amfani da wannan abu don karanta dukkan fayiloli zuwa mai canzawa
lokaci ɗaya, ko rubuta masu canzawa zuwa fayiloli lokaci ɗaya. Karantawa layi
bayan layi ma ana goyon bayansa. Waɗannan su ne ayyukan I/O na fayil da aka fi amfani da su
a harshen rubutun shiri. Ayyukan fayil na ci gaba suna buƙatar
amfani da FFI ta hanyar plugin na server ko wani plugin na IO daban.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Kwanan wata/Lokaci

{{messages}}

Don wakilcin lokaci da kwanan wata mai tsari, XOScript yana amfani da
abin **Lokaci**. Idan aka buga sabon abin Lokaci a kan allo,
ana nuna kwanan wata da lokaci na yanzu:

```
Fitarwa rubuta: Lokaci sabo, sabon-layi.
```

Zai iya haifar da wani abu kamar:

```
2020-10-10 12:16:39
```

Haka kuma yana da sauƙi a karanta sassan lokaci daban-daban. Don haka,
misali, idan ya zama dole a san shekarar yanzu kawai, ana iya aika saƙon
**shekara** zuwa lokacin kuma, shi kuma, amsar za ta zama
abin Lamba wanda ke ƙunshe da shekarar kawai:

```
>> m := Lokaci sabo.
Fitarwa rubuta: m shekara, sabon-layi.
```

@api_Moment_system

# Shiri/StdOut

{{messages}}

Abin Shiri yana wakiltar aikace-aikacen da ke gudana a halin yanzu. Wannan abu
yana bayar da ayyuka don gudanar da umarnin tsarin, haɗa ƙananan shirye-shirye,
karanta hujjoji da ƙari. Dukkan ayyukan da suka shafi tsarin.

## StdOut

Fitarwa shi ne abin fitarwa na yau da kullum (standard output). Ainihin yana da hanyoyi biyu:
**rubuta:** da **sabon-layi**. Ana amfani da saƙon rubuta: don aika rubutu
zuwa stdout, saƙon sabon-layi yana buga harafin sabon layi.
Maimakon **sabon-layi** kuna kuma iya amfani da \\n.

Misali:

```
Fitarwa rubuta: ['Hello World'], sabon-layi.
```

sakamako:

```
Hello World
```

## Modules/Plugins

Ana iya faɗaɗa duniyar XOScript da sababbin abubuwan tsarin, ta hanyar
shigar da modules . Ana iya ƙara sabon abin tsarin ga duniyar
XOScript ta hanyar sanya fayil ɗin module (galibi fayil mai ƙarin .so
) cikin babban fayil na mods. 

Idan kuka aika saƙo zuwa abin da aka samar ta hanyar
module na plugin, XOScript zai loda shi ta atomatik.

Kuna kuma iya rubuta plugins da kanku. Ana rubuta plugins da
harshen shirye-shirye C. Kuna iya samun misalin plugin a cikin kunshin lambar
tushe a ƙarƙashin src/plugins/example.


## Reflection

Akwai hanyoyi daban-daban na binciken
tsarin yayin gudanar da shiri. XOScript yana da wasu hanyoyi don
gano waɗanne abubuwa ke akwai da kuma waɗanne saƙonni waɗannan abubuwa
suke amsawa. Na farko, ana iya tambayar kowane abu wane **nauʼi** yake,
amma nau'o'i a XOScript ana iya canza su saboda haka ba su da tabbas.

Haka kuma yana yiwuwa a tambayi abin Shiri ko
wani abu yana nan a cikin shirin tuni:

```
Shiri Kayan-Aiki gaskiya: { ... }.
```

Idan sunan abu
ya ƙunshi alama guda ɗaya kawai, ya fi kyau a yi amfani da
rubutu mai zuwa don guje wa ruɗani:

```
Shiri samu: ['X'], gaskiya: { ... }.
```

Baya ga tambaya game da abubuwa, haka nan yana yiwuwa a tambayi
abin Shiri game da saƙonni. Misali, ana iya tambayarsa ko
abin **Lamba** ya san saƙon **tsakanin:da:**, ta hanyar
da aka nuna a ƙasa:

```
Shiri Number: ['between:and:'], sabon-layi.
```

@api_Program_system

# Sabar

{{messages}}

Plugin na Server a xoscript yana bayar da ayyuka don
ƙirƙirar aikace-aikacen gefen server. Don loda plugin
na server yi amfani da:

```
Server shirya.
```

Don jin daɗinku ana kuma ba da shawarar loda
fayilolin webtools.xo da template.xo.

```
Shiri yi-amfani: ['webtools.xo'].
Shiri yi-amfani: ['template.xo'].

```

## Saitunan server

Kuna iya saita saitunan server masu zuwa:

```
	# an ba da ƙimomin asali
	# don haka idan ba ka saita komai ba waɗannan
	# ƙimomin ake amfani da su...

	Shiri 
	saiti: ['max-postfields']
	ƙima: 40.

	Shiri 
	saiti: ['max-contentlength']
	ƙima: 2000000. # 2MB

	Shiri 
	saiti: ['max-time']
	ƙima: 5000. # 5sec

```

## Sannu duniya

Ga shirin yanar gizo mai sauƙi sosai wanda za ku iya amfani da shi tare da
daidaitaccen server na CGI kamar Apache2, NGINX, OpenHTTPD ko kowane
sanannen server.

```
#!/bin/xo

Server shirya.
Shiri yi-amfani: ['webtools.xo'].

>> shafin-yanar-gizo := Takardar-Yanar-Gizo sabo.

shafin-yanar-gizo fitar: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Idan ba kwa son amfani da abin Takardar-Yanar-Gizo, babu laifi, amma
to dole ne ku rubuta HTTP headers da kanku:

```
#!/bin/xo
Fitarwa rubuta: ['Content-type: text/html; charset=utf-8 \n\n'], sabon-layi.
Fitarwa rubuta: ['sannu duniya!'], sabon-layi.
``` 

## Buƙata (request)

Ana iya amfani da abin Buƙatar-HTTP don samun bayanan GET/POST/COOKIE da
UPLOAD:

```
>> buƙata-http  := Buƙatar-HTTP sabo.
>> search   := buƙata-http get: ['search']. # ?search=books
>> password := buƙata-http post: ['password']. # daga form
>> zaɓaɓɓu := buƙata-http get-jeri: ['sel[]']. #?sel[]=1&sel[]=2
>> zaɓaɓɓu := buƙata-http post-jeri: ['sel[]'].
>> kuki   := buƙata-http cookie: ['session-id'].
>> lodawa   := buƙata-http upload: ['file'].
>> hanyar-wucin-gadi := lodawa ? 1.
>> sunan-fayil := lodawa ? 0.
```

## Maxpost/tsawo

Tsohon iyakar filayen post shi ne 40 kuma tsohon iyakar tsawon
abun ciki shi ne 2MB. Don saita daban a kan kowane rubutun shiri:

```
Shiri saiti: ['max-contentlength'] ƙima: 1. 
Shiri saiti: ['max-postfields'] ƙima: 1. 
```

{{note}}
Idan tsawon abun ciki ya wuce iyaka, ana
kashe aikin domin ba za mu iya tabbata
cewa kayan da aka aiko suna da aminci ba kuma.
{{/note}}

Iyakar maxtime tana ƙayyade mafi tsawon lokaci a ms
don karanta stdin/postdata.

```
Shiri saiti: ['max-time'] ƙima: 5000. # 5sec
```

Wannan yana shafar karatun I/O na post kawai, yana hana
hare-hare irin na slowloris. Idan da gaske kuna son iyakance
lokacin gudanar da kowane aiki yi amfani da Shiri iyakar-lokaci:.

## Rumbun bayanai

Ana iya amfani da abin Database don tambayar MariaDB/MySQL.
Don haɗuwa da rumbun bayanai yi:

```
>> rb := Maria-DB sabo mai-masauki: ['localhost'],
	sunan-mai-amfani: ['xo'],
	kalmar-sirri: ['pass123'],
	sunan-rumbun-bayanai: ['xobase'],
	haɗu.

```

Don saka bayani (record) yi amfani da:

```
>> sigogin-nema := rb tambaya: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], sigogi: ( Jeri sabo ; ['abc'] ; 12.35 ; 6 ). # tambayoyi masu sigogi

{  sigogin-nema zartar. rb tabbatar. }
kama: { :e rb mayar-baya.  }, fara.
```

Ku lura cewa xoscript yana aiki *kawai* da transactions kuma ba ya taɓa yin autocommit.
Idan ba za a iya kashe autocommit ba za ku sami kuskuren haɗi.
Koyaushe ku yi amfani da ɗaure sigogi (parameter binding) don tambayoyi, kada ku taɓa ƙara shigarwar mai amfani kai tsaye
cikin SQL.

Samu id ɗin da aka saka kamar haka:

```
Fitarwa rubuta: ['AN SAKA: '] + sigogin-nema insert-id, sabon-layi. # insert id
```

Don ɗauko bayanai:

```
>> sigogin-nema :=
rb
	tambaya: ['SELECT * FROM book order by id desc limit 2'], 
	ɗauko: { :jere 
		Fitarwa rubuta: jere id + [' '] + jere description + [': '] + jere price, sabon-layi.
	}. # ɗauko jeruka

```

## Zama (sessions)

Don ci gaba da adana bayanai kuna iya ajiye da ɗauko bayanai daga abin zama.
Da farko ƙirƙiri sabon **Takardar-Yanar-Gizo**. Abin Takardar-Yanar-Gizo yana haɗa
buƙatar, headers, HTML da zama. Dalilin haka shi ne, duk lokacin da kuka
ziyarci gidan yanar gizo da browser ɗinku, HTML kawai kuke gani. Amma
dukkan Takardar-Yanar-Gizo ta ƙunshi **Headers** ma. Misali,
yawancin amsoshin HTTP suna ƙunshe da header kamar: Content-type:text/html don
gaya wa browser cewa bayanan da ke biye ya kamata a nuna su a matsayin HTML
(ba a sauke su kamar fayil misali ba). Zama hanya ce ta
ajiye bayanan mai amfani tsakanin buƙatu. Don bin diddigin waɗannan bayanai muna buƙatar
saita cookie, wannan cookie ma ana saita shi ta hanyar Header. Shi ya sa
komai yake haɗuwa a cikin Takardar-Yanar-Gizo (domin ita ce cikakkiyar
takarda wadda ke ƙunshe da headers da HTML ko wasu bayanai).


```
# Da farko mu ƙirƙiri sabon misalin Takardar-Yanar-Gizo
>> web := Takardar-Yanar-Gizo sabo.

# Yanzu mu fara zaman, wannan zai samar da Kan-HTTP don kuki kuma
# ƙirƙiri fayil don adana bayananka, wanda ke da alaƙa da wannan kuki
>> zaman := web fara-zama.

# Yanzu za mu iya amfani da zaman kamar Ƙamus
zaman userid: 123.
```

Don lalata zaman (lokacin fita):

```
web lalata-zama.
```

## Headers

Takardar-Yanar-Gizo tana kuma ba ku damar saita wasu sanannun headers.
Misali, idan kuna son tura mai amfani zuwa wani URL:

```
web je-zuwa: ['/other.html'].
```

A ƙarƙashin kaho, wannan umarni yana kuma samar da HTTP header da za a aika
tare da sauran bayananku ko HTML don umurtar browser ta je
zuwa adireshin da aka ƙayyade.

Don ƙara header na musamman:

```
web kanun-saƙo: ( 
	Kan-HTTP sabo
	maɓalli: ['Content-Length']
	ƙima: 400
).
```

Don nuna shafin 404:

```
web ba-a-samu-ba: ['Kash..'].
```


## Samfura (templates)

Tsohon tsarin samfuri yana da sauƙi sosai. Ba sai kun koyi
sabon nahawun samfuri ba. Haka kuma, injin samfuri yana tabbatar da ainihin rabuwa
tsakanin gabatarwa da dabarun kasuwanci.

Don ƙirƙirar samfuri daga fayil:

```
>> tpl := web samfuri: ['templates/ux.tpl'].
```

Tsarin samfuri yana amfani da alamomi (markers). 
Akwai nau'o'in alamomi uku: alamomin yankewa (cut), alamomin liƙawa (paste) da
alamomin wuri (slot). Ainihin ra'ayin yana da sauƙi sosai, kuna yanke
wuraren da alamomin yankewa suka nuna kuma kuna iya liƙa su a
wuraren da alamomin liƙawa suka nuna. Kuna iya saka rubutu cikin
alamomin wuri.

Don haka misali, idan aka ba da samfuri mai zuwa, bari mu saka
dutse mai daraja a cikin akwatin kayan ado mu kuma ƙara alamar farashi.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Kuna iya yin haka kamar haka:

```
>> gem := tpl yanke: ['gem'], kwafi.
gem price: 99.
tpl liƙa: gem a: ['jewels'].
web fitar: tpl gyara.
```

Layi na ƙarshe kawai yana tura samfurin a matsayin rubutu zuwa abokin ciniki (client)
tare da HTTP headers da ake buƙata.

Sakamako:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Don ba da fayilolin da masu amfani suka ɗora cikin aminci kuna iya dogara da passthru:

```
>> an-loda := ['smile.gif'].
Server wuce: an-loda karin-farko: ['/uploads/images/'].
Shiri ƙare.
```

Wannan zai ba da abun cikin da mai amfani ya ɗora tare da
nau'in mime da ya dace. Nau'o'in mime da ke cikin jerin da aka amince da su kawai ake goyon baya:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF da SVG.
Ana aika fayilolin SVG, ZIP da GZIP a matsayin abin saukewa, domin SVG
na iya ƙunsar rubutun shiri waɗanda in ba haka ba za su gudana a kan domain ɗinku.
Wannan hanya tana hana hare-haren TOCTOU, path traversals, 
gudanar da muguwar lamba (injection), hare-haren symlink,
hare-haren DDoS (iyakar fayil = 50MB), hare-haren sniffing da 
wasu matsalolin tsaro daban-daban.


## JSON

Don ɓoye abu a matsayin JSON:

```
>> bayanan-json := ( JSON jsonify: ( 
	Ƙamus sabo sanya: ( 
		Jeri sabo ; 1 ; 2 ; 3
	) a: ['abc']
)).
```

Don warware JSON zuwa abin xoscript:

```
>> ƙms := ((JSON abu: bayanan-json) abc ? 1).
```

Ana ƙin JSON mai matakan shigar da juna fiye da 100 a matsayin mara inganci.

Don fitar da Ƙamus kai tsaye a matsayin json tare da headers daidai:

```
web json: ƙms.
```


## Regex

Kuna iya amfani da regular expressions ta hanyar ƙirƙirar salo (pattern).
Misali don dacewa da hrefs da targets na hyperlinks:

```
Salo sabo: ['href="([^"]+)" target="([^"]+)"'].
```

Yanzu, yi amfani da salon a kan rubutun da ake bincika kamar haka:

```
salon dacewa: batu yi: { :m :x .... }
```

Cikakken misali:

```
>> batu := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> salon := Salo sabo: ['href="([^"]+)" target="([^"]+)"'].
>> sakamakon  := salon dacewa: batu yi: { :m :x
	Fitarwa rubuta: m, sabon-layi.
	Fitarwa rubuta: x, sabon-layi.
	<- ['XXX'].
}.
Fitarwa rubuta: sakamakon, sabon-layi.
```

## Sadarwar hanyar sadarwa (networking)

Yi amfani da abin Hanyar-sadarwa don yin buƙatar yanar gizo.
Abin Hanyar-sadarwa koyaushe yana aika buƙatar POST, sai dai idan kun aika Babu a matsayin
bayanai, sannan zai aika buƙatar GET.


```
Hanyar-sadarwa 
post: Babu 
zuwa: ['https://redbeanphp.com'].
```

## Ɓoyewa (encryption)

Plugin na server yana zuwa da ɓoyewa bisa XChaCha20 da Argon2.

Misali:

```
>> ɓoyayye := Asusu ɓoye: ['hello'] maɓalli: ['world'].
>> buɗaɗɗe := Asusu buɗe-ɓoye: ɓoyayye maɓalli: ['world'].
```

## Tokens

Don samar da token mai tsaro ta fuskar cryptography na takamaiman tsawo:

```
>> alamata := Asusu token: 40.
```

Wannan zai samar da token mai haruffa 40.

## Tsarawa (formatting)

Abin Tsari yana ba ku damar tsara bayanai, kamar cike sarari ko
ƙara sifili. Yana amfani da nahawun printf.

```
>> fmt := Tsari sabo: ['%06.0f'].
fmt aiwatar: 56. # yana ba da 000056
```

Tsari zai iya ƙunsar canzawa (conversion) ɗaya kuma dole ne ya dace da ƙimar,
in ba haka ba za ku sami kuskure:

- `aiwatar:` tare da rubutu: `%s`
- `aiwatar:` tare da lamba: `%f`, `%e`, `%g` ko `%a`
- `aiwatar-cikakkiyar-lamba:` tare da lamba: `%d`, `%i`, `%o`, `%u`, `%x` ko `%c`

Ƙimomi daga buƙata rubutu ne. Don tsara ɗaya a matsayin lamba,
fara canza shi:

```
fmt aiwatar: (buƙata-http get: ['amount']) lamba.
```

## Masu ɓoye lamba (encoders)

Akwai masu ɓoye lamba da masu warware lamba da yawa.
Mai ɓoye lambar url yana shirya url don amfani a HTML a matsayin haɗi:

```
['https://example.com?q='] + (Server url-ɓoye-lamba: ['a=6&b=1 2']).
```

Don saka shigarwar mai amfani cikin HTML ɗinku cikin aminci ba tare da haɗarin hare-haren
XSS ba, koyaushe yi amfani da:

```
Server html-ɓoye-lamba: ['<harmless>'].
```

Ku lura cewa injin samfuri koyaushe zai yi html encoding
idan kun rubuta zuwa alamar wuri. Don haka, idan kuna amfani da tsarin samfuri
ba sai kun yi amfani da wannan ba.

## Aika imel

Don aika imel yi amfani da ɗakin karatu mailtools.xo.

Misali:

```
Server shirya.
Shiri yi-amfani: ['mailtools.xo'].

>> saƙon-imel := Imel-HTML sabo.
>> img := saƙon-imel haɗa-fayil: ( Fayil sabo: ['myimage.png'] ).

saƙon-imel
mai-aikawa: ['xo@xoscript.com'] suna: ['xo'],
zuwa: ( Jeri sabo ; ['xo2@xoscript.com'] ),
batu: ['xoxo'],
jiki: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), aika.

```



## Haɗawa (linking)

Ta amfani da saƙon haɗi: kuna iya haɗa ɗakin karatu na waje da
shirinku ta amfani da libffi. Don cikakken bayani duba babin game da ffi.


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

Ana samar da FFI bisa tsarin dandali/plugin domin yana
da alaƙa da gine-ginen tsarin da ke ƙasa, abin da
ainihin harshen (core) bai kamata ya yi ba.
Plugin na server yana bayar da aiwatarwar ffi/blob mai dacewa.
Ta tsohuwa core yana haɗuwa da dandalin da ake nufi
ta hanyar stdin/stdout, ƙayyadaddun ayyukan i/o na fayil da shell (Shiri tsarin-aiki:).
Ƙarin haɗin kai ana samar da shi ta ffi/blobs ta hanyar plugins da suka
mayar da hankali ga aikace-aikace kamar plugin na server.

FFI yana nufin Foreign Function Interface. Yana ba ku damar amfani da ayyukan da wasu suka rubuta a
harsunan shirye-shirye daban-daban, waɗanda ake samarwa ta fayilolin DLL, fayilolin SO, ko fayilolin Dylib. Waɗannan za su iya
zama ayyuka iri-iri, kuma akwai ayyuka masu yawa sosai da ake samu ta wannan hanya.
Bari mu fara da misali:

```
Server haɗi: (
 Jeri sabo ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Jeri sabo ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s saki.
```

Sakamakon wannan lamba shi ne za ku ga mai zuwa a layin umarni:
FFI has 3 letters.
Yanzu, wataƙila kuna tunani, "Wannan lamba ce mai yawa don wani abu mai sauƙi haka."
Ina nufin, ba za mu iya magance wannan kawai da umarnin Gui show ba? Amsar ita ce e, tabbas!
Amma an yi wannan ne a matsayin misali na nunawa.
Galibi ana amfani da FFI don ayyuka masu sarƙaƙiya, amma waɗannan ba sa zama
misalai masu kyau, don haka na zaɓi wani abu maras muhimmanci.

Hujjojin hanyar haɗi:

- Hujja #1: Fayil ɗin DLL ko SO da kuke son amfani da shi.
- Hujja #2: Aikin da ke cikin wannan fayil da kuke son haɗawa.
- Hujja #3: Jeri mai sunayen nau'o'in bayanai na hujjojin aikin.
- Hujja #4: Sunan nau'in dawowa na aikin.
- Hujja #5: Sunan abin da kuke son haɗa wannan aiki da shi (idan babu shi, za a ƙirƙire shi
ta atomatik).
- Hujja #6: Saƙon da ya kamata a haɗa wannan aiki da shi.

A misalin da ke sama, muna son haɗa aikin printf daga libc.so. Kuna iya samun sunayen
nau'o'in bayanai a cikin takardun bayani na software da kuke haɗawa da ita. Nau'o'in da ake da su su ne:
void, pointer, float, double, int, uint, char, uchar, intX, da uintX,
inda X zai iya zama 8, 16, 32, ko 64.

Waɗannan nau'o'in suna nufin yawan bytes da ake buƙata don ajiye bayanan. Don printf, muna haɗawa zuwa
sabon abu mai suna Printf da saƙon template:number:. Kuna fassara aikin
na waje zuwa yaren XOScript kafin amfani da shi. Saƙon template:number: yana tsammanin
buffer mai rubutun samfuri a matsayin sigarsa ta farko. Muna ƙirƙirar wannan buffer ta amfani da abin Blob, wanda
ke ba ku damar keɓe ƙwaƙwalwa da hannu. Ku ne ke da alhakin sakin wannan ƙwaƙwalwa daga baya
da saƙon saki.

Kuna iya cika blob na ƙwaƙwalwa ta hanyoyi daban-daban. A misalinmu, muna cika shi da rubutu, don haka muna amfani da
saƙon utf8: (UTF-8 hanyar ɓoyewa ce don mayar da rubutu zuwa bytes). Kuna kuma iya cika blob da
bytes:, ta hanyar ba da jerin ƙimomin byte. Don karanta abun cikin blob, yi amfani da daga:tsawo:.
Za ku dawo da bytes a matsayin jeri. Kuna ma iya ƙirƙirar C-struct da Blob ta amfani da
saƙon struct:, ta hanyar ba da jerin nau'o'in C. Wannan na iya zama dole lokacin kiran aikin C
a cikin ɗakin karatu na software na waje wanda ke tsammanin pointer zuwa struct.

{warning}
Dole ne ku saki blobs da kanku.
Mai tara shara (garbage collector) ba ya share blobs.
{/warning}

Domin ana iya musayar blobs da ayyukan waje daga ɗakunan karatu,
ba za a iya tara su a matsayin shara ta atomatik ba (za su iya ci gaba da kasancewa ana amfani da su ta 
ayyukan waje ko waɗannan ayyukan waje na iya son sakin su
da kansu). Saboda haka kuna buƙatar sakin blobs da kanku idan ya zama dole.

Don sakin blob yi amfani da:

```
blob-na saki.
```

Don sakin struct yi amfani da:

```
struct-na saki-struct saki.
```

Don haka ga struct, kuna buƙatar aika saƙonni biyu: saki-struct da saki don
'yantar da tubalin ƙwaƙwalwa.

@api_Blob_fficonnect
