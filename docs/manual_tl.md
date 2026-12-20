# Mga Batayan

{{messages}}


Maligayang pagdating sa XOScript
Layunin ng proyektong XOScript na lumikha ng isang scripting language na simple at madaling i-audit.
Ang simple ay hindi nangangahulugang madali.
Maaaring mas madaling gamitin ang isang pamilyar na programming language kaysa sa XOScript.
Dito, iba ang ibig sabihin ng pagiging simple:
ang kakayahang bumuo ng kumpletong mental na modelo ng wika at ng pag-uugali nito.

Dinisenyo ang XOScript upang magkasya sa iyong isipan.
Sinadyang maliit ang gramatika nito at ang bilang ng mga konsepto nito.
Walang mga klase; maaaring palawakin nang direkta ang mga object.
Ipinapasa ang mga object sa pamamagitan ng reference, tahasan ang pagkopya,
at iisa lamang ang labasan ng bawat function.

Malaki ang pagkakaiba ng ilan sa mga pagpiling ito sa mga pangunahing wika.
Halimbawa, walang type system ang XOScript, at gumagamit ito ng dynamic scoping.
Binabalewala ang mga mensaheng hindi kayang tugunan sa halip na magdulot ng exception.
May mga kahihinatnan ang mga pagpiling ito at hindi layunin ng mga ito na alisin ang mga error.
Layunin ng mga ito na panatilihing maliit at pare-pareho ang pinagbabatayang modelo ng wika.

Maaari ring i-localize ang XOScript, kaya posibleng ipahayag ang mga panuntunan
ng negosyo sa isang natural na wika at posibleng ibahagi ang mga ito sa mga stakeholder na hindi teknikal.

Ang pagiging madaling i-audit ay nangangahulugang paglalapat ng parehong pilosopiya sa implementasyon.
Nakasulat sa C ang runtime, na may maliit na lexer, parser at tree walker na isinulat nang manu-mano.
Halos sinasalamin ng standard library at ng runtime ang estruktura ng wika,
kaya medyo direkta ang ugnayan ng code ng XOScript at ng implementasyon nito.

Malapit din ang ugnayan ng mga test sa dokumentasyon.
Dapat may kaugnay na test ang bawat method na maaaring isama sa manwal,
na tumutulong na manatiling tugma ang dokumentasyon sa implementasyon.

Hindi layunin ng XOScript na makipagkumpitensya sa mga pangunahing wika pagdating sa
mga feature o pagiging pamilyar. Iba ang layuning sinusuri nito:
isang programming environment na mauunawaan ng isang developer nang buo.

Ang pag-asa ay na sa pamamagitan ng isang maliit na wika at isang maliit na
implementasyon, nagiging praktikal na maunawaan ang software
mula byte hanggang object, mula syntax hanggang runtime, at magsulat ng code nang may
kumpiyansa dahil nauunawaan mo kung ano ang nangyayari sa
script at kung ano ang nangyayari sa ilalim nito.

Ang arkitektura ng isang server setup ng xoscript
ay simple ngunit flexible.

{{architecture.png}}

Upang gamitin ang xoscript bilang wika sa server, kailangan mong i-install ang
server plugin sa isang folder na tinatawag na /mods/server. 

Ito ay dahil gusto naming
ihiwalay ang pangunahing wika sa mga functionality na partikular sa server,
hindi tulad halimbawa ng PHP o Python. Kung hindi, kakailanganin naming ipadala
sa lahat ang buong kitchen sink nang walang dahilan, na talagang kalokohan.
Maaari ka ring mag-install ng iba pang module kung gusto mo. Napaka-flexible ng
sistema.

Bukod dito, mas mainam na ipatupad ang ilang function sa mismong scripting language,
tulad ng templating at paghawak ng session, kaya bukod pa rito ay
kasama rin namin ang mga library na template.xo at webtools.xo para sa iyong kaginhawahan.
Ang dahilan ng lahat ng ito ay hindi namin alam kung paano mo gustong
gamitin ang xoscript. Maaari mo itong gamitin bilang server-side scripting language,
ngunit pati na rin para sa mga GUI, embedded device o batch processing lamang.
Kahit gamitin mo ito bilang server-side scripting language (na sa kasalukuyan ay
isa sa mga pangunahing gamit nito), maaaring gusto mo pa ring
gumamit ng ibang template engine o ibang session handler.
Sino kami para magpasya na dapat mong gamitin ang sa amin?

Gayunpaman, isa sa mga bentahe ng paggamit ng sarili naming template engine ay
hindi mo na kailangang matuto ng karagdagang syntax upang lumikha ng mga template.
Gumagamit ang default na template engine na kasama ng xoscript ng 100%
na paghihiwalay ng presentasyon at lohika. Sa halip na espesyal na
syntax ng template, gumagamit lamang ito ng napaka-flexible na sistema ng slot marker.
Para sa karagdagang impormasyon, tingnan ang kabanatang Server.

Tandaan na kung ayaw mong gamitin ang default na template engine o
ang default na webtools, malinaw na kailangan mong magbigay ng
sarili mo.

Kung pinapatakbo mo ang iyong webserver sa isang chroot, jail o iba pang uri ng sandbox,
kailangan mo ring i-install ang mga dependency ng xo sa environment na iyon. Makikita mo
kung aling mga library ang kailangan mo sa pamamagitan ng ldd (tingnan ang manpage ng Linux o BSD).
Kung gusto mong gumamit ng mga shell command sa iyong mga xo-script, kopyahin din ang isang shell
(tulad ng bash o ksh) sa environment na ito.

Nais din naming bigyang-diin na sineseryoso namin ang backward compatibility.
Mayroon pang espesyal na feature para sa backward compatibility na tinatawag na
'version'. Sa pangkalahatan, layunin naming patakbuhin ang iyong code magpakailanman. Kaya
hindi mo na kailangang i-update ang iyong code upang manatiling compatible sa mga mas bagong bersyon
ng xoscript. Ang aming layunin: isulat nang isang beses, patakbuhin magpakailanman.

Nakalaan ang natitirang bahagi ng manwal na ito sa detalyadong pagpapaliwanag ng programming
language na xoscript. Tinatalakay ang server-scripting sa kabanatang
tinatawag na Server. Kung isa kang bihasang software developer, maaaring gusto mong
laktawan ang ilang kabanata dahil ang ilan sa mga ito ay medyo masyadong detalyado o
halos kapareho ng mga pangkalahatang kasanayan sa programming. Kaya para sa inyo
na may karanasan na sa ilang iba pang programming language,
mas mabuting ituring ang manwal na ito bilang isang gabay na sanggunian.

## Pag-setup sa Linux

I-download ang apache2 at mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

I-download ang xoscript.
Palitan ang X ng tamang numero ng bersyon!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopyahin ang mga file sa webroot at sa /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

I-edit ang iyong config ng apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Palitan ang Virtualhost ng:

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

Gumawa ng pahinang pansubok:

```
sudo nano /var/www/html/test.xo
```

at sumulat ng maliit na programang pansubok:

```
#!/bin/xo
Server ihanda.
Programa gamitin: ['webtools.xo'].
>> web := Dokumentong-Web bago.
web ilabas: ['Hello World'].
```

Payagan ang apache2 na patakbuhin ang iyong programa sa pamamagitan ng CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

I-restart ang apache2:

```
sudo systemctl restart apache2
```

Pumunta sa iyong pahinang pansubok sa browser:

```
http://localhost/test.xo
```

Dapat mong makita ang:

```
Hello World
```


## Pag-setup sa OpenBSD

I-edit ang /etc/httpd.conf, idagdag ang:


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

Kung gusto mong gumamit ng SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Upang protektahan ang key exchange laban sa mga quantum computer,
piliin ang cipher na mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Idagdag ang xo binary at ang mga mod, pati na ang anumang dependency, sa
chroot (alamin gamit ang ldd).

## Pagpapatakbo ng mga halimbawa


Upang patakbuhin ang isa sa mga halimbawang programa sa package:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Halimbawa, upang patakbuhin ang halimbawang FizzBuzz sa Linux:

```
./example.sh fizzbuzz Linux
```

Upang patakbuhin ang parehong halimbawa sa OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Upang patakbuhin ang halimbawa gamit ang malinis na build:

```
./example.sh fizzbuzz OBSD clean
```

## Mga unit test

Upang patakbuhin ang mga unit test:

```
./runtests.sh
```

Upang patakbuhin ang unit test nang walang pag-build (pagsubok lamang):

```
./runtests.sh nobuild
```

## Pag-build

Upang mag-build mula sa source sa Linux:

```
make clean
ISO="en" make
```

Sa OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Upang i-build ang server plugin sa Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Upang i-build ang server plugin sa OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Kapag nailipat na ito sa iyong computer, maaari mong i-extract ang file
at simulan ang xo gamit ang sumusunod na utos:

```
xo
```

Upang magpatakbo ng isang XOScript, i-save ang programa bilang file sa pagdaragdag ng hulaping -xo
(opsyonal). Bukod dito, ilagay ang pangalan ng file ng iyong programa
pagkatapos ng utos na XOScript:

```
xo myprogram.xo
```

Kapag nagpatakbo ka ng utos na XOScript habang ginagamit ang file ng iyong programa bilang
parameter, babasahin at isasagawa ng xo ang file ng iyong programa.

{{note}}
Maaari mo ring simulan ang iyong programa sa pamamagitan ng pag-drag nito sa icon ng xo.
{{/note}}

{{warning}}
Sa ilang sistema, kailangan mo munang bigyan ng pahintulot ang xo na mag-load ng mga dynamic
library.
{{/warning}}

Ayon sa tradisyon, ang unang programa sa anumang bagong programming
language ay dapat isang uri ng pagbati sa mundo. Sa XOScript, ganito ang hitsura ng
ganitong programang **Hello world**:

@test598

Kapag na-save ang tekstong ito sa isang file, halimbawa hello.xo, maaari itong patakbuhin
nang ganito: .

xo hello.xo

Hello world


Makikita mo ang output ng programa sa itim na window na ipinakita sa itaas.
Sa buong manwal na ito, gagamitin ang parehong paglalarawan upang ipakita
ang output.

{{note}}
Isinusulat ang Labas nang may malaking titik na L.
Sa pangkalahatan, nagsisimula ang mga object sa malaking titik
maliban kung ito ay gumaganap bilang instance (walang sariling method,
datos lamang). Sinasalamin nito ang mga kumbensiyon ng class at instance
sa ibang mga programming language.
{{/note}}


## Syntax 

Ang XOScript ay isang *purong* *object-oriented* na programming language. Ibig sabihin nito
na itinuturing ng xoscript na object ang lahat, kaya walang
ibang *data type*. Sa esensya, may tatlong pangunahing karaniwang aksyon
sa isang programang isinulat sa XOScript: *pag-assign*, *pagpapadala ng mga mensahe*
at *pagtugon*. Ang pagpapalitan ng mga mensahe sa pagitan ng mga object ang pangunahing bahagi ng
isang programang XOScript. Inilalarawan sa ibaba ang tatlong indibidwal na karaniwang aksyon:


Aksyon          | Halimbawa
--------------- | --------
pag-assign      |  \>\> x := 1. 
unary na mensahe  | x tukol?.
binary na mensahe  | 1 + 2.
keyword na mensahe | x mula-sa: 0 haba: 10.
sagot           | <- answer.  


Magbibigay ang kabanatang ito ng pangkalahatang larawan ng wikang XOScript
at ilalarawan ang mga pangunahing prinsipyo nito. Maliit na wika ang XOScript at
nakabatay sa tatlong aksyon (tingnan ang paglalarawan) na nagiging
humigit-kumulang anim na panuntunan ng gramatika. Iyon lamang ang kailangan upang ma-master ang
wika.

Huwag mag-alala kung hindi agad malinaw sa iyo ang mga bagay: lahat ng mga
bloke ng pagbuo ay susuriin sa susunod na kabanata (3) at uulitin ang mga pangunahing
panuntunan. Gayunpaman, ang kasalukuyang kabanata ay pangunahing nagsisilbing pangkalahatang
panimula sa wika. Maikling ipapaliwanag ang mga pangunahing prinsipyo at ilalarawan
sa pamamagitan ng ilang kaugnay na halimbawa. Ilalahad ang anumang kulang na
detalye sa susunod na pagkakataon.

Nagsisimula sa simbolong \# ang mga komento sa XOScript. Kaya babalewalain
ang sumusunod na linya:

```
# komento lamang ito
```

## Mga variable

Upang mag-assign
ng variable, gamitin ang simbolo ng pagdedeklara ng variable: >>. Maaaring maglaman ang pangalan ng
variable ng lahat ng simbolo maliban sa: <-, :=, mga whitespace,
tuldok, kuwit, tutuldok, panipi [' '] at panaklong ().
Bukod dito, hindi maaaring binubuo ng maraming linya ang isang variable. Pakitandaan
na hindi maaaring magsimula ang variable sa isang numero o sa minus sign.

Ito ang mga halimbawa ng mga wastong variable:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolyar'].
>> +plus := Totoo.
>> password-ng-gumagamit := ['Psst!'].
```

Ang mga di-wastong variable ay halimbawa:


```
>> -123 := ['negatibong numero'].
>> password of gumagamit := ['Lihim na lihim'].
>> password.of:gumagamit := ['Lihim na lihim'].
>> ,x := 10.
```

{{note}}
Hindi mo kailangang i-escape ang anumang character
(kabilang ang mga panipi, dobleng panipi, mga hangganan
ng string) sa
isang string literal hangga't hindi ito
nagdudulot ng kalabuan para sa lexer.
{{/note}}

Kapag naideklara na ang isang variable, maaari na itong gamitin nang malaya. Ibig sabihin nito
na kailangan lamang gamitin ang simbolo ng pagdedeklara sa unang pagkakataon
na ginamit mo ang variable (ang deklarasyon).

Upang maging mas tiyak, hindi ka maaaring basta magtakda ng halaga sa
iyong variable *(x := 2)*, dahil kailangan mo munang ideklara ang variable *(\>\>
x := 2)*. Gayunpaman, kapag naideklara na, pinapayagan kang baguhin ang halaga nito
nang hindi ginagamit ang simbolo ng pagdedeklara *(\>\> x := 2. x := 3.)*.

Tandaan na sapilitan ang pagtatakda ng halaga sa isang variable sa oras ng
pagdedeklara. Hindi tulad ng ibang programming language, hindi ka pinapayagang
magdeklara ng variable nang walang halaga. Mahalagang tahasang itali ang
bawat variable sa isang paunang halaga. Gayunpaman, malaya kang i-initialize
ang variable gamit ang object na **Wala**. Sa kasong ito, maaaring
ituring na walang laman ang variable *(\>\> x := Wala.)*. Sa madaling salita, hindi pinapayagan ang pagdedeklara ng
variable nang walang paunang halaga. Kaya,

```
>> x.
```

ay di-wasto at magbibigay ng mensahe ng error.

{{note}}
Gumagamit ang xoscript ng dynamic scoping ng mga variable. Para sa
mga detalye, tingnan ang kabanatang Mga Function.
{{/note}}


## Mga literal

Itinuturing ng XOScript na object ang lahat; ibig sabihin, lahat ng numero, string
at fragment ng code. Ang mga numero, tulad ng 1, 2, 100, -999 at 1,234, ay
mga object na Bilang. Lahat ng teksto sa pagitan ng mga isahang panipi ay mga object na Teksto.
Lahat ng fragment ng code na nakapangkat sa pagitan ng mga kulot na panaklong {...} ay
mga object na Punsyon.

Literal         | Ugat na object  | Halimbawa
--------------- | ------------ | ----------
mga numero      | Bilang       | 1,2,3... 
mga string      | Teksto       | \['hello'\]
function        | Punsyon      | { 1 + 2. }.
                
     
Ang mga object tulad ng mga numero at string ay laging nagmumula sa isang ugat na
object. Halimbawa, lahat ng numero ay nagmumula sa object na **Bilang**. Lahat ng
string ay nagmumula sa **Teksto** at lahat ng fragment ng code sa **Punsyon**. Sa
kabilang banda, lahat ng object na ito ay nagmumula sa **Bagay**, na siyang
ugat na object ng lahat ng object.


## Mga mensahe

Ang pagpo-program sa XOScript ay pangunahing nangangahulugang
pagpapadala ng mga mensahe sa mga object. Ganito ang pangkalahatang notasyon sa pagpapadala ng mensahe sa
isang object:

```
<object> <message>
```

Upang malaman kung even number ang numerong **2**, halimbawa, ipinapadala ang
mensaheng **tukol?** sa object na **2**:

```
2 tukol?
```

Ang sagot ay **Totoo** (muli, isang object). Karaniwang binabalewala ng mga object
ang mga hindi kilalang mensahe; kaya walang error na magaganap. Ang ilang object (halimbawa,
mga numero o string) ay tumutugon sa hindi kilalang mensahe sa paunang itinakdang paraan
(higit pa tungkol dito mamaya).

Maaaring tumanggap ang isang object ng tatlong uri ng mensahe. 

Uri             | Bilang ng mga argumento
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Una, may mga **unary
na mensahe**, tingnan ang halimbawa sa itaas, na walang argumento. Ikalawa,
may mga **keyword na mensahe**, na may isa o maraming argumento,
halimbawa:

```
>> x := Bilang sa-pagitan-ng: 1 at: 10.
```

Sa kasong ito, ipinapadala ang mensaheng **sa-pagitan-ng:at:** sa **Bilang**, na
siyang ugat na object ng lahat ng numero. Ang resulta ay isang random na numero
sa pagitan ng 1 at 10. Panghuli, may mga **binary na mensahe**, na may
iisang character lamang at isang argumento:

```
2 + 3
```

Mukha itong pagdaragdag sa matematika, ngunit isa lamang talaga itong mensahe. Ipinapadala ang
mensaheng **+** sa **2**, na may argumentong **3**, na magbabalik ng
sagot na **5**. Pinapayagang isulat ang mga binary na mensahe nang walang tutuldok.

Maaaring pagdugtung-dugtungin ang mga binary na mensahe:

```
>> x := 3 + 2 - 1.
```

Sa fragment na ito, ipinapadala muna ang **+ 2** sa object na **Bilang** na **3**, na
nagreresulta sa object na Bilang na **5**, at pagkatapos ay ipinapadala ang **-1** sa numerong
ito. Tama ang mga mapagmasid na mambabasa na mapansin ang pagkakaibang
ipinapakita ng protocol na ito kaugnay ng karaniwang pagkakasunod-sunod ng
mga operator sa matematika. Binabalewala ng XOScript ang pagkakasunod-sunod sa matematika para sa
pagkakapare-pareho ng sistema nito ng mensahe. Bilang resulta, ang kalkulasyong:

```
2 + 3 * 5 = 25
```

hindi 17.

Sinadya ito. Maaaring gamitin ang mga panaklong upang baguhin ang pagkakasunod-sunod:

```
2 + (3 * 5) = 17
```

Karamihan sa mga object ay ibinabalik ang kanilang sarili bilang resulta bilang tugon sa isang
mensahe. Nakatutulong ito dahil hinihikayat nito ang karagdagang pakikipag-usap sa object na ito
sa pamamagitan ng pagpapadala rito ng kasunod na mensahe:

```
Labas isulat:
[' kumusta '] tabasin malalaking-titik.
```

```
KUMUSTA
```

Dito, dalawang mensahe ang ipinapadala sa object na **Teksto**: **tabasin**, na sinusundan
ng **malalaking-titik**.

Sa sumusunod na fragment, kailangang gumamit ng kuwit upang ipahiwatig
na may darating na bagong mensahe. Kung hindi, malilito ang XOScript.

```
Labas isulat: ['Hello!'], bagong-linya.
```

Una, ipinapadala ang mensaheng **isulat:** sa simbolo ng lapis, na sinusundan ng
**bagong-linya**. Kung walang kuwit, iisipin ng XOScript na gusto mong ipadala ang
**bagong-linya** sa **teksto** na **Hello!**, isang walang saysay na gawain.

Ganito ang pagkakasunod-sunod ng pagproseso ng mga mensahe: mula kaliwa pakanan;
magsimula sa mga mensahe sa loob ng panaklong, na sinusundan ng mga unary na mensahe. Susunod,
ang mga binary na mensahe, at pagkatapos ay tapusin sa mga keyword na mensahe. Tingnan ang halimbawa
sa ibaba:

```
Labas isulat: 0.5 bilugin + (2 - 1), bagong-linya.
```

Laging nagbabasa ang XOScript mula kaliwa pakanan: una, ipinapadala ang mensaheng **isulat:**
sa Labas at sinusundan ito ng mensaheng **bagong-linya**. Sa loob mismo ng
argumento, nagbabasa ang XOScript mula kaliwa pakanan, kaya **0.5 bilugin**
muna, at pagkatapos ay **+**.

{{note}}
Nagdaragdag ang mensaheng bagong-linya ng newline character sa string.
Hango ang pangalan ng mensaheng ito sa mga sistema ng telegrapo (stop).
Madalas gamitin ng mga mensahe sa mga sistema ng telegrapo
ang salitang STOP upang markahan ang dulo ng pangungusap
(dahil hindi maaasahan o magastos ang bantas).
{{/note}}

Bukod dito, nauuna ang **bilugin** kaysa sa **+**, dahil ito ay isang
**unary na mensahe**. Dahil sa mga panaklong, kinakalkula muna ang **2 - 1**,
at pagkatapos ay idinaragdag ang **1** sa resulta ng **0.5 bilugin** (1).

Ang buong proseso ay magbibigay ng resultang **2**, na siya ring nakasulat na
sagot. Pagkatapos ng kuwit ay ang mensaheng bagong-linya, na naglilipat ng cursor
sa bagong linya. Siyempre, ang pinakamahusay na paraan upang lubos na maunawaan ang pagkakasunod-sunod
ng mga programang XOScript ay sa pamamagitan ng pagsasanay.

Nararapat tandaan na sa XOScript, hindi tulad ng maraming ibang programming
language, pangunahing bahagi ng syntax nito ang mga whitespace. Lalo na
pagdating sa mga binary na mensahe, maaaring magdulot ng kalituhan ang mga whitespace.
Laging gumamit ng whitespace pagkatapos ng binary na mensahe. Hindi mo maaaring
idikit nang direkta ang isang numero sa mensahe, halimbawa: 

```
3 + 2
```

ay iba sa 

```
3 +2
```

Ang unang halimbawa (**3 + 2**) ay nagpapadala ng
mensaheng **+** sa numerong **3**, na may argumentong numerong **2**. Ang
resulta, sa kasong ito, ay **5**. Sa ikalawang halimbawa (**3 +2**),
ipinapadala ang unary na mensaheng **+2** sa numerong **3**. Depende sa
konteksto, maaari itong magbunga ng ibang-iba na resulta.

## Mga method na hindi umiiral

Ang pagpapadala ng mensahe sa isang object ay tumatawag sa function na
nakakabit sa object na ito sa ilalim ng pangalan ng mensaheng iyon. Kung magpapadala ka ng mensaheng
hindi nauunawaan, babalewalain ng tumatanggap na object ang iyong mensahe
at magbabalik ng reference sa sarili nito sa halip, para sa karagdagang komunikasyon.
Tinatawag itong tolerant message passing.

Halimbawa:

```
Labas isulat: Bagay blah, bagong-linya.
```

Hindi ito magbibigay ng error. Ipi-print lamang nito ang tekstong **Bagay**.


## Daloy ng kontrol

Sa XOScript, hindi kailangan ng hiwalay na mga panuntunan ng gramatika para sa mga *loop* at
mga *if*. Ang if-statement ay isang simpleng mensaheng **totoo:** o **mali:**
sa isang object na **Totoo** o isang object na **Mali**:

```
2 tukol? totoo: {
	Labas isulat: ['Ang dalawa ay tukol na bilang'], bagong-linya.
}.
```
Sa naunang halimbawa, ipinapadala ang mensaheng **totoo:** sa **Totoo** (ang
sagot sa tanong: even number ba ang 2?). Bilang argumento, isang karagdagang
fragment ng code ang ipinapadala kasama nito: isang object na **Punsyon**. Isinusulat ng function na ito sa
screen na ang 2 ay, sa katunayan, isang even number.

Hindi rin kailangan ng hiwalay na mga panuntunan sa pagsulat para sa isang *loop*. Upang
isagawa ang isang fragment ng code nang tatlong beses, ipadala lamang ang **\*** na may argumentong
**3** sa **Punsyon** na iyon:

@test5

Sa fragment ng code na ito, ang **i** ay ang index. Kaya sa unang pagkakataon na isinasagawa ang Punsyon,
ang **i** ay katumbas ng 0, sa susunod na pagkakataon na isinasagawa ito, **i** = 1 at
iba pa.

Tingnan natin ang isa pang halimbawa. Kapag kailangang mag-print ng talahanayan ng conversion
mula *kJ* (kilojoule) patungong *kcal* (kilocalorie) nang paisa-isang 100,
tingnan sa ibaba ang tamang notasyon:

@test599

Dito, ipinapasa ang numero ng kasalukuyang linya sa parameter na
**:line**. Sa simula ng isang function, idinedeklara ang mga parameter ng function.
Nananatiling walang laman (**Wala**) ang mga hindi ginagamit na parameter. Ang mga parameter ay
laging inilalagay sa simula ng function, kaagad pagkatapos ng unang
kulot na panaklong, at pinangungunahan ng tutuldok.

Ang mensaheng **habang:** ay kombinasyon ng isang *loop* at isang *kondisyon*.
Maaaring pag-ugnayin ang dalawang function gamit ang mensaheng **habang:**. Patuloy na tatakbo
ang tumatanggap na function hanggang ang function pagkatapos ng tutuldok ay magbigay ng negatibong
resulta. Halimbawa:

@test600

Sa fragment ng code na inilarawan sa itaas, idinaragdag ang **1** sa **x** hangga't
ang **x** ay mas maliit sa **5**. Kapag hindi na ito ang kaso, sasagot ang ikalawang
function ng **Mali**, at dahil dito, matatapos ang pagsasagawa ng
unang function. Tandaan na ang **x** ay idineklara sa labas ng
function at isang global variable. Upang matuto pa tungkol sa mga panuntunan ng scoping,
tingnan ang kabanata tungkol sa Mga Function.

## Interpolasyon ng string

Maaaring gawing mas
kaaya-aya ang listahan ng *kJ/kcal*. Mas mainam kung ganito ang listahan:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Kapag ginawa mong template ang nais na output, maaaring ganito ang notasyon
nito:

```
number1 kJ ➞ number2 kcal
```

Ibig sabihin nito na ang **number1** ay kumakatawan sa halaga sa kJ at ang **number2** sa
halaga sa kcal. Ganito gumagana ang interpolasyon ng string sa XOScript. Walang
hiwalay na mga panuntunan ng gramatika na kailangan para dito sa XOScript. Ipadala lamang
ang salitang kailangang palitan sa teksto, na may kapalit na teksto
bilang argumento:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Ang resulta:

```
100 kj ➞ 23.9 kcal
```

Gumagana ang panuntunang ito ng pagpapalit para sa bawat hindi tinukoy na mensaheng tinatanggap
ng isang object na **teksto**. Bawat mensaheng hindi kinikilala ng
object na **teksto** ay bibigyang-kahulugan nang ganito: *palitan ang teksto ng mensahe
ng teksto sa loob ng argumento ng mensahe.* Maaari mong iangkop ang
programa nang ganito:


@test601


Upang maiwasan ang kalituhan kung aling mensahe ang maaari o hindi maaaring gamitin bilang
kapalit, pinakamabuting gumamit ng template marker tulad ng &lt; &gt;
para sa mga bahagi ng teksto sa template na
kailangang palitan.

## Mga return value

Upang sagutin ang isang mensahe, ginagamit ang return arrow
(*<-*). Inilalarawan ng sumusunod na halimbawa kung paano lumikha ng isang gawain
upang kalkulahin ang isang porsiyento:

@test602

Matapos tukuyin ang gawain at i-assign ito sa variable na **percentage**,
ipinapadala ang mensaheng **ilapat:at:** na may mga argumentong **100** at **7**.

Isasagawa nito ang gawain na inilapat sa **100** at **7**, ibig sabihin, 7% ng 100.
Gamit ang return arrow, ibinabalik ang sagot mula sa gawain pabalik
sa pangunahing programa.

## Pagpapalawak

Bagama't wasto ang code na ito, may disbentaha ito
dahil kailangang tandaan ang pagkakasunod-sunod ng mga argumento. Kaya bakit hindi
ito isulat nang ganito: *7 percent of: 100 *? Magmumukha itong mas
*natural*. Upang maging posible ito, kailangan nating iangkop ang magulang na object ng
**7**, na siyang object na **Bilang**, upang maunawaan nito ang
mensaheng **percent of:**. Magagawa ito sa pamamagitan ng pagpapadala ng **kapag:gawin:** sa
object na Bilang, nang ganito:

@test603

Dahil ang porsiyento, sa kasong ito, ay ang numero mismo, tinutukoy natin ang sarili,
ang keyword na *sarili*. Sa madaling salita, ang simbolong sarili ay nangangahulugang: *ipadala ang mensaheng ito
sa aking sarili*.

# Mga Object

{{messages}}

Bukod sa pag-aangkop at pagpapalawak ng mga umiiral na object, maaari ka ring lumikha
ng mga bagong object nang mag-isa sa pamamagitan lamang ng pagpapadala ng mensaheng **bago**. Ipagpalagay na
gusto mong lumikha ng isang object na invoice na nagpapatupad ng pagkakasunod-sunod ng
numero; sa kasong iyon, kakailanganin mo muna ng isang object na invoice.

Dahil alam nating nagmumula ang bawat object sa isa pang object, na sa huli ay
nagmumula naman sa ugat na object ng lahat ng object na tinatawag na Bagay,
kailangang pumili kung saan sa mga ibang object na iyon ibabatay ang iyong
bagong object. Minamana ng iyong bagong object ang lahat ng katangian ng
object na pinagbatayan nito, ibig sabihin, ng object kung saan unang ipinadala
ang mensaheng **bago**.

Sa halimbawang ito, mas mainam ang isang medyo neutral na object, isang walang
masyadong maraming minanang katangian. Madali ang pagpili, dahil sa kasong
iyon maaaring ibatay ang bagong object sa mismong ugat na object, na
**Bagay**. Ang notasyon ng nilalayong sistema ng invoice ay magiging
ganito:

@test604

Iniimbak sa object ang kasalukuyang numero ng invoice, kaya may
keyword na **sarili-ko** na inilalagay sa unahan nito. Tinatawag itong *property*;
susunod ang higit pang detalye.

Mas gusto ng ilang negosyo na isama ang taon sa mga numero ng invoice.
Sa kasong ito, maaari kang lumikha ng bagong object na invoice na nakabatay sa isang
naunang object na invoice, ngunit nagbibigay sa gumagamit nito ng posibilidad na
maglagay ng tiyak na taon:

@test605

Hindi na kailangang isulat muli ang implementasyon para sa mensaheng **bilang**,
dahil minana ito mula sa naunang isinulat na **object na
invoice**; dahil dito, maaaring gamitin muli ang lumang code. Walang mga konsepto ang XOScript
tulad ng mga klase at iba pang kaugnay na konsepto. Ibig sabihin nito na ang mga object ay
maaari lamang magmana mula sa ibang mga object, na kilala rin bilang *prototypical
inheritance*.

Ngayon, balikan natin ang mga property. Maaari lamang ma-access ang mga property ng object
mula *sa loob ng hierarchy ng object*, kaya ang mga property na ito
ay hindi nakikita ng ibang mga object.

Hindi tulad ng ibang programming language, ang lahat ng property ng mga object ay
eksklusibong nakikita lamang ng object na lumikha ng property at ng mga
object na nagmula rito. 

Isang karaniwang ginagamit na teknik ang paggamit ng isang object bilang isang uri ng *blueprint*,
na siyang kaso, halimbawa, sa mga invoice na tinalakay kanina.
Isa pang magandang halimbawa ang **Point**. Sabihin nating lumikha ka ng isang
computer program na gumagawa ng mga kalkulasyon gamit ang mga punto sa mapa. Maaari
mong buuin ang object na **Point** na naglalaman ng mga property na
x-coordinate at y-coordinate, na gagawing available sa
panlabas na mundo sa pamamagitan ng mga mensahe:

@test606

Inihahambing ng mensaheng **=** ang dalawang punto gamit ang mensaheng **at:**. Ang
unang paghahambing ay nagreresulta sa **Totoo** o **Mali**. Ang mga ito ay mga boolean
na object. Kapag ipinadala mo ang mensaheng **at:** sa isang object na Totoo, at ang
object na argumento pagkatapos ng tutuldok ay **Totoo** rin, makakatanggap ka
muli ng sagot na **Totoo**. Kapag alinman sa dalawa ay **Mali**, makakatanggap ka
ng sagot na **Mali**. Tandaan na hindi mababasa ng isang punto ang mga coordinate ng
isa pa. Kailangang magpadala ng mensahe sa kabilang punto upang hingin
ang datos na ito: **x-coordinate** at **y-coordinate**. Kung tutuusin, gaya ng
naipaliwanag na, ang mga property ay makukuha lamang mula sa loob
mismo ng pamilya ng object. 

Tandaan na ginagamit dito ang mensaheng **=** upang isagawa ang paghahambing
ng mga punto. Maaari rin sanang gumamit ng ibang mensahe, tulad ng:
**is:** o **equal:**, ngunit tila angkop sa kasong ito ang muling paggamit ng character na **=**.

## Pagmamana

Maaari mong gamitin muli ang naunang isinulat na code upang lumikha ng isang hierarchy
ng mga object. Halimbawa:

```
>> Hayop := Bagay bago.
>> Aso := Hayop bago.
>> Poodle := Aso bago.
```

Sa kasong ito, minamana ng **Dog** ang lahat ng pag-uugali at property
ng **Animal**, at minamana naman ng object na **Animal** ang lahat ng pag-uugali ng
**Bagay**, ang ugat na object ng lahat ng object.


## Pag-override


Sa sumusunod na halimbawa, lumilikha ng isang bagong uri ng listahan:
**Combination**, kung saan tinitiyak na natatangi ang bawat elemento. Ang
mga function ng listahan ay muling ginagamit sa pamamagitan ng pagmamana:

@test607

Pansinin kung paano hindi isinama sa listahan ang ikalawang **red**.

Paminsan-minsan, maaaring kailanganing i-override ang isang pag-uugali ng object.
Halimbawa, kapag nagdaragdag ng mga numero at kailangang isaalang-alang ang mga yunit ng sukat.
Sa sumusunod na halimbawa, nililikha ang object na **Size**.
Nagbabalik ang object na ito ng numero na, sa panahon ng pagdaragdag, ay
isinasaalang-alang ang yunit ng numerong idaragdag. Sinusuri ng object na **Bilang**
kung *inches* o *foot* ang pinag-uusapan. Maaaring ganito
ang hitsura ng code:

@test608

## Recursion

Sa naunang halimbawa, ino-override ang **simbolo** ng plus. Tandaan
na sa huli ay kailangan pa ring gawin ang pangwakas na pagdaragdag, na, sa katunayan,
nangyayari sa sumusunod na linya:

```
>> sagot := sarili + (bilang x salik).
```

Ngayon, paano nauunawaan ng XOScript na ang **simbolong** plus na ito ay tumutukoy sa
orihinal na lohika ng pagdaragdag?** Halimbawa, maaaring isa pang interpretasyon
na paulit-ulit na ipapadala ng XOScript ang parehong mensahe sa parehong
object, na magreresulta naman sa isang **walang katapusang loop**. Malinaw na
hindi ito ang layunin. Sa sandaling magpadala ka ng mensahe sa isang object
na magsasagawa ng eksaktong parehong code, mauunawaan ng XOScript,
sa kasong ito, na ang pinagbabatayang mensaheng na-override ang tinutukoy. Kaya
awtomatikong protektado ang iyong programa laban sa ganitong uri ng walang katapusang
loop. Gayunpaman, kapag talagang layunin mong patakbuhin ang parehong function mula sa
kasalukuyang function, kailangan mo munang ipadala ang mensaheng
**rekursibo**. Sa kasong ito, ang resulta ay isang walang katapusang
loop. Gayunpaman, may mga kapaki-pakinabang na gamit ang mga recursive na gawain, halimbawa,
ipagpalagay na gusto mong kalkulahin ang factorial ng isang ibinigay na
numero. Sa kasong iyon, idagdag lamang ang mensaheng **factorial** sa
Bilang:

@test609

Nangangailangan ito ng recursion. Sa katunayan, ang gawaing nakakabit sa
mensaheng **factorial** ay kailangang isagawa muli sa loob ng function na iyon.
Kaya kailangang tawagin ang factorial function mula sa loob mismo ng
factorial function. Bilang panuntunan, pipigilan ng XOScript ang gawaing ito,
dahil sa panganib na mauwi sa isang walang katapusang loop. Dahil dito,
mahalagang unahan ang mensahe ng salitang **rekursibo**. Ginagawa
ito upang ipaalam sa XOScript na sinasadya mong
isagawa ang parehong gawain, at na hindi ka nagkamali.

## Mga object na parang klase

Bagama't walang mga klase ang xoscript, napakadaling gayahin ang pag-uugaling
parang klase. I-override lamang ang mensaheng bago.

```
>> Hayop := Bagay bago.
Hayop kapag: ['bago'] gawin: {
	<- sarili bago ihanda.
}.

Hayop kapag: ['ihanda'] gawin: {
	sarili-ko tunog := ['?'].
	sarili-ko mga-paa  := 4.
}.
```

Sa fragment ng code sa itaas, lumilikha tayo ng isang object na tinatawag na Animal.
Nagsisilbi ang object na ito bilang *blueprint* para sa lahat ng uri ng hayop
tulad ng mga aso at pusa. Isinusulat ang magulang na object na Animal
nang may malaking titik na A upang ipahiwatig na isa itong object na parang klase.
Susunod, ino-override natin ang mensaheng bago sa pagsulat ng sarili nating bago-method.
Sa kasong ito, nagpapadala ito ng mensaheng bago sa sarili, na sinusundan ng mensaheng
init. Dahil hinaharangan ng xoscript ang recursion bilang default, hindi ito magdudulot ng
walang katapusang loop. Sa halip, ipapadala nito ang mensaheng bago sa magulang na
object (Bagay), na magreresulta sa isang bagong instance ng Animal. Kaya lumilikha tayo
ng bagong object, na nakabatay sa parehong object kung saan natin ginawa ang ating bago-method.
Ganap itong wasto. Ngayon, ipinapadala rin natin ang mensaheng init, na tumitiyak
na may mga default na halaga ang object na Animal para sa mga property nito. Bilang default,
may 4 na paa ang isang hayop at hindi alam ang tunog nito (kaya ang tandang pananong).
Upang lumikha ng bagong instance ng ating Animal, maaari lamang nating sabihin:

```
>> a := Hayop bago.
```

Ngayon, makakakuha tayo ng bagong instance ng Animal na may 4 na paa, hindi kilalang tunog at
isang init method. Tulad sa ibang mga OOP language, maaari rin nating
palawakin ang ating Animal:

```
>> Aso := Hayop bago.
Aso kapag: ['ihanda'] gawin: {
	sarili ihanda.
	sarili-ko tunog := ['tumatahol'].
}.
```

Madali natin itong masusubukan sa pagdaragdag ng isang method na teksto:

```
Hayop kapag: ['teksto'] gawin: {
	<- sarili-ko mga-paa teksto + sarili-ko tunog.
}.
```

Pagsamahin natin ang lahat:

@test13


Ang paglikha ng object na nakatakda sa isang ibinigay na paunang estado ay
isang madalas na suliranin. Ipagpalagay na kailangang lumikha ng object na **Rectangle**,
upang kalkulahin ang perimeter at area. Isang posibleng notasyon ay:


```
>> Parihaba := Bagay bago.

Parihaba kapag: ['lawak'] gawin: {
	<- sarili-ko haba * sarili-ko lapad.
}.
```

Malinaw na paunang kondisyon ang pagtatakda ng haba at lapad. Para sa
layuning iyon, maaaring idagdag ang mga mensaheng **haba:** at **width:**:


```
Parihaba kapag: ['length:'] gawin: { :haba
	sarili-ko haba := haba.
}.

Parihaba kapag: ['width:'] gawin: { :lapad
	sarili-ko lapad := lapad.
}.

```

Maaari nang gamitin ang rectangle na ito nang ganito:


```
>> parihaba := Parihaba bago length: 2, width: 3.
Labas isulat: parihaba lawak.
```

Gayunpaman, kung makakaligtaan ang paunang pagtatakda ng haba at lapad,
magkakaroon ng mensahe ng error:

```
>> parihaba := Parihaba bago.
Labas isulat: parihaba lawak.
```

ay magbibigay ng sumusunod na error:

```
Hindi natagpuan ang key:haba
```

Upang maiwasan ito, mas mainam na ang isang rectangle ay
laging may paunang haba at lapad, halimbawa 0. Kaya, sa
kasong ito, kailangang **i-override** ang mensaheng **bago**.

@test610

Kapag ino-override natin ang mensaheng bago, sa esensya ay ginagaya natin ang isang **klase**.

Puno ang mundo ng XOScript ng iba't ibang object, na
available sa iyong programa mula pa sa simula. Sa mga susunod na kabanata,
tatalakayin ang lahat ng pangunahing object na ito.

## Mga snapshot

Maaari mong i-save ang isang object (kasama ang kasalukuyang estado nito) sa disk gamit ang:

```
aking-bagay save-as: ['saved.bin'].
```

Upang i-load muli ang object mula sa disk:

```
>> aking-bagay := Bagay load-from: ['saved.bin'].
```

Maaaring gamitin ang mga snapshot upang i-save ang isang estado o upang pahusayin ang performance.
Iniiwasan ng pag-load ng snapshot ang lexing, parsing at setup ng application.
Gayundin, sa hinaharap, maaaring magkaroon ng karagdagang benepisyo sa performance
ang mga snapshot, tulad ng pag-optimize ng ilang pattern o pagtukoy at
pag-optimize ng mga hot path.

{{warning}}
Eksperimental na feature ang mga snapshot; huwag itong gamitin sa production.
Upang i-activate ang mga eksperimental na feature, mag-compile gamit ang -D EXPERIMENTS.
{{/warning}}


@test712

# Ang Object na Wala

{{messages}}

Ang object na Wala
ay kumakatawan sa kawalan ng laman, o mas mainam pa, sa kawalan ng impormasyon. Paminsan-minsan,
matatanggap mo ang object na ito bilang sagot sa isang mensahe, kung
ang resulta ay **walang anuman**. Ang pinakamahalagang tanong
na maitatanong mo sa object na **Wala** ay: **Wala?**. Ang
sagot ay laging **Totoo**.

```
Labas isulat: Wala Wala?.
```

resulta:

```
Totoo
```

Anumang object maliban sa **Wala** ay sasagot ng **Mali**. Ang
fragment ng code sa itaas ay maaaring mukhang medyo pilosopiko, ngunit ang object na **Wala**
ay tiyak na may napakapraktikal na mga gamit. Halimbawa,
matatanggap mo ang object na Wala bilang sagot kung hihingi ka ng isang
elemento ng listahan na hindi umiiral. Maaari mo ring gamitin ang object na Wala
kung gusto mong magdeklara ng variable, ngunit ayaw mo pang tukuyin ang halaga
nito. Sa halip, **i-assign** mo lamang ang espesyal na halagang **Wala**. Sa
XOScript, hindi pinapayagang magdeklara ng variable nang walang halaga, tulad ng:


```
>> halaga.
```

Sa halip, kailangan mong isulat ang sumusunod:

```
>> halaga := Wala.
```

@api_None_base

# Mga Boolean

{{messages}}

Hindi tulad ng karamihan sa mga popular na programming language sa panahon ng pagsulat nito,
nagbibigay ang XOScript ng iisang object na Totoo lamang at iisang object na Mali
lamang. Upang linawin, sa bawat pagsulat mo ng **Totoo**, hindi ito nangangahulugang
may nalikhang bagong object. Sa halip, laging reference ang ginagamit mo. Ibig
sabihin nito na kapag isinulat mo ang sumusunod:

\>\> x := Totoo.

Tumutukoy ang **x** sa object na **Totoo**. Sinusuri rin ng conditional code at ng mga loop
ang reference na ito. Sa XOScript, hindi nakapirmi ang kahulugan ng **Totoo** at **Mali**.
Sa katunayan, lubhang magugulo ang isang programang XOScript sa isang
pahayag na tulad nito:

Totoo := Mali.

Hindi tinukoy ang resulta ng ganitong mga aksyon, ngunit nananatili itong wastong
aksyon at samakatuwid ay pormal na pinapayagan. Bukod dito, may object na Boolean,
na siyang ugat na object ng parehong **Totoo** at **Mali**, dahil pareho silang
nagmula sa ugat na object na iyon. Gayunpaman, ang object na Boolean mismo ay
walang praktikal na gamit.

## Mga patibong

Mag-ingat sa paggamit ng **at:** at **o:**

```
Labas isulat: (Mali or: Totoo or: Totoo), bagong-linya.
Labas isulat: (Mali o: Totoo, o: Totoo), bagong-linya.
```

Nagbibigay ng

```
Mali
Totoo
```
dahil isang argumento lamang ang tinatanggap ng mensaheng **o:**. Ang unang mensahe ay
nagpapadala ng **o:o:** sa Mali, na hindi umiiral, kaya binabalewala ng object ang
mensahe at ibinabalik ang sarili nito (Mali). Sa kabilang banda, ang ikalawang linya ay
nagpapadala ng **o:** na sinusundan ng isa pang **o:** (gamit ang simbolo ng pagdudugtong, ibig sabihin, kuwit: ,).


@api_Boolean_base

# Mga Numero

{{messages}}

Sa tuwing magsusulat ka ng numero, halimbawa 9, -10 o 3,12, sa likod ng
screen ay iko-convert ng XOScript ang mga numerong ito sa isang object na **Bilang**. Maaari
kang magpadala ng mga mensahe sa object na Bilang na ito, o maaari mong i-assign ang numero
sa isang variable at magpadala ng mga mensahe pagkatapos:

```
10 tukol?

>> sampuan := 10.
sampuan tukol?

```

Parehong wasto ang dalawang notasyon. Tumutugon ang object na Bilang sa mga sumusunod
na mensahe...

Karamihan sa mga mensaheng ito ay malinaw na sa sarili at nagbibigay-daan sa iyong isagawa ang
mga operasyon o paghahambing sa matematika.

{{note}}
Tandaan na maaari mong gamitin ang ≤ ≥ ≠ × at ÷ sa halip na ang mga katumbas nila sa ASCII.
Usapin ito ng kagustuhan.
{{/note}}

Ang pagkakaiba ng mga binary na mensahe sa matematika (+) at
ng mga keyword na bersyon ng mga ito (idagdag:) ay ang una ay magbabalik
ng bagong numero, na siyang resulta ng operasyon, samantalang sa
huli ay ang mismong object ang binabago. Inilalarawan ito sa
sumusunod na halimbawa:

@test597

Sa halimbawa sa itaas, b = 4 at a = 3. Sa **idagdag: 2**, itinataas ang halaga
ng a nang 2, samantalang ang **+ 3** ay lumilikha ng bagong numero na
katumbas ng a + 3. Ganoon din sa iba pang proseso sa matematika, halimbawa,
pagpaparami. Sa paggamit ng simbolo ng pagpaparami, makakatanggap ka ng
bagong object bilang sagot. Kung gagamitin mo ang mensaheng **paramihin-ng:**,
ang mismong numero ang pararamihin mo.

Sa mensaheng **sa-pagitan-ng:at:**, halimbawa sa: **Bilang
sa-pagitan-ng: X at: Y**, makakakuha ka ng numero sa pagitan ng X at Y. Sa
ganitong paraan, makabubuo ng anumang random na numero:

```
>> a := Bilang sa-pagitan-ng: 1 at: 10.
Labas isulat: a, bagong-linya.
```

Simula sa bersyon 1.4, ang built-in na generator ng mga random na numero sa xoscript ay
cryptographically secure ayon sa aming pinakamahusay na kaalaman.

Maaari kang magkabit ng **yunit-ng-bilang** sa isang numero, halimbawa, **6
apples**. Bawat mensaheng hindi kinikilala ng isang
numero ay ituturing na yunit-ng-bilang. Makukuha mo ang yunit-ng-bilang ng
isang numero sa pamamagitan ng mensaheng yunit-ng-bilang:

Ang yunit-ng-bilang ay sa esensya isang object na Teksto na iniimbak kasama ng object na
Bilang. Ipi-print din ang yunit-ng-bilang pagkatapos ng numero sa isang
**isulat:**. Maaaring gamitin ang mga yunit-ng-bilang upang pagsamahin ang mga halaga
sa magkakahalong pera, halimbawa. Kapag pinagsasama ang mga halaga, maaari mong itanong
ang mga yunit-ng-bilang. Inilalarawan ng sumusunod na halimbawang programa ang
prinsipyong ito gamit ang isang makasaysayang calculator ng pera (dahil ang palitan
ay nananatiling medyo matatag!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Mga String

{{messages}}

Sa tuwing maglalagay ng teksto sa pagitan ng **mga bloke at panipi** ['...'],
lilikha ang XOScript ng bagong string object para sa iyo. Gayunpaman, tiyaking
gamitin ang tamang mga panipi. Iba ang panipi sa
simula ng teksto sa panipi sa dulo (nagbibigay-daan ito sa iyong
gamitin ang isahang panipi nang hindi kailangang i-escape ito).

## UTF8

Karaniwang naglalaman ang mga string sa xoscript ng tekstong naka-encode sa utf8. Bagama't
teknikal na posibleng magkaroon ng binary o hindi-utf8 na nilalaman sa
isang string, inirerekomendang gumamit ng mga blob para doon. Ibinibigay ang mga blob
ng server plugin (tingnan ang kabanatang ffi).
Sa pangkalahatan, ibinibigay ang mga blob/ffi
batay sa plugin/plataporma, dahil nakatali ang mga ito sa plataporma
at arkitektura (ffi/blobs). Sinisikap ng core ng scripting language na
manatiling hindi nakadepende sa plataporma hangga't maaari.

## Pag-cast

Maaari kang lumikha ng kopya ng bawat object
na may ibang uri gamit ang mga sumusunod na mensahe:

Mensahe | Resulta
------- | ------
bilang  | Kino-convert sa numero
teksto  | Kino-convert sa string
boolean | Kino-convert sa boolean
  
Ang mga sumusunod na panuntunan ay **nalalapat**:

mensahe  | Wala      | Boolean            | Bilang                | Teksto    | Iba pa              
-------- | --------- | --------           | --------              | --------  | --------
boolean  | Mali      | n/a                | 0→Mali iba pa→Totoo   | Totoo     | Karaniwang Totoo
bilang   | 0         | Mali→0 Totoo→1 | n/a                       | ['n']→n | Karaniwang 1
teksto   | ['Wala']  | ['Mali']/['Totoo'] | ['n']                 | n/a       | Depende

## Pagkopya

Ang mga halaga sa XOScript ay laging ipinapasa **sa pamamagitan ng reference**. Sa ibang mga wika,
depende ito sa uri ng halaga; sa XOScript ay iisa lamang ang paraan,
sa pamamagitan ng reference. Hindi kailanman gumagawa ang XOScript ng kopya ng isang halaga. Upang kopyahin ang isang object,
kailangan mong ipadala ang mensaheng **kopyahin**. 

@test611

Dito, maaaring inasahan mong Dolly ang magiging output, sa halip
na Donny. Gayunpaman, hindi ito ang kaso dahil ang parehong pangalan ay tumutukoy sa iisang
object. Kapag gumagamit ng loop, may katulad na nangyayari:

@test612

Sa katunayan, **laging** gumagamit ang XOScript ng mga reference, kaya sa **:quantity**
ipinapahiwatig din ng loop na inilarawan sa itaas ang reference sa elemento
sa listahan.

Upang kopyahin ang isang object, kailangan mong tukuyin ang aksyong ito
nang **tahasan**:

@test613

Sa pagpapadala ng unary na mensaheng **kopyahin** sa isang string, ibinabalik ng object
ang kopya ng parehong string object na iyon. Posibleng kopyahin ang mga object na Bilang,
mga boolean object, mga listahan at mga diksyunaryo sa parehong paraan.

Maaari mo ring tukuyin ang sarili mong implementasyon ng kopyahin; kailangan pa nga ito
kung lilikha ka ng sarili mong mga object. Ang default na
implementasyon ng kopyahin para sa isang listahan ay gumagawa ng mababaw na kopya (shallow copy); lumilikha ito ng
bagong listahan na may parehong mga elemento.

@test614

Sa kasong ito, idinaragdag lamang ang 4 sa kopya.
Gayunpaman, dahil mababaw ang kopya, ang mga object sa parehong listahan
ay iisa.

@test615

Kaya kung idudugtong natin ang 2 sa bawat pangalan sa kopya, maaapektuhan din
ang orihinal na listahan.

Upang malunasan ito, kailangan nating gumawa ng **malalim na kopya** (deep copy). Ang ganitong aksyon ng pagkopya
para sa isang listahan ay maaaring buuin nang ganito:

@test616

Pansinin din ang mensaheng rekursibo; kailangang ipadala ang mensaheng ito
bago ang mensaheng kopyahin.

Mahalagang tandaan na bagama't ang kopya ng isang object
ay madalas na may parehong anyo ng orihinal, sa katunayan ay
hindi ito kailanman magiging iisa. Tinutukoy ng ugat na object ang mensaheng **equal:**,
na maaaring gamitin upang ihambing ang pagkakakilanlan ng mga object. Tingnan ang
sumusunod na halimbawa:

@test617

## Implicit na conversion

Gumagamit ang XOScript ng **implicit na conversion** upang i-convert ang mga object. Upang mag-print ng
listahan sa screen, halimbawa, ipapadala ng XOScript ang mensaheng
*teksto* sa loob sa listahan. Maaari itong maging lubhang kapaki-pakinabang kung
gusto mong i-print ang isang listahan bilang listahang pinaghihiwalay ng kuwit. Ang
mensaheng *teksto* ay maaaring i-override: 

@test620

@api_String_base
@api_Format_base


## Mga string ng server

Ang mga sumusunod na feature ng Teksto ay idinaragdag ng
Server plugin.

@api_String_server

# Mga Function

{{messages}}

Maaari mong ipangkat ang code sa pagitan ng { at }; nagiging function ito.
Sa xoscript, ginagamit din namin paminsan-minsan ang terminong gawain (task) o simpleng
bloke ng code.

Maaari mong patakbuhin ang isang function sa pagpapadala ng mensaheng *patakbuhin*.


```
{ Labas isulat: 123, bagong-linya. } patakbuhin.
```

Kung tumatanggap ng mga argumento ang iyong function, gamitin ang **ilapat:**.

```
{ :a Labas isulat: a, bagong-linya. } ilapat: a.
```

Tingnan din ang mga halimbawa sa ibaba.
Dahil sa payak na arkitektura, iisang punto lamang ng pagbabalik
ang maaaring magkaroon ang isang function. Upang maiwasan ang overhead o labis na nesting ng
mga kondisyon, maaari kang gumamit ng pamamaraan (na kapareho ng paggamit ng
simbolo ng pagpaparami na may argumentong 1):

```
{
  (a = 1) totoo: { x := 1. }, itigil.
  (a = 2) totoo: { x := 2. }, itigil.
} pamamaraan.
```

Sa ganitong paraan, hindi susuriin ang (a = 2) kung a = 1.
Gayundin, hindi mo na kailangan ng mga nested na mensaheng totoo sa ganitong paraan.
Sa tuwing makikita mong nagne-nest ka ng mga kondisyon, isipin
ang mensaheng pamamaraan. Maaari nitong gawing
mas madaling basahin ang iyong code.


Narito ang isang mahalagang patibong:

```
{
	Mali mali: {
		Labas isulat: ['Tapusin ang loop.'].
	}, itigil.
	
	Labas isulat: ['Huwag mo akong ipakita.'].

} pamamaraan.

```

Sa kasong ito, ipapakita ang tekstong 'Dont show me'.
Dahil ipinapadala ang **itigil** sa Mali. Kung gusto mong isagawa ang
itigil, kailangan itong ipadala bilang mensahe sa **Totoo**.
 

```
{
	Mali baligtad totoo: {
		Labas isulat: ['Tapusin ang loop.'].
	}, itigil.
	
	Labas isulat: ['Huwag mo akong ipakita.'].

} pamamaraan.

```

Gagana gaya ng inaasahan.

## Mga exception

Maaaring hawakan ang mga exception nang ganito:

```
{ Gawain 1 } saluhin: { Gawain 2 }, patakbuhin.
```

Maaari mo ring sadyang magdulot ng error sa iyong programa; at
sa paggawa nito, i-activate ang handler block. Ginagawa ito sa pagpapadala ng
mensaheng **mali-sa-labas:** sa kasalukuyang gawain, gaya ng ipinapakita sa susunod na
paglalarawan:

```
{
gawaing-ito mali-sa-labas: ['Ay naku!'].
} saluhin: { :pagkakamali
Labas isulat: pagkakamali.
}, patakbuhin.
```

## Pag-inject ng mga halaga

Nagbibigay ang XOScript ng opsyon sa mga gawain na mag-inject ng mga halaga. Ngayon, tingnan
ang gawain sa ibaba:

```
>> pagpapadala := {
	Balitang-Liham kay: sarili-ko recipient.
}.
pagpapadala itakda: ['recipient']
halaga: ['info@recipient.org'].
pagpapadala patakbuhin.
```


Nagpapakita ang paglalarawang ito ng isang haka-hakang gawain, na nagpapadala ng newsletter
sa isang email address o **recipient** (tatanggap). Maaaring i-inject ang tatanggap na ito
sa gawain, mula sa labas at bago simulan ang gawain, sa pagpapadala ng
mensaheng **itakda:halaga:** sa gawain. Sa paggawa nito, paunang itinatakda ang halaga ng
**recipient** sa gawain. Maaari ring baguhin ang halagang ito
at patakbuhin muli ang gawain. Isa itong kapaki-pakinabang na paraan kapag gumagamit ng
mga object na Task.

## Mga walang lamang function

Hindi pinapayagan ang mga walang lamang gawain. Sa teorya, ganito ang hitsura ng isang walang lamang gawain:
**{}**, ngunit itinuturing ito ng XOScript na error sa wika. Kung
gusto mong magdeklara ng walang lamang gawain, maaari mong gamitin ang object na Wala:

```
>> gawain := Wala.
```

Bagama't hindi ito tunay na gawain kundi isang object na Wala, maaari pa ring
ipadala ang mensaheng patakbuhin:

```
>> sagot := gawain patakbuhin.
```

Sa katunayan, ito ay kapareho ng:

```
>> sagot := Wala patakbuhin.
```

Dahil hindi kinikilala ng object na **Wala** ang mensaheng **patakbuhin**,
ibabalik nito ang sarili nito bilang sagot, kaya muling **Wala** ang sagot.
Kaya hindi na kailangang magkaroon ng walang lamang gawain. Dahil sa eleganteng
disenyo ng programming language na XOScript, maaari mo lamang gamitin ang object na Wala
para dito.

## Dynamic scoping

Kapag kailangan ng isang Punsyon ang isang variable ngunit hindi ito mahanap,
susuriin nito ang mga variable ng Punsyon na **tumawag** dito,
at patuloy na susuriin pataas ang kadena ng mga Punsyon.
Nagpapatuloy ang prosesong ito ng paghahanap hanggang matagpuan ang variable.
Kung hindi pa rin matagpuan ang variable, lalabas ang isang mensahe ng error. Ang paraang ito ng paghahanap ng
variable ay tinatawag na **Dynamic Scoping**.

Upang ilarawan ang prinsipyong ito:

@test618

@api_Code_base

# Ugat na Object

{{messages}}

Ang object na pinangalanang **Bagay** ang ugat na object ng lahat ng object sa
XOScript at nagbibigay ito ng mga pangunahing feature ng wika. 

Ang mensaheng pinakamadalas ipadala
ay ang **kapag:gawin:**, na nagpapalawak sa mga functionality ng isang object. Ang
mensaheng ito ay tinatanggap ng ugat na object, na dahil dito ay nag-uugnay sa
tinukoy na gawain sa mensahe, at sa paggawa nito ay pinalalawak ang nagmulang
object.

## Mga catch-all na method

Karaniwan, kung magpapadala ka ng mensaheng hindi tumutugma sa
isang method sa object, binabalewala ito. Gayunpaman, maaari kang magtakda ng
tinatawag na mga **magic method** o mga **catch-all** na method na
tatawagin kung hindi nauunawaan ng object ang mensahe.

May 4 na catch-all na method na available. Bawat mensahe ay tumutugma sa
isang tiyak na bilang ng mga argumento.

Catch-all na mensahe | Bilang ng mga argumento
-------------------- | -------------------
tumugon:             | 0
tumugon:at:          | 1
tumugon:at:at:       | 2
tumugon:at:at:at:    | 3


@test619

## Mga mensaheng programmatic

Sa halip na direktang magpadala ng mensahe sa isang object, maaari rin itong
ipadala sa pamamagitan ng isang variable. Upang gawin ito, gamitin ang mensaheng
**mensahe:argumento:**. 

@test396

@api_Object_base

# Mga Listahan

{{messages}}

Dalawang uri ng koleksyon ang kilala ng XOScript: mga *listahan* at mga *diksyunaryo*.
Ang mga **listahan** ay mga pagkakasunod-sunod ng mga object sa isang *nakapirming ayos*. Walang
ayos ang mga diksyunaryo; sa halip, kahawig ang mga ito ng isang talaan na may susi (o termino) at ang
katumbas nitong halaga. Maihahambing ang mga listahan sa mga array (PHP, Java, C)
at mga list (Python). Maihahambing ang mga diksyunaryo sa mga associative array (PHP) o
mga dictionary (Python) sa ibang mga programming language. Upang lumikha
ng bagong Listahan, isulat ang:

```
>> fibonacci := Listahan bago.
```

Maaaring punan ang walang lamang listahang ito gamit ang **idagdag-sa-dulo:** :

```
fibonacci idagdag-sa-dulo: 0.
fibonacci idagdag-sa-dulo: 1.
fibonacci idagdag-sa-dulo: 1.
fibonacci idagdag-sa-dulo: 2.
fibonacci idagdag-sa-dulo: 3.
fibonacci idagdag-sa-dulo: 5.
fibonacci idagdag-sa-dulo: 8.
fibonacci idagdag-sa-dulo: 13.
```

Kung isusulat natin ang listahan sa screen:

```
Labas isulat: fibonacci, bagong-linya.
```

Makikita natin ang:

```
Listahan ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Sa halip na idagdag-sa-dulo, maaari mo ring gamitin ang ; upang magdagdag ng mga elemento sa isang listahan:


```
>> fibonacci := Listahan bago ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Ang mga semicolon (;) ay pawang mga binary na mensahe na naglalagay ng
halaga sa listahan.

## Pagdudugtong

Ipagpalagay na may listahan ka tulad ng:

```
>> x := Listahan bago ; 1 ; 2 ; 3.
```

Kung gusto mong tanggalin ang una at ang huling elemento, ang iyong
mensahe ay magiging:

```
x kunin-ang-una kunin-ang-huli.
```

Sa kasamaang-palad, hindi gagana nang tama ang naunang notasyon. Ibinabalik ng
mensaheng **kunin-ang-una** ang unang elemento ng listahan, na siya namang
magiging tagatanggap ng mensaheng **kunin-ang-huli**. Kaya ang
mensaheng **kunin-ang-huli** ay hindi ipinapadala sa **x**, kundi sa 1. Isang
posibleng solusyon sa problemang ito ay ang paglikha ng dalawang magkahiwalay na
pangungusap, tulad ng: 

```
x kunin-ang-una.
x kunin-ang-huli.
```

Gayunpaman, medyo hindi ito praktikal, lalo na kapag kailangan mong
tanggalin ang higit sa dalawang elemento. Kaya nag-aalok ang XOScript ng isang
alternatibong estruktura ng mensahe para sa ganitong mga sitwasyon. Sa mga
**alternatibong** estruktura ng mensahe, binabalewala ang mga sagot ng mga object
at ang tumatanggap na object ang laging ibinabalik sa iyo bilang sagot.
Sinisimulan ang isang **alternatibong** estruktura ng mensahe sa pagpapadala ng
mensaheng **gawin** sa isang object, at maaaring tapusin ang **alternatibong** estruktura
ng mensahe sa pagpapadala ng mensaheng **tapos-na**. Sa
inilarawang halimbawa, maaari itong ilapat nang ganito:

```
>> x := Listahan bago ; 1 ; 2 ; 3.
x gawin kunin-ang-una kunin-ang-huli tapos-na.
```

@api_List_collections

# Mga Diksyunaryo

{{messages}}

**Parehong koleksyon ang Listahan at ang Diksyunaryo. Gayunpaman, hindi tulad ng isang
listahan, ang diksyunaryo ay **walang** ayos. Isa pang pagkakaiba ng dalawa
ay binubuo ang diksyunaryo ng mga pares ng object. Ang isang object ay nagsisilbing entry (o
keyword) upang hanapin ang kabilang object. Isang magandang halimbawa ng
listahan ang isang listahan ng presyo, tulad ng:


```
>> menu := Diksyunaryo bago
	ilagay: ['£5'] sa: ['pie na mansanas'],
	ilagay: ['£6'] sa: ['keyk na karot'],
	ilagay: ['£3'] sa: ['fudge'].
```

Katulad ng sa listahan, ginagamit ang mensaheng ilagay:sa:
upang magdagdag ng object sa listahan. Ang pagkakaiba ay, hindi tulad ng
listahan, dalawang object ang pinag-uugnay. Ang unang object ay, katulad
ng sa listahan, ang object na iyong iimbakin sa listahan. Ang ikalawang
object ay hindi ang posisyon nito sa loob ng koleksyon, kundi ang **entry**
na nagbibigay-daan upang makuha ang naunang object sa susunod na pagkakataon. Sa
madaling salita, gumagana ang diksyunaryo na medyo katulad ng isang talahuluganan; kaya sa paggamit ng keyword,
matatagpuan ang kahulugan. Halimbawa, upang makuha mula sa
listahang nabanggit sa itaas ang presyo ng isang fudge:

```
>> price := menu sa: ['fudge'].
```

Maaari mo ring gamitin ang maikling notasyon:

```
>> price := menu ? ['fudge'].
```

Kung walang espasyo ang mga entry na ginagamit mo upang mag-imbak ng mga object
(at hindi bumabangga sa ibang mga paunang tinukoy na mensahe),
maaari ring gamitin ang susunod na notasyon:

```
>> menu := Diksyunaryo bago
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Walang duda na mas natural basahin ang notasyon sa itaas.
Upang hingin ang presyo ng isang
fudge, maaaring gamitin ang sumusunod na pinasimpleng notasyon:

```
>> price := menu fudge.
```

@api_Dict_collections

# Talaksan

{{messages}}

Nagbibigay ang object na **Talaksan** ng pangunahing access sa file system.
Maaari mong gamitin ang object na ito upang basahin ang buong file sa isang variable nang
minsanan, o isulat ang mga variable sa mga file nang minsanan. Sinusuportahan din ang pagbasa
nang linya por linya. Ito ang mga pinakakaraniwang operasyon ng file I/O
sa isang scripting language. Ang mga mas advanced na operasyon sa file ay nangangailangan ng
paggamit ng FFI sa pamamagitan ng server plugin o ng hiwalay na IO plugin.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Petsa/Oras

{{messages}}

Para sa isang nakaayos na representasyon ng oras at petsa, ginagamit ng XOScript ang
object na **Sandali**. Kapag ipini-print sa screen ang isang bagong object na Sandali,
ipinapakita ang kasalukuyang petsa at oras:

```
Labas isulat: Sandali bago, bagong-linya.
```

Maaaring magresulta sa isang bagay na tulad ng:

```
2020-10-10 12:16:39
```

Madali ring basahin ang mga indibidwal na bahagi ng oras. Kaya,
halimbawa, kung ang kasalukuyang taon lamang ang kailangang malaman, maaaring ipadala ang mensaheng
**taon** sa sandali, at ang sagot naman ay isang
object na Bilang na naglalaman lamang ng taon:

```
>> m := Sandali bago.
Labas isulat: m taon, bagong-linya.
```

@api_Moment_system

# Programa/StdOut

{{messages}}

Kinakatawan ng object na Programa ang kasalukuyang tumatakbong app. Nag-aalok ang object na ito
ng functionality upang magsagawa ng mga utos ng sistema, magsama ng mga sub-program,
magbasa ng mga argumento at iba pa. Lahat ng function na may kaugnayan sa sistema.

## StdOut

Ang Labas ang standard output object. Sa esensya, may dalawa itong method:
**isulat:** at **bagong-linya**. Ginagamit ang mensaheng isulat: upang magpadala ng string
sa stdout; nagpi-print ang mensaheng bagong-linya ng newline character.
Sa halip na **bagong-linya**, maaari mo ring gamitin ang \\n.

Halimbawa:

```
Labas isulat: ['Hello World'], bagong-linya.
```

resulta:

```
Hello World
```

## Mga module/plugin

Maaaring palawakin ang mundo ng XOScript ng mga bagong system object, sa pamamagitan ng
pag-install ng mga module. Maaaring magdagdag ng bagong system object sa mundo ng
XOScript sa paglalagay ng module file (karaniwang file na may hulaping .so
) sa folder na mods. 

Kapag nagpadala ka ng mensahe sa object na ginawang available ng
plugin module, awtomatiko itong ilo-load ng XOScript.

Maaari ka ring sumulat ng mga plugin nang mag-isa. Isinusulat ang mga plugin sa
C Programming Language. Makakahanap ka ng halimbawang plugin sa source
code package sa ilalim ng src/plugins/example.


## Reflection

May iba't ibang paraan upang
galugarin ang sistema habang tumatakbo ang programa. May ilang method ang XOScript upang
matukoy kung aling mga object ang naroroon at kung aling mga mensahe ang tinutugunan ng mga
object na ito. Una, maaaring tanungin ang bawat object kung anong **uri** ito,
ngunit nababago ang mga uri sa XOScript at samakatuwid ay hindi maaasahan.

Posible ring tanungin ang object na Programa kung ang isang
ibinigay na object ay naroroon na sa programa:

```
Programa Kasangkapan totoo: { ... }.
```

Kung ang pangalan ng object
ay binubuo ng iisang simbolo lamang, pinakamabuting gamitin ang
sumusunod na notasyon upang maiwasan ang kalituhan:

```
Programa hanapin: ['X'], totoo: { ... }.
```

Bukod sa pagtatanong tungkol sa mga object, posible ring tanungin ang
object na Programa tungkol sa mga mensahe. Halimbawa, maaaring itanong kung
kilala ng object na **Bilang** ang mensaheng **sa-pagitan-ng:at:**, sa paraang
inilalarawan sa ibaba:

```
Programa Number: ['between:and:'], bagong-linya.
```

@api_Program_system

# server

{{messages}}

Nag-aalok ang Server plugin sa xoscript ng functionality upang
lumikha ng mga server-side na application. Upang i-load ang server
plugin, gamitin ang:

```
Server ihanda.
```

Para sa iyong kaginhawahan, inirerekomenda ring i-load
ang mga file na webtools.xo at template.xo.

```
Programa gamitin: ['webtools.xo'].
Programa gamitin: ['template.xo'].

```

## Mga setting ng server

Maaari mong itakda ang mga sumusunod na setting ng server:

```
	# ibinibigay ang mga default na halaga
	# kaya kung wala kang itatakda, ang mga
	# halagang ito ang gagamitin...

	Programa 
	kaayusan: ['max-postfields']
	halaga: 40.

	Programa 
	kaayusan: ['max-contentlength']
	halaga: 2000000. # 2MB

	Programa 
	kaayusan: ['max-time']
	halaga: 5000. # 5sec

```

## Hello World

Narito ang isang napakasimpleng web program na magagamit mo sa isang
karaniwang CGI server tulad ng Apache2, NGINX, OpenHTTPD o anumang iba pang
kilalang server.

```
#!/bin/xo

Server ihanda.
Programa gamitin: ['webtools.xo'].

>> web-dokumento := Dokumentong-Web bago.

web-dokumento ilabas: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Kung ayaw mong gamitin ang object na Dokumentong-Web, ayos lang iyon, ngunit
kailangan mong isulat ang mga HTTP header nang mag-isa:

```
#!/bin/xo
Labas isulat: ['Content-type: text/html; charset=utf-8 \n\n'], bagong-linya.
Labas isulat: ['kumusta mundo!'], bagong-linya.
``` 

## Kahilingan

Maaaring gamitin ang object na Kahilingan-HTTP upang makuha ang datos ng GET/POST/COOKIE at
UPLOAD:

```
>> kahilingang-http  := Kahilingan-HTTP bago.
>> search   := kahilingang-http get: ['search']. # ?search=books
>> password := kahilingang-http post: ['password']. # mula sa form
>> mga-pinili := kahilingang-http get-listahan: ['sel[]']. #?sel[]=1&sel[]=2
>> mga-pinili := kahilingang-http post-listahan: ['sel[]'].
>> cookie   := kahilingang-http cookie: ['session-id'].
>> upload-na-file   := kahilingang-http upload: ['file'].
>> pansamantalang-landas := upload-na-file ? 1.
>> pangalan-ng-file := upload-na-file ? 0.
```

## Maxpost/length

Ang default na maximum na bilang ng post field ay 40 at ang default na maximum na content
length ay 2MB. Upang i-configure ito nang iba para sa bawat script:

```
Programa kaayusan: ['max-contentlength'] halaga: 1. 
Programa kaayusan: ['max-postfields'] halaga: 1. 
```

{{note}}
Kung lumampas ang content length sa maximum, pinapatay
ang proseso dahil hindi na natin matitiyak
na ligtas pa ang payload.
{{/note}}

Tinutukoy ng limitasyong maxtime ang pinakamahabang oras sa ms
upang basahin ang stdin/postdata.

```
Programa kaayusan: ['max-time'] halaga: 5000. # 5sec
```

Nalalapat lamang ito sa pagbasa ng I/O ng post, na pumipigil sa
mga atakeng tulad ng slowloris. Kung talagang gusto mong limitahan ang
oras ng pagsasagawa ng anumang operasyon, gamitin ang Programa takdang-oras:.

## Database

Maaaring gamitin ang object na Database upang mag-query sa MariaDB/MySQL.
Upang kumonekta sa isang database, gawin ang:

```
>> db := Maria-DB bago host: ['localhost'],
	pangalan-ng-user: ['xo'],
	password: ['pass123'],
	pangalan-ng-database: ['xobase'],
	kumonekta.

```

Upang magpasok ng record, gamitin ang:

```
>> parametro-ng-paghahanap := db tanong: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], mga-parametro: ( Listahan bago ; ['abc'] ; 12.35 ; 6 ). # mga query na may parametro

{  parametro-ng-paghahanap isagawa. db pagtibayin. }
saluhin: { :e db ibalik.  }, patakbuhin.
```

Tandaan na gumagana *lamang* ang xoscript sa mga transaction at hindi kailanman nag-a-autocommit.
Kung hindi ma-disable ang autocommit, makakakuha ka ng error sa koneksyon.
Laging gumamit ng parameter binding para sa mga query; huwag kailanman idagdag nang direkta ang input ng user
sa SQL.

Kunin ang ipinasok na id nang ganito:

```
Labas isulat: ['NAIPASOK: '] + parametro-ng-paghahanap insert-id, bagong-linya. # insert id
```

Upang kumuha ng mga record:

```
>> parametro-ng-paghahanap :=
db
	tanong: ['SELECT * FROM book order by id desc limit 2'], 
	kunin: { :hilera 
		Labas isulat: hilera id + [' '] + hilera description + [': '] + hilera price, bagong-linya.
	}. # pagkuha ng mga hilera

```

## Mga session

Para sa persistence, maaari kang mag-imbak at kumuha ng datos mula sa isang session object.
Una, lumikha ng bagong **Dokumentong-Web**. Pinagsasama-sama ng object na Dokumentong-Web
ang kahilingan, mga header, HTML at session. Ito ay dahil sa tuwing
bibisita ka sa isang website gamit ang iyong browser, HTML lamang ang nakikita mo. Ngunit ang
buong Dokumentong-Web ay binubuo rin ng mga **Header**. Halimbawa,
karamihan sa mga HTTP response ay may header tulad ng: Content-type:text/html upang
sabihin sa browser na ang datos na kasunod ay dapat i-render bilang HTML
(at hindi, halimbawa, i-download na parang file). Ang mga session ay isang paraan upang
mag-imbak ng datos ng user sa pagitan ng mga kahilingan. Upang masubaybayan ang datos na ito, kailangan nating
magtakda ng cookie; itinatakda rin ang cookie na ito sa pamamagitan ng isang Header. Kaya
nagsasama-sama ang lahat sa Dokumentong-Web (dahil ito ang buong
dokumento na naglalaman ng parehong mga header at HTML o iba pang datos).


```
# Una, gumagawa tayo ng bagong instance ng Dokumentong-Web
>> web := Dokumentong-Web bago.

# Ngayon sisimulan natin ang sesyon, bubuo ito ng Header para sa isang cookie at
# lilikha ng file para iimbak ang iyong datos, na nakaugnay sa cookie na iyon
>> sesyon := web simulan-ang-sesyon.

# Ngayon maaari nating ituring ang sesyon na parang Diksyunaryo
sesyon userid: 123.
```

Upang wasakin ang session (sa pag-log out):

```
web wasakin-ang-sesyon.
```

## Mga header

Pinapayagan ka rin ng Dokumentong-Web na magtakda ng iba pang kilalang header.
Halimbawa, kung gusto mong i-redirect ang user sa ibang URL:

```
web pumunta-sa: ['/other.html'].
```

Sa ilalim nito, bumubuo rin ang utos na ito ng HTTP header na ipapadala
kasama ng iba mo pang datos o HTML upang utusan ang browser na pumunta
sa tinukoy na target na address.

Upang magdagdag ng custom na header:

```
web header: ( 
	Header-ng-HTTP bago
	susi: ['Content-Length']
	halaga: 400
).
```

Upang magpakita ng 404-page:

```
web hindi-nahanap: ['Hala..'].
```


## Mga template

Napakasimple ng default na sistema ng template. Hindi mo kailangang matuto
ng bagong syntax ng template. Bukod dito, tinitiyak ng template engine ang tunay na paghihiwalay
ng presentasyon at business logic.

Upang lumikha ng template mula sa isang file:

```
>> tpl := web huwaran: ['templates/ux.tpl'].
```

Gumagamit ng mga marker ang sistema ng template. 
May tatlong uri ng marker: mga cut marker, mga paste marker at
mga slot marker. Napakasimple ng pangunahing ideya: gumugupit ka ng
mga bahaging tinutukoy ng mga cut marker at maaari mong idikit ang mga ito sa
mga bahaging tinutukoy ng mga paste marker. Maaari kang mag-inject ng mga string sa
mga slot marker.

Kaya halimbawa, sa sumusunod na template, ilagay natin ang
hiyas sa kahon ng alahas at magdagdag ng tag ng presyo.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Magagawa mo ito nang ganito:

```
>> gem := tpl gupitin: ['gem'], kopyahin.
gem price: 99.
tpl idikit: gem sa: ['jewels'].
web ilabas: tpl ayusin.
```

Ang huling linya ay simpleng nagpapadala ng template bilang string sa client
kasama ng mga kinakailangang HTTP header.

Resulta:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Upang ligtas na maghatid ng mga file na in-upload ng user, maaari kang umasa sa passthru:

```
>> na-upload := ['smile.gif'].
Server ipasa: na-upload unlapi: ['/uploads/images/'].
Programa tapusin.
```

Ihahatid nito ang nilalamang in-upload ng user na may angkop na
mime type. Ang mga mime type lamang na nasa white list ang sinusuportahan:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF at SVG.
Ipinapadala bilang download ang mga file na SVG, ZIP at GZIP, dahil ang isang SVG
ay maaaring maglaman ng mga script na kung hindi ay tatakbo sa iyong domain.
Pinipigilan ng method na ito ang mga TOCTOU-attack, path traversal,
pagsasagawa ng mapaminsalang code (injection), mga symlink attack,
mga DDoS attack (limitasyon ng file = 50MB), mga sniffing attack at
iba't ibang iba pang isyu sa seguridad.


## JSON

Upang i-encode ang isang object bilang JSON:

```
>> json := ( JSON jsonify: ( 
	Diksyunaryo bago ilagay: ( 
		Listahan bago ; 1 ; 2 ; 3
	) sa: ['abc']
)).
```

Upang i-decode ang JSON sa isang xoscript object:

```
>> dksy := ((JSON bagay: json) abc ? 1).
```

Tinatanggihan bilang di-wasto ang JSON na may higit sa 100 antas ng nesting.

Upang direktang i-output ang isang Diksyunaryo bilang json na may tamang mga header:

```
web json: dksy.
```


## Regex

Maaari kang gumamit ng mga regular expression sa paglikha ng isang padron.
Halimbawa, upang itugma ang mga href at target ng mga hyperlink:

```
Padron bago: ['href="([^"]+)" target="([^"]+)"'].
```

Ngayon, ilapat ang padron sa string na paksa nang ganito:

```
tularan tugma: paksa gawin: { :m :x .... }
```

Buong halimbawa:

```
>> paksa := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> tularan := Padron bago: ['href="([^"]+)" target="([^"]+)"'].
>> kinalabasan  := tularan tugma: paksa gawin: { :m :x
	Labas isulat: m, bagong-linya.
	Labas isulat: x, bagong-linya.
	<- ['XXX'].
}.
Labas isulat: kinalabasan, bagong-linya.
```

## Networking

Gamitin ang object na Network upang magsagawa ng web request.
Laging nagpapadala ang object na Network ng POST request, maliban kung magpadala ka ng Wala bilang
datos; kung gayon ay magpapadala ito ng GET request.


```
Network 
post: Wala 
papunta: ['https://redbeanphp.com'].
```

## Encryption

May kasamang encryption na nakabatay sa XChaCha20 at Argon2 ang server plugin.

Halimbawa:

```
>> naka-encrypt := Kaha i-encrypt: ['hello'] susi: ['world'].
>> na-decrypt := Kaha i-decrypt: naka-encrypt susi: ['world'].
```

## Mga token

Upang bumuo ng cryptographically secure na token na may tiyak na haba:

```
>> aking-token := Kaha token: 40.
```

Bubuo ito ng token na may 40 character.

## Pag-format

Pinapayagan ka ng object na Anyo na i-format ang datos, tulad ng padding o
pagdaragdag ng mga zero. Ginagamit nito ang syntax ng printf.

```
>> fmt := Anyo bago: ['%06.0f'].
fmt ilapat: 56. # nagbibigay ng 000056
```

Maaaring maglaman ang isang format ng isang conversion at kailangan itong tumugma sa halaga,
kung hindi ay makakakuha ka ng error:

- `ilapat:` na may string: `%s`
- `ilapat:` na may numero: `%f`, `%e`, `%g` o `%a`
- `ilapat-buumbilang:` na may numero: `%d`, `%i`, `%o`, `%u`, `%x` o `%c`

Mga string ang mga halaga mula sa isang kahilingan. Upang i-format ang isa bilang numero,
i-convert muna ito:

```
fmt ilapat: (kahilingang-http get: ['amount']) bilang.
```

## Mga encoder

Maraming encoder at decoder ang available.
Inihahanda ng url encoder ang isang url para gamitin sa HTML bilang link:

```
['https://example.com?q='] + (Server url-i-encode: ['a=6&b=1 2']).
```

Upang ligtas na mag-inject ng input ng user sa iyong HTML nang walang panganib ng mga XSS
injection, laging gamitin ang:

```
Server html-i-encode: ['<harmless>'].
```

Tandaan na laging magsasagawa ang template engine ng html encoding
kung magsusulat ka sa isang slot marker. Kaya kung gagamitin mo ang sistema ng template,
hindi mo na kailangang gamitin ito.

## Pagpapadala ng mail

Upang magpadala ng mail, gamitin ang library na mailtools.xo.

Halimbawa:

```
Server ihanda.
Programa gamitin: ['mailtools.xo'].

>> e-liham := HTML-Email bago.
>> img := e-liham ilakip: ( Talaksan bago: ['myimage.png'] ).

e-liham
nagpadala: ['xo@xoscript.com'] pangalan: ['xo'],
kay: ( Listahan bago ; ['xo2@xoscript.com'] ),
paksa: ['xoxo'],
katawan: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), ipadala.

```



## Pag-link

Gamit ang mensaheng iugnay:, maaari kang mag-link ng panlabas na library sa
iyong programa gamit ang libffi. Para sa mga detalye, tingnan ang kabanata tungkol sa ffi.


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

Ibinibigay ang FFI batay sa plataporma/plugin dahil
nakatali ito sa pinagbabatayang arkitektura ng sistema, isang bagay na
hindi dapat gawin ng core.
Nag-aalok ang server plugin ng isang sumusunod-sa-pamantayan (compliant) na implementasyon ng ffi/blob.
Bilang default, kumokonekta ang core sa target na plataporma
sa pamamagitan ng stdin/stdout, limitadong serbisyo ng file i/o at shell (Programa sistema:).
Ibinibigay ang karagdagang integrasyon ng ffi/blobs sa pamamagitan ng mga plugin na nakatuon
sa application tulad ng server plugin.

Ang FFI ay nangangahulugang Foreign Function Interface. Pinapayagan ka nitong gamitin ang functionality na isinulat ng iba sa
ibang mga programming language, na ibinibigay sa pamamagitan ng mga DLL file, SO file o Dylib file. Maaaring
iba't ibang uri ng function ang mga ito, at napakalawak ng hanay ng functionality na available sa paraang ito.
Magsimula tayo sa isang halimbawa:

```
Server iugnay: (
 Listahan bago ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Listahan bago ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s palayain.
```

Ang resulta ng code na ito ay makikita mo ang sumusunod sa command line:
FFI has 3 letters.
Ngayon, malamang iniisip mo, "Napakaraming code iyan para sa isang bagay na napakasimple."
Ibig kong sabihin, hindi ba natin ito malulutas sa isang utos na Gui show? Ang sagot ay isang matunog na oo!
Ngunit isa lamang itong halimbawang panlarawan.
Karaniwang ginagamit ang FFI para sa mas kumplikadong mga gawain, ngunit hindi magagandang
halimbawa ang mga iyon, kaya pumili ako ng isang bagay na payak.

Ang mga argumento para sa method na iugnay:

- Argumento #1: Ang DLL o SO file na gusto mong gamitin.
- Argumento #2: Ang function sa file na iyon na gusto mong i-link.
- Argumento #3: Isang listahan ng mga pangalan ng mga data type ng mga argumento ng function.
- Argumento #4: Ang pangalan ng return type ng function.
- Argumento #5: Ang pangalan ng object kung saan mo gustong i-link ang function na ito (kung hindi ito umiiral, awtomatiko itong
lilikhain).
- Argumento #6: Ang mensahe kung saan dapat i-link ang function na ito.

Sa halimbawa sa itaas, gusto nating i-link ang function na printf mula sa libc.so. Makikita mo ang mga pangalan ng data
type sa dokumentasyon ng software na nili-link mo. Ang mga available na uri ay:
void, pointer, float, double, int, uint, char, uchar, intX at uintX,
kung saan ang X ay maaaring 8, 16, 32 o 64.

Tumutukoy ang mga uring ito sa bilang ng mga byte na kinakailangan upang iimbak ang datos. Para sa printf, nagli-link tayo sa isang
bagong object na tinatawag na Printf at sa mensaheng template:number:. Isinasalin mo ang panlabas na
function sa diyalekto ng XOScript bago ito gamitin. Inaasahan ng mensaheng template:number: ang isang
buffer na may teksto ng template bilang unang parameter nito. Nililikha natin ang buffer na ito gamit ang isang object na Blob, na
nagbibigay-daan sa iyong mano-manong maglaan ng memorya. Ikaw ang may pananagutang palayain ang memoryang ito pagkatapos
gamit ang mensaheng palayain.

Maaari mong punan ang isang memory blob sa iba't ibang paraan. Sa ating halimbawa, pinupunan natin ito ng teksto, kaya ginagamit natin ang
mensaheng utf8: (ang UTF-8 ay isang encoding upang i-convert ang teksto sa mga byte). Maaari mo ring punan ang isang blob gamit ang
bytes:, na nagpapasa ng listahan ng mga halaga ng byte. Upang basahin ang nilalaman ng isang blob, gamitin ang mula-sa:haba:.
Makukuha mo muli ang mga byte bilang isang listahan. Maaari ka pang lumikha ng C-struct gamit ang isang Blob sa pamamagitan ng
mensaheng struct:, na nagpapasa ng pagkakasunod-sunod ng mga C type. Maaaring kailanganin ito kapag tumatawag ng C
function sa isang panlabas na software library na umaasa ng pointer sa isang struct.

{warning}
Kailangan mong palayain ang mga blob nang mag-isa.
Hindi nililinis ng garbage collector ang mga blob.
{/warning}

Dahil maaaring ipagpalitan ang mga blob sa mga panlabas na function mula sa mga library,
hindi maaaring awtomatikong i-garbage collect ang mga ito (maaaring ginagamit pa ang mga ito ng
mga panlabas na function o maaaring gusto ng mga panlabas na function na ito na palayain ang mga ito
mismo). Kaya kailangan mong palayain ang mga blob nang mag-isa kung kinakailangan.

Upang palayain ang isang blob, gamitin ang:

```
aking-blob palayain.
```

Upang palayain ang struct, gamitin ang:

```
aking-struct palayain-struct palayain.
```

Kaya para sa isang struct, kailangan mong magpadala ng dalawang mensahe: palayain-struct at palayain upang
i-deallocate ang memory block.

@api_Blob_fficonnect
