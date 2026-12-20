# Metheo

> **Buka ena ea tataiso e fetoletsoe ka mochini. Motho ea buang le ea ngolang Sesotho o lokela ho e hlahloba hore na e na le liphoso.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Rea u amohela ho XOScript
Morero oa XOScript o ikemiselitse ho theha puo ea scripting e bonolo hape e ka hlahlojoang.
Bonolo ha bo bolele hore ho tla ba bobebe.
Puo ea lenaneo eo u e tloaetseng e ka ba bobebe ho e sebelisa ho feta XOScript.
Mona, bonolo bo bolela ntho e fapaneng:
ho khona ho iketsetsa setšoantšo se felletseng kelellong sa puo le boitšoaro ba eona.

XOScript e entsoe hore e kene hloohong ea hao.
Sebopeho-puo sa eona le palo ea likhopolo tsa eona li nyane ka boomo.
Ha ho na li-class; lintho li ka atolosoa ka kotloloho.
Lintho li fetisoa ka reference, ho kopitsa ho etsoa ka ho hlaka,
'me mesebetsi e na le sebaka se le seng feela sa ho tsoa.

Tse ling tsa liqeto tsena li fapane haholo le lipuo tse tloaelehileng.
Ka mohlala, XOScript ha e na tsamaiso ea mefuta (type system), 'me e sebelisa dynamic scoping.
Melaetsa e ke keng ea sebetsoa e hlokomolohuoa ho e-na le ho baka exception.
Liqeto tsena li na le litlamorao 'me ha lia reroa ho felisa liphoso.
Li reretsoe ho boloka mohlala oa motheo oa puo o le monyane hape o tsitsitse.

XOScript e ka boela ea fetoleloa lipuong tsa lehae, e leng se etsang hore ho khonehe ho hlalosa
melao ea khoebo ka puo ea tlhaho le ho e arolelana le ba amehang ba seng litsebi tsa theknoloji.

Ho hlahlobeha ho bolela ho sebelisa filosofi e tšoanang ho ts'ebetsong.
Runtime e ngotsoe ka C, ka lexer, parser le tree walker e nyane e ngotsoeng ka letsoho.
Laeborari e tloaelehileng le runtime boholo li latela sebopeho sa puo,
e leng se etsang hore kamano pakeng tsa khoutu ea XOScript le ts'ebetso ea eona e be e tobileng.

Liteko le tsona li hokahane haufi-ufi le litokomane.
Mokhoa o mong le o mong o lokela ho ba le teko e amanang le oona e ka kenyelletsoang bukeng ea tataiso,
e thusang ho boloka litokomane li lumellana le ts'ebetso.

XOScript ha e reroa ho qothisana lehlokoa le lipuo tse tloaelehileng ka
litšobotsi kapa ho tloaeleha. E batlisisa sepheo se fapaneng:
tikoloho ea lenaneo eo moqapi a ka e utloisisang ka botlalo ba eona.

Tšepo ke hore puo e nyane le
ts'ebetso e nyane li etsa hore ho khonehe ho utloisisa software
ho tloha ho byte ho isa ho ntho, ho tloha ho syntax ho isa ho runtime, le ho ngola khoutu ka
kholiseho hobane u utloisisa seo se etsahalang
ka har'a script le seo se etsahalang ka tlas'a hood.

Moralo oa ho hloma seva ea xoscript
o bonolo, empa o feto-fetoha.

{{architecture.png}}

Ho sebelisa xoscript e le puo ea seva, o hloka ho kenya
plugin ea seva fooleng e bitsoang /mods/server. 

Lebaka ke hore re rata ho
arola puo ea motheo le mesebetsi e ikhethileng ea seva,
ho fapana le, ka mohlala, PHP kapa Python. Ho seng joalo re ne re tla tlameha ho romela
lintho tsohle tse sa hlokahaleng ho motho e mong le e mong ntle le morero, e leng booatla feela.
U ka boela ua kenya limodule tse ling haeba u rata. Tsamaiso ena e
feto-fetoha haholo.

Hape mesebetsi e meng e sebetsa hantle ha e ngotsoe ka puo ea scripting
ka boeona, joalo ka li-template le taolo ea liboka, kahoo re boetse re
romela lilaeborari tsa template.xo le webtools.xo ho u nolofalletsa.
Lebaka la tsena tsohle ke hore ha re tsebe hore na u batla ho sebelisa
xoscript joang. U ka e sebelisa e le puo ea scripting ka lehlakoreng la seva,
empa hape bakeng sa li-GUI, lisebelisoa tse kentsoeng (embedded) kapa ts'ebetso ea batch feela.
Leha u e sebelisa e le puo ea scripting ka lehlakoreng la seva (e leng
e 'ngoe ea mesebetsi ea mantlha hajoale), o ntse o ka batla ho
sebelisa enjene e fapaneng ea template kapa mookameli o fapaneng oa liboka.
Re bo-mang hore re etse qeto ea hore o sebelise tsa rona?

E 'ngoe ea melemo ea ho sebelisa enjene ea rona ea template ke hore
ha o hloke ho ithuta syntax e eketsehileng ho theha li-template.
Enjene ea template e tlang le xoscript e arola ka 100%
pakeng tsa ponahalo le logic. Ho e-na le syntax e ikhethileng ea
template, e sebelisa feela tsamaiso ea matšoao a sebaka (slot markers) e feto-fetohang haholo.
Bakeng sa tlhahisoleseling e eketsehileng, bona khaolo ea Seva.

Hlokomela hore, haeba u sa batle ho sebelisa enjene ea template ea kamehla kapa
webtools ea kamehla, ho hlakile hore o tlameha ho fana ka
tsa hao.

Haeba u tsamaisa seva ea hao ea webo ka har'a chroot, jail kapa mofuta o mong oa sandbox,
o boetse o hloka ho kenya lintho tseo xo e itšetlehileng ka tsona tikolohong eo, u ka
bona hore na o hloka lilaeborari life ka ho sebelisa ldd (bona manpage ea Linux kapa BSD).
Haeba u batla ho sebelisa litaelo tsa shell ho li-xo-script tsa hao, kopitsa le shell
(joalo ka bash kapa ksh) tikolohong ena.

Re boetse re rata ho hlokomelisa hore re nka ho lumellana le mefuta ea khale ka botebo haholo.
Ho bile ho na le tšobotsi e ikhethileng ea ho lumellana le mefuta ea khale e bitsoang
'version'. Ka kakaretso, re ikemiselitse hore khoutu ea hao e sebetse ka ho sa feleng. Kahoo, u ke ke
ua tlameha ho ntlafatsa khoutu ea hao hore e lule e lumellana le mefuta e mecha
ea xoscript. Sepheo sa rona ke: ngola hang, e sebetse ka ho sa feleng.

Karolo e setseng ea buka ena ea tataiso e nehetsoe ho hlalosa puo ea lenaneo
xoscript ka botlalo. Scripting ea seva e buisanoa khaolong
e bitsoang Seva. Haeba u le moqapi oa software ea nang le boiphihlelo, u ka batla
ho tlola likhaolo tse 'maloa hobane tse ling tsa tsona li na le lintlha tse ngata haholo kapa
li tšoana haholo le mekhoa e tloaelehileng ea ho ngola mananeo. Kahoo ho ba
seng ba ntse ba e-na le boiphihlelo ka lipuo tse ling tse 'maloa tsa lenaneo,
ho molemo hore le sebelise buka ena ea tataiso e le tataiso ea litšupiso.

## Ho hloma ho Linux

Jarolla apache2 le mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Jarolla xoscript.
Nkela X sebaka ka nomoro e nepahetseng ea mofuta!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopitsa lifaele ho webroot le ho /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Fetola config ea apache2 ea hao:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Nkela Virtualhost sebaka ka:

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

Etsa leqephe la teko:

```
sudo nano /var/www/html/test.xo
```

'me u ngole lenaneo le lenyane la teko:

```
#!/bin/xo
Server lokisa.
Lenaneo sebelisa: ['webtools.xo'].
>> webo := Tokomane-ea-Webo ncha.
webo ntša: ['Hello World'].
```

Lumella apache2 ho tsamaisa lenaneo la hao ka CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Qala apache2 hape:

```
sudo systemctl restart apache2
```

Eya leqepheng la hao la teko ka sebatli:

```
http://localhost/test.xo
```

U lokela ho bona:

```
Hello World
```


## Ho hloma ho OpenBSD

Fetola /etc/httpd.conf, eketsa:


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

Haeba u batla ho sebelisa SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ho sireletsa phapanyetsano ea linotlolo khahlanong le likhomphutha tsa quantum,
khetha cipher ea mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Kenya binary ea xo le li-mods, hammoho le lintho tsohle tseo e itšetlehileng ka tsona ka har'a
chroot (li fumane ka ldd).

## Ho tsamaisa mehlala


Ho tsamaisa le leng la mananeo a mehlala a ka har'a sephutheloana:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Ka mohlala, ho tsamaisa mohlala oa FizzBuzz ho Linux:

```
./example.sh fizzbuzz Linux
```

Ho tsamaisa mohlala o tšoanang ho OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ho tsamaisa mohlala ka build e hloekileng:

```
./example.sh fizzbuzz OBSD clean
```

## Liteko tsa likarolo (unit tests)

Ho tsamaisa liteko tsa likarolo:

```
./runtests.sh
```

Ho tsamaisa liteko tsa likarolo ntle le ho haha (ho leka feela):

```
./runtests.sh nobuild
```

## Ho haha

Ho haha ho tsoa khoutung ea mohloli ho Linux:

```
make clean
ISO="en" make
```

Ho OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ho haha plugin ea seva ho Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ho haha plugin ea seva ho OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Lumela lefatše

Ha faele e se e fetiselitsoe khomphuteng ea hao, u ka e ntša ka har'a
sephutheloana 'me ua qala xo ka ho sebelisa taelo e latelang:

```
xo
```

Ho tsamaisa XOScript, boloka lenaneo e le faele ka ho eketsa sehlomathiso sa -xo
(ka boikhethelo). Ho feta moo, kenya lebitso la faele ea lenaneo la hao
ka mor'a taelo ea XOScript:

```
xo myprogram.xo
```

Ha u tsamaisa taelo ea XOScript u sebelisa faele ea lenaneo la hao e le
paramente, xo e tla bala 'me e tsamaise faele ea lenaneo la hao.

{{note}}
U ka boela ua qala lenaneo la hao ka ho le hulela setšoantšong sa xo.
{{/note}}

{{warning}}
Lisistimi tse ling u tlameha pele ho fa xo tumello ea ho kenya lilaeborari
tse matla (dynamic libraries).
{{/warning}}

Moetlo o laela hore lenaneo la pele puong efe kapa efe e ncha ea lenaneo
le lokela ho ba mofuta oa tumeliso ho lefatše. Ho XOScript, lenaneo le joalo
la **Lumela lefatše** le shebahala tjena:

@test598

Ha mongolo ona o bolokiloe faeleng, mohlala hello.xo, o ka tsamaisoa
ka tsela e latelang: .

xo hello.xo

Hello world


U ka bona sephetho sa lenaneo fensetereng e ntšo e bontšitsoeng ka holimo.
Bukeng ena eohle ea tataiso, ponahalo e tšoanang e tla sebelisoa ho bontša
sephetho.

{{note}}
Sephetho se ngoloa ka tlhaku e kholo ea S.
Ka kakaretso lintho li qala ka tlhaku e kholo
ntle le haeba e sebetsa joalo ka mohlala (instance) (ha e na mekhoa
ea eona, ke data feela). Sena se tšoana le mekhoa ea class le instance
lipuong tse ling tsa lenaneo.
{{/note}}


## Syntax 

XOScript ke puo ea lenaneo e *hloekileng* e *shebileng lintho* (object-oriented). Sena se bolela
hore xoscript e nka ntho e 'ngoe le e 'ngoe e le ntho (object), kahoo ha ho na
*mefuta e meng ea data*. Ha e le hantle ho na le liketso tse tharo tsa motheo
lenaneong le ngotsoeng ka XOScript: *ho abela*, *ho romela melaetsa*
le *ho araba*. Phapanyetsano ea melaetsa pakeng tsa lintho ke karolo ea bohlokoa ea
lenaneo la XOScript. Liketso tsena tse tharo li bontšitsoe
ka tlase:


Ketso           | Mohlala
--------------- | --------
ho abela        |  \>\> x := 1. 
melaetsa ea unary  | x e-arohanang-ka-bobeli?.
molaetsa oa binary  | 1 + 2.
molaetsa oa keyword | x ho-tloha: 0 bolelele: 10.
karabo          | <- answer.  


Khaolo ena e tla u fa maikutlo a akaretsang ka puo ea XOScript
'me e hlalose melao-motheo ea eona. XOScript ke puo e nyane 'me e
thehiloe holim'a liketso tse tharo (bona setšoantšo) tse fetolehang ho
melao ea sebopeho-puo e ka bang tšelela. Ke sona feela se hlokahalang ho tseba
puo ena hantle.

U se ke ua tšoenyeha haeba lintho li sa hlake hang-hang: majoe ohle a
kaho a tla hlahlojoa khaolong e latelang (3) 'me melao ea motheo e tla
phetoa. Leha ho le joalo, khaolo ena e sebetsa haholo e le kenyelletso e akaretsang
ea puo. Melao-motheo e tla hlalosoa ka bokhutšoanyane
'me e bontšoe ka mehlala e mengata e amehang. Lintlha tse sieo
li tla hlalosoa hamorao.

Litlhaloso (comments) ho XOScript li qala ka letšoao la \#. Kahoo mola o latelang
o tla hlokomolohuoa:

```
# sena ke tlhaloso feela
```

## Liphetoloho (variables)

Ho abela
phetoloho u sebelisa letšoao la phatlalatso ea phetoloho: >>. Lebitso la
phetoloho le ka ba le matšoao ohle ntle le: <-, :=, likheo,
lintlha, likhefutso, li-colon, matšoao a qotso [' '], le masakaneng ().
Ho feta moo, phetoloho e ke ke ea ba melang e mengata. Ka kopo hlokomela
hore phetoloho e ke ke ea qala ka nomoro kapa letšoao la ho tlosa.

Ena ke mehlala ea liphetoloho tse nepahetseng:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolara'].
>> +plus := Nnete.
>> phasewete-ea-mosebelisi := ['Shhh!'].
```

Liphetoloho tse fosahetseng ke, ka mohlala:


```
>> -123 := ['palo e ka tlase ho lefela'].
>> password of mosebelisi := ['Lekunutu'].
>> password.of:mosebelisi := ['Lekunutu'].
>> ,x := 10.
```

{{note}}
Ha o hloke ho escape tlhaku efe kapa efe
(ho kenyelletsa matšoao a qotso, matšoao a qotso a mabeli, meeli
ea mongolo) ka har'a
string literal ha feela e sa bake
pherekano ho lexer.
{{/note}}

Ha phetoloho e se e phatlalalitsoe, e ka sebelisoa ka bolokolohi. Sena se bolela
hore ho hlokahala feela ho sebelisa letšoao la phatlalatso ka lekhetlo la pele
ha u sebelisa phetoloho (phatlalatso).

Ho bua ka ho toba, u ke ke ua qala feela ho abela boleng
phetolohong ea hao *(x := 2)*, kaha u tlameha pele ho phatlalatsa phetoloho *(\>\>
x := 2)*. Leha ho le joalo, ha e se e phatlalalitsoe u lumelloa ho fetola boleng ba eona
ntle le ho sebelisa letšoao la phatlalatso*(\>\> x := 2. x := 3.)*.

Hlokomela hore ho tlamehile ho abela phetoloho boleng ka nako ea
phatlalatso. Ho fapana le lipuo tse ling tsa lenaneo, ha u lumelloe
ho phatlalatsa phetoloho ntle le boleng. Ho bohlokoa ho tlama ka ho hlaka
phetoloho e 'ngoe le e 'ngoe le boleng ba pele. Leha ho le joalo, o lokolohile ho qala
phetoloho ka ntho ea **Letho**. Tabeng ena, phetoloho e ka
nkoa e le feela *(\>\> x := None.)*. Ka bokhutšoanyane, ho phatlalatsa
phetoloho ntle le boleng ba pele ha hoa lumelloa. Kahoo,

```
>> x.
```

ha e nepahale 'me e tla fana ka molaetsa oa phoso.

{{note}}
xoscript e sebelisa dynamic scoping ea liphetoloho, bakeng sa
lintlha bona khaolo ea Mesebetsi.
{{/note}}


## Literals

XOScript e nka ntho e 'ngoe le e 'ngoe e le ntho (object); ke hore, linomoro tsohle, mengolo
le likarolo tsa khoutu. Linomoro, tse kang 1, 2, 100, -999 le 1,234 ke
lintho tsa Palo. Mengolo eohle e pakeng tsa matšoao a qotso a le mong ke lintho tsa
Mongolo. Likarolo tsohle tsa khoutu tse kopantsoeng pakeng tsa masakaneng a kobehileng {...} ke
lintho tsa Mosebetsi.

Literal         | Ntho ea motso | Mohlala
--------------- | ------------ | ----------
linomoro        | Palo         | 1,2,3... 
mengolo         | Mongolo      | \['hello'\]
mosebetsi       | Mosebetsi    | { 1 + 2. }.
                
     
Lintho tse kang linomoro le mengolo, kamehla li simolohile ho ntho ea
motso. Ka mohlala, linomoro tsohle li tsoa ho ntho ea **Palo**. Mengolo
eohle e tsoa ho **Mongolo** 'me likarolo tsohle tsa khoutu li tsoa ho **Mosebetsi**. Le
tsona, lintho tsena tsohle li tsoa ho **Ntho**, eo, ha e le hantle, e leng
ntho ea motso ea lintho tsohle.


## Melaetsa

Ho ngola lenaneo ka XOScript ha e le hantle ho bolela
ho romela melaetsa ho lintho. Mokhoa o akaretsang oa ho ngola ho romela molaetsa ho
ntho ke o latelang:

```
<object> <message>
```

Ho fumana hore na nomoro ea **2**, ka mohlala, ke nomoro e arohanang ka bobeli, molaetsa
**e-arohanang-ka-bobeli?** o romeloa ho ntho ea **2**:

```
2 e-arohanang-ka-bobeli?
```

Karabo e tla ba **Nnete** (hape, ntho). Melaetsa e sa tsejoeng hangata
e hlokomolohuoa ke lintho; kahoo ha ho phoso e tla hlaha. Lintho tse ling (mohlala,
linomoro kapa mengolo) li araba molaetsa o sa tsejoeng ka tsela e behiloeng esale pele
(ho eketsehileng ka taba ena hamorao).

Ntho e ka amohela mefuta e meraro ea melaetsa. 

Mofuta           | Palo ea likenyo
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Pele, ho na le **melaetsa ea
unary**, bona mohlala o ka holimo, e se nang likenyo. Ea bobeli,
ho na le **melaetsa ea keyword**, e nang le kenyo e le 'ngoe kapa tse ngata,
ka mohlala:

```
>> x := Palo pakeng-tsa: 1 le: 10.
```

Tabeng ena molaetsa **pakeng-tsa:le:** o romeloa ho **Palo**, e leng
ntho ea motso ea linomoro tsohle. Sephetho e tla ba nomoro e sa reroang
pakeng tsa 1 le 10. Qetellong, ho na le **melaetsa ea binary**, e nang le
tlhaku e le 'ngoe feela le kenyo e le 'ngoe:

```
2 + 3
```

Sena se shebahala joalo ka kakaretso ea lipalo, empa ha e le hantle ke molaetsa o mong feela. Molaetsa
**+** o romeloa ho **2**, ka kenyo **3** e tla khutlisa
karabo **5**. Melaetsa ea binary e lumelloa ho ngoloa ntle le colon.

Melaetsa ea binary e ka hokahanngoa:

```
>> x := 3 + 2 - 1.
```

Karolong ena **+ 2** e qala ho romeloa ho ntho ea **Palo** **3**, e leng
se hlahisang ntho ea Palo **5**, ka mor'a moo **-1** e romeloa ho nomoro
ena. Babali ba hlokolosi ba nepile ha ba hlokomela phapang eo
protocol ena e e bontšang mabapi le tatellano e tloaelehileng ea lipalo ea
li-operator. XOScript e hlokomoloha tatellano ea lipalo molemong oa
ho tsitsa ha tsamaiso ea eona ea melaetsa. Ka lebaka leo, kakaretso:

```
2 + 3 * 5 = 25
```

eseng 17.

Sena se entsoe ka boomo. Masakaneng a ka sebelisoa ho fetola tatellano:

```
2 + (3 * 5) = 17
```

Lintho tse ngata li ikhutlisa e le sephetho ha li araba molaetsa o
itseng. Sena se thusa kaha se khothaletsa puisano e eketsehileng le ntho ena
ka ho e romella molaetsa o latelang:

```
Sephetho ngola:
[' lumela '] khaola-likheo litlhaku-tse-kholo.
```

```
LUMELA
```

Mona, melaetsa e 'meli e romeloa ho ntho ea **Mongolo**: **khaola-likheo**, e lateloe
ke **litlhaku-tse-kholo**.

Karolong e latelang, ts'ebeliso ea khefutso e hlokahala ho bontša
hore molaetsa o mocha oa tla. Ho seng joalo, XOScript e tla ferekana.

```
Sephetho ngola: ['Hello!'], mola-o-mocha.
```

Pele, molaetsa **ngola:** o romeloa letšoaong la pensele o lateloe ke
**mola-o-mocha**. Ntle le khefutso, XOScript e ne e tla nahana hore u batla ho romela
**mola-o-mocha** ho **mongolo** **Hello!**, e leng boiteko ba lefeela.

Tatellano ea ts'ebetso ea melaetsa e tjena: ho tloha ho le letšehali ho ea ho le letona;
qala ka melaetsa e ka har'a masakaneng e lateloe ke melaetsa ea unary. Ka mor'a moo,
melaetsa ea binary 'me u qetelle ka melaetsa ea keyword. Bona mohlala o
ka tlase:

```
Sephetho ngola: 0.5 atametsa-palo + (2 - 1), mola-o-mocha.
```

XOScript kamehla e bala ho tloha ho le letšehali ho ea ho le letona: pele, molaetsa **ngola:**
o romeloa ho Sephetho 'me o lateloa ke molaetsa **mola-o-mocha**. Ka har'a
kenyo ka boeona, XOScript e bala ho tloha ho le letšehali ho ea ho le letona, kahoo **0.5 atametsa-palo**
ebe **+**.

{{note}}
Molaetsa mola-o-mocha o eketsa tlhaku ea mola o mocha mongolong.
Lebitso la molaetsa ona le bululetsoe ke litsamaiso tsa thelekramo.
Melaetsa litsamaisong tsa thelekramo
hangata e ne e sebelisa lentsoe STOP ho tšoaea qetello ea polelo
(kaha matšoao a puo a ne a sa tšepahale kapa a bitsa chelete e ngata).
{{/note}}

Ho feta moo, **atametsa-palo** e etelloa pele ho **+**, hobane ke
**molaetsa oa unary**. Ka lebaka la masakaneng, **2 - 1** e baloa
pele, ka mor'a moo **1** e eketsoa sephethong sa **0.5 atametsa-palo** (1).

Ts'ebetso eohle e tla fana ka sephetho **2**, eo hape e leng karabo
e ngotsoeng. Ka mor'a khefutso ho latela molaetsa mola-o-mocha, o tsamaisang cursor
moleng o mocha. Ehlile, tsela e molemohali ea ho utloisisa ka botlalo tatellano
ea mananeo a XOScript ke ka ho itloaetsa.

Ho bohlokoa ho hlokomela hore ho XOScript, ho fapana le lipuo tse ling tse ngata tsa lenaneo,
likheo ke karolo ea motheo ea syntax ea eona. Haholo-holo
ha ho tluoa ho melaetsa ea binary, likheo li ka baka pherekano
e itseng. Kamehla sebelisa sekheo ka mor'a molaetsa oa binary. U ke ke ua
hokela nomoro ka kotloloho molaetsa, ka mohlala: 

```
3 + 2
```

e fapane le 

```
3 +2
```

Mohlala oa pele (**3 + 2**), o romela
molaetsa **+** ho nomoro **3**, ka kenyo nomoro **2**.
Sephetho, tabeng ena, e tla ba **5**. Mohlaleng oa bobeli (**3 +2**) ,
molaetsa oa unary **+2** o romeloa ho nomoro **3**. Ho ipapisitse le
maemo seo se ka hlahisa sephetho se fapaneng haholo.

## Mekhoa e seng teng

Ho romela molaetsa ho ntho ho bitsa mosebetsi o
hoketsoeng ntho ena tlas'a lebitso leo la molaetsa. Haeba u romela molaetsa
o sa utloisisoeng, ntho e amohelang e tla hlokomoloha molaetsa oa hao
'me e khutlise reference ho eona ka boeona bakeng sa puisano e eketsehileng.
Sena se bitsoa ho fetisa melaetsa ka mamello (tolerant message passing).

Mohlala:

```
Sephetho ngola: Ntho blah, mola-o-mocha.
```

Sena se ke ke sa fana ka phoso. Se tla mpa se hatisa mongolo **Ntho**.


## Phallo ea taolo

Ho XOScript ha ho hlokahale melao e arohaneng ea sebopeho-puo bakeng sa *lupu* le
*li-if*. Polelo ea if ke molaetsa o bonolo feela oa **nnete:** kapa **leshano:**
ho ntho ea **Nnete** kapa ntho ea **Leshano**:

```
2 e-arohanang-ka-bobeli? nnete: {
	Sephetho ngola: ['Peli ke palo e arohanang ka bobeli'], mola-o-mocha.
}.
```
Mohlaleng o fetileng, molaetsa **nnete:** o romeloa ho **Nnete**, (karabo
ea potso: na 2 ke nomoro e arohanang ka bobeli?) E le kenyo ho romeloa
karolo e eketsehileng ea khoutu: ntho ea **Mosebetsi**. Mosebetsi ona o ngola
skrineng hore 2 ehlile ke nomoro e arohanang ka bobeli.

Ha ho hlokahale le melao e arohaneng ea ho ngola bakeng sa *lupu*. Ho
tsamaisa karolo ea khoutu ka makhetlo a mararo, romela feela **\*** ka kenyo
**3** ho **Mosebetsi** oo:

@test5

Karolong ena ea khoutu **i** ke index. Kahoo lekhetlong la pele Mosebetsi
o tsamaisoa, **i** e lekana le 0, lekhetlong le latelang ha o tsamaisoa, **i** = 1 'me
joalo-joalo.

Ha re shebeng mohlala o mong. Ha tafole ea phetolo e hloka ho
hatisoa ho tloha ho *kJ* (kilojoule) ho ea ho *kcal* (kilocalorie) ka mehato ea 100,
bona ka tlase mokhoa o nepahetseng oa ho ngola:

@test599

Mona, nomoro ea mola oa hajoale e fetisetsoa ho paramente
**:line**. Qalong ea mosebetsi, liparamente tsa mosebetsi lia
hlalosoa. Liparamente tse sa sebelisoang li lula li se na letho (**Letho**). Liparamente kamehla
li behoa qalong ea mosebetsi, hang ka mor'a lesakana la pele le kobehileng
'me li etelloa pele ke colon.

Molaetsa **ha-feela:**, ke motsoako oa *lupu* le *boemo*.
Mesebetsi e 'meli e ka hokahanngoa ka molaetsa **ha-feela:**. Mosebetsi o amohelang
o tla tsoela pele ho sebetsa ho fihlela mosebetsi o ka mor'a colon o fana ka sephetho
se fosahetseng. Mohlala:

@test600

Karolong ea khoutu e bontšitsoeng ka holimo **1** e eketsoa ho **x** ha feela
**x** e le ka tlase ho **5**. Ha sena se se se le joalo, mosebetsi oa bobeli
o tla araba ka **Leshano**, ka lebaka leo, ts'ebetso ea
mosebetsi oa pele e tla fela. Hlokomela hore **x** e hlalositsoe ka ntle ho
mosebetsi 'me ke phetoloho ea lefats'e lohle (global). Ho ithuta haholoanyane ka melao ea scoping,
bona khaolo e buang ka Mesebetsi.

## Ho kenya boleng mongolong (string interpolation)

Lethathamo la *kJ/kcal* le ka etsoa hore le
khahlise haholoanyane. Ho ka khethoa hore lethathamo le be tjena:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Ha u fetola sephetho se khethiloeng hore e be template, mokhoa oa sona oa ho ngola
o ka ba:

```
number1 kJ ➞ number2 kcal
```

Sena se bolela hore **number1** e emela boleng ba kJ 'me **number2** e emela
boleng ba kcal. Ena ke tsela eo string interpolation e sebetsang ka eona ho XOScript. Ha ho
hlokahale melao e arohaneng ea sebopeho-puo bakeng sa sena ho XOScript. Romela feela
lentsoe le hlokang ho nkeloa sebaka ho mongolo ka mongolo o nkang sebaka e le
kenyo:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Sephetho:

```
100 kj ➞ 23.9 kcal
```

Molao ona oa ho nkela sebaka o sebetsa bakeng sa molaetsa o mong le o mong o sa hlalosoang o amoheloang
ke ntho ea **mongolo**. Molaetsa o mong le o mong o sa tsejoeng ke ntho ea
**mongolo**, o tla tolokoa ka tsela e latelang: *nkela mongolo oa molaetsa sebaka
ka mongolo o ka har'a kenyo ea molaetsa.* U ka fetola
lenaneo ka tsela e latelang:


@test601


Ho qoba pherekano mabapi le hore na ke molaetsa ofe o ka sebelisoang kapa o ke keng oa sebelisoa e le
sebaka sa ho nkela, ho molemo ho sebelisa letšoao la template joalo ka &lt; &gt;
bakeng sa likarolo tsa mongolo ka har'a template tse
hlokang ho nkeloa sebaka.

## Boleng bo khutlisoang

Ho araba molaetsa ho sebelisoa motsu oa ho khutlisa
(*<-*). Mohlala o latelang o bontša hore na u ka theha mosebetsi
oa ho bala liperesente joang:

@test602

Ka mor'a hore mosebetsi o hlalosoe 'me o abeloe phetoloho ea **percentage**,
molaetsa **sebelisa-ho:le:** o romeloa ka likenyo **100** le **7**.

Sena se tla tsamaisa mosebetsi o sebelisitsoeng ho **100** le **7**, ke hore, 7% ea 100.
Ka ho sebelisa motsu oa ho khutlisa, karabo e khutlisoa ho tloha mosebetsing ho ea
lenaneong le leholo.

## Ho atolosa

Leha khoutu ena e nepahetse, e na le bothata
hobane tatellano ea likenyo e tlameha ho hopoloa. Kahoo, hobaneng re sa
e ngole tjena: *7 percent of: 100 *? Seo se ne se tla shebahala e le sa
*tlhaho* haholoanyane. Ho etsa hore sena se khonehe, re tlameha ho fetola ntho ea motsoali ea
**7**, e leng ntho ea **Palo**, e le hore e utloisise
molaetsa **percent of:**. Sena se ka finyelloa ka ho romela **ha-ho-fihla:etsa:** ho
ntho ea Palo, tjena:

@test603

Kaha liperesente, tabeng ena, ke nomoro ka boeona, re supa ho uena,
lentsoe la sehlooho la *uena*. Ka bokhutšoanyane, letšoao uena le bolela: *romela molaetsa ona
ho nna ka sebele*.

# Lintho

{{messages}}

Ntle le ho fetola le ho atolosa lintho tse seng li le teng, u ka boela ua theha
lintho tse ncha ka bouena feela ka ho romela molaetsa **ncha**. Ha re re
u batla ho theha ntho ea invoice e qobellang tatellano ea linomoro,
tabeng eo, pele u tla hloka ntho ea invoice.

Ka ho tseba hore ntho e 'ngoe le e 'ngoe e tsoa ho ntho e 'ngoe, eo le eona
qetellong e simolohang ho ntho ea motso ea lintho tsohle e bitsoang Ntho,
ho tlameha ho etsoa qeto ea hore na ntho ea hao e ncha e tla thehoa holim'a efe ea
lintho tseo tse ling. Ntho ea hao e ncha e rua thepa eohle ea
ntho eo e thehiloeng holim'a eona, ke hore, eo molaetsa **ncha**
o neng o romeloa ho eona qalong.

Mohlaleng ona ho khethoa ntho e sa nkeng lehlakore, e se nang
thepa e ngata e ruiloeng. Sena se fana ka khetho e bonolo, hobane tabeng eo
ntho e ncha e ka thehoa holim'a ntho ea motso ka boeona e leng
**Ntho**. Mokhoa oa ho ngola tsamaiso ea invoice e reriloeng o tla ba
tjena:

@test604

Nomoro ea invoice ea hajoale e bolokoa ka har'a ntho, ke ka hona ho nang le
lentsoe la sehlooho la **ea-hao** le behiloeng ka pel'a eona. Sena se bitsoa *thepa* (property);
lintlha tse ling li tla latela.

Likhoebo tse ling li khetha ho kenyelletsa selemo linomorong tsa invoice.
Tabeng ena, u ka theha ntho e ncha ea invoice e thehiloeng holim'a
ntho ea invoice ea pele, empa e fang mosebelisi oa eona monyetla oa
ho kenya selemo se itseng:

@test605

Ha ho hlokahale ho ngola ts'ebetso ea molaetsa **palo**
hape, kaha o ruiloe ho **ntho ea invoice** e ngotsoeng pejana;
ka lebaka leo, khoutu ea khale e ka sebelisoa hape. XOScript ha e na likhopolo
tse kang li-class le likhopolo tse ling tse amanang. Sena se bolela hore lintho li ka
rua feela ho lintho tse ling, e leng se tsejoang hape e le *lefa la prototype*
(prototypical inheritance).

Joale, ha re khutleleng thepeng. Thepa ea ntho e ka fihlelleha feela
ho tloha *ka har'a sehlopha sa lintho (object hierarchy)*, kahoo thepa ena
e ke ke ea bonoa ke lintho tse ling.

Ho fapana le lipuo tse ling tsa lenaneo, thepa eohle ea lintho e
bonahala feela ho ntho e thehileng thepa eo le ho lintho tse
tsoang ho eona. 

Mokhoa o sebelisoang hangata ke ho sebelisa ntho e le mofuta oa *moralo* (blueprint),
joalo ka, ka mohlala, tabeng ea li-invoice tse buisanoeng pejana.
Mohlala o mong o motle ke **Point**. Ha re re u theha
lenaneo la khomphutha le etsang lipalo ka ho sebelisa lintlha 'mapeng. U
ka etsa ntho ea **Point** e nang le thepa ea
x-coordinate le y-coordinate, e tla fumaneha
lefatšeng le ka ntle ka melaetsa:

@test606

Molaetsa **=** o bapisa lintlha tse peli ka ho sebelisa molaetsa **le:**.
Papiso ea pele e fana ka **Nnete** kapa **Leshano**. Tsena ke lintho tsa
boolean. Ha u romela molaetsa **le:** ho ntho ea Nnete, 'me
ntho ea kenyo ka mor'a colon le eona e le **Nnete**, u tla
amohela karabo **Nnete** hape. Ha e 'ngoe ea tsona e le **Leshano**, u tla
amohela karabo **Leshano**. Hlokomela hore ntlha e 'ngoe e ke ke ea bala li-coordinate tsa
e 'ngoe. Ho hlokahala ho romela molaetsa ho ntlha e 'ngoe ho kopa
data ena: **x-coordinate** le **y-coordinate**. Ho feta moo, joalo ka ha ho se ho
hlalositsoe, thepa e ka fumanoa feela ka har'a lelapa la
ntho ka boeona. 

Hlokomela hore molaetsa **=** o sebelisoa mona ho etsa papiso ea
lintlha. Ka mokhoa o tšoanang, ho ka be ho sebelisitsoe molaetsa o mong, o kang:
**is:** kapa **equal:**, leha ho le joalo ho sebelisa tlhaku ea **=** hape ho ne ho bonahala
ho loketse tabeng ena.

## Lefa (inheritance)

U ka sebelisa hape khoutu e ngotsoeng pejana ho theha sehlopha se lateloang
sa lintho. Ka mohlala:

```
>> Phoofolo := Ntho ncha.
>> Ntja := Phoofolo ncha.
>> Pudele := Ntja ncha.
```

Tabeng ena, **Dog** e rua boitšoaro bohle le thepa eohle
ea **Animal** 'me, le eona, ntho ea **Animal** e rua boitšoaro bohle ba
**Ntho**, ntho ea motso ea lintho tsohle.


## Ho hatella (overriding)


Mohlaleng o latelang ho thehoa mofuta o mocha oa lethathamo:
**Combination**, oo ho oona ho netefatsoang hore karolo e 'ngoe le e 'ngoe e ikhethile.
Mesebetsi ea lethathamo e sebelisoa hape ka lefa:

@test607

Hlokomela hore na **red** ea bobeli e tlosoa lethathamong joang.

Ka linako tse ling, ho ka hlokahala ho hatella boitšoaro ba ntho.
Ka mohlala, ha ho eketsa linomoro 'me li-yuniti tsa litekanyo li tlameha ho
nkeloa hloohong. Mohlaleng o latelang ho thehoa ntho ea **Size**.
Ntho ena e khutlisa nomoro eo, nakong ea ho eketsa, e nkang
yuniti ea nomoro e lokelang ho eketsoa hloohong. Ntho ea **Palo**
e hlahloba hore na ke *inches* kapa *foot*. Khoutu ea lenaneo
e ka tšoana le e latelang:

@test608

## Ho ipheta (recursion)

Mohlaleng o fetileng, **letšoao** la ho eketsa le hatelloa. Hlokomela
hore qetellong kakaretso ea ho qetela e ntse e tlameha ho etsoa, e leng ho thoeng,
ho etsahala moleng o latelang:

```
>> karabelo := uena + (palo x fektara).
```

Joale, XOScript e utloisisa joang hore **letšoao** lena la ho eketsa le supa
logic ea mantlha ea ho eketsa? Ka mohlala, tlhaloso e 'ngoe
e ka ba hore XOScript e tla romela molaetsa o tšoanang khafetsa ho ntho
e tšoanang eo, le eona, e neng e tla fella ho **lupu e sa feleng**.
Ho hlakile hore sena hase sepheo. Hang ha u romela molaetsa ho ntho,
o neng o tla tsamaisa khoutu e tšoanang hantle, XOScript e tla hlokomela,
tabeng ena, hore ho bolelloa molaetsa o ka tlase, o hatelletsoeng. Kahoo,
lenaneo la hao le tla sireletsoa ka bo eona khahlanong le mofuta ona oa lupu
e sa feleng. Leha ho le joalo, haeba ehlile sepheo sa hao e le ho tsamaisa mosebetsi o tšoanang ho tloha
mosebetsing oa hajoale, ho tla hlokahala ho qala ka ho romela molaetsa
**ipheta**. Tabeng ena, sephetho e tla ba lupu e sa
feleng. Leha ho le joalo ho na le ts'ebeliso e molemo ea mesebetsi e iphetang, ka
mohlala, ha re re u batla ho bala factorial ea nomoro e
fanoeng. Tabeng eo, eketsa feela molaetsa **factorial** ho
Palo:

@test609

Sena se hloka ho ipheta. Ha e le hantle, mosebetsi o hoketsoeng
molaetsa **factorial**, o hloka ho tsamaisoa hape ka har'a mosebetsi oo.
Kahoo, ho hlokahala ho bitsa mosebetsi oa factorial ho tloha ka har'a
mosebetsi oa factorial ka boeona. E le molao, XOScript e tla thibela ts'ebetso ena,
ka lebaka la kotsi ea ho qetella u le ka har'a lupu e sa feleng. Ka lebaka lena,
ho bohlokoa haholo ho etella molaetsa pele ka lentsoe **ipheta**. Sena
se etsoa e le hore XOScript e tsebe hore ke
sepheo sa hao ho tsamaisa mosebetsi o tšoanang, le hore ha ua etsa phoso.

## Lintho tse tšoanang le li-class

Leha xoscript e sa fane ka li-class, ho etsisa boitšoaro bo tšoanang le ba class
ho bonolo haholo. Hatella feela molaetsa ncha.

```
>> Phoofolo := Ntho ncha.
Phoofolo ha-ho-fihla: ['ncha'] etsa: {
	<- uena ncha lokisa.
}.

Phoofolo ha-ho-fihla: ['lokisa'] etsa: {
	ea-hao molumo := ['?'].
	ea-hao maoto  := 4.
}.
```

Karolong ea khoutu e ka holimo, re theha ntho e bitsoang Animal.
Ntho ena e sebetsa e le *moralo* bakeng sa mefuta eohle ea liphoofolo
joalo ka lintja le likatse. Ntho ea motsoali Animal e ngotsoe
ka tlhaku e kholo A ho bontša hore ena ke ntho e tšoanang le class.
Ka mor'a moo re hatella molaetsa ncha ka ho ngola mokhoa oa rona oa ncha.
Tabeng ena o romela molaetsa ncha ho uena, o lateloe ke molaetsa
init. Hobane xoscript e thibela ho ipheta ka kamehla sena se ke ke sa baka
lupu e sa feleng. Ho e-na le hoo, e tla romela molaetsa ncha ho ntho ea motsoali
(Ntho) e leng se hlahisang mohlala o mocha (instance) oa Animal. Kahoo re theha
ntho e ncha, e thehiloeng holim'a ntho e tšoanang eo re e etselitseng mokhoa oa rona oa ncha.
Sena se nepahetse ka ho feletseng. Joale re boetse re romela molaetsa init, sena se netefatsa
hore ntho ea Animal e na le boleng ba kamehla bakeng sa thepa ea eona. Ka kamehla
phoofolo e na le maoto a 4 'me molumo ha o tsejoe (ke ka hona ho nang le letšoao la potso).
Ho theha mohlala o mocha oa Animal ea rona, re ka mpa ra re:

```
>> a := Phoofolo ncha.
```

Joale re fumana mohlala o mocha oa Animal o nang le maoto a 4, molumo o sa tsejoeng le
mokhoa oa init. Joalo ka lipuong tse ling tsa OOP re ka boela ra
atolosa Animal ea rona:

```
>> Ntja := Phoofolo ncha.
Ntja ha-ho-fihla: ['lokisa'] etsa: {
	uena lokisa.
	ea-hao molumo := ['oa bohola'].
}.
```

Re ka leka sena habonolo ka ho eketsa mokhoa oa mongolo:

```
Phoofolo ha-ho-fihla: ['mongolo'] etsa: {
	<- ea-hao maoto mongolo + ea-hao molumo.
}.
```

Ha re kopanye tsohle:

@test13


Ho theha ntho e behiloeng boemong bo itseng ba pele, ke bothata bo
hlahang khafetsa. Ha re re ntho ea **Rectangle** e tlameha ho thehoa,
e le ho bala potoloho le sebaka. Mokhoa o mong oa ho ngola e ka ba:


```
>> Khutlonnetsepa := Ntho ncha.

Khutlonnetsepa ha-ho-fihla: ['bokaholimo'] etsa: {
	<- ea-hao bolelele * ea-hao bophara.
}.
```

Ho hlakile hore ho beha bolelele le bophara ke tlhoko ea pele. Bakeng
sa morero oo, melaetsa **bolelele:** le **width:** e ka eketsoa:


```
Khutlonnetsepa ha-ho-fihla: ['length:'] etsa: { :bolelele
	ea-hao bolelele := bolelele.
}.

Khutlonnetsepa ha-ho-fihla: ['width:'] etsa: { :bophara
	ea-hao bophara := bophara.
}.

```

Joale rectangle ena e ka sebelisoa tjena:


```
>> khutlonnetsepa := Khutlonnetsepa ncha length: 2, width: 3.
Sephetho ngola: khutlonnetsepa bokaholimo.
```

Leha ho le joalo, haeba litlhophiso tsa pele tsa bolelele le bophara li hlokomolohuoa,
ho tla hlaha molaetsa oa phoso:

```
>> khutlonnetsepa := Khutlonnetsepa ncha.
Sephetho ngola: khutlonnetsepa bokaholimo.
```

e tla hlahisa phoso e latelang:

```
Senotlolo ha se fumanehe:bolelele
```

E le ho thibela sena, ho molemo hore rectangle e
lule e e-na le bolelele le bophara ba pele, ka mohlala 0. Kahoo, tabeng
ena, ho hlokahala ho **hatella** molaetsa **ncha**.

@test610

Haeba re hatella molaetsa ncha ha e le hantle re etsisa **class**.

Lefatše la XOScript le tletse mefuta e fapaneng ea lintho, tse
fumanehang lenaneong la hao ho tloha qalong. Likhaolong tse latelang,
lintho tsena tsohle tsa motheo li tla buisanoa.

## Linepe tsa boemo (snapshots)

U ka boloka ntho (hammoho le boemo ba eona ba hajoale) dikeng ka:

```
nthoEaka save-as: ['saved.bin'].
```

Ho kenya ntho hape ho tsoa dikeng:

```
>> nthoEaka := Ntho load-from: ['saved.bin'].
```

Linepe tsa boemo li ka sebelisoa ho boloka boemo bo itseng kapa ho ntlafatsa ts'ebetso.
Ho kenya snapshot ho qoba lexing, parsing le ho lokisa kopo.
Hape, nakong e tlang, melemo e meng ea ts'ebetso e ka hlahisoa
ka li-snapshot, joalo ka ntlafatso ea mekhoa e itseng kapa ho fumana le
ho ntlafatsa litsela tse chesang (hot paths).

{{warning}}
Li-snapshot ke tšobotsi ea liteko, u se ke ua e sebelisa tlhahisong.
Ho bulela litšobotsi tsa liteko, compile ka -D EXPERIMENTS.
{{/warning}}


@test712

# Ntho ea Letho

{{messages}}

Ntho ea Letho
e emela ho se be le letho, kapa ho feta moo, ho ba sieo ha tlhahisoleseling. Ka
linako tse ling, u tla amohela ntho ena e le karabo ea molaetsa, tabeng
ea hore sephetho e be **letho**. Potso ea bohlokoa ka ho fetisisa
eo u ka e botsang ntho ea **Letho** ke: **Letho?**.
Karabo kamehla e tla ba **Nnete**.

```
Sephetho ngola: Letho Letho?.
```

sephetho:

```
Nnete
```

Ntho efe kapa efe ntle le **Letho** e tla araba ka **Leshano**.
Karolo ea khoutu e ka holimo e ka bonahala e le ea filosofi hanyane, empa ntho ea **Letho**
ehlile e na le ts'ebeliso e sebetsang haholo. Ka mohlala, u
tla amohela ntho ea Letho e le karabo haeba u kopa
karolo ea lethathamo e seng teng. U ka boela ua sebelisa ntho ea Letho
haeba u batla ho phatlalatsa phetoloho, empa u sa batle ho fana ka boleng
hajoale. Ho e-na le hoo, u **abela** feela boleng bo ikhethileng ba **Letho**. Ho
XOScript ha hoa lumelloa ho phatlalatsa phetoloho ntle le boleng, joalo ka:


```
>> boleng.
```

Ho e-na le hoo, u tlameha ho ngola tse latelang:

```
>> boleng := Letho.
```

@api_None_base

# Li-boolean

{{messages}}

Ho fapana le lipuo tse ngata tse tsebahalang tsa lenaneo nakong ea ho ngoloa ha sena,
XOScript e fana ka ntho e le 'ngoe feela ea Nnete le ntho e le 'ngoe feela ea Leshano.
Ho hlakisa, nako le nako ha u ngola **Nnete** ha ho bolele hore
ntho e ncha e thehiloe. Ho e-na le hoo, kamehla u sebelisa reference. Sena
se bolela hore ha u ngola tse latelang:

\>\> x := True.

**x** e supa ntho ea **Nnete**. Khoutu ea maemo le lupu le tsona li
hlahloba reference ena. Ho XOScript, moelelo oa **Nnete** le **Leshano**
ha oa tsitsa. Ha e le hantle, lenaneo la XOScript le sisinyeha haholo ke
polelo e kang ena:

True := False.

Sephetho sa liketso tse joalo ha se hlalosoe, leha ho le joalo e ntse e le
ketso e nepahetseng 'me ka hona e lumelletsoe ka molao. Ho feta moo, ho na le ntho ea Bulione,
eo e leng ntho ea motso ea **Nnete** le **Leshano** ka bobeli, kaha ka bobeli
li tsoa ho ntho ea motso. Leha ho le joalo, ntho ea Bulione ka boeona
ha e na ts'ebeliso e sebetsang.

## Maraba

Ela hloko ha u sebelisa **le:** le **kapa:**

```
Sephetho ngola: (Leshano or: Nnete or: Nnete), mola-o-mocha.
Sephetho ngola: (Leshano kapa: Nnete, kapa: Nnete), mola-o-mocha.
```

E hlahisa

```
Leshano
Nnete
```
hobane molaetsa **kapa:** o nka kenyo e le 'ngoe feela. Molaetsa oa pele
o romela **kapa:kapa:** ho Leshano, o seng teng, kahoo ntho e hlokomoloha
molaetsa 'me e ikhutlise (Leshano). Ka lehlakoreng le leng, mola oa bobeli
o romela **kapa:** o lateloe ke **kapa:** e 'ngoe (ka ho sebelisa letšoao la ho hokahanya, ke hore khefutso: ,).


@api_Boolean_base

# Linomoro

{{messages}}

Nako le nako ha u ngola nomoro, ka mohlala 9, -10, kapa 3,12, ka mor'a
skrine, XOScript e tla fetola linomoro tsena hore e be ntho ea **Palo**. U
ka romela melaetsa ho ntho ena ea Palo, kapa u ka abela nomoro
phetoloho 'me ua romela melaetsa ka mor'a moo:

```
10 e-arohanang-ka-bobeli?

>> leshome := 10.
leshome e-arohanang-ka-bobeli?

```

Mekhoa ena ka bobeli ea ho ngola e nepahetse. Ntho ea Palo e araba melaetsa
e latelang...

Boholo ba melaetsa ena bo itlhalosa 'me bo u lumella ho etsa
ts'ebetso ea lipalo kapa lipapiso.

{{note}}
Hlokomela hore u ka sebelisa ≤ ≥ ≠ × le ÷ sebakeng sa tse tšoanang le tsona tsa ASCII.
Ena ke taba ea khetho.
{{/note}}

Phapang pakeng tsa melaetsa ea binary ea lipalo (+) le
mefuta ea eona ea keyword (eketsa:) ke hore ea pele e tla khutlisa
nomoro e ncha, e leng sephetho sa ts'ebetso, athe ka
ea bobeli ntho ka boeona e tla fetoloa. Sena se bontšoa
mohlaleng o latelang:

@test597

Mohlaleng o ka holimo, b = 4 le a = 3. Ka **eketsa: 2** boleng
ba a bo phahamisoa ka 2, athe **+ 3** e theha nomoro e ncha e
lekanang le a + 3. Ho joalo le ka ts'ebetso e 'ngoe ea lipalo, mohlala,
ho atisa. Ka ho sebelisa letšoao la ho atisa, u tla amohela
ntho e ncha e le karabo. Haeba u sebelisa molaetsa **ngata-ka:**,
u tla atisa nomoro ka boeona.

Ka molaetsa **pakeng-tsa:le:**, ka mohlala ho: **Palo
pakeng-tsa: X le: Y**, u tla fumana nomoro pakeng tsa X le Y. Ka
tsela ena, nomoro efe kapa efe e sa reroang e ka hlahisoa:

```
>> a := Palo pakeng-tsa: 1 le: 10.
Sephetho ngola: a, mola-o-mocha.
```

Ho tloha mofuteng oa 1.4, sehlahisi se kentsoeng sa linomoro tse sa reroang ho xoscript se
sireletsehile ka cryptography ho ea kamoo re tsebang kateng.

U ka hokela **yuniti-ea-palo** nomorong, ka mohlala, **6
liapole**. Molaetsa o mong le o mong o sa tsejoeng ke
nomoro o tla nkoa e le yuniti-ea-palo. U ka fumana yuniti-ea-palo ea
nomoro ka molaetsa yuniti-ea-palo:

Yuniti-ea-palo ha e le hantle ke ntho ea Mongolo e bolokoang le ntho ea
Palo. Yuniti-ea-palo e boetse e hatisoa ka mor'a nomoro ha ho
etsoa **ngola:**. Li-yuniti tsa palo li ka sebelisoa ho eketsa chelete
ka lichelete tse kopaneng, ka mohlala. Ha u eketsa lichelete, u ka kopa
li-yuniti tsa palo. Mohlala o latelang oa lenaneo o bontša molao-motheo ona
ka ho sebelisa sebali sa lichelete sa nalane (kaha sekhahla sa phapanyetsano
se lula se tsitsitse hantle!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Mengolo

{{messages}}

Nako le nako ha mongolo o behoa pakeng tsa **masakaneng le matšoao a qotso** ['...'] ,
XOScript e tla u thehela ntho e ncha ea mongolo. Leha ho le joalo, etsa
bonnete ba hore u sebelisa matšoao a qotso a nepahetseng. Letšoao la qotso
qalong ea mongolo le fapane le le qetellong (sena se u lumella
ho sebelisa letšoao la qotso le le leng ntle le ho hloka ho le escape).

## UTF8

Mengolo ho xoscript hangata e na le mongolo o kentsoeng khoutu ea utf8. Leha
ho khoneha ka theknoloji hore mongolo o be le litaba tsa binary kapa tseo e seng utf8,
ho khothaletsoa ho sebelisa li-blob bakeng sa seo. Li-blob
li fanoa ke plugin ea seva (bona khaolo ea ffi).
Ka kakaretso li-blob/ffi li fanoa
ho latela plugin/sethala, kaha li hokahane le sethala
le moralo (ffi/blobs). Motheo oa puo ea scripting o leka ho
lula o sa itšetlehe ka sethala ho ea kamoo ho khonehang.

## Ho fetola mofuta (casting)

U ka etsa kopi ea ntho e 'ngoe le e 'ngoe
ka mofuta o fapaneng ka ho sebelisa melaetsa e latelang:

Molaetsa | Sephetho
------- | ------
palo    | E fetola hore e be nomoro
mongolo | E fetola hore e be mongolo
bulione | E fetola hore e be boolean
  
Melao e latelang ea **sebetsa**:

molaetsa | Letho     | Bulione            | Palo                  | Mongolo   | Tse ling              
-------- | --------- | --------           | --------              | --------  | --------
bulione  | Leshano   | ha e sebetse       | 0→Leshano ho seng joalo→Nnete | Nnete | Hangata Nnete
palo     | 0         | Leshano→0 Nnete→1 | ha e sebetse          | ['n']→n | Hangata 1
mongolo  | ['None']  | ['False']/['True'] | ['n']                 | ha e sebetse | Ho itšetlehile

## Ho kopitsa

Boleng ho XOScript kamehla bo fetisoa **ka reference**. Lipuong tse ling
ho itšetlehile ka mofuta oa boleng, ho XOScript ho na le tsela e le 'ngoe feela,
ka reference. XOScript ha e ho etse kopi ea boleng. Ho kopitsa ntho,
u hloka ho romela molaetsa **kopitsa**. 

@test611

Mona, u ka be u ne u lebelletse hore sephetho e be Dolly, ho e-na
le Donny. Leha ho le joalo, ha ho joalo kaha mabitso ka bobeli a supa ntho
e le 'ngoe. Ha u sebetsa ka lupu, ho etsahala ntho e tšoanang:

@test612

Ha e le hantle, XOScript **kamehla** e sebelisa li-reference, kahoo ho **:quantity**
lupu e bontšitsoeng ka holimo le eona e bontša reference ea karolo
ka har'a lethathamo.

E le ho kopitsa ntho, u tlameha ho bolela ketso ena
**ka ho hlaka**:

@test613

Ka ho romela molaetsa oa unary **kopitsa** ho mongolo, ntho
e khutlisa kopi ea ntho eona eo ea mongolo. Ho a khoneha ho kopitsa lintho tsa
Palo, lintho tsa boolean, mathathamo le li-dict ka tsela e tšoanang.

U ka boela ua hlalosa ts'ebetso ea hao ea ho kopitsa, sena e bile e le
tlhoko haeba u iketsetsa lintho tsa hao. Ts'ebetso ea kamehla
ea kopitsa bakeng sa lethathamo e etsa kopi e sa tebang (shallow copy), e theha
lethathamo le lecha le nang le likarolo tse tšoanang.

@test614

Tabeng ena, 4 e eketsoa feela ho kopi.
Leha ho le joalo, hobane kopi ha e tebe, lintho tse mathathamong ka bobeli
li a tšoana.

@test615

Kahoo haeba re eketsa 2 lebitsong le leng le le leng ka har'a kopi, lethathamo
la mantlha le lona lea ameha.

Ho lokisa sena re hloka ho etsa **kopi e tebileng** (deep copy). Ketso e joalo ea ho kopitsa
bakeng sa lethathamo e ka ngoloa ka tsela e latelang:

@test616

Hape, hlokomela molaetsa ipheta, molaetsa ona oa hlokahala ho
romeloa pele ho molaetsa kopitsa.

Ho bohlokoa ho hopola hore leha kopi ea ntho
hangata e shebahala joalo ka ea mantlha, ha e le hantle, e ke ke ea
hlola e tšoana. Ntho ea motso e hlalosa molaetsa **equal:**,
o ka sebelisoang ho bapisa boitsebahatso ba lintho. Sheba
mohlala o latelang:

@test617

## Phetolo e sa bonahaleng (implicit conversion)

XOScript e sebelisa **phetolo e sa bonahaleng** ho fetola lintho. Ho hatisa
lethathamo skrineng, XOScript e tla, ka mohlala, romela molaetsa
*mongolo* ka hare ho lethathamo. Sena se ka ba molemo haholo,
haeba u batla ho hatisa lethathamo e le lethathamo le arotsoeng ka likhefutso. Molaetsa
*mongolo* o ka hatelloa: 

@test620

@api_String_base
@api_Format_base


## Mengolo ea seva

Litšobotsi tse latelang tsa Mongolo li eketsoa ke
plugin ea Seva.

@api_String_server

# Mesebetsi

{{messages}}

U ka kopanya khoutu pakeng tsa { le }, ebe e fetoha mosebetsi.
Ho xoscript re boetse re sebelisa lentsoe task ka linako tse ling kapa feela
sekotoana sa khoutu.

U ka tsamaisa mosebetsi ka ho romela molaetsa *qala*.


```
{ Sephetho ngola: 123, mola-o-mocha. } qala.
```

Haeba mosebetsi oa hao o nka likenyo, sebelisa **sebelisa-ho:**.

```
{ :a Sephetho ngola: a, mola-o-mocha. } sebelisa-ho: a.
```

Bona le mehlala e ka tlase.
Ka lebaka la moralo o bonolo, mosebetsi o ka ba le sebaka se le seng feela
sa ho khutla. Ho qoba boima bo eketsehileng kapa ho kenya maemo ka har'a a mang haholo,
u ka sebelisa tsamaiso (e leng ho tšoanang le ho sebelisa
letšoao la ho atisa ka kenyo 1):

```
{
  (a = 1) nnete: { x := 1. }, khaola.
  (a = 2) nnete: { x := 2. }, khaola.
} tsamaiso.
```

Ka tsela ena, (a = 2) e ke ke ea hlahlojoa haeba a = 1.
Hape, ha u hloke melaetsa ea nnete e kenngoeng ka har'a e meng ka tsela ena.
Nako le nako ha u iphumana u kenya maemo ka har'a a mang, nahana
ka molaetsa tsamaiso. O ka etsa hore khoutu ea hao
e be bonolo ho baloa.


Lena ke leraba la bohlokoa:

```
{
	Leshano leshano: {
		Sephetho ngola: ['Qeta loop.'].
	}, khaola.
	
	Sephetho ngola: ['U se ke ua mpontša.'].

} tsamaiso.

```

Tabeng ena, mongolo 'Dont show me' o tla bontšoa.
Hobane **khaola** e romeloa ho Leshano. Haeba u batla ho etsa
khaola, e tlameha ho romeloa e le molaetsa ho **Nnete**.
 

```
{
	Leshano eseng nnete: {
		Sephetho ngola: ['Qeta loop.'].
	}, khaola.
	
	Sephetho ngola: ['U se ke ua mpontša.'].

} tsamaiso.

```

E tla sebetsa kamoo ho lebelletsoeng.

## Mekhelo (exceptions)

Mekhelo e ka sebetsoa tjena:

```
{ Kabelo 1 } tšoasa: { Kabelo 2 }, qala.
```

U ka boela ua baka phoso lenaneong la hao ka boomo; 'me
ka ho etsa joalo, ua bulela sekotoana sa ho e sebetsa. Sena se etsoa ka ho romela
molaetsa **phoso:** ho mosebetsi oa hajoale joalo ka ha ho bontšitsoe setšoantšong
se latelang:

```
{
mosebetsi-ona phoso: ['Ijoo!'].
} tšoasa: { :tlolo
Sephetho ngola: tlolo.
}, qala.
```

## Ho kenya boleng

XOScript e fa mesebetsi monyetla oa ho kenya boleng ka har'a eona. Joale, sheba
mosebetsi o ka tlase:

```
>> ho-romela := {
	Lengolo-Litaba ho: ea-hao recipient.
}.
ho-romela beha: ['recipient']
boleng: ['info@recipient.org'].
ho-romela qala.
```


Setšoantšo sena se bontša mosebetsi oa maikutlo, o romelang lengolo-tsebiso
atereseng ea imeile kapa ho **moamoheli**. Moamoheli enoa a ka kenngoa
ka har'a mosebetsi, ho tloha ka ntle le pele mosebetsi o qala, ka ho romela
molaetsa **beha:boleng:** ho mosebetsi. Ka ho etsa joalo, boleng ba
**moamoheli** bo behoa esale pele ka har'a mosebetsi. Boleng bona bo ka boela ba fetoloa
'me mosebetsi oa ka tsamaisoa hape. Ona ke mokhoa o molemo ha u sebelisa
lintho tsa Task.

## Mesebetsi e se nang letho

Mesebetsi e se nang letho ha ea lumelloa. Ka khopolo mosebetsi o se nang letho o ne o tla shebahala
tjena: **{}**, leha ho le joalo XOScript e nka sena e le phoso ea puo. Haeba
u batla ho phatlalatsa mosebetsi o se nang letho, u ka sebelisa ntho ea Letho:

```
>> kabelo := Letho.
```

Leha sena e se mosebetsi oa 'nete, empa e le ntho ea Letho, molaetsa qala
o ntse o ka romeloa:

```
>> karabelo := kabelo qala.
```

Ha e le hantle sena se tšoana le:

```
>> karabelo := Letho qala.
```

Hobane ntho ea **Letho** ha e tsebe molaetsa **qala**, e
tla ikhutlisa e le karabo, e siea karabo hape e le **Letho**.
Kahoo, ha ho hlokahale ho ba le mosebetsi o se nang letho. Ka lebaka la moralo o
motle oa puo ea lenaneo XOScript, u ka mpa ua sebelisa ntho ea Letho
bakeng sa sena.

## Dynamic Scoping

Ha Mosebetsi o hloka phetoloho empa o sa e fumane,
o tla hlahloba liphetoloho tsa Mosebetsi o o **bitsitseng**,
'me o tsoele pele ho hlahloba ho nyolosa ketane ea Mesebetsi.
Ts'ebetso ena ea ho batla e tsoela pele ho fihlela phetoloho e fumanoa.
Haeba phetoloho e ntse e sa fumanoe, ho tla hlaha molaetsa oa phoso. Mokhoa ona oa ho batla
phetoloho o bitsoa **Dynamic Scoping**.

Ho bontša molao-motheo ona:

@test618

@api_Code_base

# Ntho ea Motso

{{messages}}

Ntho e bitsoang **Ntho** ke ntho ea motso ea lintho tsohle ho
XOScript 'me e fana ka litšobotsi tsa motheo tsa puo. 

Molaetsa o romeloang khafetsa ka ho fetisisa
ke **ha-ho-fihla:etsa:**, o atolosang mesebetsi ea ntho. Molaetsa
ona o amoheloa ke ntho ea motso, eo ka lebaka leo e hokelang
mosebetsi o boletsoeng molaetsa, 'me ka ho etsa joalo e atolosa ntho
e tsoang ho eona.

## Mekhoa e tšoarang tsohle (catch-all)

Ka tloaelo haeba u romela molaetsa o sa lumellaneng le
mokhoa ka har'a ntho, oa hlokomolohuoa. Leha ho le joalo, u ka hlalosa
seo ho thoeng ke **mekhoa ea boselamose** kapa mekhoa ea **catch-all** e tla
bitsoa haeba molaetsa o sa utloisisoe ke ntho.

Ho na le mekhoa e 4 ea catch-all. Molaetsa o mong le o mong o lumellana le
palo e itseng ea likenyo.

Molaetsa oa catch-all | Palo ea likenyo
-------------------- | -------------------
araba:               | 0
araba:le:            | 1
araba:le:le:         | 2
araba:le:le:le:      | 3


@test619

## Melaetsa ea lenaneo

Ho e-na le ho romela molaetsa ka kotloloho ho ntho, o ka boela oa
romeloa ka phetoloho. Ho etsa joalo, u sebelisa molaetsa
**molaetsa:likenyo:**. 

@test396

@api_Object_base

# Mathathamo

{{messages}}

XOScript e tseba mefuta e 'meli ea lipokello: *mathathamo* le *li-dict*.
**Mathathamo** ke lipalo tsa lintho ka *tatellano e tsitsitseng*. Li-dict ha li na
tatellano, ho e-na le hoo, li tšoana le lenane le nang le senotlolo (kapa lentsoe) le
boleng ba sona bo lumellanang. Mathathamo a ka bapisoa le li-array (PHP, Java, C)
le li-list (Python). Li-dict li ka bapisoa le li-associative array (PHP) kapa
li-dictionary (Python) lipuong tse ling tsa lenaneo. E le ho theha
Lethathamo le lecha ngola:

```
>> fibonacci := Lethathamo ncha.
```

Mathathamo ana a se nang letho a ka tlatsoa ka ho sebelisa **eketsa-qetellong:** :

```
fibonacci eketsa-qetellong: 0.
fibonacci eketsa-qetellong: 1.
fibonacci eketsa-qetellong: 1.
fibonacci eketsa-qetellong: 2.
fibonacci eketsa-qetellong: 3.
fibonacci eketsa-qetellong: 5.
fibonacci eketsa-qetellong: 8.
fibonacci eketsa-qetellong: 13.
```

Haeba re ngola lethathamo skrineng:

```
Sephetho ngola: fibonacci, mola-o-mocha.
```

Re tla bona:

```
Lethathamo ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Ho e-na le eketsa-qetellong u ka boela ua sebelisa ; ho eketsa likarolo lethathamong:


```
>> fibonacci := Lethathamo ncha ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Li-semicolon (;) kaofela ke melaetsa ea binary e kenyang
boleng ka har'a lethathamo.

## Ho hokahanya (chaining)

Ha re re u na le lethathamo le kang:

```
>> x := Lethathamo ncha ; 1 ; 2 ; 3.
```

Haeba u batla ho hlakola karolo ea pele le ea ho qetela, molaetsa
oa hao o ne o tla ba:

```
x ntsha-ea-pele ntsha-ea-ho-qetela.
```

Ka bomalimabe, mokhoa o fetileng oa ho ngola o ke ke oa sebetsa hantle.
Molaetsa **ntsha-ea-pele** o khutlisa karolo ea pele ea lethathamo, eo,
le eona, e tla ba moamoheli oa molaetsa **ntsha-ea-ho-qetela**. Kahoo,
molaetsa **ntsha-ea-ho-qetela** ha o romeloe ho **x**, empa ho 1. Tharollo
e ka khonehang bothateng bona e ka ba ho etsa lipolelo tse peli tse arohaneng,
tse kang: 

```
x ntsha-ea-pele.
x ntsha-ea-ho-qetela.
```

Leha ho le joalo, sena ha se sebetse hantle, haholo-holo ha u hloka ho
hlakola likarolo tse fetang tse peli. Ka hona, XOScript e fana ka
sebopeho se seng sa melaetsa bakeng sa maemo a mofuta ona. Ka
mehahong ea melaetsa e **meng**, likarabo tsa lintho lia hlokomolohuoa
'me u tla fumana ntho e amohelang e le karabo, khafetsa.
Sebopeho sa melaetsa se **seng** se qalisoa ka ho romela
molaetsa **etsa** ho ntho 'me sebopeho sa melaetsa se **seng**
se ka felisoa ka ho romela molaetsa **ho-felile**. Mohlaleng
o bontšitsoeng, sena se ka sebelisoa ka tsela e latelang:

```
>> x := Lethathamo ncha ; 1 ; 2 ; 3.
x etsa ntsha-ea-pele ntsha-ea-ho-qetela ho-felile.
```

@api_List_collections

# Li-dict

{{messages}}

**Lethathamo le Bukantswe ka bobeli ke lipokello. Leha ho le joalo, ho fapana le
lethathamo, dict **ha e na** tatellano. Phapang e 'ngoe pakeng tsa tsena tse peli
ke hore dict e entsoe ka lipara tsa lintho. Ntho e 'ngoe e sebetsa e le kenyo (kapa
lentsoe la sehlooho) e le ho batla ntho e 'ngoe. Mohlala o motle oa
lethathamo ke lethathamo la litheko, le kang:


```
>> menyu := Bukantswe ncha
	beha: ['£5'] sebakeng: ['phae ea liapole'],
	beha: ['£6'] sebakeng: ['kuku ea lihoete'],
	beha: ['£3'] sebakeng: ['fudge'].
```

Joalo ka lethathamong, molaetsa beha:sebakeng:
o sebelisoa ho eketsa ntho lethathamong. Phapang ke hore, ho fapana le
lethathamo, lintho tse peli lia hokahanngoa. Ntho ea pele ke, joalo
ka lethathamong, ntho eo u tla e boloka lethathamong. Ntho ea bobeli
hase boemo ba eona ka har'a pokello, empa ke **kenyo**
e nolofalletsang ntho e fetileng ho fumanoa hamorao. Ka
bokhutšoanyane, dict e sebetsa hanyane joalo ka bukantswe; kahoo, ka ho sebelisa lentsoe la sehlooho
moelelo o ka fumanoa. Ka mohlala, ho fumana ho tsoa
lethathamong le boletsoeng ka holimo theko ea fudge:

```
>> price := menyu sebakeng: ['fudge'].
```

U ka boela ua sebelisa mokhoa o mokhutšoanyane oa ho ngola:

```
>> price := menyu ? ['fudge'].
```

Haeba likenyo tseo u li sebelisang ho boloka lintho li se na likheo
('me li sa thulane le melaetsa e meng e hlalositsoeng esale pele),
mokhoa o latelang oa ho ngola o ka sebelisoa hape:

```
>> menyu := Bukantswe ncha
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Ha ho pelaelo hore mokhoa o ka holimo oa ho ngola o baleha ka tlhaho haholoanyane.
Ho kopa theko ea
fudge, mokhoa o latelang o nolofalitsoeng oa ho ngola o ka sebelisoa:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Faele

{{messages}}

Ntho ea **Faele** e fana ka phihlello ea motheo ho tsamaiso ea lifaele.
U ka sebelisa ntho ena ho bala lifaele tsohle ka har'a phetoloho ka
nako e le 'ngoe, kapa ho ngola liphetoloho lifaeleng ka nako e le 'ngoe. Ho bala mola ka mola
le hona hoa tšehetsoa. Tsena ke ts'ebetso e tloaelehileng ka ho fetisisa ea I/O ea lifaele
puong ea scripting. Ts'ebetso e tsoetseng pele ea lifaele e hloka
ts'ebeliso ea FFI ka plugin ea seva kapa plugin e arohaneng ea IO.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Letsatsi/Nako

{{messages}}

Bakeng sa ponahatso e hlophisitsoeng ea nako le letsatsi, XOScript e sebelisa
ntho ea **Motsotso-nako**. Haeba ntho e ncha ea Motsotso-nako e hatisoa skrineng,
letsatsi le nako ea hajoale lia bontšoa:

```
Sephetho ngola: Motsotso-nako ncha, mola-o-mocha.
```

E ka hlahisa ntho e kang:

```
2020-10-10 12:16:39
```

Ho boetse ho bonolo ho bala likarolo tse ikhethileng tsa nako. Kahoo, ka
mohlala, haeba ho hlokahala feela ho tseba selemo sa hajoale, molaetsa
**selemo** o ka romeloa ho motsotso-nako 'me, le eona, karabo e tla ba
ntho ea Palo e nang le selemo feela:

```
>> m := Motsotso-nako ncha.
Sephetho ngola: m selemo, mola-o-mocha.
```

@api_Moment_system

# Lenaneo/StdOut

{{messages}}

Ntho ea Lenaneo e emela app e ntseng e sebetsa hajoale. Ntho ena
e fana ka mesebetsi ea ho tsamaisa litaelo tsa sistimi, ho kenyelletsa mananeo a manyane,
ho bala likenyo le tse ling. Mesebetsi eohle e amanang le sistimi.

## StdOut

Sephetho ke ntho ea sephetho se tloaelehileng (standard output). Ha e le hantle e na le mekhoa e 'meli:
**ngola:** le **mola-o-mocha**. Molaetsa ngola: o sebelisoa ho romela mongolo
ho stdout, molaetsa mola-o-mocha o hatisa tlhaku ea mola o mocha.
Ho e-na le **mola-o-mocha** u ka boela ua sebelisa \\n.

Mohlala:

```
Sephetho ngola: ['Hello World'], mola-o-mocha.
```

sephetho:

```
Hello World
```

## Limodule/Li-plugin

Lefatše la XOScript le ka atolosoa ka lintho tse ncha tsa sistimi, ka
ho kenya limodule . Ntho e ncha ea sistimi e ka eketsoa lefatšeng la
XOScript ka ho beha faele ea module (hangata faele e nang le sehlomathiso sa .so
) ka har'a foolara ea mods. 

Ha u romela molaetsa ho ntho e fumanehang ka
module ea plugin, e tla kenngoa ka bo eona ke XOScript.

U ka boela ua ingolela li-plugin. Li-plugin li ngoloa ka
Puo ea Lenaneo ea C. U ka fumana mohlala oa plugin sephutheloaneng sa khoutu
ea mohloli tlas'a src/plugins/example.


## Ho iponahatsa (reflection)

Ho na le mekhoa e fapaneng ea ho hlahloba
sistimi nakong ea ts'ebetso ea lenaneo. XOScript e na le mekhoa e 'maloa ea
ho fumana hore na ke lintho life tse teng le hore na lintho tsena li araba
melaetsa efe. Pele, ntho e 'ngoe le e 'ngoe e ka botsoa hore na ke **mofuta** ofe,
leha ho le joalo mefuta ho XOScript e feto-fetoha 'me ka hona ha e tšepahale.

Ho boetse ho khoneha ho botsa ntho ea Lenaneo hore na
ntho e itseng e se e le teng lenaneong:

```
Lenaneo Sesebelisoa nnete: { ... }.
```

Tabeng ea lebitso la ntho
le entsoeng ka letšoao le le leng feela, ho molemo ho sebelisa
mokhoa o latelang oa ho ngola ho qoba pherekano:

```
Lenaneo fumana: ['X'], nnete: { ... }.
```

Ntle le ho botsa ka lintho, ho boetse ho khoneha ho botsa
ntho ea Lenaneo ka melaetsa. Ka mohlala, e ka botsoa hore na
ntho ea **Palo** e tseba molaetsa **pakeng-tsa:le:**, ka tsela
e bontšitsoeng ka tlase:

```
Lenaneo Number: ['between:and:'], mola-o-mocha.
```

@api_Program_system

# seva

{{messages}}

Plugin ea Seva ho xoscript e fana ka mesebetsi ea ho
theha likopo tsa lehlakoreng la seva. Ho kenya plugin
ea seva sebelisa:

```
Server lokisa.
```

Ho u nolofalletsa ho boetse ho khothaletsoa ho kenya
lifaele tsa webtools.xo le template.xo.

```
Lenaneo sebelisa: ['webtools.xo'].
Lenaneo sebelisa: ['template.xo'].

```

## Litlhophiso tsa seva

U ka beha litlhophiso tse latelang tsa seva:

```
	# boleng ba tloaelo bo fanoe
	# kahoo haeba o sa behe letho, boleng bona
	# bo tla sebelisoa...

	Lenaneo 
	tlhophiso: ['max-postfields']
	boleng: 40.

	Lenaneo 
	tlhophiso: ['max-contentlength']
	boleng: 2000000. # 2MB

	Lenaneo 
	tlhophiso: ['max-time']
	boleng: 5000. # 5sec

```

## Lumela lefatše

Lena ke lenaneo le bonolo haholo la webo leo u ka le sebelisang le
seva e tloaelehileng ea CGI joalo ka Apache2, NGINX, OpenHTTPD kapa seva efe kapa efe e
tsebahalang.

```
#!/bin/xo

Server lokisa.
Lenaneo sebelisa: ['webtools.xo'].

>> tokomane-webo := Tokomane-ea-Webo ncha.

tokomane-webo ntša: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Haeba u sa batle ho sebelisa ntho ea Tokomane-ea-Webo, ho lokile, empa
joale u tlameha ho ingolela lihlooho tsa HTTP:

```
#!/bin/xo
Sephetho ngola: ['Content-type: text/html; charset=utf-8 \n\n'], mola-o-mocha.
Sephetho ngola: ['lumela lefatše!'], mola-o-mocha.
``` 

## Kopo

Ntho ea Kopo-HTTP e ka sebelisoa ho fumana data ea GET/POST/COOKIE le
UPLOAD:

```
>> kopo-http  := Kopo-HTTP ncha.
>> search   := kopo-http get: ['search']. # ?search=books
>> password := kopo-http post: ['password']. # ho tsoa foromong
>> tse-khethiloeng := kopo-http get-lethathamo: ['sel[]']. #?sel[]=1&sel[]=2
>> tse-khethiloeng := kopo-http post-lethathamo: ['sel[]'].
>> khuki   := kopo-http cookie: ['session-id'].
>> kenyo-faele   := kopo-http upload: ['file'].
>> tsela-ea-nakoana := kenyo-faele ? 1.
>> lebitso-la-faele := kenyo-faele ? 0.
```

## Maxpost/bolelele

Palo e phahameng ea kamehla ea masimo a post ke 40 'me bolelele bo phahameng ba kamehla
ba litaba ke 2MB. Ho e beha ka tsela e fapaneng bakeng sa script ka 'ngoe:

```
Lenaneo tlhophiso: ['max-contentlength'] boleng: 1. 
Lenaneo tlhophiso: ['max-postfields'] boleng: 1. 
```

{{note}}
Haeba bolelele ba litaba bo feta bo phahameng, ts'ebetso
ea bolaoa hobane re se re sa kholiseha
hore payload e ntse e bolokehile.
{{/note}}

Moeli oa maxtime o etsa qeto ea nako e telele ka ho fetisisa ka ms
ea ho bala stdin/postdata.

```
Lenaneo tlhophiso: ['max-time'] boleng: 5000. # 5sec
```

Sena se sebetsa feela ho ho bala I/O ea post, ho thibela
litlhaselo tse kang slowloris. Haeba ehlile u batla ho beha moeli
oa nako ea ts'ebetso ea ts'ebetso efe kapa efe sebelisa alarm ea Lenaneo.

## Database

Ntho ea Database e ka sebelisoa ho botsa MariaDB/MySQL.
Ho hokela database etsa:

```
>> db := Maria-DB ncha moamoheli: ['localhost'],
	lebitso-la-mosebelisi: ['xo'],
	phasewete: ['pass123'],
	lebitso-la-database: ['xobase'],
	hokela.

```

Ho kenya rekoto sebelisa:

```
>> liparamente-tsa-patlo := db potso: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], liparamente: ( Lethathamo ncha ; ['abc'] ; 12.35 ; 6 ). # lipotso tse nang le liparamente

{  liparamente-tsa-patlo phetha. db tiisa. }
tšoasa: { :e db khutlisetsa-morao.  }, qala.
```

Hlokomela hore xoscript e sebetsa *feela* ka li-transaction 'me ha e ho etse autocommit.
Haeba autocommit e ke ke ea timoa u tla fumana phoso ea khokahano.
Kamehla sebelisa ho tlama liparamente (parameter binding) bakeng sa lipotso, le ka mohla u se ke ua kenya seo mosebelisi a se kentseng ka kotloloho
ho SQL.

Fumana id e kentsoeng tjena:

```
Sephetho ngola: ['E KENTSOE: '] + liparamente-tsa-patlo insert-id, mola-o-mocha. # insert id
```

Ho lata lirekoto:

```
>> liparamente-tsa-patlo :=
db
	potso: ['SELECT * FROM book order by id desc limit 2'], 
	lata: { :lera 
		Sephetho ngola: lera id + [' '] + lera description + [': '] + lera price, mola-o-mocha.
	}. # ho lata mela

```

## Liboka (sessions)

Bakeng sa ho boloka nako e telele u ka boloka le ho lata data ho ntho ea seboka.
Pele theha **Tokomane-ea-Webo** e ncha. Ntho ea Tokomane-ea-Webo e kopanya
kopo, lihlooho, HTML le seboka. Lebaka ke hore, nako le nako ha u
etela sebaka sa marang-rang ka sebatli sa hao, u bona HTML feela. Empa
Tokomane-ea-Webo eohle e boetse e entsoe ka **Lihlooho**. Ka mohlala,
likarabo tse ngata tsa HTTP li kenyelletsa hlooho e kang: Content-type:text/html ho
bolella sebatli hore data e latelang e lokela ho bontšoa e le HTML
(eseng ho jarolloa joalo ka faele, ka mohlala). Liboka ke tsela ea ho
boloka data ea mosebelisi pakeng tsa likopo. Ho latela data ena re hloka
ho beha cookie, cookie ena le eona e behoa ka Hlooho. Ke ka hona
tsohle li kopanang ka har'a Tokomane-ea-Webo (hobane ke tokomane e felletseng
e nang le lihlooho le HTML kapa data e 'ngoe).


```
# Pele re etsa mohlala o mocha oa Tokomane-ea-Webo
>> webo := Tokomane-ea-Webo ncha.

# Joale re qala kopano, sena se tla hlahisa Hlooho bakeng sa cookie le
# ho etsa faele ho boloka data ea hao, e amanang le cookie eo
>> kopano := webo qala-seboka.

# Joale re ka tšoara kopano joalo ka pukuntsoe
kopano userid: 123.
```

Ho senya seboka (ha u tsoa):

```
webo senya-seboka.
```

## Lihlooho (headers)

Tokomane-ea-Webo e boetse e u lumella ho beha lihlooho tse ling tse tsebahalang.
Ka mohlala, haeba u batla ho isa mosebelisi ho URL e 'ngoe:

```
webo eya-ho: ['/other.html'].
```

Ka tlas'a hood, taelo ena e boetse e hlahisa hlooho ea HTTP e lokelang ho romeloa
hammoho le data e 'ngoe ea hao kapa HTML ho laela sebatli ho ea
atereseng e boletsoeng.

Ho eketsa hlooho ea hao:

```
webo hlooho: ( 
	Hlooho-ea-HTTP ncha
	senotlolo: ['Content-Length']
	boleng: 400
).
```

Ho bontša leqephe la 404:

```
webo ha-e-fumanehe: ['Oho..'].
```


## Li-template

Tsamaiso ea kamehla ea template e bonolo haholo. Ha o hloke ho ithuta
syntax e ncha ea template. Hape, enjene ea template e netefatsa karohano ea 'nete
pakeng tsa ponahalo le logic ea khoebo.

Ho theha template ho tsoa faeleng:

```
>> tpl := webo thempleite: ['templates/ux.tpl'].
```

Tsamaiso ea template e sebelisa matšoao. 
Ho na le mefuta e meraro ea matšoao: matšoao a ho khaola, matšoao a ho manehela le
matšoao a sebaka. Khopolo ea motheo e bonolo haholo, u khaola
libaka tse tsebahatsoang ke matšoao a ho khaola 'me u ka li manehela
libakeng tse tsebahatsoang ke matšoao a ho manehela. U ka kenya mengolo ka har'a
matšoao a sebaka.

Kahoo ka mohlala, ha ho fanoe ka template e latelang, ha re kenye
lejoe la bohlokoa ka lebokoseng la mabenyane 'me re eketse leibole ea theko.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

U ka etsa sena ka tsela e latelang:

```
>> gem := tpl khaola: ['gem'], kopitsa.
gem price: 99.
tpl manehela: gem sebakeng: ['jewels'].
webo ntša: tpl hlophisa.
```

Mola oa ho qetela o romela feela template e le mongolo ho moreki (client)
hammoho le lihlooho tsa HTTP tse hlokahalang.

Sephetho:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ho fana ka lifaele tse kentsoeng ke basebelisi ka mokhoa o sireletsehileng u ka itšetleha ka passthru:

```
>> e-kentsoeng := ['smile.gif'].
Server fetisa: e-kentsoeng sehlongoapele: ['/uploads/images/'].
Lenaneo qeta.
```

Sena se tla fana ka litaba tse kentsoeng ke mosebelisi ka mofuta o nepahetseng
oa mime. Ke mefuta ea mime e lethathamong le lumelletsoeng feela e tšehetsoang:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF le SVG.
Lifaele tsa SVG, ZIP le GZIP li romeloa e le download, hobane SVG
e ka ba le li-script tse neng li tla sebetsa sebakeng sa hao sa marang-rang.
Mokhoa ona o thibela litlhaselo tsa TOCTOU, path traversal,
ts'ebetso ea khoutu e mpe (injection), litlhaselo tsa symlink,
litlhaselo tsa DDoS (moeli oa faele = 50MB), litlhaselo tsa sniffing le
mathata a mang a fapaneng a ts'ireletso.


## JSON

Ho kenya ntho khoutung ea JSON:

```
>> json := ( JSON jsonify: ( 
	Bukantswe ncha beha: ( 
		Lethathamo ncha ; 1 ; 2 ; 3
	) sebakeng: ['abc']
)).
```

Ho fetola JSON hore e be ntho ea xoscript:

```
>> pkt := ((JSON ntho: json) abc ? 1).
```

JSON e nang le maemo a fetang 100 a ho kenngoa ka har'a e 'ngoe e hanoa e le e fosahetseng.

Ho ntša Bukantswe ka kotloloho e le json ka lihlooho tse nepahetseng:

```
webo json: pkt.
```


## Regex

U ka sebelisa regular expressions ka ho theha paterone.
Ka mohlala ho tšoantša li-href le li-target tsa li-hyperlink:

```
Paterone ncha: ['href="([^"]+)" target="([^"]+)"'].
```

Joale, sebelisa paterone ho mongolo oa sehlooho tjena:

```
moralo tumellano: sehlooho etsa: { :m :x .... }
```

Mohlala o felletseng:

```
>> sehlooho := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> moralo := Paterone ncha: ['href="([^"]+)" target="([^"]+)"'].
>> phello  := moralo tumellano: sehlooho etsa: { :m :x
	Sephetho ngola: m, mola-o-mocha.
	Sephetho ngola: x, mola-o-mocha.
	<- ['XXX'].
}.
Sephetho ngola: phello, mola-o-mocha.
```

## Marang-rang

Sebelisa ntho ea Marang-rang ho etsa kopo ea webo.
Ntho ea Marang-rang kamehla e romela kopo ea POST, ntle le haeba u romela Letho e le
data, joale e tla romela kopo ea GET.


```
Marang-rang 
post: Letho 
ho: ['https://redbeanphp.com'].
```

## Ho pata (encryption)

Plugin ea seva e tla le encryption e thehiloeng holim'a XChaCha20 le Argon2.

Mohlala:

```
>> patiloeng := Polokelo-e-sireletsehileng pata: ['hello'] senotlolo: ['world'].
>> senotsoeng := Polokelo-e-sireletsehileng senola: patiloeng senotlolo: ['world'].
```

## Li-token

Ho hlahisa token e sireletsehileng ka cryptography ea bolelele bo itseng:

```
>> thokeneEaka := Polokelo-e-sireletsehileng token: 40.
```

Sena se tla hlahisa token ea litlhaku tse 40.

## Ho hlophisa sebopeho (formatting)

Ntho ea Sebopeho e u lumella ho hlophisa data, joalo ka ho tlatsa ka likheo kapa
ho eketsa li-zero. E sebelisa syntax ea printf.

```
>> fmt := Sebopeho ncha: ['%06.0f'].
fmt sebelisa-ho: 56. # e fana ka 000056
```

Sebopeho se ka ba le phetolo e le 'ngoe 'me e tlameha ho lumellana le boleng,
ho seng joalo u fumana phoso:

- `sebelisa-ho:` ka mongolo: `%s`
- `sebelisa-ho:` ka nomoro: `%f`, `%e`, `%g` kapa `%a`
- `sebelisa-ho-palo-e-felletseng:` ka nomoro: `%d`, `%i`, `%o`, `%u`, `%x` kapa `%c`

Boleng bo tsoang kopong ke mengolo. Ho hlophisa e 'ngoe e le nomoro,
e fetole pele:

```
fmt sebelisa-ho: (kopo-http get: ['amount']) palo.
```

## Li-encoder

Ho na le li-encoder le li-decoder tse 'maloa.
Url encoder e lokisa url bakeng sa ts'ebeliso ho HTML e le sehokelo:

```
['https://example.com?q='] + (Server url-kenya-khoutu: ['a=6&b=1 2']).
```

Ho kenya seo mosebelisi a se kentseng ho HTML ea hao ka mokhoa o sireletsehileng ntle le kotsi ea
XSS injection, kamehla sebelisa:

```
Server html-kenya-khoutu: ['<harmless>'].
```

Hlokomela hore enjene ea template kamehla e tla etsa html encoding
haeba u ngolla letšoao la sebaka. Kahoo, haeba u sebelisa tsamaiso ea template
ha o hloke ho sebelisa sena.

## Ho romela mangolo

Ho romela lengolo sebelisa laeborari ea mailtools.xo.

Mohlala:

```
Server lokisa.
Lenaneo sebelisa: ['mailtools.xo'].

>> lengolo-tsoibila := Imeile-HTML ncha.
>> img := lengolo-tsoibila hokela: ( Faele ncha: ['myimage.png'] ).

lengolo-tsoibila
moromeli: ['xo@xoscript.com'] lebitso: ['xo'],
ho: ( Lethathamo ncha ; ['xo2@xoscript.com'] ),
sehlooho: ['xoxo'],
mmele: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), romela.

```



## Ho hokahanya

Ka ho sebelisa molaetsa hokahanya: u ka hokahanya laeborari ea kantle le
lenaneo la hao ka ho sebelisa libffi. Bakeng sa lintlha bona khaolo e buang ka ffi.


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

FFI e fanoa ho latela sethala/plugin hobane e
hokahane le moralo oa sistimi e ka tlase, e leng ntho eo
motheo o sa lokelang ho e etsa.
Plugin ea seva e fana ka ts'ebetso e lumellanang ea ffi/blob.
Ka kamehla motheo o hokela sethala se reriloeng
ka stdin/stdout, litšebeletso tse lekanyelitsoeng tsa file i/o le shell (Lenaneo sistimi).
Khokahano e eketsehileng e fanoa ke ffi/blobs ka li-plugin tse shebileng
likopo joalo ka plugin ea seva.

FFI e emela Foreign Function Interface. E u lumella ho sebelisa mesebetsi e ngotsoeng ke ba bang ka
lipuo tse fapaneng tsa lenaneo, e fanoang ka lifaele tsa DLL, lifaele tsa SO, kapa lifaele tsa Dylib. Tsena e ka
ba mesebetsi e mengata e fapaneng, 'me ho na le mesebetsi e mengata haholo e fumanehang ka mokhoa ona.
Ha re qaleng ka mohlala:

```
Server hokahanya: (
 Lethathamo ncha ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lethathamo ncha ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s lokolla.
```

Sephetho sa khoutu ena ke hore u tla bona tse latelang moleng oa litaelo:
FFI has 3 letters.
Joale, mohlomong u nahana, "Ke khoutu e ngata bakeng sa ntho e bonolo hakana."
Ke bolela hore, na re ne re ke ke ra rarolla sena ka taelo ea Gui show? Karabo ke e, ka ho feletseng!
Empa sena ke mohlala oa ho hlalosa feela.
FFI hangata e sebelisoa bakeng sa mesebetsi e rarahaneng haholoanyane, empa eo ha e etse
mehlala e metle, kahoo ke khethile ntho e bonolo.

Likenyo tsa mokhoa oa link:

- Kenyo #1: Faele ea DLL kapa SO eo u batlang ho e sebelisa.
- Kenyo #2: Mosebetsi o ka har'a faele eo oo u batlang ho o hokahanya.
- Kenyo #3: Lethathamo le nang le mabitso a mefuta ea data ea likenyo tsa mosebetsi.
- Kenyo #4: Lebitso la mofuta oa boleng boo mosebetsi o bo khutlisang.
- Kenyo #5: Lebitso la ntho eo u batlang ho e hokahanya le mosebetsi ona (haeba e le sieo, e tla thehoa
ka bo eona).
- Kenyo #6: Molaetsa oo mosebetsi ona o lokelang ho hokahanngoa le oona.

Mohlaleng o ka holimo, re batla ho hokahanya mosebetsi oa printf ho tsoa ho libc.so. U ka fumana mabitso a
mefuta ea data litokomaneng tsa software eo u hokahanyang le eona. Mefuta e fumanehang ke:
void, pointer, float, double, int, uint, char, uchar, intX, le uintX,
moo X e ka bang 8, 16, 32, kapa 64.

Mefuta ena e supa palo ea li-byte tse hlokahalang ho boloka data. Bakeng sa printf, re hokahanya le
ntho e ncha e bitsoang Printf le molaetsa template:number:. U fetolela mosebetsi oa kantle
puong ea XOScript pele u o sebelisa. Molaetsa template:number: o lebeletse
buffer e nang le mongolo oa template e le paramente ea oona ea pele. Re theha buffer ena ka ntho ea Blob, e
u lumellang ho aba mohopolo ka letsoho. Ke boikarabello ba hao ho lokolla mohopolo ona ka mor'a moo
ka molaetsa lokolla.

U ka tlatsa blob ea mohopolo ka litsela tse fapaneng. Mohlaleng oa rona, re e tlatsa ka mongolo, kahoo re sebelisa
molaetsa utf8: (UTF-8 ke khoutu ea ho fetola mongolo hore e be li-byte). U ka boela ua tlatsa blob ka
bytes:, u fetisa lethathamo la boleng ba li-byte. Ho bala litaba tsa blob, sebelisa ho-tloha:bolelele:.
U tla khutlisetsoa li-byte e le lethathamo. U ka ba ua theha C-struct ka Blob u sebelisa
molaetsa struct:, u fetisa tatellano ea mefuta ea C. Sena se ka hlokahala ha u bitsa mosebetsi oa
C laeboraring ea kantle ea software e lebeletseng pointer ho struct.

{warning}
U tlameha ho lokolla li-blob ka bouena.
Li-blob ha li hloekisoe ke garbage collector.
{/warning}

Kaha li-blob li ka fapanyetsanoa le mesebetsi ea kantle ho tsoa lilaeboraring, li
ke ke tsa hloekisoa ke garbage collector ka bo tsona (li ka 'na tsa lula li sebelisoa ke
mesebetsi ea kantle kapa mesebetsi ena ea kantle e ka batla ho li lokolla
ka bo eona). Ka hona u hloka ho lokolla li-blob ka bouena ha ho hlokahala.

Ho lokolla blob sebelisa:

```
blobEaka lokolla.
```

Ho lokolla struct sebelisa:

```
structEaka lokolla-struct lokolla.
```

Kahoo bakeng sa struct, u hloka ho romela melaetsa e 'meli: lokolla-struct le lokolla ho
lokolla sekotoana sa mohopolo.

@api_Blob_fficonnect
