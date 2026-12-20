# Misingi

{{messages}}


Karibu XOScript
Mradi wa XOScript unalenga kuunda lugha ya skripti iliyo rahisi na inayoweza kukaguliwa.
Rahisi haimaanishi lazima iwe nyepesi kutumia.
Lugha ya programu unayoifahamu inaweza kuwa nyepesi kutumia kuliko XOScript.
Hapa, urahisi unamaanisha kitu tofauti:
kuweza kujenga picha kamili akilini ya lugha na tabia yake.

XOScript imeundwa ili iweze kueleweka yote kichwani mwako.
Sarufi yake na idadi ya dhana zake ni ndogo kwa makusudi.
Hakuna madarasa; vipengee vinaweza kupanuliwa moja kwa moja.
Vipengee hupitishwa kwa marejeleo, kunakili hufanywa waziwazi,
na vitendakazi vina sehemu moja tu ya kutokea.

Baadhi ya machaguo haya yanatofautiana sana na lugha zinazotumika kwa wingi.
Kwa mfano, XOScript haina mfumo wa aina, na hutumia upeo wa kibadilikaji unaobadilika (dynamic scoping).
Jumbe zisizoweza kushughulikiwa hupuuzwa badala ya kusababisha hitilafu (exception).
Machaguo haya yana matokeo yake na hayakusudiwi kuondoa makosa.
Yanakusudiwa kuweka modeli ya msingi ya lugha ndogo na thabiti.

XOScript pia inaweza kutafsiriwa katika lugha za kienyeji, hivyo kuwezesha kueleza
kanuni za biashara kwa lugha ya asili na pengine kuzishiriki na wadau wasio wa kiufundi.

Ukaguzi unamaanisha kutumia falsafa hiyo hiyo kwenye utekelezaji.
Mazingira ya utekelezaji (runtime) yameandikwa kwa C, yakiwa na lexer ndogo iliyoandikwa kwa mkono, parser, na mtembezi wa mti (tree walker).
Maktaba ya kawaida na mazingira ya utekelezaji kwa kiasi kikubwa yanaakisi muundo wa lugha,
hivyo uhusiano kati ya msimbo wa XOScript na utekelezaji wake ni wa moja kwa moja kiasi.

Majaribio pia yanahusiana kwa karibu na nyaraka.
Kila method inapaswa kuwa na jaribio linalohusiana nayo ambalo linaweza kujumuishwa katika mwongozo,
hivyo kusaidia kuweka nyaraka sambamba na utekelezaji.

XOScript haikusudiwi kushindana na lugha zinazotumika kwa wingi kwa
vipengele au kwa kufahamika. Inachunguza lengo tofauti:
mazingira ya programu ambayo msanidi programu anaweza kuyaelewa kwa ujumla wake.

Matumaini ni kwamba lugha ndogo na
utekelezaji mdogo vinafanya iwezekane kuelewa programu
kutoka baiti hadi kipengee, kutoka sintaksia hadi mazingira ya utekelezaji, na kuandika msimbo kwa
kujiamini kwa sababu unaelewa yanayotokea ndani ya
skripti na yanayotokea nyuma ya pazia.

Usanifu wa mpangilio wa seva wa xoscript
ni rahisi, lakini unaonyumbulika.

{{architecture.png}}

Ili kutumia xoscript kama lugha ya seva, unahitaji kusakinisha
programu-jalizi ya seva katika folda inayoitwa /mods/server. 

Hii ni kwa sababu tunapenda
kutenganisha kiini cha lugha na utendaji maalum wa seva,
tofauti na, kwa mfano, PHP au Python. Vinginevyo tungelazimika kumpelekea kila mtu
kila kitu kabisa bila sababu yoyote, jambo ambalo ni upuuzi tu.
Unaweza pia kusakinisha moduli nyingine ukitaka. Mfumo huu
unanyumbulika sana.

Pia baadhi ya utendaji hutekelezwa vizuri zaidi ndani ya lugha ya skripti
yenyewe, kama vile violezo na usimamizi wa vipindi, kwa hiyo zaidi ya hayo
tunatoa maktaba za template.xo na webtools.xo kwa urahisi wako.
Sababu ya haya yote ni kwamba hatujui jinsi unavyotaka
kutumia xoscript. Unaweza kuitumia kama lugha ya skripti upande wa seva,
lakini pia kwa GUI, vifaa vilivyopachikwa au uchakataji wa makundi (batch processing).
Hata ukiitumia kama lugha ya skripti upande wa seva (ambayo
kwa sasa ni mojawapo ya matumizi makuu), bado unaweza kutaka
kutumia injini nyingine ya violezo au kishughulikiaji kingine cha vipindi.
Sisi ni nani kuamua kwamba lazima utumie vyetu?

Hata hivyo, mojawapo ya faida za kutumia injini yetu ya violezo ni kwamba
huhitaji kujifunza sintaksia ya ziada ili kuunda violezo.
Injini ya violezo ya kawaida inayokuja na xoscript inatenganisha
uwasilishaji na mantiki kwa asilimia 100. Badala ya sintaksia maalum
ya violezo, inatumia tu mfumo wa alama za nafasi unaonyumbulika sana.
Kwa maelezo zaidi, angalia sura ya Seva.

Kumbuka kwamba, ikiwa hutaki kutumia injini ya violezo ya kawaida au
webtools za kawaida, ni wazi kwamba utalazimika kutoa
zako mwenyewe.

Ukiendesha seva yako ya wavuti katika chroot, jail au aina nyingine ya sandbox,
unahitaji pia kusakinisha tegemezi za xo katika mazingira hayo; unaweza
kuona ni maktaba zipi unazohitaji kwa kutumia ldd (angalia manpage ya Linux au BSD).
Ukitaka kutumia amri za shell katika skripti zako za xo, nakili pia shell
(kama bash au ksh) kwenye mazingira haya.

Pia tungependa kusema kwamba tunachukulia utangamano na matoleo ya awali kwa uzito mkubwa.
Kuna hata kipengele maalum cha utangamano na matoleo ya awali kinachoitwa
'version'. Kwa ujumla, tunalenga kufanya msimbo wako ufanye kazi milele. Kwa hiyo,
hutalazimika kamwe kusasisha msimbo wako ili ubaki unaoendana na matoleo mapya
ya xoscript. Lengo letu ni: andika mara moja, endesha milele.

Sehemu iliyobaki ya mwongozo huu imejitolea kueleza lugha ya programu
xoscript kwa kina. Uandishi wa skripti za seva unajadiliwa katika sura
inayoitwa Seva. Ikiwa wewe ni msanidi programu mwenye uzoefu, huenda ukataka
kuruka sura chache kwa sababu baadhi yake zina maelezo mengi kupita kiasi au
zinafanana sana na mbinu za jumla za upangaji programu. Kwa hiyo, kwa wale
ambao tayari wana uzoefu na lugha nyingine kadhaa za programu,
ni bora kuuchukulia mwongozo huu kama mwongozo wa marejeleo.

## Usakinishaji kwenye Linux

Pakua apache2 na mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Pakua xoscript.
Badilisha X kwa nambari sahihi ya toleo!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Nakili faili kwenye webroot na /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Hariri usanidi wako wa apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Badilisha Virtualhost kwa:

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

Unda ukurasa wa majaribio:

```
sudo nano /var/www/html/test.xo
```

na uandike programu ndogo ya majaribio:

```
#!/bin/xo
Server andaa.
Programu tumia: ['webtools.xo'].
>> wavuti := Hati-ya-Wavuti mpya.
wavuti onyesha: ['Hello World'].
```

Ruhusu apache2 kuendesha programu yako kupitia CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Anzisha upya apache2:

```
sudo systemctl restart apache2
```

Nenda kwenye ukurasa wako wa majaribio katika kivinjari:

```
http://localhost/test.xo
```

Unapaswa kuona:

```
Hello World
```


## Usakinishaji kwenye OpenBSD

Hariri /etc/httpd.conf, ongeza:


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

Ukitaka kutumia SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ili kulinda ubadilishanaji wa funguo dhidi ya kompyuta za kwantamu,
chagua cipher ya mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ongeza binary ya xo na mods, pamoja na tegemezi zozote, ndani ya
chroot (zitambue kwa kutumia ldd).

## Kuendesha mifano


Ili kuendesha mojawapo ya programu za mfano zilizo kwenye kifurushi:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Kwa mfano, ili kuendesha mfano wa FizzBuzz kwenye Linux:

```
./example.sh fizzbuzz Linux
```

Ili kuendesha mfano huo huo kwenye OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ili kuendesha mfano huo kwa ujenzi safi:

```
./example.sh fizzbuzz OBSD clean
```

## Majaribio ya vipimo (unit tests)

Ili kuendesha majaribio ya vipimo:

```
./runtests.sh
```

Ili kuendesha majaribio ya vipimo bila kujenga (kujaribu tu):

```
./runtests.sh nobuild
```

## Ujenzi

Ili kujenga kutoka msimbo chanzo kwenye Linux:

```
make clean
ISO="en" make
```

Kwenye OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ili kujenga programu-jalizi ya seva kwenye Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ili kujenga programu-jalizi ya seva kwenye OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Habari dunia

Baada ya faili kuhamishiwa kwenye kompyuta yako, unaweza kulifungua
na kuanzisha xo kwa kutumia amri ifuatayo:

```
xo
```

Ili kuendesha XOScript, hifadhi programu kama faili kwa kuongeza kiambishi
tamati -xo (si lazima). Zaidi ya hayo, weka jina la faili la programu yako
baada ya amri ya XOScript:

```
xo myprogram.xo
```

Unapoendesha amri ya XOScript huku ukitumia faili la programu yako kama
kigezo, xo itasoma na kutekeleza faili la programu yako.

{{note}}
Unaweza pia kuanzisha programu yako kwa kuiburuta hadi kwenye ikoni ya xo.
{{/note}}

{{warning}}
Kwenye baadhi ya mifumo unahitaji kwanza kuipa xo ruhusa ya kupakia
maktaba zinazobadilika (dynamic libraries).
{{/warning}}

Desturi inaelekeza kwamba programu ya kwanza katika lugha yoyote mpya ya
programu inapaswa kuwa aina ya salamu kwa dunia. Katika XOScript, programu
kama hiyo ya **Habari dunia** inaonekana hivi:

@test598

Maandishi haya yakihifadhiwa kwenye faili, k.m. hello.xo, yanaweza kuendeshwa
kama ifuatavyo: .

xo hello.xo

Hello world


Unaweza kuona matokeo ya programu katika dirisha jeusi lililoonyeshwa hapo juu.
Katika mwongozo huu wote, uonyeshaji huu huu utatumika kuonyesha
matokeo.

{{note}}
Towe huandikwa kwa herufi kubwa T.
Kwa ujumla vipengee huanza kwa herufi kubwa
isipokuwa kama kipengee kinafanya kazi kama mfano (instance) (hakina method
zake chenyewe, kina data tu). Hii inaakisi desturi za darasa dhidi ya mfano
katika lugha nyingine za programu.
{{/note}}


## Sintaksia 

XOScript ni lugha ya programu *safi* *inayolenga vipengee* (object-oriented). Hii ina maana
kwamba xoscript inachukulia kila kitu kuwa kipengee, kwa hiyo hakuna
*aina nyingine za data*. Kimsingi kuna vitendo vitatu vya msingi vya kawaida
katika programu iliyoandikwa kwa XOScript: *kugawa thamani*, *kutuma jumbe*
na *kujibu*. Kubadilishana jumbe kati ya vipengee ndiyo sehemu kuu ya
programu ya XOScript. Vitendo hivi vitatu vimeonyeshwa
hapa chini:


Kitendo         | Mfano
--------------- | --------
kugawa thamani  |  \>\> x := 1. 
jumbe za unary  | x shufwa?.
ujumbe wa binary | 1 + 2.
ujumbe wa neno-funguo | x kutoka: 0 urefu: 10.
jibu            | <- answer.  


Sura hii itakupa picha ya jumla ya lugha ya XOScript
na kueleza kanuni zake za msingi. XOScript ni lugha ndogo na
imejengwa juu ya vitendo vitatu (angalia mchoro) ambavyo vinageuka kuwa
takriban kanuni sita za sarufi. Hicho ndicho kinachohitajika ili kuimudu
lugha hii.

Usijali ikiwa mambo hayaeleweki mara moja: vipande vyote vya
ujenzi vitachunguzwa katika sura inayofuata (3) na kanuni za msingi
zitarudiwa. Hata hivyo, sura hii kimsingi ni utangulizi wa jumla
wa lugha. Kanuni za msingi zitaelezwa kwa ufupi
na kuonyeshwa kwa mifano kadhaa inayofaa. Maelezo yoyote
yanayokosekana yatafafanuliwa baadaye.

Maoni katika XOScript huanzishwa kwa alama ya \#. Kwa hiyo mstari ufuatao
utapuuzwa:

```
# hii ni maoni tu
```

## Vibadilikaji

Ili kugawa thamani kwa
kibadilikaji unatumia alama ya kutangaza kibadilikaji: >>. Jina la
kibadilikaji linaweza kuwa na alama zote isipokuwa: <-, :=, nafasi tupu,
nukta, koma, nukta mbili, alama za nukuu [' '], na mabano ().
Zaidi ya hayo, kibadilikaji hakiwezi kuwa na mistari mingi. Tafadhali kumbuka
kwamba kibadilikaji hakiwezi kuanza na nambari au alama ya kutoa.

Hii ni mifano ya vibadilikaji halali:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dola'].
>> +plus := Kweli.
>> nywila-ya-mtumiaji := ['Pssst!'].
```

Vibadilikaji visivyo halali ni kwa mfano:


```
>> -123 := ['nambari hasi'].
>> password of mtumiaji := ['Siri'].
>> password.of:mtumiaji := ['Siri'].
>> ,x := 10.
```

{{note}}
Huhitaji ku-escape herufi yoyote
(ikiwemo alama za nukuu moja, nukuu mbili, mipaka
ya maandishi) ndani ya
maandishi halisi (string literal) ilimradi haisababishi
utata kwa lexer.
{{/note}}

Baada ya kibadilikaji kutangazwa, kinaweza kutumika kwa uhuru. Hii ina maana
kwamba ni lazima kutumia alama ya kutangaza mara ya kwanza tu
unapotumia kibadilikaji (utangazaji).

Kwa usahihi zaidi, huwezi kuanza tu kugawa thamani kwa
kibadilikaji chako *(x := 2)*, kwa kuwa lazima kwanza utangaze kibadilikaji *(\>\>
x := 2)*. Hata hivyo, kikishatangazwa unaruhusiwa kubadilisha thamani yake
bila kutumia alama ya kutangaza*(\>\> x := 2. x := 3.)*.

Kumbuka kwamba ni lazima kugawa thamani kwa kibadilikaji wakati wa
kukitangaza. Tofauti na lugha nyingine za programu, huruhusiwi
kutangaza kibadilikaji bila thamani. Ni muhimu kufunga waziwazi
kila kibadilikaji na thamani ya awali. Hata hivyo, uko huru kuanzisha
kibadilikaji kwa kipengee **Tupu**. Katika hali hii, kibadilikaji kinaweza
kuchukuliwa kuwa tupu *(\>\> x := Tupu.)*. Kwa ufupi, kutangaza
kibadilikaji bila thamani ya awali hakuruhusiwi. Kwa hiyo,

```
>> x.
```

si halali na kutatoa ujumbe wa kosa.

{{note}}
xoscript hutumia upeo unaobadilika (dynamic scoping) wa vibadilikaji; kwa
maelezo zaidi angalia sura ya Vitendakazi.
{{/note}}


## Thamani halisi (literals)

XOScript inachukulia kila kitu kuwa kipengee; yaani, nambari zote, maandishi
yote na vipande vyote vya msimbo. Nambari, kama vile 1, 2, 100, -999 na 1,234 ni
vipengee vya Nambari. Maandishi yote yaliyo kati ya alama za nukuu moja ni vipengee
vya Maandishi. Vipande vyote vya msimbo vilivyowekwa ndani ya mabano ya kujipinda {...} ni
vipengee vya Kitendakazi.

Thamani halisi  | Kipengee cha msingi | Mfano
--------------- | ------------ | ----------
nambari         | Nambari      | 1,2,3... 
maandishi       | Maandishi    | \['hello'\]
kitendakazi     | Kitendakazi  | { 1 + 2. }.
                
     
Vipengee kama vile nambari na maandishi, daima vina asili yake katika kipengee
cha msingi. Kwa mfano, nambari zote zinatokana na kipengee **Nambari**. Maandishi
yote yanatokana na **Maandishi** na vipande vyote vya msimbo kutoka **Kitendakazi**. Nao,
vipengee hivi vyote vinatokana na **Kipengee**, ambacho kwa hakika ni
kipengee cha msingi cha vipengee vyote.


## Jumbe

Kupanga programu katika XOScript kimsingi kunamaanisha
kutuma jumbe kwa vipengee. Mtindo wa jumla wa kutuma ujumbe kwa
kipengee ni kama ifuatavyo:

```
<object> <message>
```

Ili kujua kama nambari **2**, kwa mfano, ni nambari shufwa,
ujumbe **shufwa?** unatumwa kwa kipengee **2**:

```
2 shufwa?
```

Jibu litakuwa **Kweli** (tena, ni kipengee). Jumbe zisizojulikana
kwa kawaida hupuuzwa na vipengee; kwa hiyo hakuna kosa litakalotokea. Baadhi ya vipengee (k.m.,
nambari au maandishi) hujibu ujumbe usiojulikana kwa njia iliyobainishwa awali
(zaidi kuhusu jambo hili baadaye).

Kipengee kinaweza kupokea aina tatu za jumbe. 

Aina            | Idadi ya hoja
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Neno-funguo     | 1+    


Kwanza, kuna **jumbe za
unary**, angalia mfano hapo juu, ambazo hazina hoja. Pili,
kuna **jumbe za neno-funguo**, ambazo zina hoja moja au zaidi,
kwa mfano:

```
>> x := Nambari kati-ya: 1 na: 10.
```

Katika hali hii ujumbe **kati-ya:na:** unatumwa kwa **Nambari**, ambacho
ni kipengee cha msingi cha nambari zote. Matokeo yatakuwa nambari nasibu
kati ya 1 na 10. Mwisho, kuna **jumbe za binary**, ambazo zina
herufi moja tu na hoja moja:

```
2 + 3
```

Hii inaonekana kama hesabu ya kujumlisha, lakini kwa kweli ni ujumbe mwingine tu.
Ujumbe **+** unatumwa kwa **2**, pamoja na hoja **3** ambayo itarudisha
jibu **5**. Jumbe za binary zinaruhusiwa kuandikwa bila nukta mbili.

Jumbe za binary zinaweza kufuatanishwa:

```
>> x := 3 + 2 - 1.
```

Katika kipande hiki **+ 2** kwanza inatumwa kwa kipengee cha **Nambari** **3**, ambayo
inatoa kipengee cha Nambari **5**, kisha **-1** inatumwa kwa nambari
hii. Wasomaji makini wako sahihi kugundua tofauti ambayo
itifaki hii inaonyesha ukilinganisha na mpangilio wa kawaida wa kihisabati wa
viendeshi. XOScript inapuuza mpangilio wa kihisabati kwa ajili ya
uthabiti katika mfumo wake wa jumbe. Matokeo yake, hesabu:

```
2 + 3 * 5 = 25
```

si 17.

Hii ni kwa makusudi. Mabano yanaweza kutumika kubadilisha mpangilio:

```
2 + (3 * 5) = 17
```

Vipengee vingi hujirudisha vyenyewe kama matokeo ya kujibu
ujumbe fulani. Hili linasaidia kwa sababu linahimiza mazungumzo zaidi na kipengee hiki
kwa kukitumia ujumbe unaofuata:

```
Towe andika:
[' habari '] punguza-nafasi herufi-kubwa.
```

```
HABARI
```

Hapa, jumbe mbili zinatumwa kwa kipengee cha **Maandishi**: **punguza-nafasi**, ikifuatiwa
na **herufi-kubwa**.

Katika kipande kifuatacho, matumizi ya koma ni muhimu ili kuonyesha
kwamba ujumbe mpya unakuja. Vinginevyo, XOScript itachanganyikiwa.

```
Towe andika: ['Hello!'], mstari-mpya.
```

Kwanza, ujumbe **andika:** unatumwa kwa alama ya penseli ikifuatiwa na
**mstari-mpya**. Bila koma, XOScript ingedhani kwamba unataka kutuma
**mstari-mpya** kwa **maandishi** **Hello!**, zoezi lisilo na maana.

Mpangilio wa uchakataji wa jumbe ni kama ifuatavyo: kutoka kushoto kwenda kulia;
anza na jumbe zilizo ndani ya mabano zikifuatiwa na jumbe za unary. Kisha,
jumbe za binary na mwishoni jumbe za neno-funguo. Angalia mfano
hapa chini:

```
Towe andika: 0.5 kadiria + (2 - 1), mstari-mpya.
```

XOScript daima husoma kutoka kushoto kwenda kulia: kwanza, ujumbe **andika:**
unatumwa kwa Towe na unafuatiwa na ujumbe **mstari-mpya**. Ndani ya
hoja yenyewe, XOScript husoma kutoka kushoto kwenda kulia, kwa hiyo **0.5 kadiria**
kisha **+**.

{{note}}
Ujumbe mstari-mpya huongeza herufi ya mstari mpya kwenye maandishi.
Jina asili la ujumbe huu (stop) limechochewa na mifumo ya telegrafu.
Jumbe katika mifumo ya telegrafu 
mara nyingi zilitumia neno STOP kuashiria mwisho wa sentensi
(kwa kuwa alama za uakifishaji hazikuaminika au zilikuwa ghali).
{{/note}}

Zaidi ya hayo, **kadiria** inatangulizwa kabla ya **+**, kwa sababu ni
**ujumbe wa unary**. Kutokana na mabano, **2 - 1** inakokotolewa
kwanza, kisha **1** inaongezwa kwenye matokeo ya **0.5 kadiria** (1).

Mchakato mzima utatoa matokeo **2**, ambayo pia ndiyo jibu
linaloandikwa. Baada ya koma unafuata ujumbe mstari-mpya, ambao unahamisha kishale
kwenye mstari mpya. Bila shaka, njia bora ya kuelewa kikamilifu mpangilio
wa programu za XOScript ni kwa mazoezi.

Inafaa kukumbuka kwamba katika XOScript, tofauti na lugha nyingine nyingi za
programu, nafasi tupu ni sehemu ya msingi ya sintaksia yake. Hasa
inapohusu jumbe za binary, nafasi tupu zinaweza kusababisha
mkanganyiko. Daima tumia nafasi tupu baada ya ujumbe wa binary. Huwezi
kuambatisha nambari moja kwa moja kwenye ujumbe, kwa mfano: 

```
3 + 2
```

ni tofauti na 

```
3 +2
```

Mfano wa kwanza (**3 + 2**), unatuma
ujumbe **+** kwa nambari **3**, pamoja na hoja ambayo ni nambari **2**.
Matokeo, katika hali hii, yatakuwa **5**. Katika mfano wa pili (**3 +2**) ,
ujumbe wa unary **+2** unatumwa kwa nambari **3**. Kulingana na
muktadha, hii inaweza kutoa matokeo tofauti kabisa.

## Method zisizokuwepo

Kutuma ujumbe kwa kipengee huita kitendakazi ambacho kimeambatishwa
kwenye kipengee hiki chini ya jina hilo la ujumbe. Ukituma ujumbe
usioeleweka, kipengee kinachopokea kitapuuza ujumbe wako
na badala yake kitarudisha marejeleo yake chenyewe kwa mawasiliano zaidi.
Hii inaitwa upitishaji wa jumbe wenye uvumilivu (tolerant message passing).

Mfano:

```
Towe andika: Kipengee blah, mstari-mpya.
```

Hii haitatoa kosa. Itachapisha tu maandishi **Kipengee**.


## Mtiririko wa udhibiti

Katika XOScript hakuna haja ya kanuni tofauti za sarufi kwa *vitanzi* na
*masharti (if)*. Kauli ya if ni ujumbe rahisi tu wa **kweli:** au **uongo:**
kwa kipengee cha **Kweli** au kipengee cha **Uongo**:

```
2 shufwa? kweli: {
	Towe andika: ['Mbili ni nambari shufwa'], mstari-mpya.
}.
```
Katika mfano uliotangulia, ujumbe **kweli:** unatumwa kwa **Kweli**, (jibu
la swali: je, 2 ni nambari shufwa?) Kama hoja, kipande cha ziada
cha msimbo kinatumwa pamoja nao: kipengee cha **Kitendakazi**. Kitendakazi hiki kinaandika
kwenye skrini kwamba 2, kwa hakika, ni nambari shufwa.

Pia hakuna haja ya kanuni tofauti za uandishi kwa *kitanzi*. Ili
kutekeleza kipande cha msimbo mara tatu, tuma tu **\*** pamoja na hoja
**3** kwa **Kitendakazi** hicho:

@test5

Katika kipande hiki cha msimbo **i** ni kielezo. Kwa hiyo mara ya kwanza Kitendakazi
kinapotekelezwa, **i** ni sawa na 0, mara inayofuata kinapotekelezwa, **i** = 1 na
kadhalika.

Hebu tuangalie mfano mwingine. Wakati jedwali la ubadilishaji linahitaji
kuchapishwa kutoka *kJ* (kilojuli) kwenda *kcal* (kilokalori) kwa hatua za 100,
angalia hapa chini kwa mtindo sahihi:

@test599

Hapa, nambari ya mstari wa sasa inapitishwa kwa kigezo
**:line**. Mwanzoni mwa kitendakazi, vigezo vya kitendakazi vinabainishwa.
Vigezo visivyotumika vinabaki tupu (**Tupu**). Vigezo daima
huwekwa mwanzoni mwa kitendakazi, mara tu baada ya mabano ya kujipinda
ya kwanza na hutanguliwa na nukta mbili.

Ujumbe **wakati-wa:**, ni muunganiko wa *kitanzi* na *sharti*.
Vitendakazi viwili vinaweza kuunganishwa kwa kutumia ujumbe **wakati-wa:**. Kitendakazi kinachopokea
kitaendelea kufanya kazi hadi kitendakazi kilicho baada ya nukta mbili kitoe
matokeo hasi. Mfano:

@test600

Katika kipande cha msimbo kilichoonyeshwa hapo juu **1** inaongezwa kwa **x** ilimradi
**x** ni ndogo kuliko **5**. Hali hii isipokuwa kweli tena, kitendakazi cha pili
kitajibu **Uongo**, na hivyo, utekelezaji wa
kitendakazi cha kwanza utaisha. Kumbuka kwamba **x** imebainishwa nje ya
kitendakazi na ni kibadilikaji cha jumla (global). Ili kujifunza zaidi kuhusu kanuni za upeo,
angalia sura kuhusu Vitendakazi.

## Uingizaji wa thamani katika maandishi (string interpolation)

Orodha ya *kJ/kcal* inaweza kufanywa ivutie
zaidi. Ingekuwa bora orodha iwe kama ifuatavyo:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Unapogeuza matokeo unayoyapendelea kuwa kiolezo, mtindo wake
unaweza kuwa:

```
number1 kJ ➞ number2 kcal
```

Hii ina maana kwamba **number1** inasimama badala ya thamani ya kJ na **number2** badala ya
thamani ya kcal. Hivi ndivyo uingizaji wa thamani katika maandishi unavyofanya kazi katika XOScript.
Hakuna kanuni tofauti za sarufi zinazohitajika kwa hili katika XOScript. Tuma tu
neno linalohitaji kubadilishwa kwa maandishi, pamoja na maandishi mbadala
kama hoja:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Matokeo:

```
100 kj ➞ 23.9 kcal
```

Kanuni hii ya ubadilishaji inafanya kazi kwa kila ujumbe usiobainishwa unaopokelewa
na kipengee cha **maandishi**. Kila ujumbe ambao hautambuliwi na kipengee cha
**maandishi**, utatafsiriwa kama ifuatavyo: *badilisha maandishi ya ujumbe
kwa maandishi yaliyo ndani ya hoja ya ujumbe.* Unaweza kurekebisha
programu kama ifuatavyo:


@test601


Ili kuepuka mkanganyiko kuhusu ujumbe upi unaweza au hauwezi kutumika kama
mbadala, ni bora kuanzisha alama ya kiolezo kama &lt; &gt;
kwa sehemu za maandishi katika kiolezo ambazo
zinahitaji kubadilishwa.

## Thamani za kurudisha

Ili kujibu ujumbe mshale wa kurudisha
(*<-*) unatumika. Mfano ufuatao unaonyesha jinsi ya kuunda jukumu
la kukokotoa asilimia:

@test602

Baada ya jukumu kubainishwa na kugawiwa kwa kibadilikaji **percentage**,
ujumbe **tekeleza:na:** unatumwa pamoja na hoja **100** na **7**.

Hii itatekeleza jukumu likitumika kwa **100** na **7**, yaani, 7% ya 100.
Kwa kutumia mshale wa kurudisha, jibu linarudishwa kutoka kwenye jukumu kwenda
kwenye programu kuu.

## Kupanua

Ingawa msimbo huu ni halali, una udhaifu
kwa sababu mpangilio wa hoja lazima ukumbukwe. Kwa hiyo, kwa nini
usiuandike hivi: *7 percent of: 100 *? Hilo lingeonekana
*la kawaida* zaidi. Ili kuwezesha hili, lazima turekebishe kipengee mzazi cha
**7**, ambacho ni kipengee cha **Nambari**, ili kielewe
ujumbe **percent of:**. Hili linaweza kufanikishwa kwa kutuma **ikija:fanya:** kwa
kipengee cha Nambari, kama hivi:

@test603

Kwa kuwa asilimia, katika hali hii, ni nambari yenyewe, tunarejelea binafsi,
neno-funguo *binafsi*. Kwa ufupi, alama binafsi inamaanisha: *tuma ujumbe huu
kwangu mwenyewe*.

# Vipengee

{{messages}}

Mbali na kurekebisha na kupanua vipengee vilivyopo, unaweza pia kuunda
vipengee vipya wewe mwenyewe kwa kutuma tu ujumbe **mpya**. Tuseme
ungependa kuunda kipengee cha ankara kinacholazimisha mfuatano wa
nambari; katika hali hiyo, kwanza utahitaji kipengee cha ankara.

Ukijua kwamba kila kipengee kinatokana na kipengee kingine, ambacho nacho
hatimaye kinatokana na kipengee cha msingi cha vipengee vyote kiitwacho Kipengee,
uamuzi unahitaji kufanywa kuhusu ni kipi kati ya vipengee hivyo vingine ambacho
kipengee chako kipya kitajengwa juu yake. Kipengee chako kipya kinarithi sifa zote za
kipengee ambacho kimejengwa juu yake, yaani, kile ambacho ujumbe **mpya**
ulitumwa kwake mwanzoni.

Katika mfano huu kipengee kisichoegemea upande wowote kinapendelewa, kisicho na
sifa nyingi za kurithiwa. Hili linatoa chaguo rahisi, kwa sababu katika
hali hiyo kipengee kipya kinaweza kujengwa juu ya kipengee cha msingi chenyewe ambacho ni
**Kipengee**. Mtindo wa mfumo wa ankara unaokusudiwa utakuwa kama
ifuatavyo:

@test604

Nambari ya ankara ya sasa imehifadhiwa ndani ya kipengee, ndiyo sababu kuna
neno-funguo **yangu** lililowekwa mbele yake. Hii inaitwa *sifa* (property);
maelezo zaidi yatafuata.

Baadhi ya biashara hupendelea mwaka ujumuishwe katika nambari za
ankara. Katika hali hii, unaweza kuunda kipengee kipya cha ankara kilichojengwa juu ya
kipengee cha ankara cha awali, lakini kinachompa mtumiaji wake uwezekano wa
kuingiza mwaka maalum:

@test605

Hakuna haja ya kuandika utekelezaji wa ujumbe **nambari**
tena, kwa kuwa unarithiwa kutoka kwenye **kipengee cha ankara**
kilichoandikwa awali; hivyo, msimbo wa zamani unaweza kutumika tena. XOScript haina dhana
kama vile madarasa na dhana nyingine zinazohusiana. Hii ina maana kwamba vipengee vinaweza
kurithi tu kutoka kwa vipengee vingine, pia kunajulikana kama *urithi wa
kielelezo* (prototypical inheritance).

Sasa, turudi kwenye sifa. Sifa za kipengee zinaweza kufikiwa tu
kutoka *ndani ya mfumo wa urithi wa kipengee*, kwa hiyo sifa hizi
haziwezi kuonekana na vipengee vingine.

Tofauti na lugha nyingine za programu, sifa zote za vipengee zinaonekana
pekee kwa kipengee kilichounda sifa hiyo na kwa
vipengee vinavyotokana nacho. 

Mbinu inayotumika sana ni kutumia kipengee kama aina ya *ramani ya ujenzi* (blueprint),
kama ilivyo, kwa mfano, kwa ankara zilizojadiliwa hapo awali.
Mfano mwingine mzuri ni **Point**. Tuseme kwamba unaunda
programu ya kompyuta inayofanya hesabu kwa kutumia nukta kwenye ramani. Unaweza
kutengeneza kipengee **Point** kilicho na sifa za
x-coordinate na y-coordinate, ambazo zitapatikana kwa
ulimwengu wa nje kupitia jumbe:

@test606

Ujumbe **=** unalinganisha nukta hizo mbili kwa kutumia ujumbe **na:**.
Ulinganisho wa kwanza unatoa **Kweli** au **Uongo**. Hivi ni vipengee
vya buliani. Unapotuma ujumbe **na:** kwa kipengee cha Kweli, na
kipengee cha hoja baada ya nukta mbili pia ni **Kweli**, basi utapokea
jibu **Kweli** tena. Kimoja chochote kikiwa **Uongo**, utapokea
jibu **Uongo**. Kumbuka kwamba nukta moja haiwezi kusoma viwianishi vya
nyingine. Ni lazima kutuma ujumbe kwa nukta nyingine kuomba
data hii: **x-coordinate** na **y-coordinate**. Hata hivyo, kama ambavyo
imeshaelezwa, sifa zinaweza kupatikana pekee kutoka ndani ya
familia ya kipengee chenyewe. 

Kumbuka kwamba ujumbe **=** unatumika hapa kutekeleza ulinganisho wa
nukta. Vilevile, ujumbe tofauti ungeweza kutumika, kama vile:
**is:** au **equal:**, hata hivyo kutumia tena herufi **=** kulionekana
kufaa katika hali hii.

## Urithi

Unaweza kutumia tena msimbo ulioandikwa awali ili kuunda mfumo wa daraja
wa vipengee. Kwa mfano:

```
>> Mnyama := Kipengee mpya.
>> Mbwa := Mnyama mpya.
>> Pudo := Mbwa mpya.
```

Katika hali hii, **Dog** inarithi tabia na sifa zote
za **Animal** na, kwa upande wake, kipengee **Animal** kinarithi tabia zote za
**Kipengee**, kipengee cha msingi cha vipengee vyote.


## Kubatilisha (overriding)


Katika mfano ufuatao aina mpya ya orodha inaundwa:
**Combination**, ambamo kila kipengele kinahakikishwa kuwa cha kipekee.
Utendaji wa orodha unatumika tena kupitia urithi:

@test607

Angalia jinsi **red** ya pili inavyoondolewa kwenye orodha.

Mara kwa mara, inaweza kuwa lazima kubatilisha tabia ya kipengee.
Kwa mfano, wakati wa kujumlisha nambari ambapo vipimo vinapaswa
kuzingatiwa. Katika mfano ufuatao kipengee **Size** kinaundwa.
Kipengee hiki kinarudisha nambari ambayo, wakati wa kujumlisha, inazingatia
kipimo cha nambari inayoongezwa. Kipengee cha **Nambari**
kinakagua kama ni *inchi* au *futi*. Msimbo wa programu
unaweza kufanana na ufuatao:

@test608

## Kujirudia (recursion)

Katika mfano uliotangulia, **alama** ya kujumlisha inabatilishwa. Kumbuka
kwamba hatimaye ujumlishaji wa mwisho bado unapaswa kufanyika, ambao, kwa kweli,
unafanyika kwenye mstari ufuatao:

```
>> jawabu := binafsi + (nambari x kigawo).
```

Sasa, XOScript inaelewaje kwamba **alama** hii ya kujumlisha inarejelea
mantiki asili ya kujumlisha?** Kwa mfano, tafsiri nyingine
ingeweza kuwa kwamba XOScript itatuma mara kwa mara ujumbe ule ule kwa kipengee
kile kile, jambo ambalo, kwa upande wake, lingesababisha **kitanzi kisicho na mwisho**. Ni wazi,
hili si kusudio. Mara tu unapotuma ujumbe kwa kipengee,
ambao ungetekeleza msimbo ule ule kabisa, XOScript itatambua,
katika hali hii, kwamba ujumbe wa msingi uliobatilishwa ndio unaokusudiwa. Kwa hiyo,
programu yako italindwa kiotomatiki dhidi ya aina hii ya vitanzi visivyo na
mwisho. Hata hivyo, ikiwa kweli lengo lako ni kuendesha kitendakazi kile kile kutoka
kitendakazi cha sasa, itakuwa lazima kwanza kutuma ujumbe
**kujirudia**. Katika hali hii, matokeo yatakuwa kitanzi kisicho na
mwisho. Hata hivyo kuna matumizi yenye manufaa ya majukumu ya kujirudia, kwa
mfano, tuseme unataka kukokotoa factorial ya nambari
fulani. Katika hali hiyo, ongeza tu ujumbe **factorial** kwa
Nambari:

@test609

Hili linahitaji kujirudia. Kwa kweli, jukumu linalounganishwa na
ujumbe **factorial**, linahitaji kutekelezwa tena ndani ya kitendakazi hicho.
Kwa hiyo, ni lazima kuita kitendakazi cha factorial kutoka ndani ya
kitendakazi cha factorial chenyewe. Kama kanuni, XOScript itazuia utaratibu huu,
kwa sababu ya hatari ya kuishia katika kitanzi kisicho na mwisho. Kwa sababu hii,
ni muhimu kutanguliza ujumbe kwa neno **kujirudia**. Hili
linafanywa ili kuifanya XOScript itambue kwamba ni
nia yako kutekeleza jukumu lile lile, na kwamba hukufanya kosa.

## Vipengee vinavyofanana na madarasa

Ingawa xoscript haitoi madarasa, kuiga tabia inayofanana na
madarasa ni jambo dogo. Batilisha tu ujumbe mpya.

```
>> Mnyama := Kipengee mpya.
Mnyama ikija: ['mpya'] fanya: {
	<- binafsi mpya andaa.
}.

Mnyama ikija: ['andaa'] fanya: {
	yangu sauti := ['?'].
	yangu miguu  := 4.
}.
```

Katika kipande cha msimbo hapo juu, tunaunda kipengee kiitwacho Animal.
Kipengee hiki kinatumika kama *ramani ya ujenzi* kwa aina zote za wanyama
kama mbwa na paka. Kipengee mzazi Animal kimeandikwa
kwa herufi kubwa A kuashiria kwamba hiki ni kipengee kinachofanana na darasa.
Kisha tunabatilisha ujumbe mpya kwa kuandika method yetu wenyewe ya mpya.
Katika hali hii inatuma ujumbe mpya kwa binafsi, ikifuatiwa na ujumbe
andaa. Kwa sababu xoscript huzuia kujirudia kwa chaguo-msingi hii haitasababisha
kitanzi kisicho na mwisho. Badala yake, itatuma ujumbe mpya kwa kipengee
mzazi (Kipengee) na kusababisha mfano mpya wa Animal. Kwa hiyo tunaunda
kipengee kipya, kilichojengwa juu ya kipengee kile kile tulichoundia method yetu ya mpya.
Hili ni halali kabisa. Sasa tunatuma pia ujumbe andaa, hii inahakikisha
kwamba kipengee cha Animal kina thamani za chaguo-msingi kwa sifa zake. Kwa chaguo-msingi
mnyama ana miguu 4 na sauti haijulikani (ndiyo maana kuna alama ya kuuliza).
Ili kuunda mfano mpya wa Animal yetu, tunaweza kusema tu:

```
>> a := Mnyama mpya.
```

Sasa tunapata mfano mpya wa Animal wenye miguu 4, sauti isiyojulikana na
method ya andaa. Kama ilivyo katika lugha nyingine za OOP tunaweza pia
kupanua Animal yetu:

```
>> Mbwa := Mnyama mpya.
Mbwa ikija: ['andaa'] fanya: {
	binafsi andaa.
	yangu sauti := ['anabweka'].
}.
```

Tunaweza kujaribu hili kwa urahisi kwa kuongeza method ya maandishi:

```
Mnyama ikija: ['maandishi'] fanya: {
	<- yangu miguu maandishi + yangu sauti.
}.
```

Hebu tuunganishe yote pamoja:

@test13


Kuunda kipengee kilichowekwa katika hali fulani ya awali, ni tatizo
linalojitokeza mara kwa mara. Tuseme kipengee **Rectangle** kinapaswa kuundwa,
ili kukokotoa mzingo na eneo. Mtindo unaowezekana ungekuwa:


```
>> Mstatili := Kipengee mpya.

Mstatili ikija: ['eneo'] fanya: {
	<- yangu urefu * yangu upana.
}.
```

Ni wazi, kuweka urefu na upana ni sharti la awali. Kwa
madhumuni hayo, jumbe **urefu:** na **width:** zinaweza kuongezwa:


```
Mstatili ikija: ['length:'] fanya: { :urefu
	yangu urefu := urefu.
}.

Mstatili ikija: ['width:'] fanya: { :upana
	yangu upana := upana.
}.

```

Mstatili huu unaweza kisha kutumika kama ifuatavyo:


```
>> mstatili := Mstatili mpya length: 2, width: 3.
Towe andika: mstatili eneo.
```

Hata hivyo, ikiwa mipangilio ya awali ya urefu na upana itasahaulika,
ujumbe wa kosa utatokea:

```
>> mstatili := Mstatili mpya.
Towe andika: mstatili eneo.
```

utatoa kosa lifuatalo:

```
Ufunguo haujapatikana:urefu
```

Ili kuzuia hili, ni bora mstatili uwe
daima na urefu na upana wa awali, kwa mfano 0. Kwa hiyo, katika
hali hii, ni lazima **kubatilisha** ujumbe **mpya**.

@test610

Tukibatilisha ujumbe mpya kimsingi tunaiga **darasa**.

Ulimwengu wa XOScript umejaa vipengee mbalimbali, ambavyo
vinapatikana kwa programu yako tangu mwanzo. Katika sura zinazofuata,
vipengee hivi vyote vya kiini vitajadiliwa.

## Picha za hali (snapshots)

Unaweza kuhifadhi kipengee (pamoja na hali yake ya sasa) kwenye diski kwa:

```
kipengeeChangu save-as: ['saved.bin'].
```

Ili kupakia tena kipengee kutoka kwenye diski:

```
>> kipengeeChangu := Kipengee load-from: ['saved.bin'].
```

Picha za hali zinaweza kutumika kuhifadhi hali fulani au kuboresha utendaji.
Kupakia picha ya hali kunaepuka lexing, parsing na maandalizi ya programu.
Pia, katika siku zijazo, manufaa ya ziada ya utendaji yanaweza kuletwa
kwa picha za hali, kama vile uboreshaji wa ruwaza fulani au utambuzi na
uboreshaji wa njia zinazotumika sana (hot paths).

{{warning}}
Picha za hali ni kipengele cha majaribio, usikitumie katika mazingira ya uzalishaji.
Ili kuwasha vipengele vya majaribio, kompaili kwa -D EXPERIMENTS.
{{/warning}}


@test712

# Kipengee Tupu

{{messages}}

Kipengee Tupu
kinawakilisha utupu, au bora zaidi, kutokuwepo kwa taarifa. Mara
kwa mara, utapokea kipengee hiki kama jibu la ujumbe, endapo
matokeo ni **hakuna kitu**. Swali muhimu zaidi
unaloweza kuuliza kipengee **Tupu** ni: **Tupu?**.
Jibu litakuwa daima **Kweli**.

```
Towe andika: Tupu Tupu?.
```

matokeo:

```
Kweli
```

Kipengee chochote kingine isipokuwa **Tupu** kitajibu **Uongo**.
Kipande cha msimbo hapo juu kinaweza kuonekana kama cha kifalsafa kidogo, lakini kipengee
**Tupu** kwa hakika kina matumizi ya vitendo sana. Kwa mfano,
utapokea kipengee Tupu kama jibu endapo utaomba
kipengele cha orodha ambacho hakipo. Unaweza pia kutumia kipengee Tupu
ikiwa ungependa kutangaza kibadilikaji, lakini hutaki kubainisha thamani
bado. Badala yake, **unagawa** tu thamani maalum **Tupu**. Katika
XOScript hairuhusiwi kutangaza kibadilikaji bila thamani, kama vile:


```
>> thamani.
```

Badala yake, lazima uandike yafuatayo:

```
>> thamani := Tupu.
```

@api_None_base

# Buliani

{{messages}}

Tofauti na lugha nyingi maarufu za programu wakati wa kuandika haya,
XOScript inatoa kipengee kimoja tu cha Kweli na kipengee kimoja tu cha
Uongo. Kwa ufafanuzi, kila mara unapoandika **Kweli** haimaanishi kwamba
kipengee kipya kimeundwa. Badala yake, daima unatumia marejeleo. Hii
ina maana kwamba unapoandika yafuatayo:

\>\> x := Kweli.

**x** inarejelea kipengee cha **Kweli**. Msimbo wa masharti na vitanzi pia
hukagua marejeleo haya. Katika XOScript, maana ya **Kweli** na **Uongo**
haijawekwa kudumu. Kwa kweli, programu ya XOScript huvurugika kabisa kwa
kauli kama hii:

Kweli := Uongo.

Matokeo ya vitendo kama hivyo hayajabainishwa, hata hivyo bado ni kitendo
halali na kwa hiyo kinaruhusiwa rasmi. Zaidi ya hayo, kuna kipengee cha
Buliani, ambacho ni kipengee cha msingi cha **Kweli** na **Uongo**, kwa kuwa vyote
viwili vinatokana na kipengee hicho cha msingi. Hata hivyo, kipengee cha Buliani chenyewe
hakina matumizi yoyote ya vitendo.

## Mitego

Kuwa mwangalifu unapotumia **na:** na **au:**

```
Towe andika: (Uongo or: Kweli or: Kweli), mstari-mpya.
Towe andika: (Uongo au: Kweli, au: Kweli), mstari-mpya.
```

Inatoa

```
Uongo
Kweli
```
kwa sababu ujumbe **au:** unachukua hoja 1 tu. Ujumbe wa kwanza
unatuma **au:au:** kwa Uongo, ambao haupo, kwa hiyo kipengee kinapuuza
ujumbe na kujirudisha chenyewe (Uongo). Kwa upande mwingine, mstari wa pili
unatuma **au:** ukifuatiwa na **au:** nyingine (kwa kutumia alama ya kufuatanisha, yaani koma: ,).


@api_Boolean_base

# Nambari

{{messages}}

Kila mara unapoandika nambari, kwa mfano 9, -10, au 3,12, nyuma ya
pazia, XOScript itageuza nambari hizi kuwa kipengee cha **Nambari**. Unaweza
kutuma jumbe kwa kipengee hiki cha Nambari, au unaweza kugawa nambari
kwa kibadilikaji na kutuma jumbe baadaye:

```
10 shufwa?

>> notiKumi := 10.
notiKumi shufwa?

```

Mitindo yote miwili ni halali. Kipengee cha Nambari kinajibu jumbe
zifuatazo...

Nyingi ya jumbe hizi zinajieleza zenyewe na zinakuwezesha kutekeleza
operesheni za kihisabati au ulinganisho.

{{note}}
Kumbuka kwamba unaweza kutumia ≤ ≥ ≠ × na ÷ badala ya wenzao wa ASCII.
Hili ni suala la upendeleo.
{{/note}}

Tofauti kati ya jumbe za binary za kihisabati (+) na
aina zake za neno-funguo (ongeza:) ni kwamba za kwanza zitarudisha
nambari mpya, ambayo ni matokeo ya operesheni, ilhali kwa
za pili kipengee chenyewe kitabadilishwa. Hili linaonyeshwa katika
mfano ufuatao:

@test597

Katika mfano hapo juu, b = 4 na a = 3. Kwa **ongeza: 2** thamani
ya a inaongezwa kwa 2, ilhali **+ 3** inaunda nambari mpya ambayo ni
sawa na a + 3. Vivyo hivyo kwa michakato mingine ya kihisabati, k.m.,
kuzidisha. Kwa kutumia alama ya kuzidisha, utapokea
kipengee kipya kama jibu. Ukitumia ujumbe **zidisha-kwa:**,
utazidisha nambari yenyewe.

Kwa ujumbe **kati-ya:na:**, kwa mfano katika: **Nambari
kati-ya: X na: Y**, utapata nambari kati ya X na Y. Kwa
njia hii, nambari yoyote nasibu inaweza kuzalishwa:

```
>> a := Nambari kati-ya: 1 na: 10.
Towe andika: a, mstari-mpya.
```

Kuanzia toleo 1.4, kizalishaji kilichojengewa ndani cha nambari nasibu katika xoscript
ni salama kikriptografia kwa kadiri ya ufahamu wetu.

Unaweza kuambatisha **kizio** kwa nambari, kwa mfano, **6
apples**. Kila ujumbe ambao hautambuliwi na
nambari utachukuliwa kuwa kizio. Unaweza kupata kizio cha
nambari kwa kutumia ujumbe kizio:

Kizio kimsingi ni kipengee cha Maandishi kinachohifadhiwa pamoja na kipengee cha
Nambari. Kizio pia huchapishwa baada ya nambari katika
agizo la **andika:**. Vizio vinaweza kutumika kujumlisha kiasi
katika sarafu mchanganyiko, kwa mfano. Unapojumlisha kiasi hicho, unaweza kuuliza
vizio. Mfano ufuatao wa programu unaonyesha kanuni hii
kwa kutumia kikokotoo cha sarafu za kihistoria (kwa kuwa kiwango cha
ubadilishaji kinabaki thabiti kiasi!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Maandishi

{{messages}}

Kila mara maandishi yanapowekwa kati ya **mabano ya mraba na alama za nukuu** ['...'] ,
XOScript itakuundia kipengee kipya cha maandishi. Hata hivyo, hakikisha
unatumia alama sahihi za nukuu. Alama ya nukuu mwanzoni mwa
maandishi inatofautiana na ile iliyo mwishoni (hii inakuwezesha
kutumia alama ya nukuu moja bila kuhitaji ku-escape).

## UTF8

Maandishi katika xoscript kwa kawaida huwa na maandishi yaliyosimbwa kwa utf8. Ingawa
kiufundi inawezekana kuwa na maudhui ya binary au yasiyo ya utf8 katika
maandishi, inapendekezwa kutumia blob kwa hilo. Blob
hutolewa na programu-jalizi ya seva (angalia sura ya ffi).
Kwa ujumla blob/ffi hutolewa
kwa msingi wa programu-jalizi/jukwaa, kwa kuwa zinafungamana na jukwaa
na usanifu (ffi/blob). Kiini cha lugha ya skripti kinajaribu
kubaki huru dhidi ya jukwaa kwa kadiri iwezekanavyo.

## Ugeuzaji wa aina (casting)

Unaweza kuunda nakala ya kila kipengee
yenye aina tofauti kwa kutumia jumbe zifuatazo:

Ujumbe  | Matokeo
------- | ------
nambari | Inageuza kuwa nambari
maandishi | Inageuza kuwa maandishi
buliani | Inageuza kuwa buliani
  
Kanuni zifuatazo **zinatumika**:

ujumbe   | Tupu      | Buliani            | Nambari               | Maandishi | Vingine              
-------- | --------- | --------           | --------              | --------  | --------
buliani  | Uongo     | haihusiki          | 0→Uongo vinginevyo→Kweli | Kweli  | Kwa kawaida Kweli
nambari  | 0         | Uongo→0 Kweli→1 | haihusiki                | ['n']→n | Kwa kawaida 1
maandishi | ['Tupu']  | ['Uongo']/['Kweli'] | ['n']                 | haihusiki | Inategemea

## Kunakili

Thamani katika XOScript daima hupitishwa **kwa marejeleo**. Katika lugha nyingine
inategemea aina ya thamani, katika XOScript kuna njia moja tu,
kwa marejeleo. XOScript kamwe haitengenezi nakala ya thamani. Ili kunakili kipengee,
unahitaji kutuma ujumbe **nakala**. 

@test611

Hapa, huenda ulitarajia kwamba matokeo yangekuwa Dolly, badala
ya Donny. Hata hivyo, sivyo ilivyo kwa kuwa majina yote mawili yanarejelea
kipengee kile kile. Unapofanya kazi na kitanzi, jambo linalofanana hutokea:

@test612

Kwa kweli, XOScript **daima** hutumia marejeleo, kwa hiyo katika **:quantity**
kitanzi kilichoonyeshwa hapo juu pia kinaashiria marejeleo ya kipengele
kilicho kwenye orodha.

Ili kunakili kipengee, lazima ubainishe kitendo hiki
**waziwazi**:

@test613

Kwa kutuma ujumbe wa unary **nakala** kwa maandishi, kipengee
kinarudisha nakala ya kipengee hicho hicho cha maandishi. Inawezekana kunakili vipengee vya
Nambari, vipengee vya buliani, orodha na kamusi kwa njia hiyo hiyo.

Unaweza pia kubainisha utekelezaji wako mwenyewe wa nakala, hili hata ni
lazima ukiunda vipengee vyako mwenyewe. Utekelezaji wa
chaguo-msingi wa nakala kwa orodha hutengeneza nakala ya juujuu (shallow copy), unaunda
orodha mpya yenye vipengele vile vile.

@test614

Katika hali hii, 4 inaongezwa kwenye nakala pekee.
Hata hivyo, kwa sababu nakala ni ya juujuu, vipengee vilivyo katika orodha zote mbili
ni vile vile.

@test615

Kwa hiyo tukiongeza 2 mwishoni mwa kila jina katika nakala, orodha
asili inaathirika pia.

Ili kurekebisha hili tunahitaji kutengeneza **nakala ya kina** (deep copy). Kitendo kama hicho cha kunakili
kwa orodha kinaweza kutungwa kama ifuatavyo:

@test616

Pia, zingatia ujumbe kujirudia, ujumbe huu ni lazima
kutumwa kabla ya ujumbe nakala.

Ni muhimu kukumbuka kwamba ingawa nakala ya kipengee
mara nyingi ina mwonekano sawa na asili, kwa kweli, haitakuwa
kamwe kitu kile kile. Kipengee cha msingi kinabainisha ujumbe **equal:**,
ambao unaweza kutumika kulinganisha utambulisho wa vipengee. Angalia
mfano ufuatao:

@test617

## Ugeuzaji usio wa wazi (implicit conversion)

XOScript hutumia **ugeuzaji usio wa wazi** kugeuza vipengee. Ili kuchapisha
orodha kwenye skrini, XOScript, kwa mfano, itatuma ujumbe
*maandishi* ndani kwa ndani kwa orodha. Hili linaweza kuwa na manufaa sana, endapo
ungependa kuchapisha orodha kama orodha iliyotenganishwa kwa koma.
Ujumbe *maandishi* unaweza kubatilishwa: 

@test620

@api_String_base
@api_Format_base


## Maandishi ya seva

Vipengele vifuatavyo vya Maandishi vinaongezwa na
programu-jalizi ya Seva.

@api_String_server

# Vitendakazi

{{messages}}

Unaweza kuweka msimbo pamoja kati ya { na }, kisha unakuwa kitendakazi.
Katika xoscript pia wakati mwingine tunatumia neno jukumu au tu
kipande cha msimbo.

Unaweza kuendesha kitendakazi kwa kutuma ujumbe *anza*.


```
{ Towe andika: 123, mstari-mpya. } anza.
```

Ikiwa kitendakazi chako kinachukua hoja, tumia **tekeleza:**.

```
{ :a Towe andika: a, mstari-mpya. } tekeleza: a.
```

Angalia pia mifano hapa chini.
Kwa sababu ya usanifu sahili, kitendakazi kinaweza kuwa na
sehemu moja tu ya kurudisha. Ili kuepuka gharama za ziada au uwekaji wa ndani kupita kiasi wa
masharti, unaweza kutumia utaratibu (ambao ni sawa na kutumia
alama ya kuzidisha pamoja na hoja 1):

```
{
  (a = 1) kweli: { x := 1. }, vunja.
  (a = 2) kweli: { x := 2. }, vunja.
} utaratibu.
```

Kwa njia hii, (a = 2) haitatathminiwa ikiwa a = 1.
Pia, kwa njia hii huhitaji jumbe za kweli: zilizowekwa ndani ya nyingine.
Kila unapojikuta ukiweka masharti ndani ya masharti, fikiria
ujumbe utaratibu. Huenda ukafanya msimbo wako
usomeke kwa urahisi zaidi.


Huu hapa ni mtego muhimu:

```
{
	Uongo uongo: {
		Towe andika: ['Maliza kitanzi.'].
	}, vunja.
	
	Towe andika: ['Usinionyeshe.'].

} utaratibu.

```

Katika hali hii, maandishi 'Dont show me' yataonyeshwa.
Kwa sababu **vunja** inatumwa kwa Uongo. Ukitaka kutekeleza
kuvunja, inahitaji kutumwa kama ujumbe kwa **Kweli**.
 

```
{
	Uongo kinyume kweli: {
		Towe andika: ['Maliza kitanzi.'].
	}, vunja.
	
	Towe andika: ['Usinionyeshe.'].

} utaratibu.

```

Itafanya kazi kama inavyotarajiwa.

## Hitilafu (exceptions)

Hitilafu zinaweza kushughulikiwa hivi:

```
{ Kazi 1 } nasa: { Kazi 2 }, anza.
```

Unaweza pia kusababisha kosa kutokea katika programu yako kwa makusudi; na
kwa kufanya hivyo, kuamsha kipande cha kushughulikia. Hili linafanywa kwa kutuma
ujumbe **kosa:** kwa jukumu la sasa kama inavyoonyeshwa katika mfano
huu unaofuata:

```
{
jukumu-hili kosa: ['Lo jamani!'].
} nasa: { :kosa
Towe andika: kosa.
}, anza.
```

## Kuingiza thamani

XOScript inatoa kwa majukumu chaguo la kuingiza thamani. Sasa, angalia
jukumu lililo hapa chini:

```
>> kutuma := {
	Jarida kwa-mpokeaji: yangu recipient.
}.
kutuma weka: ['recipient']
thamani: ['info@recipient.org'].
kutuma anza.
```


Mfano huu unaonyesha jukumu la kubuni, ambalo linatuma jarida
kwa anwani ya barua pepe au **recipient**. Mpokeaji huyu anaweza kuingizwa
ndani ya jukumu, kutoka nje na kabla jukumu halijaanzishwa, kwa kutuma
ujumbe **weka:thamani:** kwa jukumu. Kwa kufanya hivyo, thamani ya
**recipient** inawekwa mapema ndani ya jukumu. Thamani hii pia inaweza kubadilishwa
na jukumu linaweza kisha kuendeshwa tena. Hii ni njia yenye manufaa unapotumia
vipengee vya Jukumu.

## Vitendakazi tupu

Majukumu tupu hayaruhusiwi. Kinadharia jukumu tupu lingeonekana
hivi: **{}**, hata hivyo XOScript inachukulia hili kama kosa la lugha. Ikiwa
ungependa kutangaza jukumu tupu, unaweza kutumia kipengee Tupu:

```
>> kazi := Tupu.
```

Ingawa, hili si jukumu halisi, bali ni kipengee Tupu, ujumbe anza
bado unaweza kutumwa:

```
>> jawabu := kazi anza.
```

Kwa kweli hii ni sawa na:

```
>> jawabu := Tupu anza.
```

Kwa sababu kipengee **Tupu** hakitambui ujumbe **anza**,
kitajirudisha chenyewe kama jibu, na kuacha jibu kuwa tena **Tupu**.
Kwa hiyo, hakuna haja ya kuwa na jukumu tupu. Kutokana na usanifu
maridadi wa lugha ya programu XOScript, unaweza kutumia tu kipengee
Tupu kwa hili.

## Upeo unaobadilika (dynamic scoping)

Kitendakazi kinapohitaji kibadilikaji lakini hakiwezi kukipata,
kitakagua vibadilikaji vya Kitendakazi **kilichokiita**,
na kuendelea kukagua juu kwenye mnyororo wa Vitendakazi.
Mchakato huu wa kutafuta unaendelea hadi kibadilikaji kipatikane.
Ikiwa kibadilikaji bado hakipatikani, ujumbe wa kosa utaonekana. Njia hii ya kutafuta
kibadilikaji inaitwa **Upeo unaobadilika** (Dynamic Scoping).

Kuonyesha kanuni hii:

@test618

@api_Code_base

# Kipengee cha msingi

{{messages}}

Kipengee kiitwacho **Kipengee** ni kipengee cha msingi cha vipengee vyote katika
XOScript na kinatoa vipengele vya kiini vya lugha. 

Ujumbe unaotumwa mara nyingi zaidi
ni **ikija:fanya:**, ambao unapanua utendaji wa kipengee. Ujumbe
huu unapokelewa na kipengee cha msingi, ambacho hivyo kinaunganisha
jukumu lililobainishwa na ujumbe, na kwa kufanya hivyo kinapanua kipengee
kinachotokana nacho.

## Method za kunasa-zote (catch-all)

Kwa kawaida ukituma ujumbe usiolingana na
method iliyo ndani ya kipengee, unapuuzwa. Hata hivyo, unaweza kubainisha
kinachoitwa **method za kichawi** (magic methods) au method za **kunasa-zote** (catch-all) ambazo
zitaitwa ikiwa ujumbe hauelewi na kipengee.

Kuna method 4 za kunasa-zote zinazopatikana. Kila ujumbe unalingana na
idadi maalum ya hoja.

Ujumbe wa kunasa-zote | Idadi ya hoja
-------------------- | -------------------
jibu:                | 0
jibu:na:             | 1
jibu:na:na:          | 2
jibu:na:na:na:       | 3


@test619

## Jumbe za kiprogramu

Badala ya kutuma ujumbe moja kwa moja kwa kipengee, unaweza pia
kutumwa kupitia kibadilikaji. Ili kufanya hivyo, unatumia ujumbe
**ujumbe:hoja-zake:**. 

@test396

@api_Object_base

# Orodha

{{messages}}

XOScript inajua aina mbili za mikusanyiko: *orodha* na *kamusi*.
**Orodha** ni mfuatano wa vipengee katika *mpangilio maalum*. Kamusi hazina
mpangilio, badala yake, zinafanana na faharasa inayohusisha ufunguo (au
istilahi) na thamani yake inayolingana. Orodha zinalinganishwa na arrays (PHP, Java, C)
na lists (Python). Kamusi zinalinganishwa na associative arrays (PHP) au
dictionaries (Python) katika lugha nyingine za programu. Ili kuunda
Orodha mpya andika:

```
>> fibonacci := Orodha mpya.
```

Orodha hii tupu inaweza kujazwa kwa kutumia **ongeza-mwishoni:** :

```
fibonacci ongeza-mwishoni: 0.
fibonacci ongeza-mwishoni: 1.
fibonacci ongeza-mwishoni: 1.
fibonacci ongeza-mwishoni: 2.
fibonacci ongeza-mwishoni: 3.
fibonacci ongeza-mwishoni: 5.
fibonacci ongeza-mwishoni: 8.
fibonacci ongeza-mwishoni: 13.
```

Tukiandika orodha kwenye skrini:

```
Towe andika: fibonacci, mstari-mpya.
```

Tutaona:

```
Orodha ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Badala ya ongeza-mwishoni unaweza pia kutumia ; kuongeza vipengele kwenye orodha:


```
>> fibonacci := Orodha mpya ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Nukta-mkato (;) zote ni jumbe za binary ambazo zinaweka
thamani ndani ya orodha.

## Kufuatanisha

Tuseme una orodha kama:

```
>> x := Orodha mpya ; 1 ; 2 ; 3.
```

Ikiwa ungependa kufuta kipengele cha kwanza na cha mwisho, basi ujumbe
wako ungekuwa:

```
x toa-wa-kwanza toa-wa-mwisho.
```

Kwa bahati mbaya, mtindo uliotangulia hautafanya kazi ipasavyo.
Ujumbe **toa-wa-kwanza** unarudisha kipengele cha kwanza cha orodha, ambacho,
kwa upande wake, kitakuwa mpokeaji wa ujumbe **toa-wa-mwisho**. Kwa hiyo,
ujumbe **toa-wa-mwisho** hautumwi kwa **x**, bali kwa 1. Suluhisho
linalowezekana la tatizo hili lingekuwa kuunda sentensi mbili
tofauti, kama vile: 

```
x toa-wa-kwanza.
x toa-wa-mwisho.
```

Hata hivyo, hili si la vitendo sana, hasa unapohitaji
kufuta zaidi ya vipengele viwili. Kwa hiyo, XOScript inatoa
muundo mbadala wa jumbe kwa hali za aina hii. Katika
miundo **mbadala** ya jumbe, majibu ya vipengee yanapuuzwa
na utapata kipengee kinachopokea kama jibu, mara kwa mara.
Muundo **mbadala** wa jumbe unaanzishwa kwa kutuma
ujumbe **fanya** kwa kipengee na muundo **mbadala** wa
jumbe unaweza kumalizwa kwa kutuma ujumbe **imekamilika**. Katika
mfano ulioonyeshwa, hili lingeweza kutumika kama ifuatavyo:

```
>> x := Orodha mpya ; 1 ; 2 ; 3.
x fanya toa-wa-kwanza toa-wa-mwisho imekamilika.
```

@api_List_collections

# Kamusi

{{messages}}

**Orodha na Kamusi zote ni mikusanyiko. Hata hivyo, tofauti na
orodha, kamusi **haina** mpangilio. Tofauti nyingine kati ya hizo mbili
ni kwamba kamusi inajumuisha jozi za vipengee. Kipengee kimoja hufanya kazi kama ingizo (au
neno-funguo) ili kutafuta kipengee kingine. Mfano mzuri wa
orodha ni orodha ya bei, kama vile:


```
>> menyu := Kamusi mpya
	weka: ['£5'] kwenye: ['pai ya tufaha'],
	weka: ['£6'] kwenye: ['keki ya karoti'],
	weka: ['£3'] kwenye: ['fudge'].
```

Kama ilivyo kwa orodha, ujumbe weka:kwenye:
unatumika kuongeza kipengee kwenye orodha. Tofauti ni kwamba, tofauti na
orodha, vipengee viwili vinaunganishwa. Kipengee cha kwanza ni, kama ilivyo
kwa orodha, kipengee utakachohifadhi katika orodha. Kipengee cha
pili si nafasi yake ndani ya mkusanyiko, bali ni **ingizo**
linalowezesha kipengee cha awali kupatikana baadaye. Kwa
ufupi, kamusi inafanya kazi kidogo kama kamusi ya maneno; kwa hiyo, kwa kutumia neno-funguo
maana inaweza kupatikana. Kwa mfano, ili kupata kutoka kwenye
orodha iliyotajwa hapo juu bei ya fudge:

```
>> price := menyu katika: ['fudge'].
```

Unaweza pia kutumia mtindo mfupi:

```
>> price := menyu ? ['fudge'].
```

Ikiwa maingizo unayotumia kuhifadhi vipengee hayana nafasi tupu
(na hayagongani na jumbe nyingine zilizobainishwa awali),
mtindo unaofuata pia unaweza kutumika:

```
>> menyu := Kamusi mpya
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Bila shaka mtindo ulio hapo juu unasomeka kwa kawaida zaidi kidogo.
Ili kuomba bei ya
fudge, mtindo rahisi ufuatao unaweza kutumika:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Faili

{{messages}}

Kipengee cha **Faili** kinatoa ufikiaji wa msingi wa mfumo wa faili.
Unaweza kutumia kipengee hiki kusoma faili zima ndani ya kibadilikaji kwa
mara moja, au kuandika vibadilikaji kwenye faili kwa mara moja. Usomaji wa
mstari kwa mstari pia unatumika. Hizi ndizo operesheni za kawaida zaidi za I/O ya faili
katika lugha ya skripti. Operesheni za hali ya juu za faili zinahitaji
matumizi ya FFI kupitia programu-jalizi ya seva au programu-jalizi tofauti ya IO.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Tarehe/Saa

{{messages}}

Kwa uwakilishi wenye muundo wa saa na tarehe, XOScript hutumia
kipengee cha **Muda**. Endapo kipengee kipya cha Muda kitachapishwa kwenye skrini,
tarehe na saa ya sasa vinaonyeshwa:

```
Towe andika: Muda mpya, mstari-mpya.
```

Huenda ikatoa kitu kama:

```
2020-10-10 12:16:39
```

Pia ni rahisi kusoma vipengele binafsi vya muda. Kwa hiyo, kwa
mfano, ikiwa ni lazima kujua mwaka wa sasa tu, ujumbe
**mwaka** unaweza kutumwa kwa muda huo na, kwa upande wake, jibu litakuwa
kipengee cha Nambari kilicho na mwaka pekee:

```
>> m := Muda mpya.
Towe andika: m mwaka, mstari-mpya.
```

@api_Moment_system

# Programu/StdOut

{{messages}}

Kipengee cha Programu kinawakilisha programu inayoendeshwa kwa sasa. Kipengee hiki
kinatoa utendaji wa kutekeleza amri za mfumo, kujumuisha programu ndogo,
kusoma hoja na zaidi. Vitendakazi vyote vinavyohusiana na mfumo.

## StdOut

Towe ni kipengee cha matokeo ya kawaida (standard output). Kimsingi kina method mbili:
**andika:** na **mstari-mpya**. Ujumbe andika: unatumika kutuma maandishi
kwa stdout, ujumbe mstari-mpya unachapisha herufi ya mstari mpya.
Badala ya **mstari-mpya** unaweza pia kutumia \\n.

Mfano:

```
Towe andika: ['Hello World'], mstari-mpya.
```

matokeo:

```
Hello World
```

## Moduli/Programu-jalizi

Ulimwengu wa XOScript unaweza kupanuliwa kwa vipengee vipya vya mfumo, kwa
kusakinisha moduli . Kipengee kipya cha mfumo kinaweza kuongezwa kwenye ulimwengu wa
XOScript kwa kuweka faili la moduli (kwa kawaida faili lenye kiambishi tamati .so
) ndani ya folda ya mods. 

Unapotuma ujumbe kwa kipengee kinachopatikana kupitia
moduli ya programu-jalizi, kitapakiwa kiotomatiki na XOScript.

Unaweza pia kuandika programu-jalizi wewe mwenyewe. Programu-jalizi zinaandikwa kwa
lugha ya programu C. Unaweza kupata mfano wa programu-jalizi katika kifurushi cha msimbo
chanzo chini ya src/plugins/example.


## Uakisi (reflection)

Kuna njia mbalimbali za kuchunguza
mfumo wakati programu inaendeshwa. XOScript ina method kadhaa za
kutambua ni vipengee vipi vipo na ni jumbe zipi vipengee hivi
vinajibu. Kwanza, kila kipengee kinaweza kuulizwa ni **aina** gani,
hata hivyo aina katika XOScript zinaweza kubadilishwa na kwa hiyo hazitegemewi.

Pia inawezekana kuuliza kipengee cha Programu ikiwa
kipengee fulani tayari kipo katika programu:

```
Programu Zana kweli: { ... }.
```

Endapo jina la kipengee
lina alama moja tu, ni bora kutumia
mtindo ufuatao ili kuepuka mkanganyiko:

```
Programu tafuta: ['X'], kweli: { ... }.
```

Mbali na kuuliza kuhusu vipengee, vilevile inawezekana kuuliza
kipengee cha Programu kuhusu jumbe. Kwa mfano, kinaweza kuulizwa ikiwa
kipengee **Nambari** kinaujua ujumbe **kati-ya:na:**, kwa njia
inayoonyeshwa hapa chini:

```
Programu Number: ['between:and:'], mstari-mpya.
```

@api_Program_system

# Seva

{{messages}}

Programu-jalizi ya Seva katika xoscript inatoa utendaji wa
kuunda programu za upande wa seva. Ili kupakia programu-jalizi
ya seva tumia:

```
Server andaa.
```

Kwa urahisi wako inapendekezwa pia kupakia
faili za webtools.xo na template.xo.

```
Programu tumia: ['webtools.xo'].
Programu tumia: ['template.xo'].

```

## Mipangilio ya seva

Unaweza kuweka mipangilio ifuatayo ya seva:

```
	# thamani za chaguo-msingi zimetolewa
	# kwa hiyo usipoweka chochote, thamani
	# hizi ndizo zinazotumika...

	Programu 
	mpangilio: ['max-postfields']
	thamani: 40.

	Programu 
	mpangilio: ['max-contentlength']
	thamani: 2000000. # 2MB

	Programu 
	mpangilio: ['max-time']
	thamani: 5000. # 5sec

```

## Habari dunia

Hii hapa ni programu rahisi sana ya wavuti ambayo unaweza kuitumia na
seva ya kawaida ya CGI kama Apache2, NGINX, OpenHTTPD au seva nyingine yoyote
inayojulikana sana.

```
#!/bin/xo

Server andaa.
Programu tumia: ['webtools.xo'].

>> ukurasa-wavuti := Hati-ya-Wavuti mpya.

ukurasa-wavuti onyesha: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Ikiwa hutaki kutumia kipengee cha Hati-ya-Wavuti, hiyo ni sawa, lakini
basi lazima uandike vichwa vya HTTP wewe mwenyewe:

```
#!/bin/xo
Towe andika: ['Content-type: text/html; charset=utf-8 \n\n'], mstari-mpya.
Towe andika: ['habari dunia!'], mstari-mpya.
``` 

## Ombi

Kipengee cha Ombi-la-HTTP kinaweza kutumika kupata data ya GET/POST/COOKIE na
UPLOAD:

```
>> ombi-http  := Ombi-la-HTTP mpya.
>> search   := ombi-http get: ['search']. # ?search=books
>> password := ombi-http post: ['password']. # kutoka fomu
>> zilizochaguliwa := ombi-http get-orodha: ['sel[]']. #?sel[]=1&sel[]=2
>> zilizochaguliwa := ombi-http post-orodha: ['sel[]'].
>> kidakuzi   := ombi-http cookie: ['session-id'].
>> upakiaji   := ombi-http upload: ['file'].
>> njiaYaMuda := upakiaji ? 1.
>> jinaFaili := upakiaji ? 0.
```

## Maxpost/length

Idadi ya juu ya chaguo-msingi ya sehemu za post ni 40 na urefu wa juu wa chaguo-msingi
wa maudhui ni 2MB. Ili kusanidi tofauti kwa kila skripti:

```
Programu mpangilio: ['max-contentlength'] thamani: 1. 
Programu mpangilio: ['max-postfields'] thamani: 1. 
```

{{note}}
Urefu wa maudhui ukizidi kiwango cha juu,
mchakato unauawa kwa sababu hatuwezi tena kuwa na uhakika
kwamba mzigo wa data (payload) ni salama.
{{/note}}

Kikomo cha maxtime kinabainisha muda wa juu katika ms
wa kusoma stdin/postdata.

```
Programu mpangilio: ['max-time'] thamani: 5000. # 5sec
```

Hii inahusu tu usomaji wa I/O wa post, ikizuia
mashambulizi ya aina ya slowloris. Ikiwa kweli unataka kuweka kikomo cha
muda wa utekelezaji wa operesheni yoyote tumia Programu kikomo-cha-muda:.

## Hifadhidata

Kipengee cha hifadhidata kinaweza kutumika kuuliza MariaDB/MySQL.
Ili kuunganika na hifadhidata fanya:

```
>> hd := Maria-DB mpya mwenyeji: ['localhost'],
	jina-la-mtumiaji: ['xo'],
	nywila: ['pass123'],
	jina-la-hifadhidata: ['xobase'],
	unganika.

```

Ili kuingiza rekodi tumia:

```
>> vigezo-vya-utafutaji := hd ulizo: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], vigezo: ( Orodha mpya ; ['abc'] ; 12.35 ; 6 ). # maulizo yenye vigezo

{  vigezo-vya-utafutaji endesha. hd thibitisha. }
nasa: { :e hd rudisha-nyuma.  }, anza.
```

Kumbuka kwamba xoscript inafanya kazi *tu* na miamala (transactions) na kamwe haifanyi autocommit.
Ikiwa autocommit haiwezi kuzimwa utapata kosa la muunganiko.
Daima tumia ufungaji wa vigezo (parameter binding) kwa hoja za SQL, kamwe usiongeze ingizo la mtumiaji moja kwa moja
kwenye SQL.

Pata id iliyoingizwa hivi:

```
Towe andika: ['IMEINGIZWA: '] + vigezo-vya-utafutaji insert-id, mstari-mpya. # insert-id
```

Ili kuleta rekodi:

```
>> vigezo-vya-utafutaji :=
hd
	ulizo: ['SELECT * FROM book order by id desc limit 2'], 
	leta: { :safumlalo 
		Towe andika: safumlalo id + [' '] + safumlalo description + [': '] + safumlalo price, mstari-mpya.
	}. # kuleta safu mlalo

```

## Vipindi (sessions)

Kwa udumifu unaweza kuhifadhi na kuleta data kutoka kwenye kipengee cha kipindi.
Kwanza unda **Hati-ya-Wavuti** mpya. Kipengee cha Hati-ya-Wavuti kinaunganisha pamoja
ombi, vichwa, HTML na kipindi. Hii ni kwa sababu, kila unapo
tembelea tovuti kwa kivinjari chako, unaona HTML tu. Lakini
Hati-ya-Wavuti nzima inajumuisha pia **Vichwa** (headers). Kwa mfano,
majibu mengi ya HTTP yanajumuisha kichwa kama: Content-type:text/html ili
kukiambia kivinjari kwamba data inayofuata inapaswa kuonyeshwa kama HTML
(na si kupakuliwa kama faili, kwa mfano). Vipindi ni njia ya
kuhifadhi data ya mtumiaji kati ya maombi. Ili kufuatilia data hii tunahitaji
kuweka kidakuzi (cookie), kidakuzi hiki pia kinawekwa kupitia Kichwa. Ndiyo sababu
kila kitu kinakutana katika Hati-ya-Wavuti (kwa sababu ndiyo hati kamili
iliyo na vichwa na HTML au data nyingine).


```
# Kwanza tunaunda mfano mpya wa Hati-ya-Wavuti
>> wavuti := Hati-ya-Wavuti mpya.

# Sasa tunaanza kipindi, hii itazalisha Kichwa kwa ajili ya kidakuzi na
# kuunda faili la kuhifadhi data yako, linalohusishwa na kidakuzi hicho
>> kikao := wavuti anza-kipindi.

# Sasa tunaweza kushughulikia kikao kama kamusi
kikao userid: 123.
```

Ili kuharibu kipindi (wakati wa kutoka):

```
wavuti haribu-kipindi.
```

## Vichwa

Hati-ya-Wavuti pia inakuwezesha kuweka vichwa vingine vinavyojulikana sana.
Kwa mfano, ikiwa unataka kumwelekeza mtumiaji kwenye URL nyingine:

```
wavuti nenda-kwa: ['/other.html'].
```

Nyuma ya pazia, amri hii pia inazalisha kichwa cha HTTP cha kutumwa
pamoja na data yako nyingine au HTML ili kukielekeza kivinjari kwenda
kwenye anwani lengwa iliyobainishwa.

Ili kuongeza kichwa maalum:

```
wavuti kichwa: ( 
	Kichwa-HTTP mpya
	ufunguo: ['Content-Length']
	thamani: 400
).
```

Ili kuonyesha ukurasa wa 404:

```
wavuti haikupatikana: ['Lo..'].
```


## Violezo

Mfumo wa violezo wa chaguo-msingi ni rahisi sana. Huhitaji kujifunza
sintaksia mpya ya violezo. Pia, injini ya violezo inahakikisha utenganisho halisi
kati ya uwasilishaji na mantiki ya biashara.

Ili kuunda kiolezo kutoka kwenye faili:

```
>> tpl := wavuti kiolezo: ['templates/ux.tpl'].
```

Mfumo wa violezo hutumia alama. 
Kuna aina tatu za alama: alama za kukata, alama za kubandika na
alama za nafasi. Wazo la msingi ni rahisi kweli, unakata
maeneo yanayotambulishwa na alama za kukata na unaweza kuyabandika katika
maeneo yanayotambulishwa na alama za kubandika. Unaweza kuingiza maandishi ndani ya
alama za nafasi.

Kwa hiyo kwa mfano, kwa kuzingatia kiolezo kifuatacho, hebu tuweke
kito ndani ya sanduku la vito na tuongeze lebo ya bei.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Unaweza kufanya hivi kama ifuatavyo:

```
>> gem := tpl kata: ['gem'], nakala.
gem price: 99.
tpl bandika: gem kwenye: ['jewels'].
wavuti onyesha: tpl nadhifisha.
```

Mstari wa mwisho unatuma tu kiolezo kama maandishi kwa mteja
pamoja na vichwa vya HTTP vinavyohitajika.

Matokeo:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ili kutoa faili zilizopakiwa na watumiaji kwa usalama unaweza kutegemea passthru:

```
>> iliyopakiwa := ['smile.gif'].
Server pitisha: iliyopakiwa kiambishi: ['/uploads/images/'].
Programu maliza.
```

Hii itatoa maudhui yaliyopakiwa na mtumiaji kwa aina ya mime
inayofaa. Ni aina za mime zilizo kwenye orodha iliyoidhinishwa tu zinazotumika:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF na SVG.
Faili za SVG, ZIP na GZIP hutumwa kama upakuaji, kwa sababu SVG
inaweza kuwa na skripti ambazo vinginevyo zingeendeshwa kwenye kikoa chako.
Njia hii inazuia mashambulizi ya TOCTOU, upitaji wa njia (path traversal), 
utekelezaji wa msimbo hasidi (injection), mashambulizi ya symlink,
mashambulizi ya DDoS (kikomo cha faili = 50MB), mashambulizi ya kunusa (sniffing) na 
masuala mengine mbalimbali ya usalama.


## JSON

Ili kusimba kipengee kama JSON:

```
>> json := ( JSON jsonify: ( 
	Kamusi mpya weka: ( 
		Orodha mpya ; 1 ; 2 ; 3
	) kwenye: ['abc']
)).
```

Ili kusimbua JSON kuwa kipengee cha xoscript:

```
>> kms := ((JSON kipengee: json) abc ? 1).
```

JSON yenye ngazi zaidi ya 100 za uwekaji ndani inakataliwa kama si halali.

Ili kutoa Kamusi moja kwa moja kama json pamoja na vichwa sahihi:

```
wavuti json: kms.
```


## Regex

Unaweza kutumia regular expressions kwa kuunda ruwaza.
Kwa mfano, ili kulinganisha href na target za viungo:

```
Ruwaza mpya: ['href="([^"]+)" target="([^"]+)"'].
```

Sasa, tumia ruwaza kwenye maandishi lengwa hivi:

```
mchoro linganifu: mada fanya: { :m :x .... }
```

Mfano kamili:

```
>> mada := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> mchoro := Ruwaza mpya: ['href="([^"]+)" target="([^"]+)"'].
>> matokeo  := mchoro linganifu: mada fanya: { :m :x
	Towe andika: m, mstari-mpya.
	Towe andika: x, mstari-mpya.
	<- ['XXX'].
}.
Towe andika: matokeo, mstari-mpya.
```

## Mtandao

Tumia kipengee cha Mtandao kufanya ombi la wavuti.
Kipengee cha Mtandao daima hutuma ombi la POST, isipokuwa ukituma Tupu kama
data, basi kitatuma ombi la GET.


```
Mtandao 
post: Tupu 
kwenda: ['https://redbeanphp.com'].
```

## Usimbaji fiche

Programu-jalizi ya seva inakuja na usimbaji fiche unaotegemea XChaCha20 na Argon2.

Mfano:

```
>> iliyosimbwa := Kasha simba-fiche: ['hello'] ufunguo: ['world'].
>> iliyosimbuliwa := Kasha simbua-fiche: iliyosimbwa ufunguo: ['world'].
```

## Tokeni

Ili kuzalisha tokeni iliyo salama kikriptografia yenye urefu maalum:

```
>> tokeniYangu := Kasha tokeni: 40.
```

Hii itazalisha tokeni ya herufi 40.

## Uumbizaji

Kipengee cha Umbizo kinakuwezesha kuumbiza data, kama vile kujaza nafasi au
kuongeza sifuri. Kinatumia sintaksia ya printf.

```
>> umb := Umbizo mpya: ['%06.0f'].
umb tekeleza: 56. # inatoa 000056
```

Umbizo linaweza kuwa na ugeuzaji mmoja na lazima liendane na thamani,
vinginevyo utapata kosa:

- `tekeleza:` pamoja na maandishi: `%s`
- `tekeleza:` pamoja na nambari: `%f`, `%e`, `%g` au `%a`
- `tekeleza-namba-kamili:` pamoja na nambari: `%d`, `%i`, `%o`, `%u`, `%x` au `%c`

Thamani kutoka kwenye ombi ni maandishi. Ili kuumbiza moja kama nambari,
igeuze kwanza:

```
umb tekeleza: (ombi-http get: ['amount']) nambari.
```

## Visimbaji

Visimbaji na visimbuaji kadhaa vinapatikana.
Kisimbaji cha url kinaandaa url kwa matumizi katika HTML kama kiungo:

```
['https://example.com?q='] + (Server url-simba: ['a=6&b=1 2']).
```

Ili kuingiza kwa usalama ingizo la mtumiaji ndani ya HTML yako bila hatari ya
mashambulizi ya XSS, daima tumia:

```
Server html-simba: ['<harmless>'].
```

Kumbuka kwamba injini ya violezo daima itafanya usimbaji wa html
ukiandika kwenye alama ya nafasi. Kwa hiyo, ukitumia mfumo wa violezo
huhitaji kutumia hii.

## Kutuma barua pepe

Ili kutuma barua pepe tumia maktaba ya mailtools.xo.

Mfano:

```
Server andaa.
Programu tumia: ['mailtools.xo'].

>> ujumbe-pepe := Barua-pepe-HTML mpya.
>> img := ujumbe-pepe ambatisha: ( Faili mpya: ['myimage.png'] ).

ujumbe-pepe
mtumaji: ['xo@xoscript.com'] jina: ['xo'],
kwa-mpokeaji: ( Orodha mpya ; ['xo2@xoscript.com'] ),
mada: ['xoxo'],
mwili: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), tuma.

```



## Kuunganisha maktaba

Kwa kutumia ujumbe kiungo: unaweza kuunganisha maktaba ya nje na
programu yako kwa kutumia libffi. Kwa maelezo zaidi angalia sura kuhusu ffi.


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

FFI inatolewa kwa msingi wa jukwaa/programu-jalizi kwa sababu
inafungamana na usanifu wa mfumo ulio chini yake, jambo ambalo
kiini hakipaswi kufanya.
Programu-jalizi ya seva inatoa utekelezaji wa ffi/blob unaokidhi viwango.
Kwa chaguo-msingi kiini huunganika na jukwaa lengwa
kupitia stdin/stdout, huduma chache za i/o ya faili na shell (Programu mfumo:).
Muunganiko wa ziada unatolewa na ffi/blob kupitia programu-jalizi
zinazolenga matumizi maalum kama programu-jalizi ya seva.

FFI inasimama badala ya Foreign Function Interface. Inakuwezesha kutumia utendaji ulioandikwa na wengine katika
lugha tofauti za programu, unaotolewa kupitia faili za DLL, faili za SO, au faili za Dylib. Hivi vinaweza
kuwa vitendakazi vya aina mbalimbali, na kuna wigo mpana wa utendaji unaopatikana kupitia njia hii.
Hebu tuanze na mfano:

```
Server kiungo: (
 Orodha mpya ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Orodha mpya ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s achilia.
```

Matokeo ya msimbo huu ni kwamba utaona yafuatayo kwenye mstari wa amri:
FFI has 3 letters.
Sasa, huenda unafikiri, "Huo ni msimbo mwingi kwa kitu rahisi hivyo."
Yaani, je, hatungeweza kutatua hili tu kwa amri ya Gui show? Jibu ni ndiyo kabisa!
Lakini huu unakusudiwa kuwa mfano wa kuonyesha tu.
FFI kwa kawaida hutumika kwa majukumu magumu zaidi, lakini hayo hayatoi
mifano mizuri, kwa hiyo nilichagua kitu kidogo.

Hoja za method ya kiungo:

- Hoja #1: Faili la DLL au SO unalotaka kutumia.
- Hoja #2: Kitendakazi katika faili hilo unachotaka kuunganisha.
- Hoja #3: Orodha yenye majina ya aina za data za hoja za kitendakazi.
- Hoja #4: Jina la aina ya kurudisha ya kitendakazi.
- Hoja #5: Jina la kipengee unachotaka kuunganisha kitendakazi hiki nacho (ikiwa hakipo, kitaundwa
kiotomatiki).
- Hoja #6: Ujumbe ambao kitendakazi hiki kinapaswa kuunganishwa nao.

Katika mfano hapo juu, tunataka kuunganisha kitendakazi printf kutoka libc.so. Unaweza kupata majina ya
aina za data katika nyaraka za programu unayounganisha nayo. Aina zinazopatikana ni:
void, pointer, float, double, int, uint, char, uchar, intX, na uintX,
ambapo X inaweza kuwa 8, 16, 32, au 64.

Aina hizi zinarejelea idadi ya baiti zinazohitajika kuhifadhi data. Kwa printf, tunaunganisha na
kipengee kipya kiitwacho Printf na ujumbe template:number:. Unatafsiri kitendakazi cha nje
kwenda kwenye lahaja ya XOScript kabla ya kukitumia. Ujumbe template:number: unatarajia
bafa yenye maandishi ya kiolezo kama kigezo chake cha kwanza. Tunaunda bafa hii kwa kutumia kipengee cha Blob, ambacho
kinakuwezesha kutenga kumbukumbu kwa mkono. Unawajibika kuachilia kumbukumbu hii baadaye
kwa ujumbe achilia.

Unaweza kujaza blob ya kumbukumbu kwa njia mbalimbali. Katika mfano wetu, tunaijaza kwa maandishi, kwa hiyo tunatumia
ujumbe utf8: (UTF-8 ni usimbaji wa kugeuza maandishi kuwa baiti). Unaweza pia kujaza blob kwa
bytes:, ukipitisha orodha ya thamani za baiti. Ili kusoma yaliyomo ya blob, tumia kutoka:urefu:.
Utapata baiti zikirudishwa kama orodha. Unaweza hata kuunda C-struct kwa Blob ukitumia
ujumbe struct:, ukipitisha mfuatano wa aina za C. Hili linaweza kuwa la lazima unapoita kitendakazi
cha C katika maktaba ya programu ya nje inayotarajia pointer kwa struct.

{warning}
Unahitaji kuachilia blob wewe mwenyewe.
Blob hazisafishwi na mkusanya taka (garbage collector).
{/warning}

Kwa kuwa blob zinaweza kubadilishanwa na vitendakazi vya nje kutoka kwenye maktaba, haziwezi
kukusanywa na mkusanya taka kiotomatiki (huenda zikabaki zikitumiwa na
vitendakazi vya nje au vitendakazi hivi vya nje vinaweza kutaka kuziachilia
vyenyewe). Kwa hiyo unahitaji kuachilia blob wewe mwenyewe inapobidi.

Ili kuachilia blob tumia:

```
blobYangu achilia.
```

Ili kuachilia struct tumia:

```
struktaYangu achilia-struct achilia.
```

Kwa hiyo kwa struct, unahitaji kutuma jumbe mbili: achilia-struct na achilia ili
kuachilia kipande cha kumbukumbu.

@api_Blob_fficonnect
