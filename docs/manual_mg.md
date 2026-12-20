# Fototra

> **Nadika ho azy ity boky torolalana ity. Tokony hojeren'olona miteny sy manoratra amin'ity fiteny ity ny mety ho fahadisoana ao.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Tongasoa eto amin'ny XOScript
Ny tetikasa XOScript dia mikendry ny hamorona fiteny script tsotra sy azo hamarinina.
Tsy voatery hidika hoe mora ny tsotra.
Mety ho mora ampiasaina kokoa noho ny XOScript ny fiteny fandaharana efa fantatrao.
Eto, zavatra hafa no dikan'ny fahatsorana:
ny fahafahana manana sary an-tsaina feno momba ilay fiteny sy ny fihetsiny.

Natao ho voatahiry ao an-dohanao manontolo ny XOScript.
Kely fanahy iniana ny fitsipi-pitenenana sy ny isan'ny hevitra ao aminy.
Tsy misy kilasy; azo hitarina mivantana ny zavatra.
Alefa amin'ny alalan'ny referansa ny zavatra, mazava tsara ny fanaovana kopia,
ary iray ihany ny toerana ivoahan'ny asa iray.

Samy hafa lavitra amin'ny fiteny malaza ny sasany amin'ireo safidy ireo.
Ohatra, tsy manana rafitra karazana ny XOScript, ary mampiasa fetra dinamika (dynamic scoping) izy.
Tsy raharahiana ny hafatra tsy azo tantanana fa tsy miteraka exception.
Misy vokany ireo safidy ireo ary tsy natao hanafoanana ny fahadisoana.
Natao hitazonana ho kely sy mirindra ny modely fototry ny fiteny izy ireo.

Azo adika amin'ny fiteny eo an-toerana koa ny XOScript, ka ahafahana maneho
fitsipika ara-barotra amin'ny fiteny voajanahary ary mety hizara izany amin'ireo
olona tsy teknisianina voakasika.

Ny fahafahana manamarina dia midika hoe ampiharina amin'ny fanatanterahana ihany koa io filozofia io.
Voasoratra amin'ny C ny runtime, miaraka amin'ny lexer, parser ary tree walker kely nosoratana tanana.
Ny tranomboky fenitra sy ny runtime dia manaraka akaiky ny firafitry ny fiteny,
ka mivantana tsara ny fifandraisana eo amin'ny kaody XOScript sy ny fanatanterahana azy.

Mifandray akaiky amin'ny antontan-taratasy ihany koa ny fitsapana.
Tokony hanana fitsapana mifandraika aminy ny fomba fiasa tsirairay, izay azo ampidirina ao amin'ny boky torolalana,
ka manampy amin'ny fitazonana ny antontan-taratasy hifanaraka amin'ny fanatanterahana.

Tsy natao hifaninana amin'ny fiteny malaza amin'ny lafiny
endri-javatra na fahazarana ny XOScript. Tanjona hafa no zahany:
tontolo fandaharana izay azon'ny mpamorona rindrankajy tsara manontolo.

Ny fanantenana dia ny hoe fiteny kely sy
fanatanterahana kely no hahatonga ho azo atao ny mahatakatra ny rindrankajy
manomboka amin'ny byte ka hatramin'ny zavatra, manomboka amin'ny syntax ka hatramin'ny runtime, ary manoratra kaody
amim-pahatokisana satria azonao avokoa na izay mitranga ao amin'ny
script na izay mitranga ao ambadika.

Tsotra nefa malefaka ny firafitry ny fametrahana server
xoscript.

{{architecture.png}}

Mba hampiasana ny xoscript ho fiteny server dia mila mametraka ny
plugin server ao amin'ny lahatahiry antsoina hoe /mods/server ianao.

Izany dia satria tianay ny manasaraka
ny fototry ny fiteny amin'ireo fiasa manokana ho an'ny server,
tsy toy ny PHP na Python ohatra. Raha tsy izany dia tsy maintsy hizara
ny zava-drehetra amin'ny olona rehetra izahay nefa tsy misy ilana azy, izay hadalana fotsiny.
Azonao atao koa ny mametraka modules hafa raha tianao. Tena malefaka
ny rafitra.

Ary misy fiasa sasany tsara kokoa raha atao amin'ny fiteny script
mihitsy, toy ny templating sy ny fitantanana session, ka dia
omenay ho fanamorana anao koa ireo tranomboky template.xo sy webtools.xo.
Ny anton'izany rehetra izany dia satria tsy fantatray ny fomba tianao
hampiasana ny xoscript. Azonao ampiasaina ho fiteny script eo amin'ny server izy,
nefa koa ho an'ny GUI, fitaovana embedded na fanodinana batch fotsiny.
Na dia ampiasainao ho fiteny script eo amin'ny server aza izy (izay
iray amin'ireo fampiasana lehibe indrindra amin'izao fotoana izao), mety mbola te hampiasa
motera template hafa na mpitantana session hafa ianao.
Iza moa izahay no hanapa-kevitra fa ny anay no tokony hampiasainao?

Iray amin'ireo tombony amin'ny fampiasana ny motera template anay ny hoe
tsy mila mianatra syntax fanampiny ianao hamoronana template.
Ny motera template default miaraka amin'ny xoscript dia manasaraka 100%
ny fampisehoana sy ny lojika. Tsy mampiasa syntax template manokana izy
fa rafitra marika slot tena malefaka fotsiny.
Raha mila fanazavana fanampiny dia jereo ny toko Server.

Mariho fa raha tsy te hampiasa ny motera template default na
ny webtools default ianao, dia mazava ho azy fa tsy maintsy manome
ny anao manokana ianao.

Raha mampandeha ny webserver-nao ao anaty chroot, jail na sandbox hafa ianao,
dia mila mametraka ao amin'io tontolo io koa ireo zavatra ilain'ny xo, ary azonao
jerena hoe tranomboky inona avy no ilainao amin'ny alalan'ny ldd (jereo ny manpage an'ny Linux na BSD).
Raha te hampiasa baiko shell ao amin'ny xo-scripts-nao ianao, dia andikao koa ao
amin'io tontolo io ny shell iray (toy ny bash na ksh).

Tianay ihany koa ny manamarika fa tena raisinay ho zava-dehibe ny fifanarahana amin'ny dikan-teny teo aloha.
Misy mihitsy aza endri-javatra manokana ho an'ny fifanarahana amin'ny teo aloha antsoina hoe
'version'. Amin'ny ankapobeany, ny tanjonay dia ny hampandehanana ny kaodinao mandrakizay. Noho izany, tsy
mila manavao ny kaodinao mihitsy ianao mba hifanaraka amin'ireo dikan-teny vaovao
amin'ny xoscript. Ny tanjonay dia: soraty indray mandeha, mandeha mandrakizay.

Ny ambiny amin'ity boky torolalana ity dia natokana hanazavana amin'ny an-tsipiriany ny fiteny
fandaharana xoscript. Resahina ao amin'ny toko
antsoina hoe Server ny script ho an'ny server. Raha mpamorona rindrankajy za-draharaha ianao, dia mety te
handingana toko vitsivitsy satria misy amin'izy ireo somary be pitsiny loatra na
tena mitovy amin'ny fomba fandaharana mahazatra. Noho izany, ho an'ireo
efa manana traikefa amin'ny fiteny fandaharana maromaro,
aleo raisinao ho boky fanondroana ity boky torolalana ity.

## Fametrahana amin'ny Linux

Alaivo ny apache2 sy mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Alaivo ny xoscript.
Soloy ny laharan'ny dikan-teny marina ny X!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Adikao ao amin'ny webroot sy /bin ireo rakitra:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Ovay ny config apache2-nao:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Soloy amin'ity ny Virtualhost:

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

Mamorona pejy fitsapana:

```
sudo nano /var/www/html/test.xo
```

ary soraty programa fitsapana kely:

```
#!/bin/xo
Server omano.
Fandaharana ampiasao: ['webtools.xo'].
>> tranonkala := Antontan-taratasy-Web vaovao.
tranonkala avoahy: ['Hello World'].
```

Avelao ny apache2 hampandeha ny programanao amin'ny alalan'ny CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Avereno alefa ny apache2:

```
sudo systemctl restart apache2
```

Mankanesa any amin'ny pejy fitsapanao ao amin'ny navigateur:

```
http://localhost/test.xo
```

Tokony hahita ity ianao:

```
Hello World
```


## Fametrahana amin'ny OpenBSD

Ovay ny /etc/httpd.conf, ampio:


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

Raha te hampiasa SSL ianao:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Mba hiarovana ny fifanakalozana fanalahidy amin'ny solosaina quantum,
safidio ny cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ampio ao amin'ny chroot ny binary xo sy ny mods, ary koa izay zavatra ilainy rehetra
(fantaro amin'ny ldd).

## Fampandehanana ohatra


Mba hampandehanana ny iray amin'ireo programa ohatra ao amin'ny fonosana:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Ohatra, mba hampandehanana ny ohatra FizzBuzz amin'ny Linux:

```
./example.sh fizzbuzz Linux
```

Mba hampandehanana io ohatra io ihany amin'ny OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Mba hampandehanana ilay ohatra miaraka amin'ny build madio:

```
./example.sh fizzbuzz OBSD clean
```

## Fitsapana unit

Mba hampandehanana ny fitsapana unit:

```
./runtests.sh
```

Mba hampandehanana ny fitsapana unit tsy misy build (fitsapana fotsiny):

```
./runtests.sh nobuild
```

## Build

Mba hanaovana build avy amin'ny kaody loharano amin'ny Linux:

```
make clean
ISO="en" make
```

Amin'ny OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Mba hanaovana build ny plugin server amin'ny Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Mba hanaovana build ny plugin server amin'ny OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Miarahaba an'izao tontolo izao

Rehefa tonga ao amin'ny solosainao ilay rakitra, dia azonao sokafana izy
ary alefaso ny xo amin'ny alalan'ity baiko manaraka ity:

```
xo
```

Mba hampandehanana XOScript iray, tehirizo ho rakitra ny programa ary ampio ny tovana -xo
(tsy voatery). Ankoatra izany, ampidiro ny anaran'ny rakitry ny programanao
aorian'ny baiko XOScript:

```
xo myprogram.xo
```

Rehefa mampandeha baiko XOScript ianao ary ampiasainao ho masontsivana ny rakitry ny programanao,
dia hovakian'ny xo sy hotanterahiny ny rakitry ny programanao.

{{note}}
Azonao atao koa ny manomboka ny programanao amin'ny fitarihana azy mankany amin'ny sary famantarana xo.
{{/note}}

{{warning}}
Amin'ny rafitra sasany dia mila omenao alalana mialoha ny xo mba hampiditra
tranomboky dinamika.
{{/warning}}

Araka ny fomba amam-panao, ny programa voalohany amin'ny fiteny fandaharana vaovao
rehetra dia tokony ho karazana fiarahabana an'izao tontolo izao. Amin'ny XOScript, ny
programa **Hello world** toy izany dia toy izao:

@test598

Rehefa voatahiry ao anaty rakitra iray ity lahatsoratra ity, ohatra hello.xo, dia azo tanterahina
toy izao: .

xo hello.xo

Hello world


Hitanao ao amin'ny varavarankely mainty etsy ambony ny vokatry ny programa.
Manerana ity boky torolalana ity, io fampisehoana io ihany no hampiasaina hanehoana
ny vokatra.

{{note}}
Ny Vokatra dia soratana amin'ny V sora-baventy.
Amin'ny ankapobeany dia manomboka amin'ny sora-baventy ny zavatra
raha tsy hoe miasa ho instance izy (tsy manana fomba fiasa
manokana, angona fotsiny). Mitovy amin'ny fomba amam-panao kilasy sy instance
amin'ny fiteny fandaharana hafa izany.
{{/note}}


## Syntax

Fiteny fandaharana *madio* *mifototra amin'ny zavatra* (object-oriented) ny XOScript. Midika izany
fa heverin'ny xoscript ho zavatra ny zava-drehetra, ka tsy misy
*karazana angona* hafa. Raha ny tena izy dia misy asa fototra telo
ao amin'ny programa voasoratra amin'ny XOScript: *fanomezan-tsanda*, *fandefasana hafatra*
ary *famaliana*. Ny fifanakalozana hafatra eo amin'ny zavatra no fototry ny
programa XOScript. Aseho
eto ambany ireo asa fototra telo ireo:


Asa            | Ohatra
--------------- | --------
fanomezan-tsanda          |  \>\> x := 1. 
hafatra unary  | x ankasa?.
hafatra binary  | 1 + 2.
hafatra keyword | x manomboka: 0 halavany: 10.
valiny          | <- answer.  


Ity toko ity dia hanome anao fahatakarana ankapobeny momba ny fiteny XOScript
ary hamaritra ny fitsipika fototra ao aminy. Fiteny kely ny XOScript ary
miorina amin'ny asa telo (jereo ny sary) izay mivadika ho
fitsipi-pitenenana enina eo ho eo. Izany ihany no ilaina hifehezana
ny fiteny.

Aza manahy raha tsy mazava avy hatrany aminao ny zavatra sasany: ho zahana
ao amin'ny toko manaraka (3) avokoa ireo singa fanorenana rehetra ary haverina
ny fitsipika fototra. Ity toko ity kosa dia fampidirana ankapobeny momba
ny fiteny indrindra indrindra. Hazavaina fohifohy ny fitsipika fototra
ary aseho amin'ny ohatra mifandraika maromaro. Hazavaina
any aoriana kely ny antsipiriany tsy ampy.

Ny fanamarihana amin'ny XOScript dia manomboka amin'ny marika \#. Noho izany dia
tsy raharahiana ity andalana manaraka ity:

```
# fanamarihana fotsiny ity
```

## Miova

Mba hanomezana sanda
miova iray dia ampiasao ny marika fanambarana miova: >>. Ny anaran'ny
miova dia mety ahitana marika rehetra afa-tsy: <-, :=, elanelana fotsy,
teboka, faingo, teboka roa, marika fanononana [' '], ary fononteny ().
Ankoatra izany, tsy azo atao amin'ny andalana maromaro ny miova. Mariho
fa tsy afaka manomboka amin'ny isa na marika minus ny miova.

Ireto ny ohatra miova manan-kery:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolara'].
>> +plus := Marina.
>> tenimiafina-mpampiasa := ['Sssst!'].
```

Ohatra miova tsy manan-kery:


```
>> -123 := ['isa ambany aotra'].
>> password of mpampiasa := ['Tsiambaratelo'].
>> password.of:mpampiasa := ['Tsiambaratelo'].
>> ,x := 10.
```

{{note}}
Tsy mila manao escape litera na inona na inona ianao
(anisan'izany ny marika fanononana tokana, ny marika fanononana roa, ny fetran'ny
soratra) ao anaty soratra literal raha mbola tsy
miteraka fisalasalana ho an'ny lexer izany.
{{/note}}

Rehefa voambara ny miova iray dia azo ampiasaina malalaka izy. Midika izany
fa ny voalohany mampiasa ilay miova ihany (ny fanambarana) no ilana
ny marika fanambarana.

Raha atao mazava kokoa, tsy afaka manomboka manome sanda kisendrasendra
ho an'ny miova ianao *(x := 2)*, fa tsy maintsy ambaranao aloha ilay miova *(\>\>
x := 2)*. Na izany aza, rehefa voambara izy dia azonao ovaina ny sandany
tsy mampiasa ny marika fanambarana *(\>\> x := 2. x := 3.)*.

Mariho fa tsy maintsy omena sanda ny miova amin'ny fotoana
anambarana azy. Tsy toy ny amin'ny fiteny fandaharana hafa, tsy azonao atao
ny manambara miova tsy misy sanda. Tena ilaina ny mampifandray mazava
ny miova tsirairay amin'ny sanda voalohany. Na izany aza, afaka manomboka
ilay miova amin'ny zavatra **Tsinontsinona** ianao. Amin'izany dia azo
heverina ho foana ilay miova *(\>\> x := None.)*. Raha fintinina, tsy azo atao ny manambara
miova tsy misy sanda voalohany. Noho izany,

```
>> x.
```

dia tsy manan-kery ary hiteraka hafatra fahadisoana.

{{note}}
Mampiasa fetra dinamika ho an'ny miova ny xoscript, raha mila
antsipiriany dia jereo ny toko Asa.
{{/note}}


## Literal

Heverin'ny XOScript ho zavatra ny zava-drehetra; izany hoe, ny isa rehetra, ny soratra
ary ny sombin-kaody. Ny isa, toy ny 1, 2, 100, -999 sy 1,234 dia zavatra
Isa. Ny lahatsoratra rehetra eo anelanelan'ny marika fanononana tokana dia zavatra
Soratra. Ny sombin-kaody rehetra voavory eo anelanelan'ny fononteny miolikolika {...} dia
zavatra Asa.

Literal         | Zavatra fototra  | Ohatra
--------------- | ------------ | ----------
isa         | Isa       | 1,2,3... 
soratra         | Soratra       | \['hello'\]
asa        | Asa     | { 1 + 2. }.
                
     
Ny zavatra toy ny isa sy ny soratra dia avy amin'ny zavatra fototra
iray foana. Ohatra, avy amin'ny zavatra **Isa** ny isa rehetra. Avy amin'ny
**Soratra** ny soratra rehetra ary avy amin'ny **Asa** ny sombin-kaody rehetra. Ireo
zavatra rehetra ireo kosa dia avy amin'ny **Zavatra**, izay raha ny marina no
zavatra fototry ny zavatra rehetra.


## Hafatra

Ny fandaharana amin'ny XOScript dia midika
fandefasana hafatra any amin'ny zavatra. Ny fomba fanoratra ankapobeny handefasana hafatra any amin'ny
zavatra iray dia toy izao:

```
<object> <message>
```

Mba hahafantarana raha isa ankasa ohatra ny isa **2**, dia alefa
any amin'ny zavatra **2** ny hafatra **ankasa?**:

```
2 ankasa?
```

Ny valiny dia **Marina** (zavatra iray indray). Ny hafatra tsy fantatra dia
matetika tsy raharahian'ny zavatra; ka tsy hisy fahadisoana. Ny zavatra sasany (ohatra,
isa na soratra) dia mamaly hafatra tsy fantatra amin'ny fomba voafaritra mialoha
(ho resahina any aoriana momba izany).

Afaka mandray hafatra telo karazana ny zavatra iray.

Karazana            | Isan'ny fampidirana
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Voalohany, misy ireo **hafatra
unary**, jereo ny ohatra etsy ambony, izay tsy misy fampidirana. Faharoa,
misy ireo **hafatra keyword**, izay manana fampidirana iray na maromaro,
ohatra:

```
>> x := Isa eo: 1 ary: 10.
```

Amin'ity tranga ity dia alefa any amin'ny **Isa** ny hafatra **eo:ary:**, izay
zavatra fototry ny isa rehetra. Ny vokatra dia isa kisendrasendra
eo anelanelan'ny 1 sy 10. Farany, misy ireo **hafatra binary**, izay
litera iray ihany sy fampidirana iray:

```
2 + 3
```

Toa fanaovana kajy fitambarana izany, nefa raha ny marina dia hafatra hafa fotsiny. Ny
hafatra **+** dia alefa any amin'ny **2**, miaraka amin'ny fampidirana **3** izay hamerina
ny valiny **5**. Azo soratana tsy misy teboka roa ny hafatra binary.

Azo ampifandimbiasina ny hafatra binary:

```
>> x := 3 + 2 - 1.
```

Ao amin'ity sombiny ity dia alefa aloha any amin'ny zavatra **Isa** **3** ny **+ 2**, izay
mamoaka ny zavatra Isa **5**, ary avy eo dia alefa any amin'io isa io ny **-1**.
Marina ny mpamaky mpandinika raha mahatsikaritra ny tsy fitoviana asehon'ity
protokoly ity amin'ny filaharan'ny operateur matematika mahazatra.
Tsy raharahian'ny XOScript ny filaharana matematika mba hitazonana ny
firindrana ao amin'ny rafitry ny hafatra. Vokatr'izany, ny kajy:

```
2 + 3 * 5 = 25
```

fa tsy 17.

Fanahy iniana izany. Azo ampiasaina ny fononteny hanovana ny filaharana:

```
2 + (3 * 5) = 17
```

Ny ankamaroan'ny zavatra dia mamerina ny tenany ho vokatra ho valin'ny hafatra
iray. Mahasoa izany satria mampirisika ny fifanakalozan-kevitra bebe kokoa amin'io
zavatra io amin'ny fandefasana hafatra manaraka:

```
Vokatra soraty:
[' salama '] tapaho-ny-elanelana sora-baventy.
```

```
SALAMA
```

Eto dia hafatra roa no alefa any amin'ny zavatra **Soratra**: **tapaho-ny-elanelana**, arahin'ny
**sora-baventy**.

Ao amin'ity sombiny manaraka ity dia ilaina ny faingo mba hanondroana
fa misy hafatra vaovao ho avy. Raha tsy izany dia ho very hevitra ny XOScript.

```
Vokatra soraty: ['Hello!'], andalana-vaovao.
```

Voalohany, alefa any amin'ny marika pensilihazo ny hafatra **soraty:** arahin'ny
**andalana-vaovao**. Raha tsy misy ny faingo, dia hihevitra ny XOScript fa te handefa
**andalana-vaovao** any amin'ny **soratra** **Hello!** ianao, zavatra tsy misy dikany.

Toy izao ny filaharan'ny fanodinana hafatra: avy ankavia mankany ankavanana;
manomboka amin'ny hafatra ao anaty fononteny arahin'ny hafatra unary. Avy eo,
ny hafatra binary ary farany ny hafatra keyword. Jereo ny ohatra
etsy ambany:

```
Vokatra soraty: 0.5 boribory-isa + (2 - 1), andalana-vaovao.
```

Mamaky avy ankavia mankany ankavanana foana ny XOScript: voalohany, alefa any amin'ny Vokatra ny hafatra **soraty:**
ary arahin'ny hafatra **andalana-vaovao**. Ao anatin'ny
fampidirana mihitsy, mamaky avy ankavia mankany ankavanana ny XOScript, ka **0.5 boribory-isa**
aloha vao **+**.

{{note}}
Manampy litera andalana vaovao amin'ny soratra ny hafatra andalana-vaovao.
Avy amin'ny rafitra telegrafy no nakana ny anaran'ity hafatra ity (stop).
Ny hafatra tamin'ny rafitra telegrafy
dia matetika nampiasa ny teny STOP hanamarihana ny faran'ny fehezanteny
(satria tsy azo natokisana na lafo ny mari-piatoana).
{{/note}}

Ankoatra izany, mialoha ny **+** ny **boribory-isa**, satria
**hafatra unary** izy. Noho ny fononteny, dia kajiana aloha ny **2 - 1**,
ary avy eo dia ampiana amin'ny vokatry ny **0.5 boribory-isa** (1) ny **1**.

Ny dingana manontolo dia hanome ny vokatra **2**, izay ilay valiny
voasoratra ihany koa. Aorian'ny faingo dia tonga ny hafatra andalana-vaovao, izay mamindra ny cursor
any amin'ny andalana vaovao. Mazava ho azy fa ny fanazaran-tena no fomba tsara indrindra hahatakarana tanteraka
ny filaharan'ny programa XOScript.

Tsara ny manamarika fa amin'ny XOScript, tsy toy ny amin'ny fiteny fandaharana maro hafa,
dia ampahany fototra amin'ny syntax ny elanelana fotsy. Indrindra
fa amin'ny hafatra binary, mety hiteraka fisafotofotoana ny elanelana fotsy.
Ampiasao foana ny elanelana fotsy aorian'ny hafatra binary. Tsy azonao
apetaka mivantana amin'ny hafatra ny isa, ohatra:

```
3 + 2
```

tsy mitovy amin'ny

```
3 +2
```

Ny ohatra voalohany (**3 + 2**) dia mandefa ny
hafatra **+** any amin'ny isa **3**, miaraka amin'ny isa **2** ho fampidirana. Ny
vokatra, amin'ity tranga ity, dia **5**. Amin'ny ohatra faharoa (**3 +2**),
alefa any amin'ny isa **3** ny hafatra unary **+2**. Arakaraka ny
toe-javatra, mety hanome vokatra hafa tanteraka izany.

## Fomba fiasa tsy misy

Ny fandefasana hafatra any amin'ny zavatra iray dia mampandeha ny asa izay
nampifandraisina tamin'io zavatra io tamin'io anaran-kafatra io. Raha mandefa hafatra
tsy azo ianao, dia tsy hiraharaha ny hafatrao ilay zavatra mandray
ary hamerina referansa mankany amin'ny tenany kosa mba hanohizana ny fifandraisana.
Antsoina hoe fandefasana hafatra mandefitra (tolerant message passing) izany.

Ohatra:

```
Vokatra soraty: Zavatra blah, andalana-vaovao.
```

Tsy hiteraka fahadisoana izany. Hanoratra fotsiny ny lahatsoratra **Zavatra** izy.


## Fikorianan'ny fanaraha-maso

Amin'ny XOScript dia tsy ilaina ny fitsipi-pitenenana manokana ho an'ny *loops* sy
*ifs*. Ny fehezanteny if dia hafatra tsotra **marina:** na **diso:** fotsiny
alefa any amin'ny zavatra **Marina** na zavatra **Diso**:

```
2 ankasa? marina: {
	Vokatra soraty: ['Ny roa dia isa ankasa'], andalana-vaovao.
}.
```
Ao amin'ny ohatra teo aloha, ny hafatra **marina:** dia alefa any amin'ny **Marina**, (ny
valin'ilay fanontaniana: isa ankasa ve ny 2?) Ho fampidirana dia misy sombin-kaody
fanampiny alefa miaraka: zavatra **Asa**. Io asa io dia manoratra eo amin'ny
efijery fa isa ankasa tokoa ny 2.

Tsy ilaina koa ny fitsipika fanoratana manokana ho an'ny *loop*. Mba
hanatanterahana sombin-kaody intelo, alefaso fotsiny ny **\*** miaraka amin'ny fampidirana
**3** any amin'io **Asa** io:

@test5

Ao amin'ity sombin-kaody ity, ny **i** no index. Noho izany, amin'ny voalohany tanterahina ny Asa,
dia mitovy amin'ny 0 ny **i**, amin'ny manaraka tanterahina izy, **i** = 1 ary
toy izany hatrany.

Andeha hojerentsika ohatra hafa. Rehefa mila atao pirinty ny tabilao famadihana
avy amin'ny *kJ* (kilojoule) ho *kcal* (kilocalorie) isaky ny 100,
jereo etsy ambany ny fomba fanoratra marina:

@test599

Eto, ny laharan'ny andalana ankehitriny dia ampitaina any amin'ny masontsivana
**:line**. Eo am-piandohan'ny asa no amaritana ny masontsivan'ny
asa. Mijanona ho foana (**Tsinontsinona**) ny masontsivana tsy ampiasaina. Apetraka
foana eo am-piandohan'ny asa ny masontsivana, avy hatrany aorian'ny fononteny
miolikolika voalohany ary mialoha azy ny teboka roa.

Ny hafatra **raha-mbola:** dia fitambaran'ny *loop* sy *fepetra*.
Azo ampifandraisina amin'ny alalan'ny hafatra **raha-mbola:** ny asa roa. Ny asa mandray
dia hitohy handeha mandra-pamerin'ny asa aorian'ny teboka roa vokatra
ratsy. Ohatra:

@test600

Ao amin'ny sombin-kaody aseho etsy ambony dia ampiana **1** ny **x** raha mbola
latsaky ny **5** ny **x**. Rehefa tsy izany intsony, dia hamaly **Diso** ny
asa faharoa, ka vokatr'izany dia hijanona ny fanatanterahana ny
asa voalohany. Mariho fa nofaritana ivelan'ny asa ny **x**
ary miova manerantany izy. Raha te hahafantatra bebe kokoa momba ny fitsipiky ny fetra,
jereo ny toko momba ny Asa.

## Fampidirana sanda ao anaty soratra

Azo atao ho tsara jerena kokoa ny lisitra *kJ/kcal*.
Tsara raha toy izao ilay lisitra:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Rehefa avadikao ho template ilay vokatra tianao, dia mety ho toy izao
ny fomba fanoratra azy:

```
number1 kJ ➞ number2 kcal
```

Midika izany fa ny **number1** dia solon'ny sanda kJ ary ny **number2** solon'ny
sanda kcal. Toy izany no fiasan'ny fampidirana sanda ao anaty soratra amin'ny XOScript. Tsy
ilaina amin'ny XOScript ny fitsipi-pitenenana manokana ho an'izany. Alefaso fotsiny
any amin'ny lahatsoratra ny teny tokony hosoloina, miaraka amin'ny lahatsoratra solony
ho fampidirana:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Ny vokatra:

```
100 kj ➞ 23.9 kcal
```

Mandeha amin'ny hafatra tsy voafaritra rehetra raisin'ny zavatra **soratra** ity fitsipika fanoloana ity.
Ny hafatra rehetra tsy fantatry ny zavatra
**soratra** dia hadika toy izao: *soloy ny lahatsoratra ao anatin'ny fampidirana hafatra
ny lahatsoratry ny hafatra.* Azonao amboarina toy izao ny
programa:


@test601


Mba hialana amin'ny fisafotofotoana momba izay hafatra azo na tsy azo ampiasaina ho
solony, aleo ampiasaina marika template toy ny &lt; &gt;
ho an'ireo ampahan-dahatsoratra ao amin'ny template izay
tokony hosoloina.

## Sanda averina

Mba hamaliana hafatra dia ampiasaina ny zana-tsipìka famerenana
(*<-*). Ity ohatra manaraka ity dia mampiseho ny fomba hamoronana asa
hikajiana isan-jato:

@test602

Rehefa voafaritra ilay asa ary nomena ny miova **percentage**,
dia alefa ny hafatra **ampiharo:ary:** miaraka amin'ny fampidirana **100** sy **7**.

Hampandeha ilay asa ampiharina amin'ny **100** sy **7** izany, izany hoe 7% amin'ny 100.
Amin'ny alalan'ny zana-tsipìka famerenana, averina avy amin'ilay asa mankany amin'ny programa
fototra ny valiny.

## Fanitarana

Na dia manan-kery aza ity kaody ity, dia misy lafy ratsy izy
satria tsy maintsy tadidiana ny filaharan'ny fampidirana. Koa nahoana raha tsy
soratana toy izao: *7 percent of: 100 *? Ho toa *voajanahary* kokoa lavitra
izany. Mba hahatonga izany ho azo atao, dia tsy maintsy amboarintsika ny zavatra ray amin'ny
**7**, izay ny zavatra **Isa**, mba hahazoany ny
hafatra **percent of:**. Azo atao izany amin'ny fandefasana **rehefa:ataovy:** any amin'ny
zavatra Isa, toy izao:

@test603

Satria ny isa mihitsy no isan-jato amin'ity tranga ity, dia manondro ny tena isika,
ny teny fototra *tena*. Raha fintinina, ny marika tena dia midika hoe: *alefaso any amin'ny tenako ity
hafatra ity*.

# Zavatra

{{messages}}

Ankoatra ny fanitsiana sy fanitarana ireo zavatra efa misy, azonao atao koa ny mamorona
zavatra vaovao ho anao amin'ny fandefasana fotsiny ny hafatra **vaovao**. Ataovy hoe
te hamorona zavatra faktiora izay manery filaharan'ny laharana ianao,
amin'izany dia mila zavatra faktiora aloha ianao.

Satria fantatra fa avy amin'ny zavatra hafa ny zavatra tsirairay, izay kosa
avy amin'ny zavatra fototry ny zavatra rehetra antsoina hoe Zavatra amin'ny farany,
dia tsy maintsy misafidy hoe amin'iza amin'ireo zavatra hafa ireo no hiorenan'ny
zavatra vaovaonao. Mandova ny toetra rehetra an'ilay zavatra
iorenany ny zavatra vaovaonao, izany hoe ilay nandefasana voalohany ny hafatra **vaovao**.

Amin'ity ohatra ity dia aleo zavatra somary tsy miandany, tsy manana
toetra nolovaina betsaka loatra. Mora ny safidy amin'izany, satria amin'izany
dia azo iorenana amin'ny zavatra fototra mihitsy ilay zavatra vaovao, izany hoe
**Zavatra**. Ny fomba fanoratra ny rafitra faktiora kasaina dia ho
toy izao:

@test604

Voatahiry ao amin'ilay zavatra ny laharan'ny faktiora ankehitriny, izany no antony
ametrahana ny teny fototra **azy** eo alohany. Antsoina hoe *toetra* (property) izany;
mbola hisy antsipiriany fanampiny.

Misy orinasa sasany tia ampidirina ao amin'ny laharan'ny faktiora ny taona.
Amin'izany dia afaka mamorona zavatra faktiora vaovao miorina amin'ny
zavatra faktiora teo aloha ianao, nefa manome ny mpampiasa azy fahafahana
mampiditra taona voafaritra:

@test605

Tsy ilaina ny manoratra indray ny fanatanterahana ny hafatra **isa**,
satria nolovaina avy amin'ilay **zavatra faktiora** nosoratana teo aloha izy;
vokatr'izany, azo ampiasaina indray ny kaody taloha. Tsy manana hevitra
toy ny kilasy sy ireo hevitra mifandraika aminy ny XOScript. Midika izany fa
amin'ny zavatra hafa ihany no ahafahan'ny zavatra mandova, izay fantatra koa amin'ny anarana hoe *fandovana
prototypical*.

Andeha hiverina amin'ny toetra isika. Ny toetran'ny zavatra dia tsy azo idirana
afa-tsy avy *ao anatin'ny ambaratongan'ny zavatra*, ka tsy
hitan'ny zavatra hafa ireo toetra ireo.

Tsy toy ny amin'ny fiteny fandaharana hafa, ny toetra rehetra an'ny zavatra dia
tsy hita afa-tsy amin'ilay zavatra namorona ilay toetra sy amin'ireo
zavatra avy aminy.

Fomba fiasa fampiasa matetika ny fampiasana zavatra ho karazana *drafitra*,
izay toy ny tranga amin'ireo faktiora noresahina teo aloha ohatra.
Ohatra tsara iray hafa ny **Point**. Ataovy hoe mamorona
programa informatika manao kajy amin'ny alalan'ny teboka eo amin'ny sarintany ianao. Afaka
mamorona ny zavatra **Point** misy ny toetra x-coordinate sy
y-coordinate ianao, izay omena an'izao tontolo izao ivelany amin'ny alalan'ny hafatra:

@test606

Mampitaha ireo teboka roa amin'ny alalan'ny hafatra **ary:** ny hafatra **=**. Ny
fampitahana voalohany dia mamoaka **Marina** na **Diso**. Zavatra
boleanina ireo. Rehefa mandefa ny hafatra **ary:** any amin'ny zavatra Marina ianao, ary
**Marina** koa ilay zavatra fampidirana aorian'ny teboka roa, dia
hahazo **Marina** indray ho valiny ianao. Rehefa **Diso** ny iray amin'izy ireo, dia
hahazo ny valiny **Diso** ianao. Mariho fa tsy afaka mamaky ny koordinatan'ny
iray hafa ny teboka iray. Ilaina ny mandefa hafatra any amin'ilay teboka iray hafa mba hangataka
ireo angona ireo: **x-coordinate** sy **y-coordinate**. Raha ny marina, araka ny efa
nohazavaina, dia tsy azo alaina afa-tsy avy ao anatin'ny fianakavian'ny zavatra
ihany ny toetra.

Mariho fa ampiasaina eto ny hafatra **=** hanatanterahana ny fampitahana
teboka. Azo nampiasaina koa ny hafatra hafa, toy ny:
**is:** na **equal:**, kanefa toa mety tamin'ity tranga ity ny fampiasana indray ny litera **=**.

## Fandovana

Azonao ampiasaina indray ny kaody efa nosoratana mba hamoronana ambaratongan'ny
zavatra. Ohatra:

```
>> Biby := Zavatra vaovao.
>> Alika := Biby vaovao.
>> AlikaVolombolo := Alika vaovao.
```

Amin'ity tranga ity, mandova ny fihetsika sy toetra rehetra an'ny **Animal** ny **Dog**
ary ny zavatra **Animal** kosa mandova ny fihetsika rehetra an'ny
**Zavatra**, ny zavatra fototry ny zavatra rehetra.


## Fanoloana fihetsika


Ao amin'ity ohatra manaraka ity dia mamorona karazana lisitra vaovao isika:
**Combination**, izay antoka fa tokana avokoa ny singa tsirairay ao aminy. Ny
fiasan'ny lisitra dia ampiasaina indray amin'ny alalan'ny fandovana:

@test607

Jereo ny fomba anesorana ao amin'ny lisitra ny **red** faharoa.

Indraindray dia mety ilaina ny manolo fihetsika iray an'ny zavatra iray.
Ohatra, rehefa manampy isa ary tsy maintsy raisina an-tsaina ny
refy. Ao amin'ity ohatra manaraka ity dia noforonina ny zavatra **Size**.
Mamerina isa izay mandray an-tsaina ny refin'ny isa hampiana mandritra ny fanampiana
ity zavatra ity. Manamarina ny zavatra **Isa** raha *inches* na *foot* no resahina.
Mety ho toy izao ny kaody fandaharana:

@test608

## Miantso tena

Tao amin'ny ohatra teo aloha dia nosoloina ny **marika** plus. Mariho
fa amin'ny farany dia mbola tsy maintsy atao ihany ny fanampiana farany, izay raha
ny marina dia atao amin'ity andalana manaraka ity:

```
>> famaliana := tena + (isa x mpanamaro).
```

Ahoana ary no ahafantaran'ny XOScript fa ity **marika** plus ity dia manondro
ny lojika voalohany amin'ny fanampiana? Ohatra, mety ho fandikana hafa ny hoe
handefa imbetsaka ny hafatra iray ihany any amin'ilay zavatra iray ihany ny XOScript,
izay kosa hiteraka **loop tsy misy farany**. Mazava fa tsy izany
no tanjona. Raha vao mandefa hafatra any amin'ny zavatra iray ianao,
izay hanatanteraka ilay kaody mitovy tanteraka, dia ho fantatry ny XOScript,
amin'ity tranga ity, fa ilay hafatra ambany nosoloina no tiana holazaina. Noho izany, ny
programanao dia voaaro ho azy amin'ity karazana loop tsy misy farany ity.
Na izany aza, rehefa tena tanjonao ny hampandeha ilay asa iray ihany avy amin'ny
asa ankehitriny, dia ilaina ny mandefa aloha ny hafatra
**miantso-tena**. Amin'izany dia ho loop tsy misy farany ny vokatra.
Na izany aza dia misy fampiasana mahasoa ho an'ny asa miantso tena, ohatra,
ataovy hoe te hikajy ny factorial an'ny isa iray ianao. Amin'izany,
ampio fotsiny amin'ny Isa ny hafatra **factorial**:

@test609

Mitaky fiantsoana tena izany. Raha ny marina, ilay asa mifandray amin'ny
hafatra **factorial** dia mila tanterahina indray ao anatin'io asa io.
Noho izany, ilaina ny miantso ny asa factorial avy ao anatin'ny
asa factorial mihitsy. Amin'ny ankapobeny, hisakana an'io fomba fiasa io ny XOScript,
noho ny loza mety hiafarana amin'ny loop tsy misy farany. Noho izany antony izany,
tena ilaina ny mametraka ny teny **miantso-tena** eo alohan'ilay hafatra. Atao
izany mba hampahafantarana ny XOScript fa
fikasanao ny hanatanteraka ilay asa iray ihany, ary tsy nanao fahadisoana ianao.

## Zavatra mitovy amin'ny kilasy

Na dia tsy manome kilasy aza ny xoscript, dia tena mora ny maka tahaka
ny fihetsiky ny kilasy. Soloy fotsiny ny hafatra vaovao.

```
>> Biby := Zavatra vaovao.
Biby rehefa: ['vaovao'] ataovy: {
	<- tena vaovao omano.
}.

Biby rehefa: ['omano'] ataovy: {
	azy feo := ['?'].
	azy tongotra  := 4.
}.
```

Ao amin'ilay sombin-kaody etsy ambony, mamorona zavatra antsoina hoe Animal isika.
Ity zavatra ity dia ampiasaina ho *drafitra* ho an'ny karazam-biby rehetra
toy ny alika sy saka. Ny zavatra ray Animal dia soratana
amin'ny A sora-baventy mba hanondroana fa zavatra mitovy amin'ny kilasy izy.
Avy eo dia solointsika ny hafatra vaovao amin'ny fanoratana ny fomba fiasa vaovao ho antsika.
Amin'ity tranga ity dia mandefa hafatra vaovao any amin'ny tena izy, arahin'ny hafatra
init. Satria sakanan'ny xoscript amin'ny default ny fiantsoana tena dia tsy hiteraka
loop tsy misy farany izany. Fa kosa, halefany any amin'ny zavatra ray (Zavatra) ny hafatra vaovao,
ka hiteraka instance vaovao an'ny Animal. Noho izany dia mamorona
zavatra vaovao isika, miorina amin'ilay zavatra namoronantsika ny fomba fiasa vaovao.
Tena manan-kery izany. Ankehitriny dia mandefa ny hafatra init koa isika, izay miantoka
fa manana sanda default ho an'ny toetrany ny zavatra Animal. Amin'ny default,
manana tongotra 4 ny biby ary tsy fantatra ny feony (izany no antony misy ny marika fanontaniana).
Mba hamoronana instance vaovao an'ny Animal-ntsika, dia azontsika lazaina fotsiny hoe:

```
>> a := Biby vaovao.
```

Ankehitriny dia mahazo instance vaovao an'ny Animal isika misy tongotra 4, feo tsy fantatra ary
fomba fiasa init. Toy ny amin'ny fiteny OOP hafa, azontsika atao koa ny
manitatra ny Animal-ntsika:

```
>> Alika := Biby vaovao.
Alika rehefa: ['omano'] ataovy: {
	tena omano.
	azy feo := ['mivovo'].
}.
```

Azontsika zahana mora izany amin'ny fanampiana fomba fiasa soratra:

```
Biby rehefa: ['soratra'] ataovy: {
	<- azy tongotra soratra + azy feo.
}.
```

Andeha hatambarantsika avokoa:

@test13


Ny famoronana zavatra iray napetraka amin'ny toe-javatra voalohany voafaritra dia
olana matetika mitranga. Ataovy hoe tsy maintsy foronina ny zavatra **Rectangle**,
mba hikajiana ny manodidina sy ny velarana. Fomba fanoratra mety ho izao:


```
>> Mahitsizoro := Zavatra vaovao.

Mahitsizoro rehefa: ['velarana'] ataovy: {
	<- azy halavany * azy sakany.
}.
```

Mazava fa fepetra takiana ny fametrahana halavana sy sakany. Ho an'izany
dia azo ampiana ny hafatra **halavany:** sy **width:**:


```
Mahitsizoro rehefa: ['length:'] ataovy: { :halavany
	azy halavany := halavany.
}.

Mahitsizoro rehefa: ['width:'] ataovy: { :sakany
	azy sakany := sakany.
}.

```

Azo ampiasaina toy izao ilay rectangle avy eo:


```
>> mahitsizoro := Mahitsizoro vaovao length: 2, width: 3.
Vokatra soraty: mahitsizoro velarana.
```

Na izany aza, raha hadino ny fametrahana voalohany ny halavana sy sakany,
dia hisy hafatra fahadisoana:

```
>> mahitsizoro := Mahitsizoro vaovao.
Vokatra soraty: mahitsizoro velarana.
```

dia hamoaka ity fahadisoana manaraka ity:

```
Key tsy hita:halavany
```

Mba hisorohana izany, aleo manana halavana sy sakany voalohany foana
ny rectangle, ohatra 0. Noho izany, amin'ity
tranga ity, ilaina ny **manolo** ny hafatra **vaovao**.

@test610

Raha manolo ny hafatra vaovao isika dia raha ny marina maka tahaka **kilasy** isika.

Feno zavatra maro samihafa ny tontolon'ny XOScript, izay
azon'ny programanao ampiasaina hatramin'ny voalohany. Ao amin'ireo toko manaraka,
horesahina avokoa ireo zavatra fototra ireo.

## Sary vonjimaika

Azonao tehirizina ao anaty kapila ny zavatra iray (miaraka amin'ny toe-javatra misy azy ankehitriny) amin'ny:

```
zavatrako save-as: ['saved.bin'].
```

Mba hampidirana indray avy ao amin'ny kapila ilay zavatra:

```
>> zavatrako := Zavatra load-from: ['saved.bin'].
```

Azo ampiasaina hitahirizana toe-javatra iray na hanatsarana ny hafainganam-pandeha ny snapshots.
Ny fampidirana snapshot dia misoroka ny lexing, parsing ary fametrahana ny application.
Ary koa, amin'ny ho avy, mety hampidirina tombony fanampiny momba ny hafainganam-pandeha
amin'ny snapshots, toy ny fanatsarana lamina sasany na ny fitadiavana sy
fanatsarana ireo lalana mafana (hot paths).

{{warning}}
Endri-javatra andrana ny snapshots, aza ampiasaina amin'ny production.
Mba hampandehanana ireo endri-javatra andrana dia ataovy compile miaraka amin'ny -D EXPERIMENTS.
{{/warning}}


@test712

# Zavatra Tsinontsinona

{{messages}}

Ny zavatra Tsinontsinona
dia maneho ny fahabangana, na tsara kokoa, ny tsy fisian'ny fampahalalana.
Indraindray dia hahazo ity zavatra ity ho valin'ny hafatra iray ianao, raha
**tsy misy na inona na inona** ny vokatra. Ny fanontaniana fototra indrindra
azonao apetraka amin'ny zavatra **Tsinontsinona** dia: **Tsinontsinona?**. Ny
valiny dia ho **Marina** foana.

```
Vokatra soraty: Tsinontsinona Tsinontsinona?.
```

vokatra:

```
Marina
```

Ny zavatra rehetra ankoatra ny **Tsinontsinona** dia hamaly **Diso**. Ny
sombin-kaody etsy ambony dia mety ho toa somary filozofika, nefa ny zavatra **Tsinontsinona**
dia tena manana fampiasana azo ampiharina tokoa. Ohatra, hahazo ny zavatra
Tsinontsinona ho valiny ianao raha mangataka
singa ao amin'ny lisitra izay tsy misy. Azonao ampiasaina koa ny zavatra Tsinontsinona
raha te hanambara miova ianao, nefa tsy mbola te hamaritra sanda.
Fa kosa, **omeo** fotsiny ilay sanda manokana **Tsinontsinona**. Amin'ny
XOScript dia tsy azo atao ny manambara miova tsy misy sanda, toy ny:


```
>> sanda.
```

Fa kosa, tsy maintsy soratanao toy izao:

```
>> sanda := Tsinontsinona.
```

@api_None_base

# Boleanina

{{messages}}

Tsy toy ny ankamaroan'ny fiteny fandaharana malaza amin'izao fotoana anoratana izao,
ny XOScript dia manome zavatra Marina tokana sy zavatra Diso tokana ihany.
Raha hazavaina, isaky ny manoratra **Marina** ianao dia tsy midika izany
fa misy zavatra vaovao noforonina. Fa referansa no ampiasainao foana. Midika
izany fa rehefa manoratra izao manaraka izao ianao:

\>\> x := True.

Ny **x** dia manondro ny zavatra **Marina**. Ny kaody misy fepetra sy ny loop dia
manamarina io referansa io ihany koa. Amin'ny XOScript, tsy raikitra ny dikan'ny **Marina** sy **Diso**.
Raha ny marina, tena mikorontana ny programa XOScript
noho ny fehezanteny toy izao:

True := False.

Tsy voafaritra ny vokatr'ireny asa ireny, nefa mbola asa manan-kery
izy ary noho izany dia avela ara-dalàna. Ankoatra izany, misy zavatra Boleanina,
izay zavatra fototry ny **Marina** sy ny **Diso**, satria samy
avy amin'io zavatra fototra io izy roa. Ny zavatra Boleanina mihitsy kosa
dia tsy manome fampiasana azo ampiharina.

## Fandrika

Mitandrema amin'ny fampiasana ny **ary:** sy **na:**

```
Vokatra soraty: (Diso or: Marina or: Marina), andalana-vaovao.
Vokatra soraty: (Diso na: Marina, na: Marina), andalana-vaovao.
```

Mamoaka

```
Diso
Marina
```
satria fampidirana 1 ihany no raisin'ny hafatra **na:**. Ny hafatra voalohany
dia mandefa **na:na:** any amin'ny Diso, izay tsy misy, ka tsy raharahian'ilay zavatra
ilay hafatra ary mamerina ny tenany (Diso) izy. Etsy an-kilany, ny andalana faharoa
dia mandefa **na:** arahin'ny **na:** iray hafa (amin'ny fampiasana marika fampifandraisana, izany hoe faingo: ,).


@api_Boolean_base

# Isa

{{messages}}

Isaky ny manoratra isa ianao, ohatra 9, -10, na 3,12, dia ao ambadiky ny
efijery no hamadihan'ny XOScript ireo isa ireo ho zavatra **Isa**. Afaka
mandefa hafatra any amin'io zavatra Isa io ianao, na afaka manome ilay isa
ho an'ny miova iray ary mandefa hafatra any aoriana:

```
10 ankasa?

>> folo := 10.
folo ankasa?

```

Samy manan-kery ireo fomba fanoratra roa ireo. Mamaly ireto hafatra manaraka ireto
ny zavatra Isa...

Ny ankamaroan'ireo hafatra ireo dia mazava ho azy ary ahafahanao manatanteraka
asa matematika na fampitahana.

{{note}}
Mariho fa azonao ampiasaina ny ≤ ≥ ≠ × sy ÷ ho solon'ireo mitovy aminy amin'ny ASCII.
Raharaha safidy manokana izany.
{{/note}}

Ny maha samy hafa ny hafatra matematika binary (+) sy
ireo endriny keyword (ampio:) dia ny hoe ny voalohany dia mamerina
isa vaovao, izay vokatry ny asa natao, fa amin'ny
faharoa kosa dia ovaina ilay zavatra mihitsy. Aseho amin'ity
ohatra manaraka ity izany:

@test597

Ao amin'ny ohatra etsy ambony, b = 4 ary a = 3. Amin'ny **ampio: 2** dia
ampitomboina 2 ny sandan'ny a, fa ny **+ 3** kosa mamorona isa vaovao izay
mitovy amin'ny a + 3. Mitovy amin'izany koa ny asa matematika hafa, ohatra,
ny fampitomboana. Amin'ny fampiasana ny marika fampitomboana dia hahazo
zavatra vaovao ho valiny ianao. Raha mampiasa ny hafatra **ampitomboy:** ianao,
dia ilay isa mihitsy no ampitomboinao.

Amin'ny hafatra **eo:ary:**, ohatra ao amin'ny: **Isa
eo: X ary: Y**, dia hahazo isa eo anelanelan'ny X sy Y ianao. Amin'izany
fomba izany dia azo amoronana isa kisendrasendra rehetra:

```
>> a := Isa eo: 1 ary: 10.
Vokatra soraty: a, andalana-vaovao.
```

Nanomboka tamin'ny dikan-teny 1.4, ny mpamorona isa kisendrasendra ao anatin'ny xoscript dia
azo antoka ara-kriptografika araka izay fantatray tsara indrindra.

Azonao ampifandraisina amin'ny isa iray ny **venty-isa**, ohatra, **6
apples**. Ny hafatra rehetra tsy fantatry ny
isa iray dia heverina ho venty-isa. Azonao alaina ny venty-isa an'ny
isa iray amin'ny alalan'ny hafatra venty-isa:

Ny venty-isa dia raha ny marina zavatra Lahatsoratra voatahiry miaraka amin'ny zavatra
Isa. Atao pirinty aorian'ny isa ihany koa ny venty-isa amin'ny
fanomezana **soraty:**. Azo ampiasaina ohatra ny venty-isa hanampiana vola
amin'ny vola samihafa. Rehefa manampy ireo vola ireo ianao, dia afaka mangataka
ireo venty-isa. Ity ohatra programa manaraka ity dia mampiseho io
fitsipika io amin'ny fampiasana milina kajy vola ara-tantara (satria
mijanona ho milamina tsara ny sandan'ny fifanakalozana!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Soratra

{{messages}}

Isaky ny misy lahatsoratra apetraka eo anelanelan'ny **fononteny efajoro sy marika fanononana** ['...'] ,
dia hamorona zavatra soratra vaovao ho anao ny XOScript. Na izany aza,
ataovy azo antoka fa ampiasainao ny marika fanononana marina. Ny marika fanononana eo am-
piandohan'ny lahatsoratra dia tsy mitovy amin'ilay eo amin'ny farany (izany no ahafahanao
mampiasa ny marika fanononana tokana tsy mila manao escape azy).

## UTF8

Matetika ny soratra ao amin'ny xoscript dia misy lahatsoratra voarindra amin'ny utf8. Na dia
azo atao ara-teknika aza ny manana votoaty binary na tsy utf8 ao anaty
soratra, dia aroso ny hampiasa blobs ho an'izany. Ny blobs dia
omen'ny plugin server (jereo ny toko ffi).
Amin'ny ankapobeany, ny blobs/ffi dia omena
arakaraka ny plugin/sehatra, satria mifamatotra amin'ny sehatra
sy ny architecture izy ireo (ffi/blobs). Ny fototry ny fiteny script dia miezaka
hijanona ho tsy miankina amin'ny sehatra araka izay azo atao.

## Famadihana karazana

Azonao atao ny mamorona kopia an'ny zavatra tsirairay
amin'ny karazana hafa amin'ny alalan'ireto hafatra manaraka ireto:

Hafatra | Vokatra
------- | ------
isa  | Mamadika ho isa
soratra  | Mamadika ho soratra
boleanina    | Mamadika ho boleanina
  
**Mihatra** ireto fitsipika manaraka ireto:

hafatra  | Tsinontsinona      | Boleanina               | Isa                | Lahatsoratra      | Hafa              
-------- | --------- | --------           | --------              | --------  | --------
boleanina     | Diso     | tsy mihatra                | 0→Diso raha-tsy-izany→Marina     | Marina      | Matetika Marina
isa   | 0         | Diso→0 Marina→1 | tsy mihatra                       | ['n']→n | Matetika 1
soratra   | ['Tsinontsinona']  | ['Diso']/['Marina'] | ['n']                 | tsy mihatra       | Miankina

## Fanaovana kopia

Ny sanda amin'ny XOScript dia alefa **amin'ny alalan'ny referansa** foana. Amin'ny fiteny hafa
dia miankina amin'ny karazan'ny sanda izany, amin'ny XOScript kosa dia fomba iray ihany no misy,
amin'ny alalan'ny referansa. Tsy manao kopia sanda mihitsy ny XOScript. Mba hanaovana kopia zavatra iray,
dia mila mandefa ny hafatra **adikao** ianao.

@test611

Eto, mety ho nanantena ianao fa ho Dolly ny vokatra, fa tsy
Donny. Tsy izany anefa no izy satria samy manondro zavatra iray ihany
ireo anarana roa ireo. Rehefa miasa amin'ny loop dia misy zavatra mitovy amin'izany mitranga:

@test612

Raha ny marina, referansa **foana** no ampiasain'ny XOScript, ka amin'ny **:quantity**
dia manondro ny referansa mankany amin'ilay singa ao amin'ny lisitra koa ilay loop
aseho etsy ambony.

Mba hanaovana kopia zavatra iray, dia tsy maintsy lazainao
**mazava tsara** io asa io:

@test613

Amin'ny fandefasana ny hafatra unary **adikao** any amin'ny soratra iray, dia mamerina
kopia an'io zavatra soratra io ihany ilay zavatra. Azo atao kopia toy izany koa ny zavatra
Isa, ny zavatra boleanina, ny lisitra ary ny rakibolana.

Azonao faritana koa ny fanatanterahana kopia anao manokana, ary ilaina mihitsy aza
izany raha mamorona zavatra anao manokana ianao. Ny fanatanterahana
default an'ny adikao ho an'ny lisitra dia manao kopia ambonin'ny tany (shallow copy), mamorona
lisitra vaovao misy ireo singa mitovy izy.

@test614

Amin'ity tranga ity, amin'ny kopia ihany no ampiana ny 4.
Na izany aza, satria kopia ambonin'ny tany izy, dia mitovy ireo zavatra ao amin'ireo lisitra roa
ireo.

@test615

Noho izany, raha ampiana 2 ny anarana tsirairay ao amin'ny kopia, dia voakasika koa ny lisitra
voalohany.

Mba hanitsiana izany dia mila manao **kopia lalina** isika. Ny asa fanaovana kopia toy izany
ho an'ny lisitra dia azo amboarina toy izao:

@test616

Mariho koa ny hafatra miantso-tena, ilaina ny mandefa ity hafatra ity
alohan'ny hafatra adikao.

Tena ilaina ny mitadidy fa na dia mitovy endrika amin'ny tany am-boalohany matetika aza
ny kopian'ny zavatra iray, dia tsy
hitovy aminy mihitsy izy raha ny marina. Mamaritra hafatra **equal:** ny zavatra fototra,
izay azo ampiasaina hampitahana ny maha-izy azy ny zavatra. Jereo ity
ohatra manaraka ity:

@test617

## Famadihana tsy mivantana

Mampiasa **famadihana tsy mivantana** ny XOScript hamadihana zavatra. Mba hanaovana pirinty
lisitra eo amin'ny efijery, ohatra, handefa ny hafatra
*soratra* ao anatiny any amin'ilay lisitra ny XOScript. Mety ho tena mahasoa izany, raha
te hanao pirinty lisitra ho lisitra misaraka amin'ny faingo ianao. Ny
hafatra *soratra* dia azo soloina:

@test620

@api_String_base
@api_Format_base


## Soratra ho an'ny server

Ireto endri-javatra Soratra manaraka ireto dia ampian'ny
plugin Server.

@api_String_server

# Asa

{{messages}}

Azonao avory eo anelanelan'ny { sy } ny kaody, ka lasa asa izy.
Amin'ny xoscript dia ampiasainay indraindray koa ny teny hoe task na hoe
sakana kaody fotsiny.

Azonao ampandehanina ny asa iray amin'ny fandefasana ny hafatra *atombohy*.


```
{ Vokatra soraty: 123, andalana-vaovao. } atombohy.
```

Raha mandray fampidirana ny asanao, dia ampiasao ny **ampiharo:**.

```
{ :a Vokatra soraty: a, andalana-vaovao. } ampiharo: a.
```

Jereo koa ireo ohatra etsy ambany.
Noho ny architecture tsotra, ny asa iray dia tsy afaka manana afa-tsy
toerana famerenana iray. Mba hisorohana enta-mavesatra na fametrahana be loatra ho an'ny
fepetra, azonao ampiasaina ny fomba-fiasa (izay mitovy amin'ny fampiasana
marika fampitomboana miaraka amin'ny fampidirana 1):

```
{
  (a = 1) marina: { x := 1. }, atsaharo.
  (a = 2) marina: { x := 2. }, atsaharo.
} fomba-fiasa.
```

Amin'izany fomba izany, tsy hodinihina ny (a = 2) raha a = 1.
Ary koa, tsy mila hafatra true mifamatotra ianao amin'izany fomba izany.
Isaky ny mahita ny tenanao mametraka fepetra ao anatin'ny fepetra ianao, eritrereto
ny hafatra fomba-fiasa. Mety hahatonga ny kaodinao
ho mora vakiana kokoa izany.


Ity misy fandrika manan-danja:

```
{
	Diso diso: {
		Vokatra soraty: ['Faranana ny fihodinana.'].
	}, atsaharo.
	
	Vokatra soraty: ['Aza aseho aho.'].

} fomba-fiasa.

```

Amin'ity tranga ity, haseho ny lahatsoratra 'Dont show me'.
Satria alefa any amin'ny Diso ny **atsaharo**. Raha te hanatanteraka
atsaharo ianao, dia mila alefa ho hafatra any amin'ny **Marina** izy.
 

```
{
	Diso tsy marina: {
		Vokatra soraty: ['Faranana ny fihodinana.'].
	}, atsaharo.
	
	Vokatra soraty: ['Aza aseho aho.'].

} fomba-fiasa.

```

Handeha araka ny nantenaina.

## Exceptions

Azo tantanana toy izao ny exceptions:

```
{ Raharaha 1 } sambory: { Raharaha 2 }, atombohy.
```

Azonao atao koa ny miteraka fahadisoana fanahy iniana ao amin'ny programanao; ary
amin'ny fanaovana izany, mampandeha ny sakana mpitantana. Atao izany amin'ny fandefasana ny
hafatra **fahadisoana:** any amin'ny asa ankehitriny araka ny aseho amin'ity
sary manaraka ity:

```
{
ity-asa-ity fahadisoana: ['Indrisy!'].
} sambory: { :lesoka
Vokatra soraty: lesoka.
}, atombohy.
```

## Fampidirana sanda

Manome safidy hampidirana sanda ao amin'ny asa ny XOScript. Andeha jereo
ity asa etsy ambany ity:

```
>> fandefasana := {
	TaratasimPampahalalana ho-an-i: azy recipient.
}.
fandefasana apetraho: ['recipient']
sanda: ['info@recipient.org'].
fandefasana atombohy.
```


Ity sary ity dia mampiseho asa noforonina an-tsaina, izay mandefa taratasy vaovao
any amin'ny adiresy mailaka na **mpandray**. Ity mpandray ity dia azo ampidirina
ao amin'ilay asa, avy any ivelany ary alohan'ny hanombohan'ilay asa, amin'ny fandefasana ny
hafatra **apetraho:sanda:** any amin'ilay asa. Amin'ny fanaovana izany, ny sandan'ny
**recipient** dia apetraka mialoha ao amin'ilay asa. Azo ovaina koa io sanda io
ary azo ampandehanina indray ilay asa avy eo. Fomba mahasoa izany rehefa mampiasa
zavatra Task.

## Asa foana

Tsy avela ny asa foana. Raha ara-teoria dia ho toy izao ny asa foana:
**{}**, kanefa heverin'ny XOScript ho fahadisoana amin'ny fiteny izany. Raha
te hanambara asa foana ianao, dia azonao ampiasaina ny zavatra Tsinontsinona:

```
>> raharaha := Tsinontsinona.
```

Na dia tsy tena asa aza izany, fa zavatra Tsinontsinona, dia mbola azo alefa
ihany ny hafatra atombohy:

```
>> famaliana := raharaha atombohy.
```

Raha ny marina dia mitovy amin'ity izany:

```
>> famaliana := Tsinontsinona atombohy.
```

Satria tsy fantatry ny zavatra **Tsinontsinona** ny hafatra **atombohy**, dia
hamerina ny tenany ho valiny izy, ka **Tsinontsinona** indray ny valiny.
Noho izany, tsy ilaina ny manana asa foana. Noho ny endrika kanto
an'ny fiteny fandaharana XOScript, azonao ampiasaina fotsiny ny zavatra
Tsinontsinona ho an'izany.

## Fetra dinamika

Rehefa mila miova iray ny Asa nefa tsy mahita azy,
dia hijery ny miovan'ny Asa izay **niantso** azy izy,
ary hanohy hijery miakatra manaraka ny rojon'ny Asa.
Mitohy io fikarohana io mandra-pahitana ilay miova.
Raha mbola tsy hita ihany ilay miova, dia hiseho hafatra fahadisoana. Antsoina hoe
**Fetra dinamika** (Dynamic Scoping) ity fomba fitadiavana miova ity.

Mba hanazavana io fitsipika io:

@test618

@api_Code_base

# Zavatra fototra

{{messages}}

Ny zavatra antsoina hoe **Zavatra** no zavatra fototry ny zavatra rehetra ao amin'ny
XOScript ary manome ireo endri-javatra fototry ny fiteny.

Ny hafatra alefa matetika indrindra
dia ny **rehefa:ataovy:**, izay manitatra ny fiasan'ny zavatra iray. Ity
hafatra ity dia raisin'ny zavatra fototra, izay mampifandray ilay
asa voafaritra amin'ilay hafatra, ka amin'ny fanaovana izany dia manitatra ilay zavatra
avy aminy.

## Fomba fiasa mandray ny sisa rehetra

Matetika, raha mandefa hafatra tsy mifanaraka amin'ny
fomba fiasa ao amin'ilay zavatra ianao, dia tsy raharahiana izany. Na izany aza, azonao faritana
ireo antsoina hoe **fomba fiasa majika** na fomba fiasa **catch-all** izay
hantsoina raha tsy azon'ilay zavatra ilay hafatra.

Misy fomba fiasa catch-all 4. Ny hafatra tsirairay dia mifanaraka amin'ny
isan'ny fampidirana voafaritra.

Hafatra catch-all    | Isan'ny fampidirana
-------------------- | -------------------
valio:             | 0
valio:ary:         | 1
valio:ary:ary:     | 2
valio:ary:ary:ary: | 3


@test619

## Hafatra amin'ny alalan'ny fandaharana

Raha tsy mandefa mivantana hafatra any amin'ny zavatra iray, dia azo
alefa amin'ny alalan'ny miova koa izy. Mba hanaovana izany, dia ampiasao ny hafatra
**hafatra:fampidirana:**.

@test396

@api_Object_base

# Lisitra

{{messages}}

Karazana fitambarana roa no fantatry ny XOScript: *lisitra* sy *rakibolana*.
Ny **Lisitra** dia fanisana zavatra amin'ny *filaharana raikitra*. Ny rakibolana kosa
tsy manana filaharana, fa toy ny lisitra fanazavana misy lakile (na teny) sy ny
sanda mifanaraka aminy. Azo ampitahaina amin'ny arrays (PHP, Java, C)
sy lists (Python) ny lisitra. Ny rakibolana dia azo ampitahaina amin'ny associative arrays (PHP) na
dictionaries (Python) amin'ny fiteny fandaharana hafa. Mba hamoronana
Lisitra vaovao dia soraty:

```
>> fibonacci := Lisitra vaovao.
```

Azo fenoina amin'ny alalan'ny **ampio-any-amin-ny-farany:** ity lisitra foana ity:

```
fibonacci ampio-any-amin-ny-farany: 0.
fibonacci ampio-any-amin-ny-farany: 1.
fibonacci ampio-any-amin-ny-farany: 1.
fibonacci ampio-any-amin-ny-farany: 2.
fibonacci ampio-any-amin-ny-farany: 3.
fibonacci ampio-any-amin-ny-farany: 5.
fibonacci ampio-any-amin-ny-farany: 8.
fibonacci ampio-any-amin-ny-farany: 13.
```

Raha soratantsika eo amin'ny efijery ilay lisitra:

```
Vokatra soraty: fibonacci, andalana-vaovao.
```

Dia hahita isika:

```
Lisitra ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Ho solon'ny ampio-any-amin-ny-farany dia azonao ampiasaina koa ny ; hanampiana singa ao amin'ny lisitra:


```
>> fibonacci := Lisitra vaovao ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Ny teboka faingo (;) dia samy hafatra binary avokoa izay mametraka
sanda ao amin'ny lisitra.

## Fampifandimbiasana

Ataovy hoe manana lisitra toy izao ianao:

```
>> x := Lisitra vaovao ; 1 ; 2 ; 3.
```

Raha te hamafa ny singa voalohany sy farany ianao, dia ho toy izao ny
hafatrao:

```
x alao-ny-voalohany alao-ny-farany.
```

Indrisy, tsy handeha tsara ilay fomba fanoratra teo aloha. Ny
hafatra **alao-ny-voalohany** dia mamerina ny singa voalohany ao amin'ny lisitra, izay
kosa ho lasa mpandray ny hafatra **alao-ny-farany**. Noho izany, ny
hafatra **alao-ny-farany** dia tsy alefa any amin'ny **x**, fa any amin'ny 1. Vahaolana
mety amin'ity olana ity ny mamorona fehezanteny roa
misaraka, toy ny:

```
x alao-ny-voalohany.
x alao-ny-farany.
```

Na izany aza, somary tsy mahomby izany, indrindra rehefa mila
mamafa singa mihoatra ny roa ianao. Noho izany, manome
firafitry ny hafatra hafa ho an'ireny toe-javatra ireny ny XOScript. Ao amin'ny
firafitry ny hafatra **hafa**, tsy raharahiana ny valin'ny zavatra
ary ilay zavatra mandray no averina aminao ho valiny, isaky ny mandeha.
Ny firafitry ny hafatra **hafa** dia atomboka amin'ny fandefasana ny
hafatra **ataovy** any amin'ny zavatra iray ary ny firafitry ny hafatra **hafa**
dia azo faranana amin'ny fandefasana ny hafatra **vita**. Ao amin'ny
ohatra aseho, dia azo ampiharina toy izao izany:

```
>> x := Lisitra vaovao ; 1 ; 2 ; 3.
x ataovy alao-ny-voalohany alao-ny-farany vita.
```

@api_List_collections

# Rakibolana

{{messages}}

**Samy fitambarana ny Lisitra sy ny Rakibolana. Na izany aza, tsy toy ny
lisitra, ny rakibolana dia **tsy manana** filaharana. Fahasamihafana iray hafa eo amin'izy roa
ny hoe ny rakibolana dia misy zavatra mivady. Ny zavatra iray dia miasa ho lakile (na
teny fototra) mba hitadiavana ilay zavatra iray hafa. Ohatra tsara amin'ny
lisitra toy izany ny lisitry ny vidiny, toy ny:


```
>> menio := Rakibolana vaovao
	apetraho: ['£5'] eo: ['mofomamy paoma'],
	apetraho: ['£6'] eo: ['mofomamy karaoty'],
	apetraho: ['£3'] eo: ['fudge'].
```

Mitovy amin'ny lisitra, ny hafatra apetraho:eo:
dia ampiasaina hanampiana zavatra ao amin'ny lisitra. Ny maha samy hafa azy dia ny hoe, tsy toy ny
lisitra, zavatra roa no ampifandraisina. Ny zavatra voalohany dia, mitovy
amin'ny lisitra, ilay zavatra hotehirizinao ao amin'ny lisitra. Ny zavatra
faharoa dia tsy ny toerany ao amin'ny fitambarana, fa ny **lakile**
izay ahafahana maka ilay zavatra teo aloha any aoriana. Raha
fintinina, ny rakibolana dia miasa toy ny diksionera; ka amin'ny fampiasana ny teny fototra
dia hita ny dikany. Ohatra, mba haka ao amin'ny
lisitra voalaza etsy ambony ny vidin'ny fudge:

```
>> price := menio eo: ['fudge'].
```

Azonao ampiasaina koa ny fomba fanoratra fohy:

```
>> price := menio ? ['fudge'].
```

Raha tsy misy elanelana ireo lakile ampiasainao hitahirizana zavatra
(ary tsy mifandona amin'ny hafatra hafa efa voafaritra mialoha),
dia azo ampiasaina koa ity fomba fanoratra manaraka ity:

```
>> menio := Rakibolana vaovao
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Tsy isalasalana fa somary voajanahary kokoa vakiana ny fomba fanoratra etsy ambony.
Mba hangatahana ny vidin'ny
fudge, dia azo ampiasaina ity fomba fanoratra notsorina manaraka ity:

```
>> price := menio fudge.
```

@api_Dict_collections

# Rakitra

{{messages}}

Ny zavatra **Rakitra** dia manome fidirana fototra amin'ny rafitry ny rakitra.
Azonao ampiasaina ity zavatra ity hamakiana rakitra manontolo ho ao anaty miova
indray mandeha, na hanoratana miova ao anaty rakitra indray mandeha. Tohanana ihany koa ny famakiana
andalana tsirairay. Ireo no asa I/O rakitra mahazatra indrindra
amin'ny fiteny script. Ny asa rakitra mandroso kokoa dia mitaky ny
fampiasana FFI amin'ny alalan'ny plugin server na plugin IO misaraka.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Daty/Ora

{{messages}}

Ho an'ny fanehoana voalamina ny fotoana sy ny daty, mampiasa ny zavatra
**Fotoana** ny XOScript. Raha atao pirinty eo amin'ny efijery ny zavatra Fotoana vaovao, dia
aseho ny daty sy ora ankehitriny:

```
Vokatra soraty: Fotoana vaovao, andalana-vaovao.
```

Mety hamoaka zavatra toy izao:

```
2020-10-10 12:16:39
```

Mora ihany koa ny mamaky ireo singa tsirairay amin'ny fotoana. Noho izany,
ohatra, raha ny taona ankehitriny ihany no ilaina fantarina, dia azo alefa any amin'ilay fotoana
ny hafatra **taona** ary ny valiny kosa dia zavatra
Isa ahitana ny taona fotsiny:

```
>> m := Fotoana vaovao.
Vokatra soraty: m taona, andalana-vaovao.
```

@api_Moment_system

# Fandaharana/StdOut

{{messages}}

Ny zavatra Fandaharana dia maneho ny app mandeha amin'izao fotoana izao. Ity zavatra ity
dia manome fiasa hanatanterahana baikon'ny rafitra, hampidirana programa madinika,
hamakiana fampidirana sy maro hafa. Ny fiasa rehetra mifandraika amin'ny rafitra.

## StdOut

Ny Vokatra no zavatra famoahana fenitra. Raha ny marina dia manana fomba fiasa roa izy:
**soraty:** sy **andalana-vaovao**. Ny hafatra soraty: dia ampiasaina handefasana soratra
any amin'ny stdout, ny hafatra andalana-vaovao kosa manao pirinty litera andalana vaovao.
Ho solon'ny **andalana-vaovao** dia azonao ampiasaina koa ny \\n.

Ohatra:

```
Vokatra soraty: ['Hello World'], andalana-vaovao.
```

vokatra:

```
Hello World
```

## Modules/Plugins

Azo itarina amin'ny zavatra rafitra vaovao ny tontolon'ny XOScript, amin'ny
fametrahana modules. Azo ampiana ao amin'ny tontolon'ny
XOScript ny zavatra rafitra vaovao amin'ny fametrahana ny rakitry ny module (matetika rakitra misy tovana .so
) ao amin'ny lahatahiry mods.

Rehefa mandefa hafatra any amin'ny zavatra omen'ny
module plugin ianao, dia hampidirin'ny XOScript ho azy izy.

Azonao soratana ho anao koa ny plugins. Voasoratra amin'ny
Fiteny Fandaharana C ny plugins. Ahitanao ohatra plugin ao amin'ny fonosana kaody
loharano ao amin'ny src/plugins/example.


## Fisaintsainana (Reflection)

Misy fomba maro samihafa hijerena ny rafitra
mandritra ny fanatanterahana ny programa. Manana fomba fiasa vitsivitsy ny XOScript mba
hamantarana hoe zavatra inona avy no misy ary hafatra inona avy no
valian'ireo zavatra ireo. Voalohany, azo anontaniana ny zavatra tsirairay hoe inona ny **karazana** misy azy,
kanefa ny karazana ao amin'ny XOScript dia azo ovaina ka noho izany tsy azo itokisana.

Azo atao koa ny manontany ny zavatra Fandaharana raha
efa misy ao amin'ny programa ny zavatra iray:

```
Fandaharana Fitaovana marina: { ... }.
```

Raha anaran'ny zavatra
misy marika tokana ihany, dia aleo ampiharina ity
fomba fanoratra manaraka ity mba hialana amin'ny fisafotofotoana:

```
Fandaharana tadiavo: ['X'], marina: { ... }.
```

Ankoatra ny fanontaniana momba ny zavatra, azo atao koa ny manontany ny
zavatra Fandaharana momba ny hafatra. Ohatra, azo anontaniana raha fantatry ny
zavatra **Isa** ny hafatra **eo:ary:**, araka ny
aseho etsy ambany:

```
Fandaharana Number: ['between:and:'], andalana-vaovao.
```

@api_Program_system

# Server

{{messages}}

Ny plugin Server ao amin'ny xoscript dia manome fiasa hamoronana
applications eo amin'ny server. Mba hampidirana ny plugin
server dia ampiasao:

```
Server omano.
```

Ho fanamorana anao dia aroso koa ny hampiditra
ireo rakitra webtools.xo sy template.xo.

```
Fandaharana ampiasao: ['webtools.xo'].
Fandaharana ampiasao: ['template.xo'].

```

## Fikirakirana ny server

Azonao apetraka ireto fikirakirana server manaraka ireto:

```
	# misy sanda default omena
	# ka raha tsy mametraka na inona na inona ianao dia ireo
	# sanda ireo no ampiasaina...

	Fandaharana 
	fikirakirana: ['max-postfields']
	sanda: 40.

	Fandaharana 
	fikirakirana: ['max-contentlength']
	sanda: 2000000. # 2MB

	Fandaharana 
	fikirakirana: ['max-time']
	sanda: 5000. # 5sec

```

## Miarahaba an'izao tontolo izao

Ity misy programa web tena tsotra azonao ampiasaina amin'ny
server CGI fenitra toy ny Apache2, NGINX, OpenHTTPD na server hafa
malaza.

```
#!/bin/xo

Server omano.
Fandaharana ampiasao: ['webtools.xo'].

>> pejy-web := Antontan-taratasy-Web vaovao.

pejy-web avoahy: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Raha tsy te hampiasa ny zavatra Antontan-taratasy-Web ianao, dia tsy maninona, fa
amin'izany dia tsy maintsy soratanao ho anao ny HTTP headers:

```
#!/bin/xo
Vokatra soraty: ['Content-type: text/html; charset=utf-8 \n\n'], andalana-vaovao.
Vokatra soraty: ['salama tontolo!'], andalana-vaovao.
``` 

## Fangatahana

Azo ampiasaina ny zavatra Fangatahana-HTTP mba hahazoana angona GET/POST/COOKIE sy
UPLOAD:

```
>> fangatahana-http  := Fangatahana-HTTP vaovao.
>> search   := fangatahana-http get: ['search']. # ?search=books
>> password := fangatahana-http post: ['password']. # avy amin'ny taratasy
>> voafidy := fangatahana-http get-lisitra: ['sel[]']. #?sel[]=1&sel[]=2
>> voafidy := fangatahana-http post-lisitra: ['sel[]'].
>> cookie   := fangatahana-http cookie: ['session-id'].
>> fampakarana   := fangatahana-http upload: ['file'].
>> lalana-vonjimaika := fampakarana ? 1.
>> anaran-drakitra := fampakarana ? 0.
```

## Maxpost/length

Ny isa faratampon'ny saha post amin'ny default dia 40 ary ny halavan'ny votoaty faratampony
amin'ny default dia 2MB. Mba hanovana izany isaky ny script:

```
Fandaharana fikirakirana: ['max-contentlength'] sanda: 1. 
Fandaharana fikirakirana: ['max-postfields'] sanda: 1. 
```

{{note}}
Raha mihoatra ny faratampony ny halavan'ny votoaty, dia
vonoina ny process satria tsy azonay antoka intsony
fa mbola azo antoka ny payload.
{{/note}}

Ny fetra maxtime dia mamaritra ny fotoana faratampony amin'ny ms
hamakiana ny stdin/postdata.

```
Fandaharana fikirakirana: ['max-time'] sanda: 5000. # 5sec
```

Ny famakiana I/O ny post ihany no ihatrany, mba hisorohana
fanafihana toy ny slowloris. Raha tena te hametra ny
fotoana fanatanterahana ny asa rehetra ianao dia ampiasao ny Fandaharana fetra-fotoana:.

## Tahirin-kevitra

Azo ampiasaina ny zavatra Database hanaovana fanontaniana amin'ny MariaDB/MySQL.
Mba hifandraisana amin'ny tahirin-kevitra dia ataovy:

```
>> thk := Maria-DB vaovao mpampiantrano: ['localhost'],
	anaran-mpampiasa: ['xo'],
	tenimiafina: ['pass123'],
	anaran-tahirin-kevitra: ['xobase'],
	mifandraisa.

```

Mba hampidirana firaketana dia ampiasao:

```
>> masontsivana-fikarohana := thk fanontaniana: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], masontsivana: ( Lisitra vaovao ; ['abc'] ; 12.35 ; 6 ). # fanontaniana misy masontsivana

{  masontsivana-fikarohana tanteraho. thk hamafiso. }
sambory: { :e thk avereno.  }, atombohy.
```

Mariho fa *amin'ny transactions ihany* no miasa ny xoscript ary tsy manao autocommit mihitsy.
Raha tsy azo esorina ny autocommit dia hahazo fahadisoana fifandraisana ianao.
Ampiasao foana ny famatorana masontsivana ho an'ny fanontaniana, aza ampiana mivantana
ao amin'ny SQL mihitsy ny fampidiran'ny mpampiasa.

Alaivo toy izao ny id nampidirina:

```
Vokatra soraty: ['NAMPIDIRINA: '] + masontsivana-fikarohana insert-id, andalana-vaovao. # insert id
```

Mba haka firaketana:

```
>> masontsivana-fikarohana :=
thk
	fanontaniana: ['SELECT * FROM book order by id desc limit 2'], 
	alaivo: { :tsipika 
		Vokatra soraty: tsipika id + [' '] + tsipika description + [': '] + tsipika price, andalana-vaovao.
	}. # maka tsipika

```

## Fivoriana (Sessions)

Ho an'ny faharetana dia azonao tehirizina sy alaina avy amin'ny zavatra session ny angona.
Mamorona **Antontan-taratasy-Web** vaovao aloha. Ny zavatra Antontan-taratasy-Web dia mampitambatra
ny fangatahana, ny headers, ny HTML ary ny session. Izany dia satria, isaky ny
mitsidika tranonkala amin'ny navigateur-nao ianao, ny HTML ihany no hitanao. Kanefa ny
Antontan-taratasy-Web manontolo dia ahitana **Headers** koa. Ohatra,
ny ankamaroan'ny valinteny HTTP dia misy header toy ny: Content-type:text/html mba
hilazana amin'ny navigateur fa ny angona manaraka dia tokony aseho ho HTML
(fa tsy alaina ho rakitra ohatra). Ny sessions dia fomba iray
hitahirizana angon'ny mpampiasa eo anelanelan'ny fangatahana. Mba hanaraha-maso ireo angona ireo dia mila
mametraka cookie isika, ary apetraka amin'ny alalan'ny Header koa io cookie io. Izany no antony
mampivondrona ny zava-drehetra ao amin'ny Antontan-taratasy-Web (satria izy no
antontan-taratasy feno misy ny headers sy ny HTML na angona hafa).


```
# Voalohany dia mamorona Web Document vaovao isika
>> tranonkala := Antontan-taratasy-Web vaovao.

# Ankehitriny manomboka fihaonana isika, hamorona Header ho an'ny cookie izany ary
# mamorona rakitra hitehirizana ny angonao, mifandray amin'io cookie io
>> fihaonana := tranonkala atombohy-ny-fivoriana.

# Ankehitriny azontsika raisina ho toy ny Dict ny fihaonana
fihaonana userid: 123.
```

Mba handravana ny session (rehefa mivoaka):

```
tranonkala ravao-ny-fivoriana.
```

## Headers

Ny Antontan-taratasy-Web koa dia ahafahanao mametraka headers malaza hafa.
Ohatra, raha te hamindra ny mpampiasa any amin'ny URL hafa ianao:

```
tranonkala mandehana-any: ['/other.html'].
```

Ao ambadika, ity baiko ity dia mamorona koa ny HTTP header halefa
miaraka amin'ny angona hafa na HTML anao mba hanoroana ny navigateur handeha
any amin'ny adiresy kendrena voafaritra.

Mba hanampiana header manokana:

```
tranonkala lohateny: ( 
	Lohateny-HTTP vaovao
	lakile: ['Content-Length']
	sanda: 400
).
```

Mba hanehoana pejy 404:

```
tranonkala tsy-hita: ['Indrisy..'].
```


## Modely-pejy

Tena tsotra ny rafitra template default. Tsy mila mianatra
syntax template vaovao ianao. Ary koa, miantoka fisarahana marina
eo amin'ny fampisehoana sy ny lojika ara-barotra ny motera template.

Mba hamoronana template avy amin'ny rakitra:

```
>> tpl := tranonkala modely-pejy: ['templates/ux.tpl'].
```

Mampiasa marika ny rafitra template.
Misy karazana marika telo: marika fanapahana, marika fametahana ary
marika slot. Tena tsotra ny hevitra fototra, manapaka
faritra voafaritry ny marika fanapahana ianao ary afaka mametaka azy ireo any amin'ny
faritra voafaritry ny marika fametahana. Afaka mampiditra soratra ao amin'ny
marika slot ianao.

Ohatra, raha omena ity template manaraka ity, andeha hapetrakay ao anaty
vata firavaka ny vatosoa ary hampiana marika vidiny.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Azonao atao toy izao izany:

```
>> gem := tpl tapaho: ['gem'], adikao.
gem price: 99.
tpl apetaho: gem eo: ['jewels'].
tranonkala avoahy: tpl alamino.
```

Ny andalana farany dia mandefa fotsiny ny template ho soratra any amin'ny client
miaraka amin'ireo HTTP headers ilaina.

Vokatra:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Mba hanomezana am-pilaminana ireo rakitra nalefan'ny mpampiasa dia azonao ianteherana ny passthru:

```
>> nampakarina := ['smile.gif'].
Server ampitao: nampakarina tovona: ['/uploads/images/'].
Fandaharana faranana.
```

Hanome ny votoaty nalefan'ny mpampiasa miaraka amin'ny
mime type mety izany. Ireo mime types ao amin'ny lisitra fotsy ihany no tohanana:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ary SVG.
Ny rakitra SVG, ZIP ary GZIP dia alefa ho download, satria ny SVG
dia mety ahitana scripts izay handeha amin'ny domain-nao raha tsy izany.
Ity fomba ity dia misoroka ny fanafihana TOCTOU, path traversals,
fanatanterahana kaody ratsy fanahy (injection), fanafihana symlink,
fanafihana DDoS (fetran'ny rakitra = 50MB), fanafihana sniffing ary
olana ara-piarovana maro hafa.


## JSON

Mba hamadihana zavatra ho JSON:

```
>> json := ( JSON jsonify: ( 
	Rakibolana vaovao apetraho: ( 
		Lisitra vaovao ; 1 ; 2 ; 3
	) eo: ['abc']
)).
```

Mba hamadihana JSON ho zavatra xoscript:

```
>> rkt := ((JSON zavatra: json) abc ? 1).
```

Lavina ho tsy manan-kery ny JSON misy ambaratonga mifamatotra mihoatra ny 100.

Mba hamoahana mivantana Rakibolana ho json miaraka amin'ireo headers marina:

```
tranonkala json: rkt.
```


## Regex

Azonao ampiasaina ny regular expressions amin'ny famoronana lamina.
Ohatra, mba hifanaraka amin'ny hrefs sy targets an'ny hyperlinks:

```
Lamina vaovao: ['href="([^"]+)" target="([^"]+)"'].
```

Ankehitriny, ampiharo amin'ny soratra lohahevitra toy izao ilay lamina:

```
laminteny fifanarahana: lohahevitra ataovy: { :m :x .... }
```

Ohatra feno:

```
>> lohahevitra := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> laminteny := Lamina vaovao: ['href="([^"]+)" target="([^"]+)"'].
>> valiny  := laminteny fifanarahana: lohahevitra ataovy: { :m :x
	Vokatra soraty: m, andalana-vaovao.
	Vokatra soraty: x, andalana-vaovao.
	<- ['XXX'].
}.
Vokatra soraty: valiny, andalana-vaovao.
```

## Tambajotra

Ampiasao ny zavatra Tambajotra hanaovana fangatahana web.
Mandefa fangatahana POST foana ny zavatra Tambajotra, raha tsy hoe mandefa Tsinontsinona ho
angona ianao, ka amin'izany dia handefa fangatahana GET izy.


```
Tambajotra 
post: Tsinontsinona 
mankany: ['https://redbeanphp.com'].
```

## Fanafenana

Miaraka amin'ny fanafenana mifototra amin'ny XChaCha20 sy Argon2 ny plugin server.

Ohatra:

```
>> voafono := Vata-fiarovana afeno: ['hello'] fanalahidy: ['world'].
>> voavaha := Vata-fiarovana avoahy: voafono fanalahidy: ['world'].
```

## Tokens

Mba hamoronana token azo antoka ara-kriptografika manana halavana voafaritra:

```
>> tokenako := Vata-fiarovana token: 40.
```

Hamorona token misy litera 40 izany.

## Fandrafetana

Ny zavatra Endrika dia ahafahanao mandrafitra angona, toy ny padding na
fanampiana aotra. Mampiasa ny syntax printf izy.

```
>> fmt := Endrika vaovao: ['%06.0f'].
fmt ampiharo: 56. # manome 000056
```

Ny endrika iray dia mety ahitana famadihana iray ary tsy maintsy mifanaraka amin'ny sanda izany,
raha tsy izany dia hahazo fahadisoana ianao:

- `ampiharo:` miaraka amin'ny soratra: `%s`
- `ampiharo:` miaraka amin'ny isa: `%f`, `%e`, `%g` na `%a`
- `apply-int:` miaraka amin'ny isa: `%d`, `%i`, `%o`, `%u`, `%x` na `%c`

Soratra ny sanda avy amin'ny fangatahana. Mba handrafetana iray ho isa,
avadiho aloha izy:

```
fmt ampiharo: (fangatahana-http get: ['amount']) isa.
```

## Encoders

Misy encoders sy decoders maromaro.
Ny url encoder dia manomana url hampiasaina ao amin'ny HTML ho rohy:

```
['https://example.com?q='] + (Server url-asio-kaody: ['a=6&b=1 2']).
```

Mba hampidirana am-pilaminana ny fampidiran'ny mpampiasa ao amin'ny HTML-nao tsy misy loza
fanafihana XSS, ampiasao foana:

```
Server html-asio-kaody: ['<harmless>'].
```

Mariho fa hanao html encoding foana ny motera template
raha manoratra ao amin'ny marika slot ianao. Noho izany, raha mampiasa ny rafitra template ianao
dia tsy mila mampiasa an'ity.

## Mailaka

Mba handefasana mailaka dia ampiasao ny tranomboky mailtools.xo.

Ohatra:

```
Server omano.
Fandaharana ampiasao: ['mailtools.xo'].

>> imailaka := Mailaka-HTML vaovao.
>> img := imailaka ampiraiketo: ( Rakitra vaovao: ['myimage.png'] ).

imailaka
mpandefa: ['xo@xoscript.com'] anarana: ['xo'],
ho-an-i: ( Lisitra vaovao ; ['xo2@xoscript.com'] ),
lohahevitra: ['xoxo'],
vatana: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), alefaso.

```



## Fampifandraisana

Amin'ny fampiasana ny hafatra ampifandraiso: dia azonao ampifandraisina amin'ny
programanao amin'ny alalan'ny libffi ny tranomboky ivelany. Raha mila antsipiriany dia jereo ny toko momba ny ffi.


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

Omena arakaraka ny sehatra/plugin ny FFI satria
mifamatotra amin'ny architecture-n'ny rafitra ambany izy, zavatra tsy
tokony hataon'ny fototra.
Manome fanatanterahana ffi/blob mifanaraka amin'ny fenitra ny plugin server.
Amin'ny default dia mifandray amin'ny sehatra kendrena ny fototra
amin'ny alalan'ny stdin/stdout, tolotra i/o rakitra voafetra ary shell (Fandaharana rafitra:).
Ny fampidirana fanampiny dia omen'ny ffi/blobs amin'ny alalan'ny plugins
mifantoka amin'ny application toy ny plugin server.

Ny FFI dia midika hoe Foreign Function Interface. Ahafahanao mampiasa fiasa nosoratan'ny hafa amin'ny
fiteny fandaharana samihafa izy, omena amin'ny alalan'ny rakitra DLL, rakitra SO, na rakitra Dylib. Mety ho
fiasa maro samihafa ireo, ary misy fiasa betsaka dia betsaka azo ampiasaina amin'ity fomba ity.
Andeha hanomboka amin'ny ohatra iray:

```
Server ampifandraiso: (
 Lisitra vaovao ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lisitra vaovao ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s afaho.
```

Ny vokatr'ity kaody ity dia hahita ity manaraka ity eo amin'ny command line ianao:
FFI has 3 letters.
Ankehitriny, angamba ianao mieritreritra hoe: "Kaody be loatra ho an'ny zavatra tsotra toy izany."
Tsy azo nivahana tamin'ny baiko Gui show fotsiny ve izany? Eny tokoa no valiny!
Kanefa natao ho ohatra fanazavana ity.
Ampiasaina matetika ho an'ny asa sarotra kokoa ny FFI, saingy tsy ohatra tsara
ireny, ka zavatra tsotra no nofidiko.

Ireo fampidirana ho an'ny fomba fiasa ampifandraiso:

- Fampidirana #1: Ny rakitra DLL na SO tianao hampiasaina.
- Fampidirana #2: Ny fiasa ao amin'io rakitra io tianao hampifandraisina.
- Fampidirana #3: Lisitra misy ny anaran'ny karazana angona an'ny fampidirana ho an'ilay fiasa.
- Fampidirana #4: Ny anaran'ny karazana averin'ilay fiasa.
- Fampidirana #5: Ny anaran'ny zavatra tianao hampifandraisina amin'ity fiasa ity (raha tsy misy izy, dia hoforonina
ho azy).
- Fampidirana #6: Ny hafatra tokony hampifandraisina amin'ity fiasa ity.

Ao amin'ny ohatra etsy ambony, te hampifandray ny fiasa printf avy amin'ny libc.so isika. Hitanao ao amin'ny
antontan-taratasin'ny rindrankajy ampifandraisinao ny anaran'ireo karazana
angona. Ireto ny karazana misy:
void, pointer, float, double, int, uint, char, uchar, intX, ary uintX,
izay mety ho 8, 16, 32, na 64 ny X.

Ireo karazana ireo dia manondro ny isan'ny bytes ilaina hitahirizana ny angona. Ho an'ny printf, mampifandray amin'ny
zavatra vaovao antsoina hoe Printf sy ny hafatra template:number: isika. Adikao ho amin'ny tenim-paritra XOScript ilay
fiasa ivelany alohan'ny hampiasanao azy. Ny hafatra template:number: dia miandry
buffer misy ny lahatsoratry ny template ho masontsivana voalohany. Mamorona io buffer io isika amin'ny alalan'ny zavatra Blob, izay
ahafahanao manokana fahatsiarovana amin'ny tanana. Tompon'andraikitra amin'ny fanafahana io fahatsiarovana io ianao avy eo
amin'ny hafatra afaho.

Azonao fenoina amin'ny fomba maro samihafa ny blob fahatsiarovana. Ao amin'ny ohatra ataontsika, fenointsika lahatsoratra izy, ka ampiasaintsika ny
hafatra utf8: (fomba fandikana lahatsoratra ho bytes ny UTF-8). Azonao fenoina amin'ny
bytes: koa ny blob, amin'ny fampitana lisitra misy sandan'ny byte. Mba hamakiana ny votoatin'ny blob, ampiasao ny manomboka:halavany:.
Hahazo indray ireo bytes ho lisitra ianao. Azonao atao mihitsy aza ny mamorona C-struct amin'ny Blob amin'ny fampiasana ny
hafatra struct:, amin'ny fampitana filaharan'ny karazana C. Mety ilaina izany rehefa miantso fiasa C
ao amin'ny tranomboky rindrankajy ivelany izay miandry pointer mankany amin'ny struct.

{warning}
Tsy maintsy afahanao ho anao ny blobs.
Tsy fafan'ny garbage collector ny blobs.
{/warning}

Satria azo ifanakalozana amin'ny fiasa ivelany avy amin'ny tranomboky ny blobs, dia
tsy azo fafan'ny garbage collector ho azy izy ireo (mety mbola ampiasain'ny
fiasa ivelany izy ireo na mety te hanafaka azy ireo
ny tenany ireo fiasa ivelany ireo). Noho izany dia tsy maintsy afahanao ho anao ny blobs raha ilaina.

Mba hanafahana blob dia ampiasao:

```
blobko afaho.
```

Mba hanafahana struct dia ampiasao:

```
structko afaho-struct afaho.
```

Noho izany ho an'ny struct, mila mandefa hafatra roa ianao: afaho-struct sy afaho mba
hanafahana ilay sakana fahatsiarovana.

@api_Blob_fficonnect
