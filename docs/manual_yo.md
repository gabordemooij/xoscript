# Àwọn Ìpìlẹ̀

> **Ẹ̀rọ ló túmọ̀ ìwé-ìtọ́sọ́nà yìí láìfọwọ́ ènìyàn ṣe. Ẹnì kan tí ó ń sọ tí ó sì ń kọ èdè Yorùbá gbọ́dọ̀ ṣàyẹ̀wò rẹ̀ fún àṣìṣe.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Ẹ káàbọ̀ sí XOScript
Iṣẹ́ àkànṣe XOScript ń fẹ́ ṣẹ̀dá èdè ìwé-àfọwọ́kọ (scripting) tí ó rọrùn tí a sì lè ṣàyẹ̀wò fínnífínní.
Rírọrùn kò túmọ̀ sí pé ó dájú pé kò ní ṣòro.
Èdè ìṣètò tí o ti mọ̀ lè rọrùn láti lò ju XOScript lọ.
Níbí, ìrọrùn túmọ̀ sí ohun mìíràn:
agbára láti ní àwòrán-ọkàn pípé nípa èdè náà àti ìhùwàsí rẹ̀.

A ṣe XOScript kí ó lè wọ inú orí rẹ.
A mọ̀ọ́mọ̀ jẹ́ kí gírámà rẹ̀ àti iye èrò-ìpìlẹ̀ rẹ̀ kéré.
Kò sí àwọn kíláàsì (classes); a lè fẹ̀ àwọn nǹkan (objects) lójú ẹsẹ̀.
A ń fi àwọn nǹkan ránṣẹ́ nípasẹ̀ ìtọ́ka (reference), ṣíṣe ẹ̀dà gbọ́dọ̀ jẹ́ kedere,
àti pé ọ̀nà àbájáde kan ṣoṣo ni iṣẹ́ (function) kọ̀ọ̀kan ní.

Díẹ̀ nínú àwọn yíyàn wọ̀nyí yàtọ̀ gidigidi sí àwọn èdè tí ó gbajúmọ̀.
Fún àpẹẹrẹ, XOScript kò ní ètò oríṣi (type system), ó sì ń lo dynamic scoping.
A máa ń fojú fo àwọn ìfiránṣẹ́ tí a kò lè bójútó dípò kí wọ́n ṣẹ̀dá exception.
Àwọn yíyàn wọ̀nyí ní àbájáde, a kò sì pète wọn láti mú gbogbo àṣìṣe kúrò.
Ète wọn ni láti jẹ́ kí àwòṣe-ìpìlẹ̀ èdè náà kéré kí ó sì dúró déédé.

A tún lè ṣe XOScript ní èdè àdúgbò (localization), èyí tí ó mú kí ó ṣeé ṣe láti sọ àwọn òfin
iṣẹ́-òwò ní èdè àdáyébá kí a sì lè pín wọn pẹ̀lú àwọn olùkópa tí kì í ṣe onímọ̀-ẹ̀rọ.

Ìṣeéṣàyẹ̀wò túmọ̀ sí lílo ìmọ̀-ọgbọ́n kan náà fún ìmúṣẹ (implementation).
A kọ runtime náà ní C, pẹ̀lú lexer, parser àti tree walker kékeré tí a fi ọwọ́ kọ.
Ilé-ìkàwé àgbáyé (standard library) àti runtime náà fi ìgbékalẹ̀ èdè náà hàn lọ́pọ̀lọpọ̀,
èyí sì mú kí ìbáṣepọ̀ láàrin koodu XOScript àti ìmúṣẹ rẹ̀ tọ́ ní ìwọ̀nba.

Àwọn ìdánwò náà tún so mọ́ ìwé-àlàyé pẹ́kípẹ́kí.
Gbogbo method gbọ́dọ̀ ní ìdánwò tí ó jẹ mọ́ ọn tí a lè fi kún ìwé-ìtọ́sọ́nà,
èyí ń ṣèrànwọ́ láti jẹ́ kí ìwé-àlàyé bá ìmúṣẹ mu.

A kò pète XOScript láti bá àwọn èdè gbajúmọ̀ díje lórí
àwọn ẹ̀yà-ara tàbí ìmọ̀mọ̀. Ó ń ṣàwárí ète mìíràn:
àyíká ìṣètò tí olùgbéejáde lè lóye ní odindi.

Ìrètí ni pé èdè kékeré àti ìmúṣẹ
kékeré ń jẹ́ kí ó ṣeé ṣe láti lóye sọ́fútúwè
láti byte dé nǹkan, láti sintasi dé runtime, àti láti kọ koodu pẹ̀lú
ìgbọ́kànlé nítorí pé o lóye ohun tí ó ń ṣẹlẹ̀ nínú
ìwé-àfọwọ́kọ àti ohun tí ó ń ṣẹlẹ̀ lábẹ́ ẹ̀rọ.

Ìgbékalẹ̀ (architecture) server xoscript
rọrùn, síbẹ̀ ó rọ̀ láti yí padà.

{{architecture.png}}

Láti lo xoscript gẹ́gẹ́ bí èdè server, o nílò láti fi
server plugin sí inú fódà kan tí a ń pè ní /mods/server.

Èyí rí bẹ́ẹ̀ nítorí pé a fẹ́ràn láti
ya èdè-ìpìlẹ̀ sọ́tọ̀ kúrò lára àwọn iṣẹ́ pàtó ti server,
láìdàbí PHP tàbí Python fún àpẹẹrẹ. Bí bẹ́ẹ̀ kọ́, a ó ní láti fi
gbogbo nǹkan pátápátá ránṣẹ́ sí gbogbo ènìyàn láìsí ìdí, èyí tí kò bọ́gbọ́n mu.
O tún lè fi àwọn module mìíràn sórí ẹ̀rọ bí o bá fẹ́. Ètò náà rọ̀
gidigidi.

Bákan náà, ó dára jù láti ṣe àwọn iṣẹ́ kan nínú èdè ìwé-àfọwọ́kọ
fúnra rẹ̀, bí àwọn àwòṣe (templating) àti ìṣàkóso ìpàdé (session), nítorí náà a tún
ń fi àwọn ilé-ìkàwé template.xo àti webtools.xo ránṣẹ́ fún ìrọ̀rùn rẹ.
Ìdí fún gbogbo èyí ni pé a kò mọ bí o ṣe fẹ́
lo xoscript. O lè lò ó gẹ́gẹ́ bí èdè ìwé-àfọwọ́kọ ẹ̀gbẹ́ server,
ṣùgbọ́n fún GUI, àwọn ẹ̀rọ àfibọ̀ (embedded) tàbí ṣíṣe iṣẹ́ ní ìdìpọ̀ (batch) náà.
Kódà bí o bá lò ó gẹ́gẹ́ bí èdè ìwé-àfọwọ́kọ ẹ̀gbẹ́ server (èyí tí ó jẹ́
ọ̀kan nínú àwọn ìlò pàtàkì lọ́wọ́lọ́wọ́), o ṣì lè fẹ́
lo ẹ̀rọ àwòṣe mìíràn tàbí olùṣàkóso ìpàdé mìíràn.
Ta ni àwa láti pinnu pé o gbọ́dọ̀ lo tiwa?

Ọ̀kan nínú àwọn àǹfààní lílo ẹ̀rọ àwòṣe tiwa ni pé
o kò ní láti kọ́ sintasi àfikún láti ṣẹ̀dá àwọn àwòṣe.
Ẹ̀rọ àwòṣe àkọ́kọ́ tí ó ń bá xoscript wá ń ya ìgbékalẹ̀-ìrísí
sọ́tọ̀ kúrò lára ìmọ̀ọ́ṣe (logic) ní ìdá ọgọ́rùn-ún. Dípò sintasi àwòṣe
pàtàkì, ó kàn ń lo ètò àmì-àyè (slot marker) tí ó rọ̀ gidigidi.
Fún àlàyé síwájú sí i, wo orí Server.

Ṣàkíyèsí pé, bí o kò bá fẹ́ lo ẹ̀rọ àwòṣe àkọ́kọ́ tàbí
webtools àkọ́kọ́, ó hàn gbangba pé o ní láti pèsè
tìrẹ.

Bí o bá ń ṣiṣẹ́ webserver rẹ nínú chroot, jail tàbí irú sandbox mìíràn,
o tún nílò láti fi àwọn ohun tí xo gbára lé sórí àyíká náà; o lè
rí àwọn ilé-ìkàwé tí o nílò nípa lílo ldd (wo manpage ti Linux tàbí BSD).
Bí o bá fẹ́ lo àwọn àṣẹ shell nínú àwọn xo-script rẹ, tún ṣe ẹ̀dà shell kan
(bí bash tàbí ksh) sí àyíká yìí.

A tún fẹ́ sọ pé a ka ìbámu sẹ́yìn (backward compatibility) sí pàtàkì gidigidi.
Ẹ̀yà-ara ìbámu sẹ́yìn pàtàkì kan tilẹ̀ wà tí a ń pè ní
'version'. Ní gbogbogbòò, ète wa ni kí koodu rẹ máa ṣiṣẹ́ títí láé. Nítorí náà, o kò
ní láti ṣe àtúnṣe koodu rẹ láé kí ó lè bá àwọn ẹ̀yà tuntun
xoscript mu. Ète wa ni: kọ ọ́ lẹ́ẹ̀kan, ṣiṣẹ́ títí láé.

Ìyókù ìwé-ìtọ́sọ́nà yìí ni a yà sọ́tọ̀ fún ṣíṣe àlàyé èdè ìṣètò
xoscript ní kíkún. A jíròrò ìwé-àfọwọ́kọ server nínú orí
tí a ń pè ní Server. Bí o bá jẹ́ olùgbéejáde sọ́fútúwè tí ó ní ìrírí, o lè fẹ́
fo àwọn orí díẹ̀ nítorí pé díẹ̀ nínú wọn ní àlàyé tí ó pọ̀ jù tàbí
wọ́n jọra gidigidi pẹ̀lú àwọn ìṣe ìṣètò gbogbogbòò. Nítorí náà, fún ẹ̀yin
tí ẹ ti ní ìrírí pẹ̀lú ọ̀pọ̀lọpọ̀ èdè ìṣètò mìíràn,
ó dára kí ẹ ka ìwé-ìtọ́sọ́nà yìí sí ìwé ìtọ́kasí.

## Ìṣètò Linux

Ṣe ìgbàsílẹ̀ apache2 àti mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Ṣe ìgbàsílẹ̀ xoscript.
Fi nọ́mbà ẹ̀yà tí ó tọ́ rọ́pò X!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Ṣe ẹ̀dà àwọn fáìlì sí webroot àti /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Ṣàtúnṣe config apache2 rẹ:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Fi èyí rọ́pò Virtualhost:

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

Ṣẹ̀dá ojú-ìwé ìdánwò kan:

```
sudo nano /var/www/html/test.xo
```

kí o sì kọ ètò ìdánwò kékeré kan:

```
#!/bin/xo
Server múra.
Eto lo: ['webtools.xo'].
>> wẹẹbu := Ìwé-Wẹẹbu tuntun.
wẹẹbu gbé-jáde: ['Hello World'].
```

Fún apache2 láàyè láti ṣiṣẹ́ ètò rẹ nípasẹ̀ CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Tún apache2 bẹ̀rẹ̀:

```
sudo systemctl restart apache2
```

Lọ sí ojú-ìwé ìdánwò rẹ nínú aṣàwákiri (browser):

```
http://localhost/test.xo
```

O yẹ kí o rí:

```
Hello World
```


## Ìṣètò OpenBSD

Ṣàtúnṣe /etc/httpd.conf, fi èyí kún un:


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

Bí o bá fẹ́ lo SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Láti dáàbò bo pàṣípààrọ̀ kọ́kọ́rọ́ lọ́wọ́ kọ̀ǹpútà quantum,
yan cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Fi binary xo àti àwọn mods kún un, àti gbogbo ohun tí wọ́n gbára lé, sínú
chroot (lo ldd láti mọ̀ wọ́n).

## Ṣíṣe àwọn àpẹẹrẹ


Láti ṣiṣẹ́ ọ̀kan nínú àwọn ètò àpẹẹrẹ tí ó wà nínú àpò náà:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Fún àpẹẹrẹ, láti ṣiṣẹ́ àpẹẹrẹ FizzBuzz lórí Linux:

```
./example.sh fizzbuzz Linux
```

Láti ṣiṣẹ́ àpẹẹrẹ kan náà lórí OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Láti ṣiṣẹ́ àpẹẹrẹ náà pẹ̀lú build tuntun pátápátá:

```
./example.sh fizzbuzz OBSD clean
```

## Àwọn ìdánwò ẹyọkan (unit tests)

Láti ṣiṣẹ́ àwọn ìdánwò ẹyọkan:

```
./runtests.sh
```

Láti ṣiṣẹ́ ìdánwò ẹyọkan láìṣe build (ìdánwò nìkan):

```
./runtests.sh nobuild
```

## Build

Láti ṣe build láti orísun (source) lórí Linux:

```
make clean
ISO="en" make
```

Lórí OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Láti ṣe build server plugin lórí Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Láti ṣe build server plugin lórí OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Lẹ́yìn tí o ti gbé e wá sí kọ̀ǹpútà rẹ, o lè tú fáìlì náà
kí o sì bẹ̀rẹ̀ xo nípa lílo àṣẹ wọ̀nyí:

```
xo
```

Láti ṣiṣẹ́ XOScript kan, fi ètò náà pamọ́ gẹ́gẹ́ bí fáìlì nípa fífi àfòmọ́ -xo
kún un (kò pọn dandan). Ní àfikún, fi orúkọ fáìlì ètò rẹ
sí ẹ̀yìn àṣẹ XOScript:

```
xo myprogram.xo
```

Nígbà tí o bá ṣiṣẹ́ àṣẹ XOScript pẹ̀lú fáìlì ètò rẹ gẹ́gẹ́ bí
pàrámítà, xo yóò ka fáìlì ètò rẹ yóò sì ṣiṣẹ́ rẹ̀.

{{note}}
O tún lè bẹ̀rẹ̀ ètò rẹ nípa fífà á sórí àmì-àwòrán xo.
{{/note}}

{{warning}}
Lórí àwọn ètò kan, o nílò láti fún xo ní àṣẹ láti gbé àwọn ilé-ìkàwé
dynamic wọlé ṣáájú.
{{/warning}}

Àṣà ni pé ètò àkọ́kọ́ nínú èdè ìṣètò tuntun èyíkéyìí
gbọ́dọ̀ jẹ́ irú ìkíni kan sí ayé. Nínú XOScript, irú ètò
**Hello world** bẹ́ẹ̀ rí báyìí:

@test598

Nígbà tí a bá fi ọ̀rọ̀ yìí pamọ́ sí fáìlì kan, fún àpẹẹrẹ hello.xo, a lè ṣiṣẹ́ rẹ̀
báyìí: .

xo hello.xo

Hello world


O lè rí àbájáde ètò náà nínú fèrèsé dúdú tí a fi hàn lókè.
Jákèjádò ìwé-ìtọ́sọ́nà yìí, a ó lo ìfihàn kan náà láti fi
àbájáde hàn.

{{note}}
A kọ Ijade pẹ̀lú lẹ́tà ńlá I.
Ní gbogbogbòò, àwọn nǹkan máa ń bẹ̀rẹ̀ pẹ̀lú lẹ́tà ńlá
àyàfi bí ó bá ń ṣiṣẹ́ gẹ́gẹ́ bí àpẹẹrẹ-ẹ̀dá (instance) (kò ní àwọn method
tirẹ̀, dátà nìkan ni). Èyí fara wé àṣà kíláàsì àti instance
nínú àwọn èdè ìṣètò mìíràn.
{{/note}}


## Sintasi

XOScript jẹ́ èdè ìṣètò *ojúlówó* *tí ó dá lórí nǹkan* (object-oriented). Èyí túmọ̀ sí
pé xoscript ka gbogbo nǹkan sí nǹkan (object), nítorí náà kò sí
*oríṣi dátà* mìíràn. Ní pàtàkì, ìṣe ìpìlẹ̀ mẹ́ta ló wà
nínú ètò tí a kọ ní XOScript: *fífi iye sí* (assigning), *fífi ìfiránṣẹ́ ránṣẹ́*
àti *fífèsì*. Pàṣípààrọ̀ ìfiránṣẹ́ láàrin àwọn nǹkan ni apá pàtàkì jùlọ
ètò XOScript. A ṣàfihàn àwọn ìṣe mẹ́ta wọ̀nyí
nísàlẹ̀:


Ìṣe            | Àpẹẹrẹ
--------------- | --------
fífi iye sí     |  \>\> x := 1. 
ìfiránṣẹ́ unary | x tọkọtaya?.
ìfiránṣẹ́ binary | 1 + 2.
ìfiránṣẹ́ keyword | x lati: 0 gigun: 10.
ìdáhùn          | <- answer.  


Orí yìí yóò fún ọ ní òye gbogbogbòò nípa èdè XOScript
yóò sì ṣàpèjúwe àwọn ìlànà ìpìlẹ̀ rẹ̀. XOScript jẹ́ èdè kékeré tí a
gbé ka orí ìṣe mẹ́ta (wo àwòrán) tí ó di
nǹkan bí òfin gírámà mẹ́fà. Ìyẹn nìkan ni ó gbà láti mọ
èdè náà dunjú.

Má ṣe dààmú bí nǹkan kò bá yé ọ lẹ́sẹ̀kẹsẹ̀: a ó ṣàwárí gbogbo àwọn òkúta
ìkọ́lé nínú orí tí ó tẹ̀lé e (3), a ó sì tún àwọn òfin ìpìlẹ̀
sọ. Ṣùgbọ́n orí yìí jẹ́ ìfihàn gbogbogbòò sí
èdè náà ní pàtàkì. A ó ṣàlàyé àwọn ìlànà ìpìlẹ̀ ní ṣókí
a ó sì fi àwọn àpẹẹrẹ tí ó yẹ ṣàfihàn wọn. A ó ṣàlàyé àwọn
kúlẹ̀kúlẹ̀ tí ó kù ní ìgbà mìíràn.

Àwọn àlàyé (comments) nínú XOScript ń bẹ̀rẹ̀ pẹ̀lú àmì \#. Nítorí náà, a ó
fojú fo ìlà wọ̀nyí:

```
# eyi jẹ akọsilẹ lasan
```

## Àwọn Àyípadà (Variables)

Láti fi iye sí
àyípadà kan, o ń lo àmì ìkéde àyípadà: >>. Orúkọ
àyípadà lè ní gbogbo àmì àyàfi: <-, :=, àwọn àlàfo,
àwọn àmì ìdádúró (periods), kọ́mà, kólọ́nì, àmì àyọlò [' '], àti àkámọ́ ().
Síwájú sí i, àyípadà kò lè ní ìlà púpọ̀. Jọ̀wọ́ ṣàkíyèsí
pé àyípadà kò lè bẹ̀rẹ̀ pẹ̀lú nọ́mbà tàbí àmì ìyọkúrò.

Àwọn wọ̀nyí jẹ́ àpẹẹrẹ àwọn àyípadà tí ó tọ́:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dọla'].
>> +plus := Otitọ.
>> ọrọ-aṣina-olumulo := ['Pssst!'].
```

Àwọn àyípadà tí kò tọ́ ni, fún àpẹẹrẹ:


```
>> -123 := ['nọmba odi'].
>> password of olumulo := ['Aṣiri'].
>> password.of:olumulo := ['Aṣiri'].
>> ,x := 10.
```

{{note}}
O kò ní láti escape lẹ́tà kankan
(pẹ̀lú àwọn àmì àyọlò, àmì àyọlò méjì, ààlà
ọ̀rọ̀) nínú
string literal níwọ̀n ìgbà tí kò bá
fa àìdánilójú fún lexer.
{{/note}}

Lẹ́yìn tí a bá ti kéde àyípadà kan, a lè lò ó bí a ti fẹ́. Èyí túmọ̀ sí
pé ó pọn dandan láti lo àmì ìkéde nígbà àkọ́kọ́ tí
o bá lo àyípadà náà nìkan (ìkéde náà).

Ní kedere, o kò lè ṣàdédé bẹ̀rẹ̀ sí í fi iye sí
àyípadà rẹ *(x := 2)*, nítorí pé o gbọ́dọ̀ kọ́kọ́ kéde àyípadà náà *(\>\>
x := 2)*. Ṣùgbọ́n, lẹ́yìn ìkéde, o lè yí iye rẹ̀ padà
láìlo àmì ìkéde*(\>\> x := 2. x := 3.)*.

Ṣàkíyèsí pé ó pọn dandan láti fi iye sí àyípadà ní àkókò
ìkéde. Láìdàbí àwọn èdè ìṣètò mìíràn, a kò gbà ọ́ láàyè
láti kéde àyípadà láìní iye. Ó ṣe pàtàkì láti so
àyípadà kọ̀ọ̀kan mọ́ iye ìbẹ̀rẹ̀ ní kedere. Síbẹ̀, o lè bẹ̀rẹ̀
àyípadà náà pẹ̀lú nǹkan **Ofo**. Ní irú ọ̀ràn bẹ́ẹ̀, a lè ka àyípadà náà
sí èyí tí ó ṣófo *(\>\> x := Ofo.)*. Ní ṣókí, kíkéde
àyípadà láìní iye ìbẹ̀rẹ̀ kò gbà láàyè. Nítorí náà,

```
>> x.
```

kò tọ́, yóò sì fún ọ ní ìfiránṣẹ́ àṣìṣe.

{{note}}
xoscript ń lo dynamic scoping fún àwọn àyípadà; fún
kúlẹ̀kúlẹ̀, wo orí Àwọn Iṣẹ́ (Functions).
{{/note}}


## Àwọn Literal

XOScript ka gbogbo nǹkan sí nǹkan (object); ìyẹn ni pé, gbogbo nọ́mbà, ọ̀rọ̀ (strings)
àti àwọn ègé koodu. Àwọn nọ́mbà, bí 1, 2, 100, -999 àti 1,234 jẹ́
àwọn nǹkan Nọmba. Gbogbo ọ̀rọ̀ tí ó wà láàrin àmì àyọlò ẹyọkan jẹ́ àwọn nǹkan
Ọrọ. Gbogbo àwọn ègé koodu tí a kó papọ̀ láàrin àkámọ́ onígun {...} jẹ́
àwọn nǹkan Iṣẹ.

Literal         | Nǹkan gbòǹgbò | Àpẹẹrẹ
--------------- | ------------ | ----------
àwọn nọ́mbà      | Nọmba        | 1,2,3... 
àwọn ọ̀rọ̀ (strings) | Ọrọ          | \['hello'\]
iṣẹ́ (function)  | Iṣẹ          | { 1 + 2. }.
                
     
Àwọn nǹkan bí nọ́mbà àti ọ̀rọ̀ máa ń ní orísun wọn nínú nǹkan
gbòǹgbò kan. Fún àpẹẹrẹ, gbogbo nọ́mbà ló wá láti inú nǹkan **Nọmba**. Gbogbo
ọ̀rọ̀ ló wá láti **Ọrọ** àti gbogbo ègé koodu láti **Iṣẹ**. Bákan náà,
gbogbo àwọn nǹkan wọ̀nyí wá láti **Nkan**, èyí tí ó jẹ́, ní tòótọ́,
nǹkan gbòǹgbò gbogbo nǹkan.


## Àwọn Ìfiránṣẹ́ (Messages)

Ìṣètò nínú XOScript túmọ̀ sí
fífi ìfiránṣẹ́ ránṣẹ́ sí àwọn nǹkan ní pàtàkì. Ọ̀nà ìkọsílẹ̀ gbogbogbòò láti fi ìfiránṣẹ́ ránṣẹ́ sí
nǹkan kan ni èyí:

```
<object> <message>
```

Láti mọ̀ bóyá nọ́mbà **2**, fún àpẹẹrẹ, jẹ́ nọ́mbà tọkọtaya (even), a ó fi
ìfiránṣẹ́ **tọkọtaya?** ránṣẹ́ sí nǹkan **2**:

```
2 tọkọtaya?
```

Ìdáhùn yóò jẹ́ **Otitọ** (nǹkan kan, lẹ́ẹ̀kan sí i). Àwọn nǹkan máa ń
fojú fo àwọn ìfiránṣẹ́ tí wọn kò mọ̀; nítorí náà kò sí àṣìṣe tí yóò ṣẹlẹ̀. Àwọn nǹkan kan (fún àpẹẹrẹ,
àwọn nọ́mbà tàbí ọ̀rọ̀) ń fèsì sí ìfiránṣẹ́ tí wọn kò mọ̀ ní ọ̀nà tí a ti pèsè sílẹ̀
(a ó sọ̀rọ̀ síwájú sí i lórí èyí lẹ́yìn náà).

Nǹkan kan lè gba oríṣi ìfiránṣẹ́ mẹ́ta.

Oríṣi           | Iye àwọn apá-ìfiránṣẹ́ (arguments)
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Àkọ́kọ́, àwọn **ìfiránṣẹ́
unary** wà, wo àpẹẹrẹ lókè, tí kò ní apá-ìfiránṣẹ́. Èkejì,
àwọn **ìfiránṣẹ́ keyword** wà, tí ó ní apá-ìfiránṣẹ́ kan tàbí púpọ̀,
fún àpẹẹrẹ:

```
>> x := Nọmba laarin: 1 ati: 10.
```

Ní ọ̀ràn yìí, a fi ìfiránṣẹ́ **laarin:ati:** ránṣẹ́ sí **Nọmba**, èyí tí
ó jẹ́ nǹkan gbòǹgbò gbogbo nọ́mbà. Àbájáde yóò jẹ́ nọ́mbà àìròtẹ́lẹ̀ (random)
láàrin 1 àti 10. Níkẹyìn, àwọn **ìfiránṣẹ́ binary** wà, tí ó ní
lẹ́tà kan ṣoṣo àti apá-ìfiránṣẹ́ kan:

```
2 + 3
```

Èyí dà bí ìṣirò àròpọ̀, ṣùgbọ́n ìfiránṣẹ́ mìíràn ni ní tòótọ́. A fi
ìfiránṣẹ́ **+** ránṣẹ́ sí **2**, pẹ̀lú apá-ìfiránṣẹ́ **3**, èyí tí yóò dá
ìdáhùn **5** padà. A gbà láàyè láti kọ àwọn ìfiránṣẹ́ binary láìsí kólọ́nì.

A lè so àwọn ìfiránṣẹ́ binary pọ̀ ní ẹ̀wọ̀n:

```
>> x := 3 + 2 - 1.
```

Nínú ègé yìí, a kọ́kọ́ fi **+ 2** ránṣẹ́ sí nǹkan **Nọmba** **3**, èyí tí
ó yọrí sí nǹkan Nọmba **5**, lẹ́yìn èyí a fi **-1** ránṣẹ́ sí nọ́mbà
yìí. Àwọn òǹkàwé tí ó fura ṣàkíyèsí dáadáa ìyàtọ̀ tí
ìlànà yìí fi hàn sí ìtẹ̀léra ìṣirò àṣà ti àwọn
olùṣiṣẹ́ (operators). XOScript kò ka ìtẹ̀léra ìṣirò sí kí ó lè dúró
déédé nínú ètò ìfiránṣẹ́ rẹ̀. Nítorí náà, àròpọ̀:

```
2 + 3 * 5 = 25
```

kì í ṣe 17.

A mọ̀ọ́mọ̀ ṣe é bẹ́ẹ̀. A lè lo àkámọ́ láti yí ìtẹ̀léra padà:

```
2 + (3 * 5) = 17
```

Ọ̀pọ̀lọpọ̀ nǹkan ń dá ara wọn padà gẹ́gẹ́ bí àbájáde nígbà tí wọ́n bá fèsì sí
ìfiránṣẹ́ kan. Èyí wúlò nítorí pé ó ń gbani níyànjú láti máa bá nǹkan
yìí sọ̀rọ̀ síwájú nípa fífi ìfiránṣẹ́ àtẹ̀lé ránṣẹ́ sí i:

```
Ijade kọ:
[' pẹlẹ o '] ge-alafo lẹta-nla.
```

```
PẹLẹ O
```

Níbí, a fi ìfiránṣẹ́ méjì ránṣẹ́ sí nǹkan **Ọrọ**: **ge-alafo**, tí
**lẹta-nla** tẹ̀lé e.

Nínú ègé tí ó tẹ̀lé e, lílo kọ́mà pọn dandan láti fi hàn
pé ìfiránṣẹ́ tuntun ń bọ̀. Bí bẹ́ẹ̀ kọ́, XOScript yóò dàrú.

```
Ijade kọ: ['Hello!'], ila-tuntun.
```

Àkọ́kọ́, a fi ìfiránṣẹ́ **kọ:** ránṣẹ́ sí àmì pẹ́ńsù, lẹ́yìn náà
**ila-tuntun**. Láìsí kọ́mà, XOScript yóò rò pé o fẹ́ fi
**ila-tuntun** ránṣẹ́ sí **ọrọ** **Hello!**, ìsapá asán.

Ìtẹ̀léra ṣíṣe àwọn ìfiránṣẹ́ ni èyí: láti òsì sí ọ̀tún;
bẹ̀rẹ̀ pẹ̀lú àwọn ìfiránṣẹ́ inú àkámọ́, lẹ́yìn náà àwọn ìfiránṣẹ́ unary. Lẹ́yìn náà,
àwọn ìfiránṣẹ́ binary, kí o sì parí pẹ̀lú àwọn ìfiránṣẹ́ keyword. Wo àpẹẹrẹ
nísàlẹ̀:

```
Ijade kọ: 0.5 yika + (2 - 1), ila-tuntun.
```

XOScript máa ń kà láti òsì sí ọ̀tún nígbà gbogbo: àkọ́kọ́, a fi ìfiránṣẹ́ **kọ:**
ránṣẹ́ sí Ijade, ìfiránṣẹ́ **ila-tuntun** sì tẹ̀lé e. Nínú
apá-ìfiránṣẹ́ fúnra rẹ̀, XOScript ń kà láti òsì sí ọ̀tún, nítorí náà **0.5 yika**
ló kọ́kọ́ ṣẹlẹ̀, lẹ́yìn náà **+**.

{{note}}
Ìfiránṣẹ́ ila-tuntun ń fi lẹ́tà ìlà-tuntun (newline) kún ọ̀rọ̀ náà.
Orúkọ ìfiránṣẹ́ yìí (stop ní èdè Gẹ̀ẹ́sì) wá láti inú àwọn ètò tẹlifíráàfù.
Àwọn ìfiránṣẹ́ nínú àwọn ètò tẹlifíráàfù
sábà máa ń lo ọ̀rọ̀ náà STOP láti sàmì sí òpin gbólóhùn
(nítorí pé àwọn àmì-ìkọ̀wé kò ṣeé gbẹ́kẹ̀lé tàbí wọ́n wọ́n).
{{/note}}

Síwájú sí i, **yika** ṣáájú **+**, nítorí pé ó jẹ́
**ìfiránṣẹ́ unary**. Nítorí àwọn àkámọ́, a kọ́kọ́ ṣírò **2 - 1**,
lẹ́yìn èyí a fi **1** kún àbájáde **0.5 yika** (1).

Gbogbo ìlànà náà yóò fún wa ní àbájáde **2**, èyí tí ó tún jẹ́ ìdáhùn
tí a kọ. Lẹ́yìn kọ́mà ni ìfiránṣẹ́ ila-tuntun tẹ̀lé, èyí tí ó gbé cursor
lọ sí ìlà tuntun. Dájúdájú, ọ̀nà tí ó dára jùlọ láti lóye ìtẹ̀léra
àwọn ètò XOScript dáadáa ni nípa ṣíṣe é léraléra.

Ó yẹ ká ṣàkíyèsí pé nínú XOScript, láìdàbí ọ̀pọ̀lọpọ̀ èdè ìṣètò
mìíràn, àwọn àlàfo jẹ́ apá pàtàkì sintasi rẹ̀. Ní
pàtàkì nígbà tí ó bá kan àwọn ìfiránṣẹ́ binary, àwọn àlàfo lè fa
ìdàrúdàpọ̀. Máa lo àlàfo nígbà gbogbo lẹ́yìn ìfiránṣẹ́ binary. O kò lè
so nọ́mbà mọ́ ìfiránṣẹ́ náà tààrà, fún àpẹẹrẹ:

```
3 + 2
```

yàtọ̀ sí

```
3 +2
```

Àpẹẹrẹ àkọ́kọ́ (**3 + 2**) ń fi
ìfiránṣẹ́ **+** ránṣẹ́ sí nọ́mbà **3**, pẹ̀lú nọ́mbà **2** gẹ́gẹ́ bí apá-ìfiránṣẹ́. Àbájáde
ní ọ̀ràn yìí yóò jẹ́ **5**. Nínú àpẹẹrẹ kejì (**3 +2**),
a fi ìfiránṣẹ́ unary **+2** ránṣẹ́ sí nọ́mbà **3**. Ní ìbámu pẹ̀lú
àyíká, èyí lè fún wa ní àbájáde tí ó yàtọ̀ pátápátá.

## Àwọn method tí kò sí

Fífi ìfiránṣẹ́ ránṣẹ́ sí nǹkan kan ń pe iṣẹ́ tí a ti
so mọ́ nǹkan yìí lábẹ́ orúkọ ìfiránṣẹ́ náà. Bí o bá fi ìfiránṣẹ́ ránṣẹ́
tí kò yé e, nǹkan tí ó gbà á yóò fojú fo ìfiránṣẹ́ rẹ
yóò sì dá ìtọ́ka sí ara rẹ̀ padà dípò rẹ̀ fún ìbánisọ̀rọ̀ síwájú.
A ń pe èyí ní ìfiránṣẹ́ onífaradà (tolerant message passing).

Àpẹẹrẹ:

```
Ijade kọ: Nkan blah, ila-tuntun.
```

Èyí kò ní fún wa ní àṣìṣe. Ó kàn yóò tẹ ọ̀rọ̀ náà **Nkan** jáde.


## Ìṣàkóso Ìṣàn (Control Flow)

Nínú XOScript, kò sí ìdí fún àwọn òfin gírámà ọ̀tọ̀ fún *àwọn yípo (loops)* àti
*àwọn ifs*. Gbólóhùn if kan jẹ́ ìfiránṣẹ́ **otitọ:** tàbí **irọ:** lásán
sí nǹkan **Otitọ** tàbí nǹkan **Irọ**:

```
2 tọkọtaya? otitọ: {
	Ijade kọ: ['Meji jẹ nọmba tọkọtaya'], ila-tuntun.
}.
```
Nínú àpẹẹrẹ tí ó ṣáájú, a fi ìfiránṣẹ́ **otitọ:** ránṣẹ́ sí **Otitọ**, (ìdáhùn
sí ìbéèrè náà: ṣé 2 jẹ́ nọ́mbà tọkọtaya?) Gẹ́gẹ́ bí apá-ìfiránṣẹ́, a fi
ègé koodu àfikún ránṣẹ́ pẹ̀lú rẹ̀: nǹkan **Iṣẹ** kan. Iṣẹ́ yìí ń kọ
sójú ìbòjú pé 2 jẹ́ nọ́mbà tọkọtaya ní tòótọ́.

Kò tún sí ìdí fún àwọn òfin ìkọ̀wé ọ̀tọ̀ fún *yípo*. Láti
ṣiṣẹ́ ègé koodu kan ní ìgbà mẹ́ta, kàn fi **\*** ránṣẹ́ pẹ̀lú apá-ìfiránṣẹ́
**3** sí **Iṣẹ** náà:

@test5

Nínú ègé koodu yìí, **i** ni atọ́ka (index). Nítorí náà, ìgbà àkọ́kọ́ tí a bá
ṣiṣẹ́ Iṣẹ náà, **i** jẹ́ 0, ìgbà tí ó tẹ̀lé e, **i** = 1 àti
bẹ́ẹ̀ bẹ́ẹ̀ lọ.

Jẹ́ ká wo àpẹẹrẹ mìíràn. Nígbà tí a bá nílò láti tẹ tábìlì ìyípadà
láti *kJ* (kilojoule) sí *kcal* (kilocalorie) ní ìgbésẹ̀ 100,
wo ìkọsílẹ̀ tí ó tọ́ nísàlẹ̀:

@test599

Níbí, a fi nọ́mbà ìlà lọ́wọ́lọ́wọ́ ránṣẹ́ sí pàrámítà
**:line**. Ní ìbẹ̀rẹ̀ iṣẹ́ kan, a máa ń ṣàlàyé àwọn pàrámítà
iṣẹ́ náà. Àwọn pàrámítà tí a kò lò máa ń ṣófo (**Ofo**). A máa ń fi àwọn pàrámítà
sí ìbẹ̀rẹ̀ iṣẹ́ náà nígbà gbogbo, lẹ́sẹ̀kẹsẹ̀ lẹ́yìn àkámọ́ onígun
àkọ́kọ́, kólọ́nì sì máa ń ṣáájú wọn.

Ìfiránṣẹ́ **nigba-ti:** jẹ́ àpapọ̀ *yípo* àti *àlàkalẹ̀ (condition)*.
A lè so iṣẹ́ méjì pọ̀ nípa lílo ìfiránṣẹ́ **nigba-ti:**. Iṣẹ́ tí ó gbà á
yóò máa ṣiṣẹ́ títí di ìgbà tí iṣẹ́ tí ó wà lẹ́yìn kólọ́nì yóò fún wa ní àbájáde
òdì. Àpẹẹrẹ:

@test600

Nínú ègé koodu tí a ṣàfihàn lókè, a ń fi **1** kún **x** níwọ̀n
ìgbà tí **x** bá kéré sí **5**. Nígbà tí èyí kò bá rí bẹ́ẹ̀ mọ́, iṣẹ́ kejì
yóò dáhùn pẹ̀lú **Irọ**, nítorí náà, ṣíṣiṣẹ́
iṣẹ́ àkọ́kọ́ yóò dópin. Ṣàkíyèsí pé a ṣàlàyé **x** ní òde
iṣẹ́ náà, ó sì jẹ́ àyípadà àgbáyé (global). Láti kọ́ síwájú sí i nípa àwọn òfin scoping,
wo orí nípa Àwọn Iṣẹ́ (Functions).

## Fífi iye sínú ọ̀rọ̀ (String interpolation)

A lè jẹ́ kí àkójọ *kJ/kcal* náà
rẹwà síi. Ó dára jù kí àkójọ náà rí báyìí:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Nígbà tí o bá yí àbájáde tí o fẹ́ padà sí àwòṣe, ìkọsílẹ̀ rẹ̀
lè jẹ́:

```
number1 kJ ➞ number2 kcal
```

Èyí túmọ̀ sí pé **number1** dúró fún iye-kJ àti **number2** fún
iye-kcal. Báyìí ni fífi iye sínú ọ̀rọ̀ ṣe ń ṣiṣẹ́ nínú XOScript. Kò
sí ìdí fún àwọn òfin gírámà ọ̀tọ̀ fún èyí nínú XOScript. Kàn fi
ọ̀rọ̀ tí a fẹ́ rọ́pò ránṣẹ́ sí ọ̀rọ̀ náà pẹ̀lú ọ̀rọ̀ ìrọ́pò gẹ́gẹ́ bí
apá-ìfiránṣẹ́:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Àbájáde:

```
100 kj ➞ 23.9 kcal
```

Òfin ìrọ́pò yìí ń ṣiṣẹ́ fún gbogbo ìfiránṣẹ́ tí a kò ṣàlàyé tí nǹkan
**ọrọ** bá gbà. Gbogbo ìfiránṣẹ́ tí nǹkan **ọrọ** kò mọ̀
ni a ó túmọ̀ báyìí: *fi ọ̀rọ̀ inú apá-ìfiránṣẹ́ rọ́pò ọ̀rọ̀
ìfiránṣẹ́ náà.* O lè ṣàtúnṣe
ètò náà báyìí:


@test601


Láti yẹra fún ìdàrúdàpọ̀ nípa ìfiránṣẹ́ tí a lè lò tàbí tí a kò lè lò gẹ́gẹ́ bí
ìrọ́pò, ó dára jù láti ṣàgbékalẹ̀ àmì àwòṣe bí &lt; &gt;
fún àwọn apá ọ̀rọ̀ nínú àwòṣe tí
a nílò láti rọ́pò.

## Àwọn iye ìpadàbọ̀ (Return values)

Láti dáhùn ìfiránṣẹ́ kan, a ń lo ọfà ìpadàbọ̀
(*<-*). Àpẹẹrẹ tí ó tẹ̀lé e ṣàfihàn bí a ṣe ń ṣẹ̀dá iṣẹ́-ṣíṣe kan
láti ṣírò ìdá-ọgọ́rùn-ún (percentage):

@test602

Lẹ́yìn tí a ti ṣàlàyé iṣẹ́-ṣíṣe náà tí a sì ti fi sí àyípadà **percentage**,
a fi ìfiránṣẹ́ **mulo:ati:** ránṣẹ́ pẹ̀lú àwọn apá-ìfiránṣẹ́ **100** àti **7**.

Èyí yóò ṣiṣẹ́ iṣẹ́-ṣíṣe náà lórí **100** àti **7**, ìyẹn ni, 7% ti 100.
Nípa lílo ọfà ìpadàbọ̀, a dá ìdáhùn padà láti inú iṣẹ́-ṣíṣe náà
sí ètò àkọ́kọ́.

## Fífẹ̀ (Extending)

Bí koodu yìí tilẹ̀ tọ́, ó ní àléébù kan
nítorí pé a ní láti rántí ìtẹ̀léra àwọn apá-ìfiránṣẹ́. Nítorí náà, èéṣe tí a kò
fi kọ ọ́ báyìí: *7 percent of: 100 *? Ìyẹn yóò dà bí èyí tí ó jẹ́
*àdáyébá* jù. Láti mú kí èyí ṣeé ṣe, a ní láti ṣàtúnṣe nǹkan òbí
**7**, èyí tí ó jẹ́ nǹkan **Nọmba**, kí ó lè lóye
ìfiránṣẹ́ **percent of:**. A lè ṣe èyí nípa fífi **nigbati:ṣe:** ránṣẹ́ sí
nǹkan Nọmba, báyìí:

@test603

Níwọ̀n bí ìdá-ọgọ́rùn-ún ti jẹ́ nọ́mbà náà fúnra rẹ̀ ní ọ̀ràn yìí, a tọ́ka sí ara-rẹ,
ọ̀rọ̀-kọ́kọ́rọ́ *ara-rẹ*. Ní ṣókí, àmì ara-rẹ túmọ̀ sí: *fi ìfiránṣẹ́
yìí ránṣẹ́ sí funrarami*.

# Àwọn Nǹkan (Objects)

{{messages}}

Yàtọ̀ sí ṣíṣàtúnṣe àti fífẹ̀ àwọn nǹkan tí ó ti wà, o tún lè ṣẹ̀dá
àwọn nǹkan tuntun fúnra rẹ nípa fífi ìfiránṣẹ́ **tuntun** ránṣẹ́ lásán. Ká sọ pé
o fẹ́ ṣẹ̀dá nǹkan ìwé-owó (invoice) kan tí ó ń fipá mú ìtẹ̀léra
nọ́mbà, ní ọ̀ràn yẹn, o kọ́kọ́ nílò nǹkan ìwé-owó kan.

Níwọ̀n bí a ti mọ̀ pé gbogbo nǹkan ló wá láti inú nǹkan mìíràn, èyí tí, ní tirẹ̀,
wá láti inú nǹkan gbòǹgbò gbogbo nǹkan tí a ń pè ní Nkan níkẹyìn,
a gbọ́dọ̀ yan èwo nínú àwọn nǹkan mìíràn wọ̀nyẹn ni a ó gbé
nǹkan tuntun rẹ kà. Nǹkan tuntun rẹ jogún gbogbo ohun-ìní nǹkan
tí a gbé e kà, ìyẹn ni, èyí tí a kọ́kọ́ fi ìfiránṣẹ́ **tuntun**
ránṣẹ́ sí.

Nínú àpẹẹrẹ yìí, a fẹ́ nǹkan tí kò ní ẹ̀gbẹ́ kankan, èyí tí kò ní
ohun-ìní àjogúnbá púpọ̀. Èyí mú kí yíyàn rọrùn, nítorí pé ní ọ̀ràn
yẹn a lè gbé nǹkan tuntun náà ka orí nǹkan gbòǹgbò fúnra rẹ̀, èyí tí ó jẹ́
**Nkan**. Ìkọsílẹ̀ ètò ìwé-owó tí a pète yóò rí
báyìí:

@test604

A fi nọ́mbà ìwé-owó lọ́wọ́lọ́wọ́ pamọ́ sínú nǹkan náà, ìdí nìyí tí
ọ̀rọ̀-kọ́kọ́rọ́ **tirẹ** fi wà níwájú rẹ̀. A ń pe èyí ní *ohun-ìní (property)*;
kúlẹ̀kúlẹ̀ síwájú sí i ń bọ̀.

Àwọn iléeṣẹ́ kan fẹ́ràn kí ọdún wà nínú àwọn nọ́mbà
ìwé-owó. Ní ọ̀ràn yìí, o lè ṣẹ̀dá nǹkan ìwé-owó tuntun tí a gbé ka
nǹkan ìwé-owó ti tẹ́lẹ̀, ṣùgbọ́n tí ó fún olùmúlò rẹ̀ ní àǹfààní láti
tẹ ọdún pàtó kan sí i:

@test605

Kò sí ìdí láti tún kọ ìmúṣẹ ìfiránṣẹ́ **nọmba**
mọ́, nítorí pé a jogún rẹ̀ láti inú **nǹkan ìwé-owó** tí a kọ
tẹ́lẹ̀; nítorí náà, a lè tún koodu àtijọ́ lò. XOScript kò ní àwọn èrò
bí kíláàsì àti àwọn èrò mìíràn tí ó jẹ mọ́ ọn. Èyí túmọ̀ sí pé àwọn nǹkan
lè jogún láti inú àwọn nǹkan mìíràn nìkan, èyí tí a tún mọ̀ sí *ìjogún
àwòṣe-ìpìlẹ̀ (prototypical inheritance)*.

Báyìí, ẹ jẹ́ ká padà sí àwọn ohun-ìní. A lè dé ọ̀dọ̀ ohun-ìní nǹkan
láti *inú ìlà-ìdílé nǹkan náà* nìkan, nítorí náà àwọn nǹkan mìíràn
kò lè rí àwọn ohun-ìní wọ̀nyí.

Láìdàbí àwọn èdè ìṣètò mìíràn, gbogbo ohun-ìní àwọn nǹkan ni
nǹkan tí ó ṣẹ̀dá ohun-ìní náà àti àwọn nǹkan tí ó wá láti inú rẹ̀
nìkan lè rí.

Ọgbọ́n kan tí a sábà máa ń lò ni láti lo nǹkan kan gẹ́gẹ́ bí irú *àwòrán-ìkọ́lé (blueprint)*,
èyí tí ó rí bẹ́ẹ̀, fún àpẹẹrẹ, pẹ̀lú àwọn ìwé-owó tí a jíròrò tẹ́lẹ̀.
Àpẹẹrẹ rere mìíràn ni **Point**. Ká sọ pé o ṣẹ̀dá
ètò kọ̀ǹpútà kan tí ó ń ṣírò nípa lílo àwọn ojú-àmì (points) lórí máàpù. O
lè ṣẹ̀dá nǹkan **Point** tí ó ní àwọn ohun-ìní
x-coordinate àti y-coordinate, èyí tí a ó jẹ́ kí ayé òde
rí nípasẹ̀ àwọn ìfiránṣẹ́:

@test606

Ìfiránṣẹ́ **=** ń fi àwọn ojú-àmì méjì wéra nípa lílo ìfiránṣẹ́ **ati:**. Ìfiwéra
àkọ́kọ́ ń yọrí sí **Otitọ** tàbí **Irọ**. Àwọn wọ̀nyí jẹ́ àwọn nǹkan
boolean. Nígbà tí o bá fi ìfiránṣẹ́ **ati:** ránṣẹ́ sí nǹkan Otitọ kan, tí
nǹkan apá-ìfiránṣẹ́ lẹ́yìn kólọ́nì náà sì jẹ́ **Otitọ** bákan náà, ìwọ yóò
gba **Otitọ** gẹ́gẹ́ bí ìdáhùn lẹ́ẹ̀kan sí i. Nígbà tí ọ̀kan nínú wọn bá jẹ́ **Irọ**, ìwọ yóò
gba ìdáhùn **Irọ**. Ṣàkíyèsí pé ojú-àmì kan kò lè ka àwọn coordinate
ti èkejì. Ó pọn dandan láti fi ìfiránṣẹ́ ránṣẹ́ sí ojú-àmì kejì láti béèrè
fún dátà yìí: **x-coordinate** àti **y-coordinate**. Lẹ́yìn gbogbo rẹ̀, gẹ́gẹ́ bí
a ti ṣàlàyé tẹ́lẹ̀, a lè gba àwọn ohun-ìní láti inú ìdílé nǹkan
náà fúnra rẹ̀ nìkan.

Ṣàkíyèsí pé a lo ìfiránṣẹ́ **=** níbí láti ṣe ìfiwéra
àwọn ojú-àmì. Bákan náà, a lè ti lo ìfiránṣẹ́ mìíràn, bí:
**is:** tàbí **equal:**, ṣùgbọ́n títún lílo àmì **=** dà bí
èyí tí ó yẹ ní ọ̀ràn yìí.

## Ìjogún (Inheritance)

O lè tún koodu tí o ti kọ tẹ́lẹ̀ lò láti ṣẹ̀dá ìlà-ipò
àwọn nǹkan. Fún àpẹẹrẹ:

```
>> Ẹranko := Nkan tuntun.
>> Aja := Ẹranko tuntun.
>> Pudu := Aja tuntun.
```

Ní ọ̀ràn yìí, **Dog** jogún gbogbo ìhùwàsí àti ohun-ìní
**Animal**, àti pé, ní tirẹ̀, nǹkan **Animal** jogún gbogbo ìhùwàsí
**Nkan**, nǹkan gbòǹgbò gbogbo nǹkan.


## Ìborí (Overriding)


Nínú àpẹẹrẹ tí ó tẹ̀lé e, a ṣẹ̀dá irú àkójọ tuntun kan:
**Combination**, nínú èyí tí a rí i dájú pé èròjà kọ̀ọ̀kan jẹ́ àrà-ọ̀tọ̀. A tún
àwọn iṣẹ́ àkójọ náà lò nípasẹ̀ ìjogún:

@test607

Ṣàkíyèsí bí a ṣe yọ **red** kejì kúrò nínú àkójọ náà.

Lẹ́ẹ̀kọ̀ọ̀kan, ó lè pọn dandan láti bo ìhùwàsí nǹkan kan mọ́lẹ̀ (override).
Fún àpẹẹrẹ, nígbà tí a bá ń ṣe àròpọ̀ nọ́mbà tí a sì gbọ́dọ̀ ka àwọn ẹ̀yọ ìwọ̀n
sí. Nínú àpẹẹrẹ tí ó tẹ̀lé e, a ṣẹ̀dá nǹkan **Size**.
Nǹkan yìí ń dá nọ́mbà kan padà tí, nígbà àròpọ̀, ń ka
ẹ̀yọ ìwọ̀n nọ́mbà tí a fẹ́ fi kún un sí. Nǹkan **Nọmba**
ń ṣàyẹ̀wò bóyá *inches* tàbí *foot* ni. Koodu ìṣètò
náà lè jọ èyí:

@test608

## Àtúnwí-ara (Recursion)

Nínú àpẹẹrẹ tí ó ṣáájú, a bo **àmì** àròpọ̀ mọ́lẹ̀. Ṣàkíyèsí
pé níkẹyìn, a ṣì gbọ́dọ̀ ṣe àròpọ̀ ìkẹyìn náà, èyí tí, ní tòótọ́,
ń ṣẹlẹ̀ lórí ìlà tí ó tẹ̀lé e:

```
>> idahun := ara-rẹ + (nọmba x okunfa).
```

Báyìí, báwo ni XOScript ṣe mọ̀ pé **àmì** àròpọ̀ yìí tọ́ka sí
ìmọ̀ọ́ṣe àròpọ̀ ìpilẹ̀ṣẹ̀?** Fún àpẹẹrẹ, ìtumọ̀ mìíràn
lè jẹ́ pé XOScript yóò máa fi ìfiránṣẹ́ kan náà ránṣẹ́ léraléra sí nǹkan
kan náà èyí tí, ní tirẹ̀, yóò yọrí sí **yípo àìlópin**. Ó hàn gbangba pé
èyí kì í ṣe ète náà. Ní kété tí o bá fi ìfiránṣẹ́ ránṣẹ́ sí nǹkan kan,
èyí tí yóò ṣiṣẹ́ koodu kan náà gẹ́lẹ́, XOScript yóò mọ̀,
ní ọ̀ràn yìí, pé ìfiránṣẹ́ abẹ́lẹ̀ tí a bò mọ́lẹ̀ ni a ní lọ́kàn. Nítorí náà, a ó
dáàbò bo ètò rẹ láìfọwọ́yí lọ́wọ́ irú yípo àìlópin
yìí. Ṣùgbọ́n, nígbà tí ó bá jẹ́ ète rẹ ní tòótọ́ láti ṣiṣẹ́ iṣẹ́ kan náà láti inú
iṣẹ́ lọ́wọ́lọ́wọ́, ó pọn dandan láti kọ́kọ́ fi ìfiránṣẹ́
**atunwi-ara** ránṣẹ́. Ní ọ̀ràn yìí, àbájáde yóò jẹ́ yípo
àìlópin. Síbẹ̀, àwọn ìlò tí ó wúlò wà fún àwọn iṣẹ́-ṣíṣe àtúnwí-ara, fún
àpẹẹrẹ, ká sọ pé o fẹ́ ṣírò factorial nọ́mbà kan
tí a fún ọ. Ní ọ̀ràn yẹn, kàn fi ìfiránṣẹ́ **factorial** kún
Nọmba:

@test609

Èyí nílò àtúnwí-ara. Ní tòótọ́, iṣẹ́-ṣíṣe tí a so mọ́
ìfiránṣẹ́ **factorial** nílò láti tún ṣiṣẹ́ nínú iṣẹ́ náà.
Nítorí náà, ó pọn dandan láti pe iṣẹ́ factorial láti inú
iṣẹ́ factorial fúnra rẹ̀. Gẹ́gẹ́ bí òfin, XOScript yóò dènà ìṣe yìí,
nítorí ewu yípo àìlópin. Fún ìdí yìí,
ó ṣe pàtàkì láti fi ọ̀rọ̀ náà **atunwi-ara** ṣáájú ìfiránṣẹ́ náà. A ń ṣe
èyí kí XOScript lè mọ̀ pé ó jẹ́
ète rẹ láti ṣiṣẹ́ iṣẹ́-ṣíṣe kan náà, àti pé o kò ṣe àṣìṣe.

## Àwọn Nǹkan tí ó dà bí Kíláàsì

Bí xoscript kò tilẹ̀ pèsè àwọn kíláàsì, fífara wé ìhùwàsí
kíláàsì rọrùn púpọ̀. Kàn bo ìfiránṣẹ́ tuntun mọ́lẹ̀.

```
>> Ẹranko := Nkan tuntun.
Ẹranko nigbati: ['tuntun'] ṣe: {
	<- ara-rẹ tuntun múra.
}.

Ẹranko nigbati: ['múra'] ṣe: {
	tirẹ ohun := ['?'].
	tirẹ ẹsẹ  := 4.
}.
```

Nínú ègé koodu lókè, a ṣẹ̀dá nǹkan kan tí a ń pè ní Animal.
Nǹkan yìí ṣiṣẹ́ gẹ́gẹ́ bí *àwòrán-ìkọ́lé* fún onírúurú ẹranko
bí ajá àti ológbò. A kọ nǹkan òbí Animal
pẹ̀lú A ńlá láti fi hàn pé nǹkan tí ó dà bí kíláàsì ni.
Lẹ́yìn náà, a bo ìfiránṣẹ́ tuntun mọ́lẹ̀ nípa kíkọ method tuntun tiwa.
Ní ọ̀ràn yìí, ó ń fi ìfiránṣẹ́ tuntun ránṣẹ́ sí ara-rẹ, tí ìfiránṣẹ́
init tẹ̀lé e. Nítorí pé xoscript ń dí àtúnwí-ara lọ́wọ́ láìyípadà, èyí kò ní fa
yípo àìlópin. Dípò bẹ́ẹ̀, yóò fi ìfiránṣẹ́ tuntun ránṣẹ́ sí nǹkan òbí
(Nkan), èyí tí ó yọrí sí instance tuntun ti Animal. Nítorí náà, a ṣẹ̀dá
nǹkan tuntun, tí a gbé ka nǹkan kan náà tí a ṣẹ̀dá method tuntun wa fún.
Èyí tọ́ pátápátá. Báyìí a tún fi ìfiránṣẹ́ init ránṣẹ́, èyí ń rí i dájú
pé nǹkan Animal ní àwọn iye àkọ́kọ́ fún àwọn ohun-ìní rẹ̀. Láìyípadà,
ẹranko ní ẹsẹ̀ mẹ́rin, a kò sì mọ ohùn rẹ̀ (ìdí nìyí tí àmì ìbéèrè fi wà).
Láti ṣẹ̀dá instance tuntun ti Animal wa, a lè kàn sọ pé:

```
>> a := Ẹranko tuntun.
```

Báyìí a ní instance tuntun ti Animal pẹ̀lú ẹsẹ̀ mẹ́rin, ohùn tí a kò mọ̀ àti
method init. Gẹ́gẹ́ bí nínú àwọn èdè OOP mìíràn, a tún lè
fẹ̀ Animal wa:

```
>> Aja := Ẹranko tuntun.
Aja nigbati: ['múra'] ṣe: {
	ara-rẹ múra.
	tirẹ ohun := ['n gbo'].
}.
```

A lè dán èyí wò ní ìrọ̀rùn nípa fífi method ọrọ kan kún un:

```
Ẹranko nigbati: ['ọrọ'] ṣe: {
	<- tirẹ ẹsẹ ọrọ + tirẹ ohun.
}.
```

Ẹ jẹ́ ká kó gbogbo rẹ̀ papọ̀:

@test13


Ṣíṣẹ̀dá nǹkan tí a gbé kalẹ̀ ní ipò ìbẹ̀rẹ̀ kan pàtó jẹ́
ìṣòro tí ó máa ń wáyé lọ́pọ̀ ìgbà. Ká sọ pé a gbọ́dọ̀ ṣẹ̀dá nǹkan **Rectangle** kan,
láti ṣírò àyíká (perimeter) àti àgbègbè (area). Ìkọsílẹ̀ kan tí ó ṣeé ṣe ni:


```
>> Onigun-Mẹrin := Nkan tuntun.

Onigun-Mẹrin nigbati: ['iwọn-ilẹ'] ṣe: {
	<- tirẹ gigun * tirẹ ibu.
}.
```

Ó hàn gbangba pé ṣíṣètò gígùn àti fífẹ̀ jẹ́ ohun àkọ́kọ́ tí ó pọn dandan. Fún
ìdí yẹn, a lè fi àwọn ìfiránṣẹ́ **gigun:** àti **width:** kún un:


```
Onigun-Mẹrin nigbati: ['length:'] ṣe: { :gigun
	tirẹ gigun := gigun.
}.

Onigun-Mẹrin nigbati: ['width:'] ṣe: { :ibu
	tirẹ ibu := ibu.
}.

```

A lè lo onígun-mẹ́rin yìí báyìí:


```
>> onigun-mẹrin := Onigun-Mẹrin tuntun length: 2, width: 3.
Ijade kọ: onigun-mẹrin iwọn-ilẹ.
```

Ṣùgbọ́n, bí a bá gbàgbé láti ṣètò gígùn àti fífẹ̀ ní ìbẹ̀rẹ̀,
ìfiránṣẹ́ àṣìṣe yóò wáyé:

```
>> onigun-mẹrin := Onigun-Mẹrin tuntun.
Ijade kọ: onigun-mẹrin iwọn-ilẹ.
```

yóò ṣẹ̀dá àṣìṣe tí ó tẹ̀lé e:

```
Kokoro ko ri:gigun
```

Láti dènà èyí, ó dára jù kí onígun-mẹ́rin
ní gígùn àti fífẹ̀ ìbẹ̀rẹ̀ nígbà gbogbo, fún àpẹẹrẹ 0. Nítorí náà, ní ọ̀ràn
yìí, ó pọn dandan láti **bo** ìfiránṣẹ́ **tuntun** **mọ́lẹ̀**.

@test610

Bí a bá bo ìfiránṣẹ́ tuntun mọ́lẹ̀, ní pàtàkì a ń fara wé **kíláàsì** kan.

Ayé XOScript kún fún onírúurú nǹkan, tí ó
wà fún ètò rẹ láti ìbẹ̀rẹ̀ pàá. Nínú àwọn orí tí ó tẹ̀lé e,
a ó jíròrò gbogbo àwọn nǹkan ìpìlẹ̀ wọ̀nyí.

## Àwọn Àwòrán-ipò (Snapshots)

O lè fi nǹkan kan pamọ́ (pẹ̀lú ipò rẹ̀ lọ́wọ́lọ́wọ́) sí disk pẹ̀lú:

```
nkan-mi save-as: ['saved.bin'].
```

Láti tún gbé nǹkan náà wọlé láti disk:

```
>> nkan-mi := Nkan load-from: ['saved.bin'].
```

A lè lo àwọn àwòrán-ipò láti fi ipò kan pamọ́ tàbí láti mú iṣẹ́ yára síi.
Gbígbé àwòrán-ipò wọlé ń yẹra fún lexing, parsing àti ìṣètò ohun-èlò.
Bákan náà, ní ọjọ́ iwájú, àwọn àǹfààní iṣẹ́ àfikún lè wá
pẹ̀lú àwọn àwòrán-ipò, bí ìmúdára àwọn àpẹẹrẹ kan tàbí ṣíṣàwárí àti
ìmúdára àwọn ọ̀nà gbígbóná (hot paths).

{{warning}}
Àwọn àwòrán-ipò jẹ́ ẹ̀yà-ara àdánwò, má ṣe lò ó nínú production.
Láti mú àwọn ẹ̀yà-ara àdánwò ṣiṣẹ́, ṣe compile pẹ̀lú -D EXPERIMENTS.
{{/warning}}


@test712

# Nǹkan Ofo

{{messages}}

Nǹkan Ofo
dúró fún òfìfo, tàbí èyí tí ó dára jù, àìsí ìsọfúnni. Ní
ìgbà mìíràn, ìwọ yóò gba nǹkan yìí gẹ́gẹ́ bí ìdáhùn sí ìfiránṣẹ́ kan, ní
ọ̀ràn tí àbájáde bá jẹ́ **kò sí nǹkankan**. Ìbéèrè pàtàkì jùlọ
tí o lè béèrè lọ́wọ́ nǹkan **Ofo** ni: **Ofo?**. Ìdáhùn
yóò máa jẹ́ **Otitọ** nígbà gbogbo.

```
Ijade kọ: Ofo Ofo?.
```

àbájáde:

```
Otitọ
```

Nǹkan èyíkéyìí yàtọ̀ sí **Ofo** yóò fèsì pẹ̀lú **Irọ**. Ègé
koodu lókè lè dà bí ọ̀rọ̀ ìmọ̀-ọgbọ́n díẹ̀, síbẹ̀ nǹkan **Ofo**
dájúdájú ní àwọn ìlò tí ó wúlò gidigidi. Fún àpẹẹrẹ, ìwọ
yóò gba nǹkan Ofo gẹ́gẹ́ bí ìdáhùn bí o bá béèrè fún
èròjà àkójọ tí kò sí. O tún lè lo nǹkan Ofo
bí o bá fẹ́ kéde àyípadà kan, ṣùgbọ́n tí o kò fẹ́ sọ iye rẹ̀ pàtó
síbẹ̀. Dípò bẹ́ẹ̀, o kàn **fi** iye pàtàkì **Ofo** **sí i**. Nínú
XOScript, a kò gbà láàyè láti kéde àyípadà láìní iye, bí:


```
>> iye.
```

Dípò bẹ́ẹ̀, o ní láti kọ èyí:

```
>> iye := Ofo.
```

@api_None_base

# Àwọn Boolean

{{messages}}

Láìdàbí ọ̀pọ̀lọpọ̀ èdè ìṣètò gbajúmọ̀ ní àkókò kíkọ ìwé yìí,
XOScript ń pèsè nǹkan Otitọ kan ṣoṣo àti nǹkan Irọ kan
ṣoṣo. Láti ṣàlàyé, nígbàkúùgbà tí o bá kọ **Otitọ**, kò túmọ̀ sí
pé a ṣẹ̀dá nǹkan tuntun kan. Dípò bẹ́ẹ̀, ìtọ́ka kan ni o máa ń lò. Èyí
túmọ̀ sí pé nígbà tí o bá kọ èyí:

\>\> x := Otitọ.

**x** ń tọ́ka sí nǹkan **Otitọ**. Koodu àlàkalẹ̀ àti àwọn yípo náà
ń ṣàyẹ̀wò ìtọ́ka yìí. Nínú XOScript, ìtumọ̀ **Otitọ** àti **Irọ**
kò dúró sójú kan. Ní tòótọ́, ètò XOScript kan yóò mì tìtì nítorí
gbólóhùn bí èyí:

Otitọ := Irọ.

A kò ṣàlàyé àbájáde irú ìṣe bẹ́ẹ̀, ṣùgbọ́n ó ṣì jẹ́ ìṣe tí ó tọ́
nítorí náà a gbà á láàyè ní ìlànà. Síwájú sí i, nǹkan Boolean kan
wà, èyí tí ó jẹ́ nǹkan gbòǹgbò **Otitọ** àti **Irọ**, nítorí pé àwọn méjèèjì
wá láti inú nǹkan gbòǹgbò yìí. Ṣùgbọ́n nǹkan Boolean fúnra rẹ̀
kò ní ìlò gidi kankan.

## Àwọn Ọ̀fìn (Gotchas)

Ṣọ́ra nígbà tí o bá ń lo **ati:** àti **tabi:**

```
Ijade kọ: (Irọ or: Otitọ or: Otitọ), ila-tuntun.
Ijade kọ: (Irọ tabi: Otitọ, tabi: Otitọ), ila-tuntun.
```

Ń fún wa ní

```
Irọ
Otitọ
```
nítorí pé ìfiránṣẹ́ **tabi:** ń gba apá-ìfiránṣẹ́ kan ṣoṣo. Ìfiránṣẹ́ àkọ́kọ́
ń fi **tabi:tabi:** ránṣẹ́ sí Irọ, èyí tí kò sí, nítorí náà nǹkan náà fojú fo
ìfiránṣẹ́ náà ó sì dá ara rẹ̀ padà (Irọ). Ní ọwọ́ kejì, ìlà kejì
ń fi **tabi:** ránṣẹ́, tí **tabi:** mìíràn tẹ̀lé e (nípa lílo àmì ẹ̀wọ̀n, ìyẹn kọ́mà: ,).


@api_Boolean_base

# Àwọn Nọ́mbà

{{messages}}

Nígbàkúùgbà tí o bá kọ nọ́mbà kan, fún àpẹẹrẹ 9, -10, tàbí 3,12, lẹ́yìn
ìbòjú, XOScript yóò yí àwọn nọ́mbà wọ̀nyí padà sí nǹkan **Nọmba**. O
lè fi àwọn ìfiránṣẹ́ ránṣẹ́ sí nǹkan Nọmba yìí, tàbí o lè fi nọ́mbà náà
sí àyípadà kan kí o sì fi àwọn ìfiránṣẹ́ ránṣẹ́ lẹ́yìn náà:

```
10 tọkọtaya?

>> mẹwa := 10.
mẹwa tọkọtaya?

```

Ìkọsílẹ̀ méjèèjì ló tọ́. Nǹkan Nọmba ń fèsì sí àwọn
ìfiránṣẹ́ wọ̀nyí...

Ọ̀pọ̀lọpọ̀ nínú àwọn ìfiránṣẹ́ wọ̀nyí ṣàlàyé ara wọn, wọ́n sì ń jẹ́ kí o ṣe
àwọn iṣẹ́ ìṣirò tàbí ìfiwéra.

{{note}}
Ṣàkíyèsí pé o lè lo ≤ ≥ ≠ × àti ÷ dípò àwọn tí ó bá wọn dọ́gba ní ASCII.
Èyí jẹ́ ọ̀rọ̀ ohun tí o fẹ́ràn.
{{/note}}

Ìyàtọ̀ láàrin àwọn ìfiránṣẹ́ ìṣirò binary (+) àti
àwọn ẹ̀yà keyword wọn (fi-kun:) ni pé ti àkọ́kọ́ yóò dá
nọ́mbà tuntun padà, èyí tí ó jẹ́ àbájáde iṣẹ́ náà, nígbà tí pẹ̀lú
ti ìkejì nǹkan náà fúnra rẹ̀ ni a ó ṣàtúnṣe. A ṣàfihàn èyí nínú
àpẹẹrẹ tí ó tẹ̀lé e:

@test597

Nínú àpẹẹrẹ lókè, b = 4 àti a = 3. Pẹ̀lú **fi-kun: 2** iye
a ga sí i ní 2, nígbà tí **+ 3** ń ṣẹ̀dá nọ́mbà tuntun tí ó
dọ́gba sí a + 3. Bákan náà ló rí fún àwọn iṣẹ́ ìṣirò mìíràn, fún àpẹẹrẹ,
ìsọdipúpọ̀. Nípa lílo àmì ìsọdipúpọ̀, ìwọ yóò gba nǹkan
tuntun gẹ́gẹ́ bí ìdáhùn. Bí o bá lo ìfiránṣẹ́ **sọ-di-pupọ:**,
ìwọ yóò sọ nọ́mbà náà fúnra rẹ̀ di púpọ̀.

Pẹ̀lú ìfiránṣẹ́ **laarin:ati:**, fún àpẹẹrẹ nínú: **Nọmba
laarin: X ati: Y**, ìwọ yóò gba nọ́mbà kan láàrin X àti Y. Ní
ọ̀nà yìí, a lè ṣẹ̀dá nọ́mbà àìròtẹ́lẹ̀ èyíkéyìí:

```
>> a := Nọmba laarin: 1 ati: 10.
Ijade kọ: a, ila-tuntun.
```

Láti ẹ̀yà 1.4, olùṣẹ̀dá nọ́mbà àìròtẹ́lẹ̀ tí a kọ́ sínú xoscript
ní ààbò cryptographic gẹ́gẹ́ bí a ti mọ̀ dé.

O lè so **ẹyọ-iwọn** (qualifier) mọ́ nọ́mbà kan, fún àpẹẹrẹ, **6
apples**. Gbogbo ìfiránṣẹ́ tí nọ́mbà kan kò mọ̀
ni a ó kà sí ẹyọ-iwọn. O lè gba ẹyọ-iwọn
nọ́mbà kan padà nípasẹ̀ ìfiránṣẹ́ ẹyọ-iwọn:

Ẹyọ-iwọn jẹ́ nǹkan Ọ̀rọ̀ (Text) kan ní pàtàkì tí a fi pamọ́ pẹ̀lú nǹkan
Nọmba. A tún máa ń tẹ ẹyọ-iwọn jáde lẹ́yìn nọ́mbà náà nígbà
**kọ:**. A lè lo àwọn ẹyọ-iwọn láti ṣe àròpọ̀ owó
ní oríṣiríṣi owó-ilẹ̀ fún àpẹẹrẹ. Nígbà tí a bá ń ṣe àròpọ̀ owó náà, o lè béèrè
fún àwọn ẹyọ-iwọn. Àpẹẹrẹ ètò tí ó tẹ̀lé e ṣàfihàn ìlànà
yìí nípa lílo ẹ̀rọ ìṣirò owó-ilẹ̀ ìtàn kan (nítorí pé
iye pàṣípààrọ̀ rẹ̀ dúró ṣinṣin díẹ̀!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Àwọn Ọ̀rọ̀ (Strings)

{{messages}}

Nígbàkúùgbà tí a bá fi ọ̀rọ̀ kan sí àárín **àkámọ́ onígun mẹ́rin àti àmì àyọlò** ['...'],
XOScript yóò ṣẹ̀dá nǹkan ọ̀rọ̀ tuntun fún ọ. Ṣùgbọ́n, rí i
dájú pé o lo àwọn àmì àyọlò tí ó tọ́. Àmì àyọlò ní
ìbẹ̀rẹ̀ ọ̀rọ̀ náà yàtọ̀ sí èyí tí ó wà ní òpin (èyí ń jẹ́ kí o
lo àmì àyọlò ẹyọkan láìsí pé o ní láti escape rẹ̀).

## UTF8

Àwọn ọ̀rọ̀ nínú xoscript sábà máa ń ní ọ̀rọ̀ tí a kọ ní utf8. Bí
ó tilẹ̀ ṣeé ṣe ní ìmọ̀-ẹ̀rọ láti ní àkóónú binary tàbí èyí tí kì í ṣe utf8 nínú
ọ̀rọ̀ kan, a gbani níyànjú láti lo àwọn blob fún ìyẹn. Server plugin
ló ń pèsè àwọn blob (wo orí ffi).
Ní gbogbogbòò, a ń pèsè àwọn blob/ffi
ní ìbámu pẹ̀lú plugin/pẹpẹ, nítorí pé wọ́n so mọ́ pẹpẹ
àti ìgbékalẹ̀ ẹ̀rọ (ffi/blobs). Ìpìlẹ̀ èdè ìwé-àfọwọ́kọ náà ń gbìyànjú láti
má ṣe gbára lé pẹpẹ kankan bí ó ti ṣeé ṣe tó.

## Ìyípadà oríṣi (Casting)

O lè ṣẹ̀dá ẹ̀dà nǹkan kọ̀ọ̀kan
pẹ̀lú oríṣi mìíràn nípa lílo àwọn ìfiránṣẹ́ wọ̀nyí:

Ìfiránṣẹ́ | Àbájáde
------- | ------
nọmba   | Ó yí i padà sí nọ́mbà
ọrọ     | Ó yí i padà sí ọ̀rọ̀
buliani | Ó yí i padà sí boolean
  
Àwọn òfin wọ̀nyí ló **ń ṣiṣẹ́**:

ìfiránṣẹ́ | Ofo      | Buliani            | Nọmba                 | Ọ̀rọ̀      | Òmíràn
-------- | --------- | --------           | --------              | --------  | --------
buliani  | Irọ       | kò kàn án          | 0→Irọ yàtọ̀→Otitọ     | Otitọ     | Otitọ ní ọ̀pọ̀ ìgbà
nọmba    | 0         | Irọ→0 Otitọ→1 | kò kàn án                 | ['n']→n | 1 ní ọ̀pọ̀ ìgbà
ọrọ      | ['Ofo']   | ['Irọ']/['Otitọ'] | ['n']                 | kò kàn án | Ó dá lórí rẹ̀

## Ṣíṣe ẹ̀dà (Copying)

A máa ń fi àwọn iye nínú XOScript ránṣẹ́ **nípasẹ̀ ìtọ́ka** nígbà gbogbo. Nínú àwọn èdè mìíràn
ó dá lórí oríṣi iye náà; nínú XOScript ọ̀nà kan ṣoṣo ló wà,
nípasẹ̀ ìtọ́ka. XOScript kì í ṣe ẹ̀dà iye kan láé. Láti ṣe ẹ̀dà nǹkan kan,
o nílò láti fi ìfiránṣẹ́ **ṣe-ẹda** ránṣẹ́.

@test611

Níbí, o lè ti retí pé àbájáde yóò jẹ́ Dolly, dípò
Donny. Ṣùgbọ́n kò rí bẹ́ẹ̀ nítorí pé orúkọ méjèèjì ń tọ́ka sí nǹkan
kan náà. Nígbà tí a bá ń ṣiṣẹ́ pẹ̀lú yípo, ohun kan tí ó jọ ọ́ ń ṣẹlẹ̀:

@test612

Ní tòótọ́, XOScript ń lo àwọn ìtọ́ka **nígbà gbogbo**, nítorí náà lórí **:quantity**
yípo tí a ṣàfihàn lókè tún ń tọ́ka sí èròjà
inú àkójọ náà.

Láti ṣe ẹ̀dà nǹkan kan, o ní láti sọ ìṣe yìí
**ní kedere**:

@test613

Nípa fífi ìfiránṣẹ́ unary **ṣe-ẹda** ránṣẹ́ sí ọ̀rọ̀ kan, nǹkan náà
ń dá ẹ̀dà nǹkan ọ̀rọ̀ kan náà padà. Ó ṣeé ṣe láti ṣe ẹ̀dà àwọn nǹkan
Nọmba, àwọn nǹkan boolean, àwọn àkójọ àti àwọn atúmọ̀-èdè (dicts) ní ọ̀nà kan náà.

O tún lè ṣàlàyé ìmúṣẹ ṣe-ẹda tìrẹ; èyí tilẹ̀ jẹ́
dandan bí o bá ṣẹ̀dá àwọn nǹkan tìrẹ. Ìmúṣẹ
ṣe-ẹda àkọ́kọ́ fún àkójọ kan ń ṣe ẹ̀dà àìjìn (shallow copy); ó ń ṣẹ̀dá
àkójọ tuntun pẹ̀lú àwọn èròjà kan náà.

@test614

Ní ọ̀ràn yìí, a fi 4 kún ẹ̀dà náà nìkan.
Ṣùgbọ́n, nítorí pé ẹ̀dà náà jẹ́ àìjìn, àwọn nǹkan inú àkójọ méjèèjì
jẹ́ ọ̀kan náà.

@test615

Nítorí náà bí a bá fi 2 kún orúkọ kọ̀ọ̀kan nínú ẹ̀dà náà, àkójọ
ìpilẹ̀ṣẹ̀ náà yóò yí padà pẹ̀lú.

Láti yanjú èyí, a nílò láti ṣe **ẹ̀dà jíjìn (deep copy)**. A lè ṣe irú ìṣe ẹ̀dà
bẹ́ẹ̀ fún àkójọ kan báyìí:

@test616

Bákan náà, ṣàkíyèsí ìfiránṣẹ́ atunwi-ara; ìfiránṣẹ́ yìí pọn dandan láti
fi ránṣẹ́ ṣáájú ìfiránṣẹ́ ṣe-ẹda.

Ó ṣe pàtàkì láti rántí pé bí ẹ̀dà nǹkan kan tilẹ̀
máa ń ní ìrísí kan náà pẹ̀lú ìpilẹ̀ṣẹ̀, ní tòótọ́, kò ní
jẹ́ ọ̀kan náà láé. Nǹkan gbòǹgbò ṣàlàyé ìfiránṣẹ́ **equal:**,
èyí tí a lè lò láti fi ìdánimọ̀ àwọn nǹkan wéra. Wo
àpẹẹrẹ tí ó tẹ̀lé e:

@test617

## Ìyípadà àìfojúhàn (Implicit Conversion)

XOScript ń lo **ìyípadà àìfojúhàn** láti yí àwọn nǹkan padà. Láti tẹ
àkójọ kan sójú ìbòjú, XOScript yóò, fún àpẹẹrẹ, fi ìfiránṣẹ́
*ọrọ* ránṣẹ́ sí àkójọ náà nínú. Èyí lè wúlò gidigidi, ní
ọ̀ràn tí o bá fẹ́ tẹ àkójọ kan jáde gẹ́gẹ́ bí àkójọ tí a fi kọ́mà yà sọ́tọ̀. A
lè kọ ìfiránṣẹ́ *ọrọ* rọ́pò:

@test620

@api_String_base
@api_Format_base


## Àwọn ọ̀rọ̀ Server

Server plugin ló ń fi àwọn ẹ̀yà-ara
Ọrọ wọ̀nyí kún un.

@api_String_server

# Àwọn Iṣẹ́ (Functions)

{{messages}}

O lè kó koodu jọ láàrin { àti }, yóò sì di iṣẹ́ kan.
Nínú xoscript a tún máa ń lo ọ̀rọ̀ náà iṣẹ́-ṣíṣe (task) nígbà mìíràn tàbí kàn
ìdìpọ̀ koodu.

O lè ṣiṣẹ́ iṣẹ́ kan nípa fífi ìfiránṣẹ́ *bẹrẹ* ránṣẹ́.


```
{ Ijade kọ: 123, ila-tuntun. } bẹrẹ.
```

Bí iṣẹ́ rẹ bá ń gba àwọn apá-ìfiránṣẹ́, lo **mulo:**.

```
{ :a Ijade kọ: a, ila-tuntun. } mulo: a.
```

Tún wo àwọn àpẹẹrẹ nísàlẹ̀.
Nítorí ìgbékalẹ̀ rírọrùn náà, iṣẹ́ kan lè ní
ojú ìpadàbọ̀ kan ṣoṣo. Láti yẹra fún ẹrù àfikún tàbí ìtẹ́ àlàkalẹ̀ sínú ara wọn
jù, o lè lo ilana (procedure) kan (èyí tí ó jẹ́ ọ̀kan náà pẹ̀lú lílo
àmì ìsọdipúpọ̀ pẹ̀lú apá-ìfiránṣẹ́ 1):

```
{
  (a = 1) otitọ: { x := 1. }, dawọ-duro.
  (a = 2) otitọ: { x := 2. }, dawọ-duro.
} ilana.
```

Ní ọ̀nà yìí, a kò ní ṣírò (a = 2) bí a bá jẹ́ 1.
Bákan náà, o kò nílò àwọn ìfiránṣẹ́ otitọ tí a tẹ́ sínú ara wọn ní ọ̀nà yìí.
Nígbàkúùgbà tí o bá rí ara rẹ tí ò ń tẹ́ àwọn àlàkalẹ̀ sínú ara wọn, rántí
ìfiránṣẹ́ ilana. Ó lè mú kí koodu rẹ
rọrùn láti kà.


Ọ̀fìn pàtàkì kan nìyí:

```
{
	Irọ irọ: {
		Ijade kọ: ['Pari yipo naa.'].
	}, dawọ-duro.
	
	Ijade kọ: ['Ma fi mi han.'].

} ilana.

```

Ní ọ̀ràn yìí, ọ̀rọ̀ náà 'Dont show me' yóò hàn.
Nítorí pé a fi **dawọ-duro** ránṣẹ́ sí Irọ. Bí o bá fẹ́ ṣe
dawọ-duro, a gbọ́dọ̀ fi í ránṣẹ́ gẹ́gẹ́ bí ìfiránṣẹ́ sí **Otitọ**.
 

```
{
	Irọ kii-ṣe otitọ: {
		Ijade kọ: ['Pari yipo naa.'].
	}, dawọ-duro.
	
	Ijade kọ: ['Ma fi mi han.'].

} ilana.

```

Yóò ṣiṣẹ́ bí a ti retí.

## Àwọn Exception

A lè bójútó àwọn exception báyìí:

```
{ Iṣẹ-Ṣiṣe 1 } mu: { Iṣẹ-Ṣiṣe 2 }, bẹrẹ.
```

O tún lè mọ̀ọ́mọ̀ fa àṣìṣe kan nínú ètò rẹ; àti
nípa ṣíṣe bẹ́ẹ̀, mú ìdìpọ̀ olùbójútó ṣiṣẹ́. A ń ṣe èyí nípa fífi
ìfiránṣẹ́ **aṣiṣe:** ránṣẹ́ sí iṣẹ́-ṣíṣe lọ́wọ́lọ́wọ́ gẹ́gẹ́ bí a ti fi hàn nínú
àpẹẹrẹ tí ó tẹ̀lé e:

```
{
iṣẹ-ṣiṣe-yii aṣiṣe: ['Yee o!'].
} mu: { :aṣiṣe-mi
Ijade kọ: aṣiṣe-mi.
}, bẹrẹ.
```

## Fífi iye sínú (Injecting values)

XOScript ń pèsè àǹfààní fún àwọn iṣẹ́-ṣíṣe láti fi iye sínú wọn. Báyìí, wo
iṣẹ́-ṣíṣe tí ó wà nísàlẹ̀:

```
>> fifiranṣẹ := {
	Iwe-Iroyin sí: tirẹ recipient.
}.
fifiranṣẹ ṣeto: ['recipient']
iye: ['info@recipient.org'].
fifiranṣẹ bẹrẹ.
```


Àpẹẹrẹ yìí ṣàfihàn iṣẹ́-ṣíṣe àròjinlẹ̀ kan, tí ó ń fi ìwé-ìròyìn ránṣẹ́
sí àdírẹ́sì ímeèlì kan tàbí **olùgbà (recipient)**. A lè fi olùgbà yìí sínú
iṣẹ́-ṣíṣe náà, láti òde àti ṣáájú kí iṣẹ́-ṣíṣe náà tó bẹ̀rẹ̀, nípa fífi
ìfiránṣẹ́ **ṣeto:iye:** ránṣẹ́ sí iṣẹ́-ṣíṣe náà. Nípa ṣíṣe bẹ́ẹ̀, iye
**recipient** ni a ti ṣètò sínú iṣẹ́-ṣíṣe náà ṣáájú. A tún lè yí iye yìí padà
kí a sì tún ṣiṣẹ́ iṣẹ́-ṣíṣe náà. Èyí jẹ́ ọ̀nà tí ó wúlò nígbà tí a bá ń lo
àwọn nǹkan Task.

## Àwọn Iṣẹ́ Òfìfo

A kò gba àwọn iṣẹ́-ṣíṣe òfìfo láàyè. Ní ìlànà, iṣẹ́-ṣíṣe òfìfo yóò rí
báyìí: **{}**, ṣùgbọ́n XOScript ka èyí sí àṣìṣe èdè. Bí o bá
fẹ́ kéde iṣẹ́-ṣíṣe òfìfo, o lè lo nǹkan Ofo:

```
>> iṣẹ-ṣiṣe := Ofo.
```

Bí èyí kì í tilẹ̀ ṣe iṣẹ́-ṣíṣe gidi, bí kò ṣe nǹkan Ofo, a ṣì lè fi
ìfiránṣẹ́ bẹrẹ ránṣẹ́:

```
>> idahun := iṣẹ-ṣiṣe bẹrẹ.
```

Ní tòótọ́, èyí jẹ́ ọ̀kan náà pẹ̀lú:

```
>> idahun := Ofo bẹrẹ.
```

Nítorí pé nǹkan **Ofo** kò mọ ìfiránṣẹ́ **bẹrẹ**, yóò
dá ara rẹ̀ padà gẹ́gẹ́ bí ìdáhùn, ìdáhùn náà yóò sì tún jẹ́ **Ofo**.
Nítorí náà, kò sí ìdí láti ní iṣẹ́-ṣíṣe òfìfo. Nítorí ìṣètò
ẹlẹ́wà èdè ìṣètò XOScript, o lè kàn lo nǹkan
Ofo fún èyí.

## Dynamic Scoping

Nígbà tí Iṣẹ kan bá nílò àyípadà kan ṣùgbọ́n tí kò rí i,
yóò ṣàyẹ̀wò àwọn àyípadà Iṣẹ tí ó **pè é**,
yóò sì máa bá a lọ ní ṣíṣàyẹ̀wò sókè nínú ẹ̀wọ̀n àwọn Iṣẹ.
Ìlànà wíwá yìí ń bá a lọ títí a ó fi rí àyípadà náà.
Bí a kò bá ṣì rí àyípadà náà, ìfiránṣẹ́ àṣìṣe yóò hàn. Ọ̀nà wíwá
àyípadà yìí ni a ń pè ní **Dynamic Scoping**.

Láti ṣàfihàn ìlànà yìí:

@test618

@api_Code_base

# Nǹkan Gbòǹgbò

{{messages}}

Nǹkan tí a ń pè ní **Nkan** ni nǹkan gbòǹgbò gbogbo nǹkan nínú
XOScript, ó sì ń pèsè àwọn ẹ̀yà-ara ìpìlẹ̀ èdè náà.

Ìfiránṣẹ́ tí a máa ń fi ránṣẹ́ jùlọ
ni **nigbati:ṣe:**, èyí tí ó ń fẹ̀ àwọn iṣẹ́ nǹkan kan. Nǹkan gbòǹgbò
ló ń gba ìfiránṣẹ́ yìí, èyí tí ó wá ń so
iṣẹ́-ṣíṣe tí a sọ pàtó mọ́ ìfiránṣẹ́ náà, àti nípa ṣíṣe bẹ́ẹ̀ ó ń fẹ̀ nǹkan
tí ó wá láti inú rẹ̀.

## Àwọn method gba-gbogbo (Catch-all)

Ní déédé, bí o bá fi ìfiránṣẹ́ kan ránṣẹ́ tí kò bá
method kankan nínú nǹkan náà mu, a ó fojú fò ó. Ṣùgbọ́n, o lè ṣàlàyé
àwọn **method idán (magic methods)** tàbí àwọn method **gba-gbogbo (catch-all)** tí a ó
pè bí nǹkan náà kò bá lóye ìfiránṣẹ́ náà.

Method gba-gbogbo mẹ́rin ló wà. Ìfiránṣẹ́ kọ̀ọ̀kan bá
iye apá-ìfiránṣẹ́ pàtó kan mu.

Ìfiránṣẹ́ gba-gbogbo  | Iye àwọn apá-ìfiránṣẹ́
-------------------- | -------------------
fesi:                | 0
fesi:ati:            | 1
fesi:ati:ati:        | 2
fesi:ati:ati:ati:    | 3


@test619

## Àwọn ìfiránṣẹ́ onípilẹ̀ṣẹ̀-ètò (Programmatic messages)

Dípò fífi ìfiránṣẹ́ ránṣẹ́ tààrà sí nǹkan kan, a tún lè
fi í ránṣẹ́ nípasẹ̀ àyípadà kan. Láti ṣe èyí, o ń lo ìfiránṣẹ́
**ifiranṣẹ:awọn-apa:**.

@test396

@api_Object_base

# Àwọn Àkójọ (Lists)

{{messages}}

XOScript mọ oríṣi àkójọpọ̀ (collections) méjì: *àwọn àkójọ (lists)* àti *àwọn atúmọ̀-èdè (dicts)*.
**Àwọn àkójọ** jẹ́ ìkàsílẹ̀ àwọn nǹkan ní *ìtẹ̀léra tí ó dúró*. Àwọn atúmọ̀-èdè
kò ní ìtẹ̀léra; dípò bẹ́ẹ̀, wọ́n jọ àlàyé-àmì (legend) tí ó ní kọ́kọ́rọ́ (tàbí ọ̀rọ̀) àti
iye tí ó bá a mu. Àwọn àkójọ jọ àwọn array (PHP, Java, C)
àti lists (Python). Àwọn atúmọ̀-èdè jọ àwọn associative arrays (PHP) tàbí
dictionaries (Python) nínú àwọn èdè ìṣètò mìíràn. Láti ṣẹ̀dá
Akojọ tuntun, kọ:

```
>> fibonacci := Akojọ tuntun.
```

A lè kún àkójọ òfìfo yìí nípa lílo **fi-kun-opin:** :

```
fibonacci fi-kun-opin: 0.
fibonacci fi-kun-opin: 1.
fibonacci fi-kun-opin: 1.
fibonacci fi-kun-opin: 2.
fibonacci fi-kun-opin: 3.
fibonacci fi-kun-opin: 5.
fibonacci fi-kun-opin: 8.
fibonacci fi-kun-opin: 13.
```

Bí a bá kọ àkójọ náà sójú ìbòjú:

```
Ijade kọ: fibonacci, ila-tuntun.
```

A ó rí:

```
Akojọ ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Dípò fi-kun-opin, o tún lè lo ; láti fi àwọn èròjà kún àkójọ kan:


```
>> fibonacci := Akojọ tuntun ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Àwọn àmì kọ́mà-ìdádúró (;) jẹ́ ìfiránṣẹ́ binary tí ó ń fi
iye kan sínú àkójọ náà.

## Sísopọ̀ ní ẹ̀wọ̀n (Chaining)

Ká sọ pé o ní àkójọ kan bí:

```
>> x := Akojọ tuntun ; 1 ; 2 ; 3.
```

Bí o bá fẹ́ pa èròjà àkọ́kọ́ àti ti ìkẹyìn rẹ́, ìfiránṣẹ́
rẹ yóò jẹ́:

```
x gba-akọkọ gba-igbehin.
```

Ó ṣeni láàánú pé ìkọsílẹ̀ tí ó ṣáájú kò ní ṣiṣẹ́ dáadáa. Ìfiránṣẹ́
**gba-akọkọ** ń dá èròjà àkọ́kọ́ àkójọ náà padà, èyí tí,
ní tirẹ̀, yóò di olùgbà ìfiránṣẹ́ **gba-igbehin**. Nítorí náà,
a kò fi ìfiránṣẹ́ **gba-igbehin** ránṣẹ́ sí **x**, bí kò ṣe sí 1. Ojútùú
kan tí ó ṣeé ṣe fún ìṣòro yìí ni láti ṣẹ̀dá gbólóhùn méjì ọ̀tọ̀ọ̀tọ̀,
bí:

```
x gba-akọkọ.
x gba-igbehin.
```

Ṣùgbọ́n, èyí kò rọrùn rárá, ní pàtàkì nígbà tí o bá nílò láti
pa èròjà tí ó ju méjì lọ rẹ́. Nítorí náà, XOScript ń pèsè
ìgbékalẹ̀ ìfiránṣẹ́ àfidípò fún irú ipò wọ̀nyí. Nínú
àwọn ìgbékalẹ̀ ìfiránṣẹ́ **àfidípò**, a máa ń fojú fo àwọn ìdáhùn àwọn nǹkan
ìwọ yóò sì máa gba nǹkan olùgbà padà gẹ́gẹ́ bí ìdáhùn, léraléra.
A ń bẹ̀rẹ̀ ìgbékalẹ̀ ìfiránṣẹ́ **àfidípò** nípa fífi
ìfiránṣẹ́ **ṣe** ránṣẹ́ sí nǹkan kan, a sì lè parí ìgbékalẹ̀ ìfiránṣẹ́
**àfidípò** náà nípa fífi ìfiránṣẹ́ **pari** ránṣẹ́. Nínú
àpẹẹrẹ tí a ṣàfihàn, a lè lo èyí báyìí:

```
>> x := Akojọ tuntun ; 1 ; 2 ; 3.
x ṣe gba-akọkọ gba-igbehin pari.
```

@api_List_collections

# Àwọn Atúmọ̀-èdè (Dicts)

{{messages}}

**Akojọ àti Atumọ-ede jẹ́ àkójọpọ̀ méjèèjì. Ṣùgbọ́n, láìdàbí
àkójọ, atúmọ̀-èdè **kò ní** ìtẹ̀léra. Ìyàtọ̀ mìíràn láàrin àwọn méjèèjì
ni pé atúmọ̀-èdè ní àwọn méjì-méjì nǹkan. Nǹkan kan ń ṣiṣẹ́ gẹ́gẹ́ bí ìtẹ̀sí (tàbí
ọ̀rọ̀-kọ́kọ́rọ́) láti wá nǹkan kejì. Àpẹẹrẹ rere
àkójọ ni àkójọ iye-owó, bí:


```
>> akojọ-ounjẹ := Atumọ-ede tuntun
	fi: ['£5'] si: ['paii apu'],
	fi: ['£6'] si: ['akara karọọti'],
	fi: ['£3'] si: ['fudge'].
```

Gẹ́gẹ́ bí pẹ̀lú àkójọ, a ń lo ìfiránṣẹ́ fi:si:
láti fi nǹkan kan kún àkójọ. Ìyàtọ̀ ni pé, láìdàbí
àkójọ, a ń so nǹkan méjì pọ̀. Nǹkan àkọ́kọ́ ni, gẹ́gẹ́ bí
pẹ̀lú àkójọ, nǹkan tí ìwọ yóò fi pamọ́ sínú àkójọ. Nǹkan kejì
kì í ṣe ipò rẹ̀ nínú àkójọpọ̀ náà, bí kò ṣe **ìtẹ̀sí** náà
tí ó ń jẹ́ kí a lè gba nǹkan àkọ́kọ́ padà ní ìgbà mìíràn. Ní
ṣókí, atúmọ̀-èdè ń ṣiṣẹ́ díẹ̀ bí ìwé atúmọ̀-èdè; nípa lílo ọ̀rọ̀-kọ́kọ́rọ́
a lè rí ìtumọ̀ rẹ̀. Fún àpẹẹrẹ, láti gba iye-owó fudge kan láti inú
àkójọ tí a mẹ́nu kàn lókè:

```
>> price := akojọ-ounjẹ ni: ['fudge'].
```

O tún lè lo ìkọsílẹ̀ kúkúrú:

```
>> price := akojọ-ounjẹ ? ['fudge'].
```

Bí àwọn ìtẹ̀sí tí o ń lò láti fi àwọn nǹkan pamọ́ kò bá ní àlàfo
(tí wọn kò sì kọlu àwọn ìfiránṣẹ́ mìíràn tí a ti ṣàlàyé tẹ́lẹ̀),
a tún lè lo ìkọsílẹ̀ tí ó tẹ̀lé e:

```
>> akojọ-ounjẹ := Atumọ-ede tuntun
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Láìsí àníàní, ìkọsílẹ̀ lókè yìí ń kà bí èdè àdáyébá díẹ̀ síi.
Láti béèrè iye-owó
fudge kan, a lè lo ìkọsílẹ̀ kúkúrú tí ó tẹ̀lé e:

```
>> price := akojọ-ounjẹ fudge.
```

@api_Dict_collections

# Fáìlì

{{messages}}

Nǹkan **Faili** ń pèsè ọ̀nà ìpìlẹ̀ láti dé ètò fáìlì (file system).
O lè lo nǹkan yìí láti ka gbogbo fáìlì sínú àyípadà kan
lẹ́ẹ̀kan, tàbí láti kọ àwọn àyípadà sínú fáìlì lẹ́ẹ̀kan. Kíkà ní ìlà-ìlà
tún ṣeé ṣe. Àwọn wọ̀nyí ni àwọn iṣẹ́ I/O fáìlì tí ó wọ́pọ̀ jùlọ
nínú èdè ìwé-àfọwọ́kọ. Àwọn iṣẹ́ fáìlì tí ó ga jù nílò
lílo FFI nípasẹ̀ server plugin tàbí IO plugin ọ̀tọ̀ kan.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Ọjọ́/Àkókò

{{messages}}

Fún ìfihàn àkókò àti ọjọ́ tí ó ní ìgbékalẹ̀, XOScript ń lo
nǹkan **Akoko**. Bí a bá tẹ nǹkan Akoko tuntun sójú ìbòjú,
ọjọ́ àti àkókò lọ́wọ́lọ́wọ́ ni yóò hàn:

```
Ijade kọ: Akoko tuntun, ila-tuntun.
```

Ó lè yọrí sí ohun kan bí:

```
2020-10-10 12:16:39
```

Ó tún rọrùn láti ka àwọn apá àkókò ọ̀kọ̀ọ̀kan. Nítorí náà, fún
àpẹẹrẹ, bí ó bá jẹ́ ọdún lọ́wọ́lọ́wọ́ nìkan ni a nílò láti mọ̀, a lè fi ìfiránṣẹ́
**ọdun** ránṣẹ́ sí akoko náà, àti pé, ní tirẹ̀, ìdáhùn yóò jẹ́
nǹkan Nọmba tí ó ní ọdún nìkan:

```
>> m := Akoko tuntun.
Ijade kọ: m ọdun, ila-tuntun.
```

@api_Moment_system

# Ètò/StdOut

{{messages}}

Nǹkan Eto dúró fún ohun-èlò (app) tí ó ń ṣiṣẹ́ lọ́wọ́lọ́wọ́. Nǹkan yìí
ń pèsè àwọn iṣẹ́ láti ṣiṣẹ́ àwọn àṣẹ ètò (system commands), láti fi àwọn ètò-kékeré kún un,
láti ka àwọn apá-ìfiránṣẹ́ àti púpọ̀ síi. Gbogbo àwọn iṣẹ́ tí ó jẹ mọ́ ètò.

## StdOut

Ijade ni nǹkan àbájáde àgbáyé (standard output). Ní pàtàkì, ó ní method méjì:
**kọ:** àti **ila-tuntun**. A ń lo ìfiránṣẹ́ kọ: láti fi ọ̀rọ̀ kan ránṣẹ́
sí stdout, ìfiránṣẹ́ ila-tuntun sì ń tẹ lẹ́tà ìlà-tuntun (newline) jáde.
Dípò **ila-tuntun** o tún lè lo \\n.

Àpẹẹrẹ:

```
Ijade kọ: ['Hello World'], ila-tuntun.
```

àbájáde:

```
Hello World
```

## Àwọn Module/Plugin

A lè fẹ̀ ayé XOScript pẹ̀lú àwọn nǹkan ètò tuntun, nípa
fífi àwọn module sórí ẹ̀rọ. A lè fi nǹkan ètò tuntun kún ayé
XOScript nípa fífi fáìlì module náà (tí ó sábà máa ń jẹ́ fáìlì tí ó ní àfòmọ́ .so
) sínú fódà mods.

Nígbà tí o bá fi ìfiránṣẹ́ ránṣẹ́ sí nǹkan tí a pèsè nípasẹ̀
module plugin náà, XOScript yóò gbé e wọlé láìfọwọ́yí.

O tún lè kọ àwọn plugin fúnra rẹ. A ń kọ àwọn plugin ní
C Programming Language. O lè rí àpẹẹrẹ plugin kan nínú àpò koodu
orísun lábẹ́ src/plugins/example.


## Ìwòye-ara (Reflection)

Onírúurú ọ̀nà ló wà láti ṣàwárí ètò
nígbà tí ètò bá ń ṣiṣẹ́. XOScript ní àwọn method díẹ̀ láti
mọ àwọn nǹkan tí ó wà àti àwọn ìfiránṣẹ́ tí àwọn nǹkan wọ̀nyí
ń fèsì sí. Àkọ́kọ́, a lè béèrè lọ́wọ́ nǹkan kọ̀ọ̀kan **oriṣi** tí ó jẹ́,
ṣùgbọ́n àwọn oríṣi nínú XOScript ṣeé yí padà, nítorí náà wọn kò ṣeé gbẹ́kẹ̀lé.

Ó tún ṣeé ṣe láti béèrè lọ́wọ́ nǹkan Eto bóyá
nǹkan kan pàtó ti wà nínú ètò náà:

```
Eto Irinṣẹ otitọ: { ... }.
```

Ní ọ̀ràn orúkọ nǹkan
tí ó ní àmì kan ṣoṣo, ó dára jù láti lo
ìkọsílẹ̀ tí ó tẹ̀lé e láti yẹra fún ìdàrúdàpọ̀:

```
Eto ri: ['X'], otitọ: { ... }.
```

Yàtọ̀ sí bíbéèrè nípa àwọn nǹkan, ó tún ṣeé ṣe láti béèrè lọ́wọ́
nǹkan Eto nípa àwọn ìfiránṣẹ́. Fún àpẹẹrẹ, a lè béèrè bóyá
nǹkan **Nọmba** mọ ìfiránṣẹ́ **laarin:ati:**, ní ọ̀nà
tí a ṣàfihàn nísàlẹ̀:

```
Eto Number: ['between:and:'], ila-tuntun.
```

@api_Program_system

# server

{{messages}}

Server plugin nínú xoscript ń pèsè àwọn iṣẹ́ láti
ṣẹ̀dá àwọn ohun-èlò ẹ̀gbẹ́ server. Láti gbé server
plugin wọlé, lo:

```
Server múra.
```

Fún ìrọ̀rùn rẹ, a tún gbani níyànjú láti gbé
àwọn fáìlì webtools.xo àti template.xo wọlé.

```
Eto lo: ['webtools.xo'].
Eto lo: ['template.xo'].

```

## Àwọn Ètò Server (Server Settings)

O lè ṣètò àwọn ètò server wọ̀nyí:

```
	# a fun awọn iye aiyipada
	# nitorina ti o ko ba ṣeto ohunkohun, awọn
	# iye wọnyi ni a lo...

	Eto 
	eto: ['max-postfields']
	iye: 40.

	Eto 
	eto: ['max-contentlength']
	iye: 2000000. # 2MB

	Eto 
	eto: ['max-time']
	iye: 5000. # 5sec

```

## Hello World

Èyí ni ètò wẹ́ẹ̀bù tí ó rọrùn gidigidi tí o lè lò pẹ̀lú
server CGI àgbáyé bí Apache2, NGINX, OpenHTTPD tàbí server mìíràn
tí a mọ̀ dáadáa.

```
#!/bin/xo

Server múra.
Eto lo: ['webtools.xo'].

>> iwe-wẹẹbu := Ìwé-Wẹẹbu tuntun.

iwe-wẹẹbu gbé-jáde: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Bí o kò bá fẹ́ lo nǹkan Ìwé-Wẹẹbu, kò burú, ṣùgbọ́n
nígbà náà o ní láti kọ àwọn akọle HTTP (HTTP headers) fúnra rẹ:

```
#!/bin/xo
Ijade kọ: ['Content-type: text/html; charset=utf-8 \n\n'], ila-tuntun.
Ijade kọ: ['pẹlẹ o, aye!'], ila-tuntun.
``` 

## Ìbéèrè (Request)

A lè lo nǹkan Ibeere-HTTP láti gba dátà GET/POST/COOKIE àti
UPLOAD:

```
>> ìbéèrè-http  := Ibeere-HTTP tuntun.
>> search   := ìbéèrè-http get: ['search']. # ?search=books
>> password := ìbéèrè-http post: ['password']. # lati fọọmu
>> ti-a-yan := ìbéèrè-http get-akojọ: ['sel[]']. #?sel[]=1&sel[]=2
>> ti-a-yan := ìbéèrè-http post-akojọ: ['sel[]'].
>> kuki   := ìbéèrè-http cookie: ['session-id'].
>> gbe-soke   := ìbéèrè-http upload: ['file'].
>> ọna-igba-diẹ := gbe-soke ? 1.
>> orukọ-faili := gbe-soke ? 0.
```

## Maxpost/length

Iye àkọ́kọ́ tí ó pọ̀ jùlọ fún àwọn pápá post (post fields) jẹ́ 40, iye àkọ́kọ́ tí ó pọ̀ jùlọ fún
gígùn àkóónú (content length) sì jẹ́ 2MB. Láti ṣètò rẹ̀ lọ́nà mìíràn fún ìwé-àfọwọ́kọ kọ̀ọ̀kan:

```
Eto eto: ['max-contentlength'] iye: 1. 
Eto eto: ['max-postfields'] iye: 1. 
```

{{note}}
Bí gígùn àkóónú bá ju iye tí ó pọ̀ jùlọ lọ,
a ó pa process náà nítorí pé a kò lè ní ìdánilójú
mọ́ pé ẹrù-dátà (payload) náà ní ààbò.
{{/note}}

Òpin maxtime ń pinnu àkókò tí ó pọ̀ jùlọ ní ms
láti ka stdin/postdata.

```
Eto eto: ['max-time'] iye: 5000. # 5sec
```

Èyí kan kíkà I/O ti post nìkan, ó ń dènà àwọn ìkọlù
bí slowloris. Bí o bá fẹ́ fi òpin sí àkókò ìṣiṣẹ́
iṣẹ́ èyíkéyìí ní tòótọ́, lo Eto opin-akoko:.

## Ibi-ìpamọ́ dátà (Database)

A lè lo nǹkan Database láti ṣe ìbéèrè sí MariaDB/MySQL.
Láti sopọ̀ mọ́ ibi-ìpamọ́ dátà kan, ṣe:

```
>> db := Maria-DB tuntun agbalejo: ['localhost'],
	orukọ-olumulo: ['xo'],
	ọrọ-igbaniwọle: ['pass123'],
	orukọ-ibi-ipamọ: ['xobase'],
	sopọ-mọ.

```

Láti fi àkọsílẹ̀ (record) kan sínú rẹ̀, lo:

```
>> awọn-apa-iwadii := db ibeere: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], awọn-apa-ibeere: ( Akojọ tuntun ; ['abc'] ; 12.35 ; 6 ). # awọn ibeere pẹlu paramita

{  awọn-apa-iwadii ṣiṣẹ. db fidi-mulẹ. }
mu: { :e db yi-pada-sẹhin.  }, bẹrẹ.
```

Ṣàkíyèsí pé xoscript ń ṣiṣẹ́ pẹ̀lú àwọn transaction *nìkan*, kì í sì í ṣe autocommit láé.
Bí a kò bá lè pa autocommit, ìwọ yóò gba àṣìṣe ìsopọ̀.
Máa lo ìsopọ̀ pàrámítà (parameter binding) fún àwọn ìbéèrè nígbà gbogbo, má ṣe fi ohun tí olùmúlò tẹ̀ sí
SQL tààrà láé.

Gba id tí a fi sínú rẹ̀ báyìí:

```
Ijade kọ: ['TI FI SII: '] + awọn-apa-iwadii insert-id, ila-tuntun. # insert id
```

Láti mú àwọn àkọsílẹ̀ wá:

```
>> awọn-apa-iwadii :=
db
	ibeere: ['SELECT * FROM book order by id desc limit 2'], 
	mu-wa: { :ila 
		Ijade kọ: ila id + [' '] + ila description + [': '] + ila price, ila-tuntun.
	}. # mimu awọn ila wa

```

## Àwọn Ìpàdé (Sessions)

Fún ìtẹ̀síwájú, o lè fi dátà pamọ́ sínú nǹkan ìpàdé kan kí o sì mú un wá láti ibẹ̀.
Àkọ́kọ́, ṣẹ̀dá **Ìwé-Wẹẹbu** tuntun kan. Nǹkan Ìwé-Wẹẹbu ń so
ìbéèrè, àwọn akọle, HTML àti ìpàdé pọ̀. Èyí rí bẹ́ẹ̀ nítorí pé, nígbàkúùgbà tí o bá
ṣèbẹ̀wò sí ojú-òpó wẹ́ẹ̀bù kan pẹ̀lú aṣàwákiri rẹ, HTML nìkan ni o máa ń rí. Ṣùgbọ́n
gbogbo Ìwé-Wẹẹbu náà ní **àwọn akọle (Headers)** pẹ̀lú. Fún àpẹẹrẹ,
ọ̀pọ̀lọpọ̀ ìdáhùn HTTP ní akọle kan bí: Content-type:text/html láti
sọ fún aṣàwákiri pé dátà tí ó tẹ̀lé e gbọ́dọ̀ hàn gẹ́gẹ́ bí HTML
(kì í ṣe kí a gbà á sílẹ̀ bí fáìlì fún àpẹẹrẹ). Àwọn ìpàdé jẹ́ ọ̀nà láti
fi dátà olùmúlò pamọ́ láàrin àwọn ìbéèrè. Láti tọ́jú dátà yìí a nílò
láti ṣètò cookie kan, a sì ń ṣètò cookie yìí nípasẹ̀ Akọle kan. Ìdí nìyẹn tí
gbogbo nǹkan fi pàdé nínú Ìwé-Wẹẹbu (nítorí pé òun ni ìwé kíkún
tí ó ní àwọn akọle àti HTML tàbí dátà mìíràn).


```
# Ni akọkọ a ṣe apẹẹrẹ Ìwé-Wẹẹbu tuntun kan
>> wẹẹbu := Ìwé-Wẹẹbu tuntun.

# Bayi a bẹrẹ ipade kan, eyi yoo ṣẹda Akọle fun kuki kan ati
# ṣẹda faili lati tọju data rẹ, ti o ni ibatan si kuki yẹn
>> ipade := wẹẹbu bẹ̀rẹ̀-ìpàdé.

# Bayi a le lo ipade bi Atumọ-ede
ipade userid: 123.
```

Láti pa ìpàdé náà run (nígbà tí a bá jáde):

```
wẹẹbu parun-ìpàdé.
```

## Àwọn Akọle (Headers)

Ìwé-Wẹẹbu tún ń jẹ́ kí o ṣètò àwọn akọle mìíràn tí a mọ̀ dáadáa.
Fún àpẹẹrẹ, bí o bá fẹ́ darí olùmúlò lọ sí URL mìíràn:

```
wẹẹbu lọ-sí: ['/other.html'].
```

Lábẹ́ ẹ̀rọ, àṣẹ yìí tún ń ṣẹ̀dá akọle HTTP láti fi ránṣẹ́
pẹ̀lú dátà mìíràn rẹ tàbí HTML láti pàṣẹ fún aṣàwákiri láti lọ
sí àdírẹ́sì ibi-àfojúsùn tí a sọ.

Láti fi akọle àdáni kan kún un:

```
wẹẹbu akọle: ( 
	Akọle-HTTP tuntun
	kọ́kọ́rọ́: ['Content-Length']
	iye: 400
).
```

Láti fi ojú-ìwé 404 hàn:

```
wẹẹbu kò-rí: ['Yee..'].
```


## Àwọn Àwòṣe (Templates)

Ètò àwòṣe àkọ́kọ́ rọrùn gidigidi. O kò ní láti kọ́
sintasi àwòṣe tuntun. Bákan náà, ẹ̀rọ àwòṣe náà ń rí i dájú pé ìyàsọ́tọ̀ gidi wà
láàrin ìgbékalẹ̀-ìrísí àti ìmọ̀ọ́ṣe iṣẹ́-òwò.

Láti ṣẹ̀dá àwòṣe kan láti inú fáìlì:

```
>> tpl := wẹẹbu àwòṣe: ['templates/ux.tpl'].
```

Ètò àwòṣe náà ń lo àwọn àmì (markers).
Oríṣi àmì mẹ́ta ló wà: àwọn àmì gígé (cut markers), àwọn àmì lílẹ̀ (paste markers) àti
àwọn àmì àyè (slot markers). Èrò ìpìlẹ̀ náà rọrùn gan-an: o ń gé
àwọn agbègbè tí àwọn àmì gígé dá mọ̀ jáde, o sì lè lẹ̀ wọ́n sí
àwọn agbègbè tí àwọn àmì lílẹ̀ dá mọ̀. O lè fi àwọn ọ̀rọ̀ sínú
àwọn àmì àyè.

Nítorí náà, fún àpẹẹrẹ, pẹ̀lú àwòṣe tí ó tẹ̀lé e, ẹ jẹ́ ká fi
òkúta iyebíye náà sínú àpótí ohun-ọ̀ṣọ́ kí a sì fi àmì iye-owó kún un.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

O lè ṣe èyí báyìí:

```
>> gem := tpl gé: ['gem'], ṣe-ẹda.
gem price: 99.
tpl lẹ̀: gem si: ['jewels'].
wẹẹbu gbé-jáde: tpl nu.
```

Ìlà ìkẹyìn kàn ń fi àwòṣe náà ránṣẹ́ gẹ́gẹ́ bí ọ̀rọ̀ sí oníbàárà (client)
pẹ̀lú àwọn akọle HTTP tí ó pọn dandan.

Àbájáde:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Láti pèsè àwọn fáìlì tí olùmúlò gbé sókè (upload) lọ́nà ààbò, o lè gbára lé passthru:

```
>> ti-a-gbe-soke := ['smile.gif'].
Server kọja: ti-a-gbe-soke asomọ-iwaju: ['/uploads/images/'].
Eto ipari.
```

Èyí yóò pèsè àkóónú tí olùmúlò gbé sókè pẹ̀lú
oríṣi mime tí ó yẹ. Àwọn oríṣi mime tí ó wà nínú àkójọ-ìyọ̀ǹda (white list) nìkan ni a ṣe àtìlẹ́yìn fún:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF àti SVG.
A ń fi àwọn fáìlì SVG, ZIP àti GZIP ránṣẹ́ gẹ́gẹ́ bí ìgbàsílẹ̀, nítorí pé SVG
lè ní àwọn script tí yóò ṣiṣẹ́ lórí domain rẹ bí bẹ́ẹ̀ kọ́.
Ọ̀nà yìí ń dènà àwọn ìkọlù TOCTOU, path traversal,
ṣíṣiṣẹ́ koodu oníbi (injection), àwọn ìkọlù symlink,
àwọn ìkọlù DDoS (òpin fáìlì = 50MB), àwọn ìkọlù sniffing àti
onírúurú ìṣòro ààbò mìíràn.


## JSON

Láti kọ nǹkan kan ní JSON (encode):

```
>> json := ( JSON jsonify: ( 
	Atumọ-ede tuntun fi: ( 
		Akojọ tuntun ; 1 ; 2 ; 3
	) si: ['abc']
)).
```

Láti tú JSON sí nǹkan xoscript kan (decode):

```
>> atumọ := ((JSON nkan: json) abc ? 1).
```

JSON tí ó ní ju ìpele ìtẹ́-sínú-ara-wọn 100 lọ ni a kọ̀ gẹ́gẹ́ bí èyí tí kò tọ́.

Láti gbé Atumọ-ede kan jáde tààrà gẹ́gẹ́ bí json pẹ̀lú àwọn akọle tí ó tọ́:

```
wẹẹbu json: atumọ.
```


## Regex

O lè lo àwọn regular expression nípa ṣíṣẹ̀dá àpẹẹrẹ-ìbámu (pattern) kan.
Fún àpẹẹrẹ, láti bá àwọn href àti target ti àwọn hyperlink mu:

```
Apẹrẹ tuntun: ['href="([^"]+)" target="([^"]+)"'].
```

Báyìí, lo àpẹẹrẹ-ìbámu náà lórí ọ̀rọ̀ kókó báyìí:

```
apẹrẹ-wiwa ibamu: kókó-ọ̀rọ̀ ṣe: { :m :x .... }
```

Àpẹẹrẹ kíkún:

```
>> kókó-ọ̀rọ̀ := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> apẹrẹ-wiwa := Apẹrẹ tuntun: ['href="([^"]+)" target="([^"]+)"'].
>> esi  := apẹrẹ-wiwa ibamu: kókó-ọ̀rọ̀ ṣe: { :m :x
	Ijade kọ: m, ila-tuntun.
	Ijade kọ: x, ila-tuntun.
	<- ['XXX'].
}.
Ijade kọ: esi, ila-tuntun.
```

## Nẹ́tíwọ́ọ̀kì (Networking)

Lo nǹkan Nẹtiwọọki láti ṣe ìbéèrè wẹ́ẹ̀bù kan.
Nǹkan Nẹtiwọọki máa ń fi ìbéèrè POST ránṣẹ́ nígbà gbogbo, àyàfi bí o bá fi Ofo ránṣẹ́ gẹ́gẹ́ bí
dátà, nígbà náà yóò fi ìbéèrè GET ránṣẹ́.


```
Nẹtiwọọki 
post: Ofo 
si: ['https://redbeanphp.com'].
```

## Ìpàrokò (Encryption)

Server plugin wá pẹ̀lú ìpàrokò tí a gbé ka XChaCha20 àti Argon2.

Àpẹẹrẹ:

```
>> ti-a-paroko := Apoti-aabo paroko: ['hello'] kọkọrọ: ['world'].
>> ti-a-tu-paroko := Apoti-aabo tu-paroko: ti-a-paroko kọkọrọ: ['world'].
```

## Àwọn Token

Láti ṣẹ̀dá token tí ó ní ààbò cryptographic pẹ̀lú gígùn pàtó kan:

```
>> ami-mi := Apoti-aabo token: 40.
```

Èyí yóò ṣẹ̀dá token tí ó ní lẹ́tà 40.

## Ìṣètò-ìrísí (Formatting)

Nǹkan Ọna-kika ń jẹ́ kí o ṣètò ìrísí dátà, bí fífi àlàfo kún un tàbí
fífi òdo kún un. Ó ń lo sintasi printf.

```
>> fmt := Ọna-kika tuntun: ['%06.0f'].
fmt mulo: 56. # o fun 000056
```

Ọna-kika kan lè ní ìyípadà (conversion) kan, ó sì gbọ́dọ̀ bá iye náà mu,
bí bẹ́ẹ̀ kọ́ ìwọ yóò gba àṣìṣe:

- `mulo:` pẹ̀lú ọ̀rọ̀ kan: `%s`
- `mulo:` pẹ̀lú nọ́mbà kan: `%f`, `%e`, `%g` tàbí `%a`
- `mulo-odidi:` pẹ̀lú nọ́mbà kan: `%d`, `%i`, `%o`, `%u`, `%x` tàbí `%c`

Àwọn iye láti inú ìbéèrè jẹ́ ọ̀rọ̀. Láti ṣètò ìrísí ọ̀kan gẹ́gẹ́ bí nọ́mbà,
kọ́kọ́ yí i padà:

```
fmt mulo: (ìbéèrè-http get: ['amount']) nọmba.
```

## Àwọn Olùkọ-koodu (Encoders)

Ọ̀pọ̀lọpọ̀ olùkọ-koodu àti olùtú-koodu ló wà.
Olùkọ-koodu url ń pèsè url kan sílẹ̀ fún lílò nínú HTML gẹ́gẹ́ bí ìjápọ̀ (link):

```
['https://example.com?q='] + (Server url-ṣe-koodu: ['a=6&b=1 2']).
```

Láti fi ohun tí olùmúlò tẹ̀ sínú HTML rẹ lọ́nà ààbò láìsí ewu ìkọlù
XSS, máa lo:

```
Server html-ṣe-koodu: ['<alailewu>'].
```

Ṣàkíyèsí pé ẹ̀rọ àwòṣe náà yóò máa ṣe html encoding nígbà gbogbo
bí o bá kọ sí àmì àyè kan. Nítorí náà, bí o bá ń lo ètò àwòṣe náà
o kò nílò láti lo èyí.

## Fífi ímeèlì ránṣẹ́ (Mailing)

Láti fi ímeèlì ránṣẹ́, lo ilé-ìkàwé mailtools.xo.

Àpẹẹrẹ:

```
Server múra.
Eto lo: ['mailtools.xo'].

>> e-imeeli := Imeeli-HTML tuntun.
>> img := e-imeeli so-mọ: ( Faili tuntun: ['myimage.png'] ).

e-imeeli
olùfiránṣẹ́: ['xo@xoscript.com'] orukọ: ['xo'],
sí: ( Akojọ tuntun ; ['xo2@xoscript.com'] ),
kókó-ọ̀rọ̀: ['xoxo'],
ara: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), fi-ránṣẹ́.

```



## Sísopọ̀ (Linking)

Nípa lílo ìfiránṣẹ́ sopọ:, o lè so ilé-ìkàwé òde kan mọ́
ètò rẹ nípa lílo libffi. Fún kúlẹ̀kúlẹ̀, wo orí nípa ffi.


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

A ń pèsè FFI ní ìbámu pẹ̀lú pẹpẹ/plugin nítorí pé ó
so mọ́ ìgbékalẹ̀ ètò abẹ́lẹ̀, ohun kan tí
ìpìlẹ̀ (core) kò yẹ kí ó ṣe.
Server plugin ń pèsè ìmúṣẹ ffi/blob tí ó bá ìlànà mu.
Láìyípadà, ìpìlẹ̀ ń sopọ̀ mọ́ pẹpẹ ibi-àfojúsùn
nípasẹ̀ stdin/stdout, àwọn iṣẹ́ i/o fáìlì díẹ̀ àti shell (Eto eto-iṣẹ:).
Ìṣọ̀kan àfikún ni ffi/blobs ń pèsè nípasẹ̀ àwọn plugin tí ó dá
lórí ohun-èlò bí server plugin.

FFI dúró fún Foreign Function Interface. Ó ń jẹ́ kí o lo àwọn iṣẹ́ tí àwọn ẹlòmíràn kọ ní
àwọn èdè ìṣètò mìíràn, tí a pèsè nípasẹ̀ àwọn fáìlì DLL, àwọn fáìlì SO, tàbí àwọn fáìlì Dylib. Àwọn wọ̀nyí lè
jẹ́ onírúurú iṣẹ́, ọ̀pọ̀lọpọ̀ iṣẹ́ ló sì wà nípasẹ̀ ọ̀nà yìí.
Ẹ jẹ́ ká bẹ̀rẹ̀ pẹ̀lú àpẹẹrẹ kan:

```
Server sopọ: (
 Akojọ tuntun ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Akojọ tuntun ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s tu-silẹ.
```

Àbájáde koodu yìí ni pé ìwọ yóò rí èyí tí ó tẹ̀lé e lórí ìlà àṣẹ (command line):
FFI has 3 letters.
Báyìí, ó ṣeé ṣe kí o máa rò pé, "Koodu yìí pọ̀ jù fún ohun tí ó rọrùn tó báyìí."
Mo fẹ́ sọ pé, ṣé a kò lè yanjú èyí pẹ̀lú àṣẹ Gui show kan ni? Ìdáhùn ni bẹ́ẹ̀ ni, láìsí àní-àní!
Ṣùgbọ́n èyí jẹ́ àpẹẹrẹ àfihàn lásán.
A sábà máa ń lo FFI fún àwọn iṣẹ́ tí ó díjú jù, ṣùgbọ́n àwọn wọ̀nyẹn kì í ṣe
àpẹẹrẹ rere, nítorí náà mo yan ohun kan tí kò ṣe pàtàkì.

Àwọn apá-ìfiránṣẹ́ fún method sopọ:

- Apá-ìfiránṣẹ́ #1: Fáìlì DLL tàbí SO tí o fẹ́ lò.
- Apá-ìfiránṣẹ́ #2: Iṣẹ́ inú fáìlì náà tí o fẹ́ sopọ̀.
- Apá-ìfiránṣẹ́ #3: Àkójọ kan pẹ̀lú orúkọ àwọn oríṣi dátà àwọn apá-ìfiránṣẹ́ iṣẹ́ náà.
- Apá-ìfiránṣẹ́ #4: Orúkọ oríṣi ìpadàbọ̀ iṣẹ́ náà.
- Apá-ìfiránṣẹ́ #5: Orúkọ nǹkan tí o fẹ́ so iṣẹ́ yìí mọ́ (bí kò bá sí, a ó ṣẹ̀dá rẹ̀
láìfọwọ́yí).
- Apá-ìfiránṣẹ́ #6: Ìfiránṣẹ́ tí a gbọ́dọ̀ so iṣẹ́ yìí mọ́.

Nínú àpẹẹrẹ lókè, a fẹ́ so iṣẹ́ printf láti inú libc.so. O lè rí orúkọ àwọn oríṣi
dátà nínú ìwé-àlàyé sọ́fútúwè tí ò ń sopọ̀ mọ́. Àwọn oríṣi tí ó wà ni:
void, pointer, float, double, int, uint, char, uchar, intX, àti uintX,
níbi tí X lè jẹ́ 8, 16, 32, tàbí 64.

Àwọn oríṣi wọ̀nyí tọ́ka sí iye byte tí a nílò láti fi dátà náà pamọ́. Fún printf, a ń sopọ̀ mọ́
nǹkan tuntun kan tí a ń pè ní Printf àti ìfiránṣẹ́ template:number:. O ń túmọ̀ iṣẹ́
òde náà sí èdè-àdúgbò XOScript ṣáájú kí o tó lò ó. Ìfiránṣẹ́ template:number: ń retí
buffer kan pẹ̀lú ọ̀rọ̀ àwòṣe gẹ́gẹ́ bí pàrámítà àkọ́kọ́ rẹ̀. A ń ṣẹ̀dá buffer yìí nípa lílo nǹkan Blob, èyí tí
ó ń jẹ́ kí o pín iranti (memory) fúnra rẹ. Ìwọ ni ó ní ojúṣe láti tú iranti yìí sílẹ̀ lẹ́yìn náà
pẹ̀lú ìfiránṣẹ́ tu-silẹ.

O lè kún blob iranti ní onírúurú ọ̀nà. Nínú àpẹẹrẹ wa, a kún un pẹ̀lú ọ̀rọ̀, nítorí náà a ń lo
ìfiránṣẹ́ utf8: (UTF-8 jẹ́ ọ̀nà-ìkọ̀wé láti yí ọ̀rọ̀ padà sí àwọn byte). O tún lè kún blob kan pẹ̀lú
bytes:, nípa fífi àkójọ àwọn iye byte ránṣẹ́. Láti ka àkóónú blob kan, lo lati:gigun:.
Ìwọ yóò gba àwọn byte náà padà gẹ́gẹ́ bí àkójọ. O tilẹ̀ lè ṣẹ̀dá C-struct kan pẹ̀lú Blob nípa lílo
ìfiránṣẹ́ struct:, nípa fífi ìtẹ̀léra àwọn oríṣi C ránṣẹ́. Èyí lè pọn dandan nígbà tí a bá ń pe iṣẹ́ C
kan nínú ilé-ìkàwé sọ́fútúwè òde tí ó ń retí pointer sí struct kan.

{warning}
O ní láti tú àwọn blob sílẹ̀ fúnra rẹ.
Olùkó-ìdọ̀tí (garbage collector) kò ní pa àwọn blob rẹ́.
{/warning}

Níwọ̀n bí a ti lè pàṣípààrọ̀ àwọn blob pẹ̀lú àwọn iṣẹ́ òde láti inú àwọn ilé-ìkàwé,
a kò lè kó wọn kúrò láìfọwọ́yí (wọ́n lè ṣì wà ní lílò lọ́wọ́ àwọn
iṣẹ́ òde tàbí àwọn iṣẹ́ òde wọ̀nyí lè fẹ́ tú wọn sílẹ̀
fúnra wọn). Nítorí náà, o ní láti tú àwọn blob sílẹ̀ fúnra rẹ bí ó bá pọn dandan.

Láti tú blob kan sílẹ̀, lo:

```
blob-mi tu-silẹ.
```

Láti tú struct kan sílẹ̀, lo:

```
struct-mi tu-struct-silẹ tu-silẹ.
```

Nítorí náà, fún struct kan, o nílò láti fi ìfiránṣẹ́ méjì ránṣẹ́: tu-struct-silẹ àti tu-silẹ láti
tú ìdìpọ̀ iranti náà sílẹ̀.

@api_Blob_fficonnect
