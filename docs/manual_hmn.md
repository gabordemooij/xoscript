# Cov hauv paus

> **Phau ntawv qhia no tau txhais los ntawm lub tshuab. Ib tug neeg uas hais thiab sau tau hom lus no yuav tsum kuaj seb puas muaj qhov yuam kev.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Zoo siab txais tos rau XOScript
Txoj haujlwm XOScript xav tsim ib hom lus sau script uas yooj yim thiab kuaj xyuas tau.
Yooj yim tsis tas txhais tias siv tau sai.
Ib hom lus sau program uas koj twb paub lawm tej zaum yuav siv yooj yim dua XOScript.
Ntawm no, kev yooj yim txhais tau lwm yam:
yog muaj peev xwm xav tau tag nrho tus qauv ntawm hom lus thiab nws tus cwj pwm hauv koj lub siab.

XOScript tau tsim kom nkag tau rau hauv koj lub taub hau.
Nws cov qauv sau lus thiab tus naj npawb ntawm cov tswv yim yog txhob txwm ua kom me.
Tsis muaj class; cov yam khoom (object) txuas ntxiv tau ncaj qha.
Cov yam khoom raug xa los ntawm reference, kev luam yuav tsum ua kom meej,
thiab cov haujlwm (function) tsuas muaj ib qho chaw tawm xwb.

Qee yam kev xaiv no txawv heev ntawm cov hom lus uas neeg siv ntau.
Piv txwv, XOScript tsis muaj type system, thiab siv dynamic scoping.
Cov lus (message) uas tswj tsis tau raug tsis quav ntsej es tsis tsim ib qho exception.
Cov kev xaiv no muaj qhov tshwm sim thiab tsis yog los tshem tawm txhua qhov yuam kev.
Lawv yog los khaws tus qauv hauv paus ntawm hom lus kom me thiab sib xws.

XOScript kuj hloov tau mus rau ntau hom lus, ua rau sau tau cov cai lag luam
ua ib hom lus ntuj thiab tej zaum qhia tau rau cov neeg uas tsis yog kws thev naus laus zis.

Kev kuaj xyuas tau txhais tias siv tib lub tswv yim no rau qhov kev tsim (implementation).
Lub runtime sau ua C, nrog ib lub lexer, parser thiab tree walker me me uas sau tes.
Lub tsev qiv ntawv txheem thiab lub runtime feem ntau zoo ib yam li cov qauv ntawm hom lus,
ua rau kev sib txuas ntawm XOScript code thiab nws qhov kev tsim yuav luag ncaj qha.

Cov kev sim kuj txuas ze nrog cov ntaub ntawv qhia.
Txhua method yuav tsum muaj ib qho kev sim uas muab tso tau rau hauv phau ntawv qhia,
pab kom cov ntaub ntawv qhia thiab qhov kev tsim sib xws.

XOScript tsis yog los sib tw nrog cov hom lus uas neeg siv ntau ntawm
cov yam ntxwv lossis kev paub zoo. Nws tshawb nrhiav ib lub hom phiaj txawv:
ib qho chaw sau program uas tus kws sau program to taub tau tag nrho.

Kev cia siab yog tias ib hom lus me thiab ib qho kev tsim
me ua rau to taub tau software
txij ntawm byte mus rau yam khoom, txij ntawm syntax mus rau runtime, thiab sau tau code nrog
kev ntseeg siab vim koj to taub ob qho tib si, qhov tshwm sim hauv
script thiab qhov tshwm sim hauv qab.

Cov qauv tsev ntawm ib qho kev teeb tsa xoscript server
yooj yim, tab sis hloov tau yooj yim.

{{architecture.png}}

Txhawm rau siv xoscript ua ib hom lus server, koj yuav tsum nruab
lub server plugin rau hauv ib lub folder hu ua /mods/server. 

Qhov no yog vim peb nyiam
cais lub hauv paus ntawm hom lus ntawm cov yam ntxwv tshwj xeeb rau server,
tsis zoo li PHP lossis Python. Txwv tsis pub peb yuav tsum xa
tag nrho txhua yam rau txhua tus neeg tsis muaj laj thawj, uas yog ruam xwb.
Koj kuj nruab tau lwm cov module yog tias koj xav tau. Lub system hloov tau
yooj yim heev.

Tsis tas li ntawd, qee cov haujlwm zoo dua yog sau ua hom lus script
nws tus kheej, xws li templating thiab kev tswj session, yog li ntawd peb kuj
xa cov tsev qiv ntawv template.xo thiab webtools.xo los pab koj.
Laj thawj rau tag nrho cov no yog tias peb tsis paub tias koj xav
siv xoscript li cas. Koj siv tau nws ua ib hom lus script rau sab server,
tab sis kuj siv tau rau GUI, cov khoom siv embedded lossis tsuas yog batch processing xwb.
Txawm tias koj siv nws ua ib hom lus script rau sab server (uas yog
ib qho ntawm cov kev siv tseem ceeb tam sim no), koj tseem yuav xav
siv lwm lub template engine lossis lwm lub session handler.
Peb yog leej twg los txiav txim tias koj yuav tsum siv peb li?

Ib qho txiaj ntsig ntawm kev siv peb lub template engine yog tias
koj tsis tas kawm lwm hom syntax los tsim cov template.
Lub template engine uas los nrog xoscript cais 100%
ntawm kev nthuav qhia thiab kev xav (logic). Es tsis txhob siv syntax
template tshwj xeeb, nws tsuas siv ib lub system cim qhov (slot marker) uas hloov tau yooj yim heev xwb.
Yog xav paub ntxiv, saib tshooj Server.

Nco ntsoov tias, yog koj tsis xav siv lub template engine qub lossis
cov webtools qub, ces yeej paub lawm tias koj yuav tsum muab
koj tus kheej li.

Yog koj khiav koj lub webserver hauv ib lub chroot, jail lossis lwm hom sandbox,
koj kuj yuav tsum nruab cov khoom uas xo xav tau (dependencies) rau hauv qhov chaw ntawd, koj
pom tau tias xav tau cov tsev qiv ntawv twg los ntawm kev siv ldd (saib lub manpage ntawm Linux lossis BSD).
Yog koj xav siv cov lus txib shell hauv koj cov xo-script, kuj luam ib lub shell
(xws li bash lossis ksh) mus rau qhov chaw no.

Peb kuj xav qhia tias peb muab kev sib haum nrog cov version qub (backward compatibility) los ua qhov tseem ceeb heev.
Txawm muaj ib qho yam ntxwv tshwj xeeb rau kev sib haum nrog cov version qub hu ua
'version'. Feem ntau, peb lub hom phiaj yog kom koj cov code khiav tau mus ib txhis. Yog li ntawd, koj yuav
tsis tas hloov koj cov code kom tseem sib haum nrog cov version tshiab
ntawm xoscript. Peb lub hom phiaj yog: sau ib zaug, khiav mus ib txhis.

Cov seem ntawm phau ntawv qhia no yog los piav qhia kom ntxaws txog hom lus
sau program xoscript. Kev sau script rau server tau piav hauv tshooj
hu ua Server. Yog koj yog ib tug kws tsim software uas muaj kev paub, tej zaum koj yuav xav
hla ob peb tshooj vim qee tshooj piav ntxaws dhau lossis
zoo ib yam li kev sau program feem ntau. Yog li ntawd, rau cov neeg
uas twb muaj kev paub nrog ntau lwm hom lus sau program lawm,
nej zoo dua yog siv phau ntawv qhia no ua ib phau ntawv siv los tshawb (reference).

## Teeb tsa Linux

Rub apache2 thiab mariadb los:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Rub xoscript los.
Hloov X nrog tus naj npawb version uas raug!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Luam cov ntaub ntawv mus rau lub webroot thiab /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Kho koj lub apache2 config:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Hloov Virtualhost nrog:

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

Tsim ib nplooj ntawv sim:

```
sudo nano /var/www/html/test.xo
```

thiab sau ib qho program sim me me:

```
#!/bin/xo
Server npaj.
Kev-pab-cuam-khoos-phis-tawj siv: ['webtools.xo'].
>> web := Ntaub-ntawv-Web tshiab.
web tso-tawm: ['Hello World'].
```

Cia apache2 khiav koj qhov program los ntawm CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Rov pib apache2 dua:

```
sudo systemctl restart apache2
```

Mus rau koj nplooj ntawv sim hauv lub browser:

```
http://localhost/test.xo
```

Koj yuav tsum pom:

```
Hello World
```


## Teeb tsa OpenBSD

Kho /etc/httpd.conf, ntxiv:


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

Yog koj xav siv SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Txhawm rau tiv thaiv kev sib pauv yuam sij ntawm quantum,
xaiv lub mlkem cipher:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Ntxiv lub xo binary thiab cov mods, nrog rau txhua yam dependencies rau hauv
lub chroot (nrhiav nrog ldd).

## Khiav cov piv txwv


Txhawm rau khiav ib qho ntawm cov program piv txwv hauv pob khoom:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Piv txwv, txhawm rau khiav tus piv txwv FizzBuzz ntawm Linux:

```
./example.sh fizzbuzz Linux
```

Txhawm rau khiav tib tus piv txwv ntawm OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Txhawm rau khiav tus piv txwv nrog ib qho build huv:

```
./example.sh fizzbuzz OBSD clean
```

## Kev sim unit

Txhawm rau khiav cov kev sim unit:

```
./runtests.sh
```

Txhawm rau khiav cov kev sim unit tsis tas build (tsuas yog sim xwb):

```
./runtests.sh nobuild
```

## Build

Txhawm rau build los ntawm source ntawm Linux:

```
make clean
ISO="en" make
```

Ntawm OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Txhawm rau build lub server plugin ntawm Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Txhawm rau build lub server plugin ntawm OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Nyob zoo ntiaj teb

Tom qab nws tau xa tuaj rau koj lub computer lawm, koj rho tau cov ntaub ntawv tawm
thiab pib xo los ntawm kev siv cov lus txib no:

```
xo
```

Txhawm rau khiav ib qho XOScript, khaws qhov program ua ib qho ntaub ntawv los ntawm kev ntxiv -xo
ua lub npe kawg (tsis yuam). Ntxiv rau qhov ntawd, ntxig lub npe ntaub ntawv ntawm koj qhov program
tom qab cov lus txib XOScript:

```
xo myprogram.xo
```

Thaum koj khiav ib qho lus txib XOScript thiab siv koj qhov ntaub ntawv program ua
parameter, xo yuav nyeem thiab khiav koj qhov ntaub ntawv program.

{{note}}
Koj kuj pib tau koj qhov program los ntawm kev rub nws mus rau lub cim xo.
{{/note}}

{{warning}}
Ntawm qee lub system koj yuav tsum tso cai rau xo thauj cov tsev qiv ntawv
dynamic ua ntej.
{{/warning}}

Raws li kev coj noj coj ua, thawj qhov program hauv txhua hom lus sau program
tshiab yuav tsum yog ib qho kev hais lus nyob zoo rau lub ntiaj teb. Hauv XOScript, ib qho program
**Hello world** zoo li no:

@test598

Thaum cov ntawv no raug khaws rau hauv ib qho ntaub ntawv, piv txwv hello.xo, nws khiav tau
li no: .

xo hello.xo

Hello world


Koj pom tau cov txiaj ntsig ntawm qhov program hauv lub qhov rais dub saum toj no.
Thoob plaws phau ntawv qhia no, yuav siv tib txoj kev nthuav qhia no los qhia
cov txiaj ntsig.

{{note}}
Tawm sau nrog tus O loj.
Feem ntau cov yam khoom pib nrog ib tus ntawv loj
tshwj tsis yog nws ua haujlwm ua ib qho instance (tsis muaj method
ntawm nws tus kheej, tsuas muaj cov ntaub ntawv xwb). Qhov no zoo ib yam li kev cai class thiab instance
hauv lwm hom lus sau program.
{{/note}}


## Syntax 

XOScript yog ib hom lus sau program *object-oriented* *dawb huv*. Qhov no txhais tias
xoscript pom txhua yam ua ib yam khoom, yog li ntawd tsis muaj
lwm *hom ntaub ntawv* (data types). Muaj peb yam kev ua hauv paus
hauv ib qho program uas sau ua XOScript: *muab tus nqi*, *xa lus*
thiab *teb*. Kev sib pauv lus ntawm cov yam khoom yog qhov tseem ceeb tshaj plaws ntawm
ib qho program XOScript. Peb yam kev ua no tau qhia
hauv qab no:


Kev ua           | Piv txwv
--------------- | --------
muab tus nqi    |  \>\> x := 1. 
lus unary       | x lej-khub?.
lus binary      | 1 + 2.
lus keyword     | x los-ntawm: 0 ntev: 10.
teb             | <- answer.  


Tshooj no yuav qhia koj txog hom lus XOScript feem ntau
thiab piav txog nws cov ntsiab cai hauv paus. XOScript yog ib hom lus me thiab
tsim los ntawm peb yam kev ua (saib daim duab) uas hloov mus ua
kwv yees li rau txoj cai qauv sau lus. Qhov ntawd yog txhua yam koj xav tau los paub
hom lus kom txawj.

Tsis txhob txhawj yog tias tej yam tsis meej rau koj tam sim ntawd: txhua lub
pob zeb tsim tsev yuav raug tshawb hauv tshooj tom ntej (3) thiab cov cai hauv paus yuav
rov hais dua. Tab sis tshooj no feem ntau yog ib qho kev qhia
txog hom lus. Cov ntsiab cai hauv paus yuav raug piav luv luv
thiab qhia los ntawm ob peb tus piv txwv uas tsim nyog. Tej yam
ntxaws uas tseem tsis tau hais yuav piav tom qab.

Cov lus piav (comment) hauv XOScript pib nrog ib lub cim \#. Yog li ntawd kab hauv qab no
yuav raug tsis quav ntsej:

```
# qhov no tsuas yog ib lo lus piav qhia xwb
```

## Cov variable

Txhawm rau muab tus nqi
rau ib qho variable koj siv lub cim tshaj tawm variable: >>. Lub npe ntawm ib qho
variable muaj tau txhua lub cim tshwj tsis yog: <-, :=, qhov chaw khoob,
cov cim nres, cov cim comma, cov cim colon, cov cim hais lus [' '], thiab cov cim kaw ().
Tsis tas li ntawd, ib qho variable tsis muaj tau ntau kab. Thov nco ntsoov
tias ib qho variable pib tsis tau nrog ib tus lej lossis ib lub cim rho.

Cov no yog cov piv txwv ntawm cov variable uas siv tau:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['duas las'].
>> +plus := Tseeb.
>> lo-lus-zais-neeg-siv := ['Sst!'].
```

Cov variable uas siv tsis tau yog piv txwv li:


```
>> -123 := ['tus lej tsis zoo'].
>> password of neeg-siv := ['Zais Cia Kiag'].
>> password.of:neeg-siv := ['Zais Cia Kiag'].
>> ,x := 10.
```

{{note}}
Koj tsis tas escape ib tus cim twg
(suav nrog cov cim hais lus, cov cim hais lus ob npaug, cov ciam
kab-ntawv) hauv
ib qho string literal tsuav yog nws tsis
ua rau lub lexer tsis meej.
{{/note}}

Tom qab ib qho variable tau tshaj tawm lawm, nws siv tau dawb. Qhov no txhais tias
tsuas yog yuav tsum siv lub cim tshaj tawm thawj zaug
koj siv qhov variable (kev tshaj tawm).

Hais kom meej dua, koj pib muab tus nqi rau koj qhov variable
yam tsis tau tshaj tawm tsis tau *(x := 2)*, vim koj yuav tsum tshaj tawm qhov variable ua ntej *(\>\>
x := 2)*. Tab sis, thaum tshaj tawm lawm koj hloov tau nws tus nqi
yam tsis siv lub cim tshaj tawm*(\>\> x := 2. x := 3.)*.

Nco ntsoov tias yuav tsum muab ib tus nqi rau ib qho variable thaum
tshaj tawm. Txawv ntawm lwm hom lus sau program, koj tsis raug tso cai
tshaj tawm ib qho variable uas tsis muaj tus nqi. Nws tseem ceeb heev kom khi meej
txhua qhov variable rau ib tus nqi pib. Txawm li cas los xij, koj pib tau
qhov variable nrog yam khoom **Tsis-muaj-dabtsi**. Hauv qhov no, qhov variable suav tau
tias khoob *(\>\> x := None.)*. Luv luv, kev tshaj tawm ib qho
variable uas tsis muaj tus nqi pib yog tsis raug tso cai. Yog li ntawd,

```
>> x.
```

yog siv tsis tau thiab yuav muab ib qho lus yuam kev.

{{note}}
xoscript siv dynamic scoping rau cov variable, kom
paub ntxaws, saib tshooj Cov haujlwm.
{{/note}}


## Cov literal

XOScript pom txhua yam ua ib yam khoom; piv txwv li, txhua tus lej, kab ntawv
thiab cov code me me. Cov lej, xws li 1, 2, 100, -999 thiab 1,234 yog
cov yam khoom Lej. Txhua cov ntawv nyob nruab nrab ntawm cov cim hais lus ib leeg yog cov yam khoom
Kab-ntawv. Txhua cov code me me uas muab sau ua pawg nruab nrab ntawm cov cim kaw nkhaus {...} yog
cov yam khoom Haujlwm.

Literal         | Yam khoom hauv paus | Piv txwv
--------------- | ------------ | ----------
cov lej         | Lej          | 1,2,3... 
cov kab ntawv   | Kab-ntawv    | \['hello'\]
haujlwm         | Haujlwm      | { 1 + 2. }.
                
     
Cov yam khoom xws li cov lej thiab cov kab ntawv, yeej ib txwm muaj lawv keeb kwm los ntawm ib yam khoom
hauv paus. Piv txwv, txhua tus lej los ntawm yam khoom **Lej**. Txhua
cov kab ntawv los ntawm **Kab-ntawv** thiab txhua cov code me me los ntawm **Haujlwm**. Ua
ke, txhua yam khoom no los ntawm **Yam-khoom**, uas yog, qhov tseeb,
yam khoom hauv paus ntawm txhua yam khoom.


## Cov lus

Kev sau program hauv XOScript yeej yog
kev xa lus mus rau cov yam khoom. Txoj kev sau dav dav los xa ib qho lus mus rau
ib yam khoom yog li no:

```
<object> <message>
```

Txhawm rau nrhiav seb tus lej **2**, piv txwv, puas yog ib tus lej khub, cov
lus **lej-khub?** raug xa mus rau yam khoom **2**:

```
2 lej-khub?
```

Cov lus teb yuav yog **Tseeb** (dua ib zaug ntxiv, ib yam khoom). Cov lus uas tsis paub
feem ntau raug cov yam khoom tsis quav ntsej; yog li ntawd yuav tsis muaj qhov yuam kev. Qee cov yam khoom (piv txwv,
cov lej lossis cov kab ntawv) teb rau ib qho lus uas tsis paub raws li ib txoj kev uas tau teem tseg lawm
(yuav hais ntxiv txog qhov no tom qab).

Ib yam khoom txais tau peb hom lus. 

Hom            | Tus naj npawb ntawm cov argument
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Thawj, muaj cov **lus
unary**, saib piv txwv saum toj no, uas tsis muaj argument. Thib ob,
muaj cov **lus keyword**, uas muaj ib lossis ntau argument,
piv txwv li:

```
>> x := Lej ntawm: 1 thiab: 10.
```

Hauv qhov no cov lus **ntawm:thiab:** raug xa mus rau **Lej**, uas
yog yam khoom hauv paus ntawm txhua tus lej. Qhov tshwm sim yuav yog ib tus lej random
nruab nrab ntawm 1 thiab 10. Kawg, muaj cov **lus binary**, uas muaj
tsuas yog ib tus cim thiab ib qho argument:

```
2 + 3
```

Qhov no zoo li ib qho kev suav lej, tab sis qhov tseeb nws tsuas yog lwm qho lus xwb. Cov
lus **+** raug xa mus rau **2**, nrog argument **3** uas yuav xa rov qab
cov lus teb **5**. Cov lus binary sau tau yam tsis muaj lub cim colon.

Cov lus binary txuas ua saw tau:

```
>> x := 3 + 2 - 1.
```

Hauv daim code no **+ 2** raug xa mus rau yam khoom **Lej** **3** ua ntej, uas
muab yam khoom Lej **5**, tom qab ntawd **-1** raug xa mus rau tus
lej no. Cov neeg nyeem uas ua tib zoo saib yuav pom qhov txawv uas
txoj kev no qhia piv rau kev txiav txim ib txwm ntawm cov
operator hauv kev suav lej. XOScript tsis quav ntsej kev txiav txim ntawm kev suav lej kom
nws lub system lus sib xws. Yog li ntawd, qhov kev suav:

```
2 + 3 * 5 = 25
```

tsis yog 17.

Qhov no yog txhob txwm tsim li ntawd. Cov cim kaw siv tau los hloov kev txiav txim:

```
2 + (3 * 5) = 17
```

Feem ntau cov yam khoom xa lawv tus kheej rov qab ua qhov tshwm sim thaum teb rau ib qho
lus. Qhov no pab tau vim nws txhawb kom sib tham ntxiv nrog yam
khoom no los ntawm kev xa ib qho lus tom ntej rau nws:

```
Tawm sau-ntawv:
[' nyob zoo '] txiav-qhov-khoob tus-ntawv-loj.
```

```
NYOB ZOO
```

Ntawm no, ob qho lus raug xa mus rau yam khoom **Kab-ntawv**: **txiav-qhov-khoob**, ua raws
los ntawm **tus-ntawv-loj**.

Hauv daim code hauv qab no, yuav tsum siv ib lub cim comma los qhia
tias muaj ib qho lus tshiab tuaj. Yog tsis siv, XOScript yuav tsis meej.

```
Tawm sau-ntawv: ['Hello!'], kab-tshiab.
```

Thawj, cov lus **sau-ntawv:** raug xa mus rau lub cim xaum ua raws los ntawm
**kab-tshiab**. Yog tsis muaj lub cim comma, XOScript yuav xav tias koj xav xa
**kab-tshiab** mus rau **kab-ntawv** **Hello!**, uas yog ib qho kev ua tsis muaj txiaj ntsig.

Kev txiav txim ua cov lus yog li no: txij sab laug mus sab xis;
pib nrog cov lus hauv cov cim kaw, ua raws los ntawm cov lus unary. Tom qab ntawd,
cov lus binary thiab xaus nrog cov lus keyword. Saib tus piv txwv
hauv qab no:

```
Tawm sau-ntawv: 0.5 puag-ncig + (2 - 1), kab-tshiab.
```

XOScript yeej ib txwm nyeem txij sab laug mus sab xis: thawj, cov lus **sau-ntawv:**
raug xa mus rau Tawm thiab ua raws los ntawm cov lus **kab-tshiab**. Hauv
qhov argument nws tus kheej, XOScript nyeem txij sab laug mus sab xis, yog li ntawd **0.5 puag-ncig**
tom qab ntawd **+**.

{{note}}
Cov lus kab-tshiab ntxiv ib tus cim kab tshiab rau kab ntawv.
Lub npe ntawm cov lus no tau txais kev tshoov siab los ntawm cov system telegraph.
Cov lus hauv cov system telegraph 
feem ntau siv lo lus STOP los cim qhov kawg ntawm ib kab lus
(vim cov cim nres tsis ruaj khov lossis kim).
{{/note}}

Ntxiv mus, **puag-ncig** ua ntej **+**, vim nws yog ib qho
**lus unary**. Vim muaj cov cim kaw, **2 - 1** raug suav
ua ntej, tom qab ntawd **1** raug ntxiv rau qhov tshwm sim ntawm **0.5 puag-ncig** (1).

Tag nrho cov txheej txheem yuav muab qhov tshwm sim **2**, uas kuj yog cov lus teb
uas sau tawm. Tom qab lub cim comma yog cov lus kab-tshiab, uas txav tus cursor
mus rau ib kab tshiab. Tau kawg, txoj kev zoo tshaj plaws los to taub tag nrho kev txiav
txim ntawm cov program XOScript yog los ntawm kev xyaum.

Tsim nyog nco ntsoov tias hauv XOScript, txawv ntawm ntau lwm hom lus sau program,
cov qhov chaw khoob yog ib feem tseem ceeb ntawm nws syntax. Tshwj
xeeb thaum yog cov lus binary, cov qhov chaw khoob yuav ua rau
tsis meej. Yeej ib txwm siv ib qho chaw khoob tom qab ib qho lus binary. Koj txuas tsis tau
ib tus lej ncaj qha rau cov lus, piv txwv: 

```
3 + 2
```

txawv ntawm 

```
3 +2
```

Tus piv txwv thawj (**3 + 2**), xa cov
lus **+** mus rau tus lej **3**, nrog argument yog tus lej **2**. Qhov
tshwm sim, hauv qhov no, yuav yog **5**. Hauv tus piv txwv thib ob (**3 +2**) ,
cov lus unary **+2** raug xa mus rau tus lej **3**. Nyob ntawm
qhov xwm txheej qhov ntawd yuav muab ib qho tshwm sim txawv heev.

## Cov method uas tsis muaj

Kev xa ib qho lus mus rau ib yam khoom hu tus haujlwm uas tau
txuas rau yam khoom no nyob rau hauv lub npe lus ntawd. Yog koj xa ib qho lus
uas tsis to taub, yam khoom uas txais yuav tsis quav ntsej koj cov lus
thiab xa ib qho reference rau nws tus kheej rov qab hloov chaw kom sib txuas lus ntxiv.
Qhov no hu ua tolerant message passing (kev xa lus zam txim).

Piv txwv:

```
Tawm sau-ntawv: Yam-khoom blah, kab-tshiab.
```

Qhov no yuav tsis muab qhov yuam kev. Nws tsuas yuav luam cov ntawv **Yam-khoom** tawm xwb.


## Kev tswj kev ntws

Hauv XOScript tsis tas yuav muaj cov cai qauv sau lus cais rau *loop* thiab
*if*. Ib qho if-statement tsuas yog ib qho lus **tseeb:** lossis **cuav:** yooj yim
mus rau ib yam khoom **Tseeb** lossis ib yam khoom **Cuav**:

```
2 lej-khub? tseeb: {
	Tawm sau-ntawv: ['Ob yog ib tus lej khub'], kab-tshiab.
}.
```
Hauv tus piv txwv dhau los, cov lus **tseeb:** raug xa mus rau **Tseeb**, (cov
lus teb rau lo lus nug: 2 puas yog ib tus lej khub?) Ua argument ib daim
code ntxiv raug xa nrog: ib yam khoom **Haujlwm**. Tus haujlwm no sau rau
saum lub screen tias 2 yeej yog ib tus lej khub.

Kuj tsis tas yuav muaj cov cai sau cais rau ib qho *loop*. Txhawm rau
khiav ib daim code peb zaug, tsuas yog xa **\*** nrog argument
**3** mus rau **Haujlwm** ntawd:

@test5

Hauv daim code no **i** yog tus index. Yog li ntawd thawj zaug uas Haujlwm
raug khiav, **i** sib npaug 0, zaum tom ntej uas nws raug khiav, **i** = 1 thiab
lwm yam.

Cia peb xav txog lwm tus piv txwv. Thaum yuav tsum luam ib daim ntawv hloov
txij *kJ* (kilojoule) mus rau *kcal* (kilocalorie) ib kauj ruam 100,
saib hauv qab no rau txoj kev sau uas raug:

@test599

Ntawm no, tus naj npawb ntawm kab tam sim no raug xa mus rau parameter
**:line**. Thaum pib ntawm ib tus haujlwm, cov parameter ntawm tus haujlwm raug
teev tseg. Cov parameter uas tsis siv tseem khoob (**Tsis-muaj-dabtsi**). Cov parameter
yeej ib txwm nyob thaum pib ntawm tus haujlwm, ncaj qha tom qab thawj lub
cim kaw nkhaus thiab muaj ib lub cim colon nyob ua ntej.

Cov lus **thaum-lub-sij-hawm:**, yog kev sib xyaw ntawm ib qho *loop* thiab ib qho *mob (condition)*.
Ob tus haujlwm txuas tau ua ke siv cov lus **thaum-lub-sij-hawm:**. Tus haujlwm uas txais
yuav txuas ntxiv khiav kom txog thaum tus haujlwm tom qab lub cim colon muab ib qho tshwm sim
tsis zoo. Piv txwv:

@test600

Hauv daim code saum toj no **1** raug ntxiv rau **x** tsuav yog
**x** tsawg dua **5**. Thaum qhov no tsis muaj tseeb lawm, tus haujlwm
thib ob yuav teb nrog **Cuav**, yog li ntawd, kev khiav ntawm
thawj tus haujlwm yuav xaus. Nco ntsoov tias **x** tau teev tseg sab nraum
tus haujlwm thiab yog ib qho variable thoob ntiaj teb (global). Yog xav kawm ntxiv txog cov cai scoping,
saib tshooj txog Cov haujlwm.

## Kev ntxig rau hauv kab ntawv

Daim ntawv teev *kJ/kcal* ua tau kom zoo
nkauj dua. Zoo dua, daim ntawv teev yuav zoo li no:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Thaum koj hloov cov txiaj ntsig uas koj nyiam mus ua ib qho template, nws txoj kev sau
yuav yog:

```
number1 kJ ➞ number2 kcal
```

Qhov no txhais tias **number1** sawv cev rau tus nqi kJ thiab **number2** rau
tus nqi kcal. Qhov no yog txoj kev uas kev ntxig rau hauv kab ntawv ua haujlwm hauv XOScript. Tsis
tas yuav muaj cov cai qauv sau lus cais rau qhov no hauv XOScript. Tsuas yog xa
lo lus uas yuav tsum hloov mus rau cov ntawv nrog cov ntawv hloov chaw
ua argument:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Qhov tshwm sim:

```
100 kj ➞ 23.9 kcal
```

Txoj cai hloov no siv tau rau txhua qho lus uas tsis tau teev tseg uas raug txais
los ntawm ib yam khoom **kab-ntawv**. Txhua qho lus uas yam khoom **kab-ntawv**
tsis paub, yuav raug txhais li no: *hloov cov ntawv ntawm cov lus
nrog cov ntawv hauv qhov argument ntawm cov lus.* Koj hloov tau
qhov program li no:


@test601


Txhawm rau zam kev tsis meej txog cov lus twg siv tau lossis siv tsis tau ua
kev hloov, zoo tshaj plaws yog siv ib lub cim template xws li &lt; &gt;
rau cov ntu ntawv hauv template uas
yuav tsum hloov.

## Cov nqi xa rov qab

Txhawm rau teb ib qho lus siv lub xub xa rov qab
(*<-*). Tus piv txwv hauv qab no qhia txog yuav tsim ib txoj haujlwm li cas
los suav ib feem pua:

@test602

Tom qab txoj haujlwm tau teev tseg thiab muab rau qhov variable **percentage**,
cov lus **siv-rau:thiab:** raug xa nrog cov argument **100** thiab **7**.

Qhov no yuav khiav txoj haujlwm rau **100** thiab **7**, piv txwv li, 7% ntawm 100.
Siv lub xub xa rov qab, cov lus teb raug xa rov qab los ntawm txoj haujlwm
mus rau qhov program tseem ceeb.

## Kev txuas ntxiv

Txawm hais tias cov code no siv tau, nws muaj ib qho tsis zoo
vim yuav tsum nco qhov kev txiav txim ntawm cov argument. Yog li ntawd, vim li cas ho tsis
sau nws li no: *7 percent of: 100 *? Qhov ntawd yuav zoo li
*ntuj* dua. Txhawm rau ua kom qhov no ua tau, peb yuav tsum hloov yam khoom niam txiv ntawm
**7**, uas yog yam khoom **Lej**, kom nws to taub cov
lus **percent of:**. Qhov no ua tau los ntawm kev xa **thaum-tuaj:ua:** mus rau
yam khoom Lej, li no:

@test603

Vim feem pua, hauv qhov no, yog tus lej nws tus kheej, peb xa mus rau tus-kheej,
lo lus tseem ceeb *tus-kheej*. Luv luv, lub cim tus-kheej txhais tias: *xa cov
lus no mus rau kuv tus kheej*. 

# Cov yam khoom

{{messages}}

Dhau ntawm kev kho thiab txuas ntxiv cov yam khoom uas twb muaj lawm, koj kuj tsim tau
cov yam khoom tshiab koj tus kheej tsuas yog xa cov lus **tshiab** xwb. Xav tias koj
xav tsim ib yam khoom daim nqi (invoice) uas yuam kom muaj kev txiav txim
tus naj npawb, yog li ntawd, koj yuav tsum muaj ib yam khoom daim nqi ua ntej.

Paub tias txhua yam khoom los ntawm lwm yam khoom, uas, ua ke,
thaum kawg los ntawm yam khoom hauv paus ntawm txhua yam khoom hu ua Yam-khoom,
yuav tsum xaiv seb koj yam khoom tshiab yuav tsim los ntawm
yam khoom twg ntawm cov ntawd. Koj yam khoom tshiab tau txais tag nrho cov yam ntxwv ntawm
yam khoom uas nws tsim los ntawm, yog li ntawd, yam khoom uas cov lus **tshiab**
tau xa mus rau thawj zaug.

Hauv tus piv txwv no nyiam ib yam khoom uas nruab nrab, ib yam uas tsis muaj
ntau yam ntxwv tau txais los. Qhov no ua rau xaiv tau yooj yim, vim hauv qhov
no yam khoom tshiab tsim tau los ntawm yam khoom hauv paus nws tus kheej uas yog
**Yam-khoom**. Txoj kev sau ntawm lub system daim nqi uas xav tau yuav zoo li
no:

@test604

Tus naj npawb daim nqi tam sim no raug khaws rau hauv yam khoom, yog vim li no thiaj muaj
lo lus tseem ceeb **nws-li** nyob ua ntej nws. Qhov no hu ua ib qho *property* (yam ntxwv);
yuav piav ntxaws ntxiv tom qab.

Qee lub lag luam nyiam muab lub xyoo ntxig rau hauv cov naj npawb
daim nqi. Hauv qhov no, koj tsim tau ib yam khoom daim nqi tshiab los ntawm ib yam
khoom daim nqi qub, tab sis uas muab txoj kev rau tus neeg siv
nkag ib lub xyoo uas teev tseg:

@test605

Tsis tas yuav sau qhov kev tsim rau cov lus **lej**
dua, vim nws tau txais los ntawm **yam khoom
daim nqi** uas sau dhau los lawm; yog li ntawd, cov code qub rov siv tau. XOScript tsis muaj cov tswv yim
xws li class thiab lwm cov tswv yim cuam tshuam. Qhov no txhais tias cov yam khoom
tsuas yog txais tau los ntawm lwm cov yam khoom xwb, kuj hu ua *prototypical
inheritance* (kev txais los ntawm qauv thawj).

Tam sim no, rov qab mus rau cov property. Cov property ntawm yam khoom tsuas yog mus cuag tau
los ntawm *sab hauv ntawm tsev neeg yam khoom* xwb, yog li ntawd cov property no
lwm cov yam khoom pom tsis tau.

Txawv ntawm lwm hom lus sau program, txhua cov property ntawm cov yam khoom
tsuas yog pom tau los ntawm yam khoom uas tau tsim lub property thiab los ntawm
cov yam khoom uas los ntawm nws xwb. 

Ib txoj kev uas neeg siv ntau yog siv ib yam khoom ua ib hom *daim phiaj xwm* (blueprint),
uas yog, piv txwv, qhov xwm txheej nrog cov daim nqi uas tau piav dhau los.
Lwm tus piv txwv zoo yog **Point**. Cia peb hais tias koj tsim ib qho
program computer uas suav siv cov ntsiab (point) saum daim ntawv qhia chaw. Koj
tsim tau yam khoom **Point** uas muaj cov property ntawm ib qho
x-coordinate thiab ib qho y-coordinate, uas yuav muab rau
lub ntiaj teb sab nraud siv los ntawm cov lus:

@test606

Cov lus **=** piv ob lub ntsiab siv cov lus **thiab:**. Qhov
kev piv thawj muab ib qho **Tseeb** lossis ib qho **Cuav**. Cov no yog cov yam khoom
boolean. Thaum koj xa cov lus **thiab:** mus rau ib yam khoom Tseeb, thiab
yam khoom argument tom qab lub cim colon kuj yog **Tseeb**, ces koj yuav
txais cov lus teb dua yog **Tseeb**. Thaum ib qho twg yog **Cuav**, koj yuav
txais cov lus teb **Cuav**. Nco ntsoov tias ib lub ntsiab nyeem tsis tau cov coordinate ntawm
lub tod. Yuav tsum xa ib qho lus mus rau lub ntsiab tod los nug
cov ntaub ntawv no: **x-coordinate** thiab **y-coordinate**. Vim tias, raws li
tau piav lawm, cov property tsuas yog nqa tau los ntawm sab hauv
tsev neeg yam khoom nws tus kheej xwb. 

Nco ntsoov tias cov lus **=** siv ntawm no los ua qhov kev piv
lub ntsiab. Ib yam nkaus, siv tau lwm cov lus, xws li:
**is:** lossis **equal:**, tab sis rov siv tus cim **=** zoo li
tsim nyog hauv qhov no.

## Kev txais qub txeeg

Koj rov siv tau cov code uas sau dhau los lawm los tsim ib qho kev txheeb
ntawm cov yam khoom. Piv txwv:

```
>> Tsiaj := Yam-khoom tshiab.
>> Dev := Tsiaj tshiab.
>> Poodle := Dev tshiab.
```

Hauv qhov no, **Dog** txais tag nrho tus cwj pwm thiab cov property
ntawm **Animal** thiab, ua ke, yam khoom **Animal** txais tag nrho tus cwj pwm ntawm
**Yam-khoom**, yam khoom hauv paus ntawm txhua yam khoom.


## Kev hloov dua (overriding)


Hauv tus piv txwv hauv qab no ib hom daim teev tshiab raug tsim:
**Combination**, uas txhua yam hauv nws yuav tsum tsis sib xws. Cov
haujlwm ntawm daim teev raug rov siv los ntawm kev txais qub txeeg:

@test607

Saib seb **red** thib ob raug tshem tawm ntawm daim teev li cas.

Qee zaum, tej zaum yuav tsum hloov dua tus cwj pwm ntawm ib yam khoom.
Piv txwv, thaum ntxiv cov lej thiab yuav tsum xav txog cov chav ntsuas.
Hauv tus piv txwv hauv qab no yam khoom **Size** raug
tsim. Yam khoom no xa rov qab ib tus lej uas, thaum lub sij hawm ntxiv, xav
txog chav ntsuas ntawm tus lej uas yuav ntxiv. Yam khoom **Lej**
kuaj seb puas yog *inches* lossis *foot*. Cov code program
yuav zoo li no:

@test608

## Kev hu nws tus kheej (recursion)

Hauv tus piv txwv dhau los, lub **cim** ntxiv raug hloov dua. Nco ntsoov
tias thaum kawg qhov kev ntxiv zaum kawg tseem yuav tsum ua, uas, qhov tseeb,
tshwm sim ntawm kab hauv qab no:

```
>> lo-lus-teb := tus-kheej + (lej x tus-sib-npaug).
```

Tam sim no, XOScript to taub li cas tias lub **cim** ntxiv no xa mus rau
txoj kev xav qub ntawm kev ntxiv?** Piv txwv, lwm txoj kev txhais
yuav yog tias XOScript yuav rov xa tib cov lus mus rau tib yam
khoom ntau zaus uas, ua ke, yuav ua rau muaj ib qho **loop tsis kawg**. Meej meej,
qhov no tsis yog lub hom phiaj. Thaum koj xa ib qho lus mus rau ib yam khoom,
uas yuav khiav tib cov code tiag tiag, XOScript yuav paub,
hauv qhov no, tias yog cov lus hauv qab uas raug hloov dua. Yog li ntawd, koj
qhov program yuav raug tiv thaiv tau tus kheej ntawm hom loop
tsis kawg no. Tab sis, thaum koj lub hom phiaj yeej yog khiav tib tus haujlwm los ntawm
tus haujlwm tam sim no, yuav tsum xa cov lus
**hu-nws-tus-kheej** ua ntej. Hauv qhov no, qhov tshwm sim yuav yog ib qho loop
tsis kawg. Tab sis muaj cov kev siv zoo rau cov haujlwm hu nws tus kheej, piv
txwv, xav tias koj xav suav tus factorial ntawm ib tus
lej. Hauv qhov ntawd, tsuas yog ntxiv cov lus **factorial** rau
Lej:

@test609

Qhov no xav tau kev hu nws tus kheej. Qhov tseeb, txoj haujlwm uas txuas rau
cov lus **factorial**, yuav tsum raug khiav dua hauv tus haujlwm ntawd.
Yog li ntawd, yuav tsum hu tus haujlwm factorial los ntawm hauv tus
haujlwm factorial nws tus kheej. Raws li txoj cai, XOScript yuav tiv thaiv txoj kev no,
vim muaj kev pheej hmoo yuav xaus rau hauv ib qho loop tsis kawg. Vim li no,
nws tseem ceeb heev kom muab lo lus **hu-nws-tus-kheej** tso ua ntej cov lus. Qhov
no yog ua kom XOScript paub tias nws yog koj
lub hom phiaj los khiav tib txoj haujlwm, thiab tias koj tsis tau ua yuam kev.

## Cov yam khoom zoo li class

Txawm hais tias xoscript tsis muaj class, kev ua raws li tus cwj pwm
zoo li class yog yooj yim heev. Tsuas yog hloov dua cov lus tshiab xwb.

```
>> Tsiaj := Yam-khoom tshiab.
Tsiaj thaum-tuaj: ['tshiab'] ua: {
	<- tus-kheej tshiab npaj.
}.

Tsiaj thaum-tuaj: ['npaj'] ua: {
	nws-li suab := ['?'].
	nws-li cov-ceg  := 4.
}.
```

Hauv daim code saum toj no, peb tsim ib yam khoom hu ua Animal.
Yam khoom no ua ib daim *phiaj xwm* rau txhua hom tsiaj
xws li dev thiab miv. Yam khoom niam txiv Animal sau
nrog tus A loj los qhia tias qhov no yog ib yam khoom zoo li class.
Tom qab ntawd peb hloov dua cov lus tshiab los ntawm kev sau peb tus kheej method tshiab.
Hauv qhov no nws xa cov lus tshiab mus rau tus-kheej, ua raws los ntawm cov lus
npaj. Vim xoscript thaiv kev hu nws tus kheej los ntawm qhov qub qhov no yuav tsis ua rau
muaj ib qho loop tsis kawg. Hloov chaw, nws yuav xa cov lus tshiab mus rau yam khoom
niam txiv (Yam-khoom) ua rau muaj ib qho instance tshiab ntawm Animal. Yog li ntawd peb tsim
ib yam khoom tshiab, raws li tib yam khoom uas peb tau tsim peb method tshiab rau.
Qhov no yeej siv tau zoo kawg. Tam sim no peb kuj xa cov lus npaj, qhov no ua kom
yam khoom Animal muaj cov nqi qub rau nws cov property. Los ntawm qhov qub
ib tug tsiaj muaj 4 txhais ceg thiab lub suab tsis paub (yog li ntawd thiaj muaj lub cim nug).
Txhawm rau tsim ib qho instance tshiab ntawm peb Animal, peb tsuas hais tau li no:

```
>> a := Tsiaj tshiab.
```

Tam sim no peb tau ib qho instance tshiab ntawm Animal nrog 4 txhais ceg, lub suab tsis paub thiab
ib qho method npaj. Ib yam li hauv lwm hom lus OOP peb kuj
txuas ntxiv tau peb Animal:

```
>> Dev := Tsiaj tshiab.
Dev thaum-tuaj: ['npaj'] ua: {
	tus-kheej npaj.
	nws-li suab := ['tsem'].
}.
```

Peb sim tau qhov no yooj yim los ntawm kev ntxiv ib qho method kab-ntawv:

```
Tsiaj thaum-tuaj: ['kab-ntawv'] ua: {
	<- nws-li cov-ceg kab-ntawv + nws-li suab.
}.
```

Cia peb muab txhua yam los ua ke:

@test13


Kev tsim ib yam khoom uas teem rau hauv ib qho xwm txheej pib, yog ib qho
teeb meem uas tshwm sim ntau. Xav tias yuav tsum tsim ib yam khoom **Rectangle**,
txhawm rau suav ncig ntug thiab thaj chaw. Ib txoj kev sau uas ua tau yuav yog:


```
>> Duab-plaub-fab := Yam-khoom tshiab.

Duab-plaub-fab thaum-tuaj: ['thaj-tsam'] ua: {
	<- nws-li qhov-ntev * nws-li qhov-dav.
}.
```

Meej meej, kev teem qhov ntev thiab qhov dav yog ib qho mob uas yuav tsum muaj ua ntej. Rau
lub hom phiaj ntawd, cov lus **ntev:** thiab **width:** ntxiv tau:


```
Duab-plaub-fab thaum-tuaj: ['length:'] ua: { :qhov-ntev
	nws-li qhov-ntev := qhov-ntev.
}.

Duab-plaub-fab thaum-tuaj: ['width:'] ua: { :qhov-dav
	nws-li qhov-dav := qhov-dav.
}.

```

Lub rectangle no siv tau li no:


```
>> duab-plaub-fab := Duab-plaub-fab tshiab length: 2, width: 3.
Tawm sau-ntawv: duab-plaub-fab thaj-tsam.
```

Tab sis, yog tsis nco teem qhov ntev thiab qhov dav pib,
yuav muaj ib qho lus yuam kev:

```
>> duab-plaub-fab := Duab-plaub-fab tshiab.
Tawm sau-ntawv: duab-plaub-fab thaj-tsam.
```

yuav muab qhov yuam kev hauv qab no:

```
Tsis pom qhov tseem ceeb:qhov-ntev
```

Txhawm rau tiv thaiv qhov no, zoo dua yog ib lub rectangle yuav tsum
yeej ib txwm muaj qhov ntev thiab qhov dav pib, piv txwv 0. Yog li ntawd, hauv qhov
no, yuav tsum **hloov dua** cov lus **tshiab**.

@test610

Yog peb hloov dua cov lus tshiab ces peb yeej ua raws li ib qho **class**.

Lub ntiaj teb ntawm XOScript muaj ntau yam khoom sib txawv, uas
koj qhov program siv tau txij thaum pib. Hauv cov tshooj tom ntej,
yuav piav txog tag nrho cov yam khoom hauv paus no.

## Cov snapshot

Koj khaws tau ib yam khoom (nrog rau nws qhov xwm txheej tam sim no) rau disk nrog:

```
kuv-yam-khoom save-as: ['saved.bin'].
```

Txhawm rau thauj yam khoom rov qab los ntawm disk:

```
>> kuv-yam-khoom := Yam-khoom load-from: ['saved.bin'].
```

Cov snapshot siv tau los khaws ib qho xwm txheej lossis los ua kom ceev dua.
Kev thauj ib qho snapshot zam kev lexing, parsing thiab kev teeb tsa application.
Tsis tas li ntawd, yav tom ntej, tej zaum yuav muaj cov txiaj ntsig kev ceev ntxiv
nrog cov snapshot, xws li kev ua kom zoo dua ntawm qee cov qauv lossis kev nrhiav thiab
kev ua kom zoo dua ntawm cov txoj kev uas siv ntau (hot paths).

{{warning}}
Cov snapshot yog ib qho yam ntxwv sim, tsis txhob siv nws hauv production.
Txhawm rau qhib cov yam ntxwv sim compile nrog -D EXPERIMENTS.
{{/warning}}


@test712

# Yam khoom Tsis-muaj-dabtsi

{{messages}}

Yam khoom Tsis-muaj-dabtsi
sawv cev rau qhov khoob, lossis zoo dua, qhov tsis muaj ntaub ntawv. Qee
zaum, koj yuav txais yam khoom no ua cov lus teb rau ib qho lus, thaum
qhov tshwm sim yog **tsis muaj dabtsi**. Lo lus nug tseem ceeb tshaj plaws
uas koj nug tau yam khoom **Tsis-muaj-dabtsi** yog: **Tsis-muaj-dabtsi?**. Cov
lus teb yuav yeej ib txwm yog **Tseeb**.

```
Tawm sau-ntawv: Tsis-muaj-dabtsi Tsis-muaj-dabtsi?.
```

qhov tshwm sim:

```
Tseeb
```

Txhua yam khoom uas tsis yog **Tsis-muaj-dabtsi** yuav teb nrog **Cuav**. Daim
code saum toj no tej zaum yuav zoo li me ntsis kev xav txog lub neej, tab sis yam khoom **Tsis-muaj-dabtsi**
yeej muaj cov kev siv tau tiag tiag heev. Piv txwv, koj
yuav txais yam khoom Tsis-muaj-dabtsi ua cov lus teb thaum koj nug txog ib qho
yam hauv daim teev uas tsis muaj. Koj kuj siv tau yam khoom Tsis-muaj-dabtsi
yog koj xav tshaj tawm ib qho variable, tab sis tseem tsis tau xav teev ib tus nqi
tam sim no. Hloov chaw, koj tsuas yog **muab** tus nqi tshwj xeeb **Tsis-muaj-dabtsi**. Hauv
XOScript tsis raug tso cai tshaj tawm ib qho variable uas tsis muaj tus nqi, xws li:


```
>> nqi.
```

Hloov chaw, koj yuav tsum sau li no:

```
>> nqi := Tsis-muaj-dabtsi.
```

@api_None_base

# Cov boolean

{{messages}}

Txawv ntawm feem ntau cov hom lus sau program uas neeg nyiam thaum lub sij hawm sau ntawv no,
XOScript tsuas muaj ib yam khoom Tseeb thiab ib yam khoom Cuav
xwb. Hais kom meej, txhua zaus koj sau, **Tseeb** nws tsis txhais tias
muaj ib yam khoom tshiab raug tsim. Hloov chaw, koj yeej ib txwm siv ib qho reference. Qhov no
txhais tias thaum koj sau li no:

\>\> x := Tseeb.

**x** xa mus rau yam khoom **Tseeb**. Cov code uas muaj mob thiab cov loop kuj
kuaj qhov reference no. Hauv XOScript, lub ntsiab lus ntawm **Tseeb** thiab **Cuav**
tsis ruaj. Qhov tseeb, ib qho program XOScript yuav ntxhov heev los ntawm
ib kab lus zoo li no:

Tseeb := Cuav.

Qhov tshwm sim ntawm cov kev ua zoo li no tsis tau teev tseg, tab sis nws tseem yog ib qho kev
ua uas siv tau thiab yog li ntawd raug tso cai raws cai. Ntxiv mus, muaj ib yam khoom
Boolean, uas yog yam khoom hauv paus ntawm ob qho tib si **Tseeb** thiab **Cuav**, vim ob qho
tib si los ntawm yam khoom hauv paus. Tab sis yam khoom Boolean nws tus kheej,
tsis muaj kev siv tau tiag tiag.

## Tej yam yuav tsum ceev faj

Ceev faj thaum siv **thiab:** thiab **lossis:**

```
Tawm sau-ntawv: (Cuav or: Tseeb or: Tseeb), kab-tshiab.
Tawm sau-ntawv: (Cuav lossis: Tseeb, lossis: Tseeb), kab-tshiab.
```

Muab

```
Cuav
Tseeb
```
vim cov lus **lossis:** tsuas txais 1 qho argument xwb. Cov lus thawj
xa **lossis:lossis:** mus rau Cuav, uas tsis muaj, yog li ntawd yam khoom tsis quav ntsej
cov lus thiab xa nws tus kheej rov qab (Cuav). Ntawm qhov tod tes, kab thib ob
xa **lossis:** ua raws los ntawm lwm qho **lossis:** (siv ib lub cim saw, piv txwv li ib lub cim comma: ,).


@api_Boolean_base

# Cov lej

{{messages}}

Txhua zaus koj sau ib tus lej, piv txwv 9, -10, lossis 3,12, tom qab
lub screen, XOScript yuav hloov cov lej no mus ua ib yam khoom **Lej**. Koj
xa tau cov lus mus rau yam khoom Lej no, lossis koj muab tau tus lej
rau ib qho variable thiab xa cov lus tom qab:

```
10 lej-khub?

>> kaum-duas := 10.
kaum-duas lej-khub?

```

Ob txoj kev sau siv tau. Yam khoom Lej teb rau cov
lus hauv qab no...

Feem ntau ntawm cov lus no piav tau lawv tus kheej thiab cia koj ua
cov kev suav lej lossis kev piv.

{{note}}
Nco ntsoov tias koj siv tau ≤ ≥ ≠ × thiab ÷ hloov lawv cov cim ASCII.
Qhov no nyob ntawm seb koj nyiam li cas.
{{/note}}

Qhov txawv ntawm cov lus suav lej binary (+) thiab
lawv cov keyword (ntxiv:) yog tias hom thawj yuav xa rov qab
ib tus lej tshiab, uas yog qhov tshwm sim ntawm kev suav, thaum hom
thib ob yuav hloov yam khoom nws tus kheej. Qhov no tau qhia hauv
tus piv txwv hauv qab no:

@test597

Hauv tus piv txwv saum toj no, b = 4 thiab a = 3. Nrog **ntxiv: 2** tus nqi
ntawm a raug tsa ntxiv 2, thaum **+ 3** tsim ib tus lej tshiab uas
sib npaug a + 3. Ib yam nkaus rau lwm cov kev suav lej, piv txwv,
kev khoo. Los ntawm kev siv lub cim khoo, koj yuav txais ib yam
khoom tshiab ua cov lus teb. Yog koj siv cov lus **khoo-nrog:**,
koj yuav khoo tus lej nws tus kheej.

Nrog cov lus **ntawm:thiab:**, piv txwv hauv: **Lej
ntawm: X thiab: Y**, koj yuav tau ib tus lej nruab nrab ntawm X thiab Y. Txoj
kev no, tsim tau txhua tus lej random:

```
>> a := Lej ntawm: 1 thiab: 10.
Tawm sau-ntawv: a, kab-tshiab.
```

Txij li version 1.4, lub tshuab tsim lej random uas muaj nyob hauv xoscript yog
ruaj ntseg raws li kev cryptography raws li peb paub zoo tshaj plaws.

Koj txuas tau ib qho **chav-ntsuas-lej** rau ib tus lej, piv txwv, **6
apples**. Txhua qho lus uas ib tus
lej tsis paub yuav raug suav tias yog ib qho chav-ntsuas-lej. Koj nqa tau qhov chav-ntsuas-lej ntawm
ib tus lej los ntawm cov lus chav-ntsuas-lej:

Ib qho chav-ntsuas-lej yog ib yam khoom Ntawv uas raug khaws nrog yam khoom
Lej. Qhov chav-ntsuas-lej kuj raug luam tawm tom qab tus lej thaum muaj ib qho
**sau-ntawv:**. Cov chav-ntsuas-lej siv tau los ntxiv cov nyiaj
ntawm ntau hom txiaj sib xyaw piv txwv. Thaum ntxiv cov nyiaj, koj nug tau
txog cov chav-ntsuas-lej. Tus piv txwv program hauv qab no qhia txog lub ntsiab
cai no los ntawm kev siv ib lub tshuab suav txiaj keeb kwm (vim tus nqi
pauv txiaj tseem ruaj khov zoo!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Cov kab ntawv

{{messages}}

Txhua zaus muab ib co ntawv tso nruab nrab ntawm **cov cim kaw plaub fab thiab cov cim hais lus** ['...'] ,
XOScript yuav tsim ib yam khoom kab-ntawv tshiab rau koj. Tab sis, ua
kom ntseeg tau tias koj siv cov cim hais lus raug. Lub cim hais lus thaum
pib ntawm cov ntawv txawv ntawm lub thaum kawg (qhov no cia koj
siv lub cim hais lus ib leeg yam tsis tas escape nws).

## UTF8

Cov kab ntawv hauv xoscript feem ntau muaj cov ntawv encode ua utf8. Txawm hais tias
raws li kev txawj ntse nws ua tau kom muaj cov ntsiab lus binary lossis tsis yog utf8 hauv
ib qho kab ntawv, pom zoo kom siv cov blob rau qhov ntawd. Cov blob
muaj los ntawm lub server plugin (saib tshooj ffi).
Feem ntau cov blob/ffi muaj
raws li plugin/platform, vim lawv txuas nrog lub platform
thiab architecture (ffi/blobs). Lub hauv paus ntawm hom lus script sim
nyob kom tsis cuam tshuam rau platform ntau li ntau tau.

## Kev hloov hom (casting)

Koj tsim tau ib daim qauv ntawm txhua yam khoom
nrog ib hom txawv los ntawm kev siv cov lus hauv qab no:

Lus | Qhov tshwm sim
------- | ------
lej  | Hloov mus ua ib tus lej
kab-ntawv  | Hloov mus ua ib qho kab ntawv
tseeb-los-cuav    | Hloov mus ua ib qho boolean
  
Cov cai hauv qab no **siv tau**:

lus  | Tsis-muaj-dabtsi      | Tseeb-los-cuav               | Lej                | Ntawv      | Lwm yam              
-------- | --------- | --------           | --------              | --------  | --------
tseeb-los-cuav     | Cuav     | tsis muaj                | 0→Cuav lwm yam→Tseeb     | Tseeb      | Feem ntau Tseeb
lej   | 0         | Cuav→0 Tseeb→1 | tsis muaj                       | ['n']→n | Feem ntau 1
kab-ntawv   | ['Tsis-muaj-dabtsi']  | ['Cuav']/['Tseeb'] | ['n']                 | tsis muaj       | Nyob ntawm

## Kev luam

Cov nqi hauv XOScript yeej ib txwm xa **los ntawm reference**. Hauv lwm hom lus
nws nyob ntawm hom nqi, hauv XOScript tsuas muaj ib txoj kev xwb,
los ntawm reference. XOScript yeej tsis luam ib tus nqi. Txhawm rau luam ib yam khoom,
koj yuav tsum xa cov lus **luam**. 

@test611

Ntawm no, tej zaum koj yuav xav tias qhov tshwm sim yuav yog Dolly, es tsis yog
Donny. Tab sis, qhov no tsis yog li ntawd vim ob lub npe xa mus rau tib yam
khoom. Thaum ua haujlwm nrog ib qho loop, muaj ib yam zoo sib xws tshwm sim:

@test612

Qhov tseeb, XOScript **yeej ib txwm** siv cov reference, yog li ntawd ntawm **:quantity**
qhov loop saum toj no kuj qhia qhov reference mus rau yam
hauv daim teev.

Txhawm rau luam ib yam khoom, koj yuav tsum teev qhov kev ua no
**kom meej**:

@test613

Los ntawm kev xa cov lus unary **luam** mus rau ib qho kab ntawv, yam khoom
xa rov qab ib daim qauv ntawm tib yam khoom kab ntawv ntawd. Luam tau cov yam khoom
Lej, cov yam khoom boolean, cov daim teev thiab cov dict ib yam nkaus.

Koj kuj teev tau koj tus kheej qhov kev tsim luam, qhov no txawm yog ib qho
yuav tsum ua yog koj tsim koj tus kheej cov yam khoom. Qhov kev
tsim luam qub rau ib daim teev ua ib daim qauv ntiav (shallow copy), nws tsim ib daim
teev tshiab nrog tib cov yam hauv.

@test614

Hauv qhov no, 4 tsuas raug ntxiv rau daim qauv xwb.
Tab sis, vim daim qauv yog ntiav, cov yam khoom hauv ob daim teev
yog tib yam.

@test615

Yog li ntawd yog peb ntxiv 2 rau txhua lub npe hauv daim qauv, daim teev
qub kuj raug cuam tshuam thiab.

Txhawm rau kho qhov no peb yuav tsum ua ib daim **qauv tob** (deep copy). Ib qho kev luam zoo li no
rau ib daim teev sau tau li no:

@test616

Tsis tas li ntawd, nco ntsoov cov lus hu-nws-tus-kheej, cov lus no yuav tsum
xa ua ntej cov lus luam.

Nws tseem ceeb heev kom nco ntsoov tias txawm hais tias ib daim qauv ntawm ib yam khoom
feem ntau zoo li yam qub, qhov tseeb, nws yuav
tsis yog tib yam li. Yam khoom hauv paus teev ib qho lus **equal:**,
uas siv tau los piv tus kheej (identity) ntawm cov yam khoom. Saib tus
piv txwv hauv qab no:

@test617

## Kev hloov tsis pom (implicit conversion)

XOScript siv **kev hloov tsis pom** los hloov cov yam khoom. Txhawm rau luam ib
daim teev rau saum lub screen, XOScript yuav, piv txwv, xa cov lus
*kab-ntawv* sab hauv mus rau daim teev. Qhov no pab tau zoo heev, thaum
koj xav luam ib daim teev ua ib daim teev cais los ntawm cov cim comma. Cov
lus *kab-ntawv* sau dua tau: 

@test620

@api_String_base
@api_Format_base


## Cov kab ntawv server

Cov yam ntxwv Kab-ntawv hauv qab no tau ntxiv los ntawm
lub Server plugin.

@api_String_server

# Cov haujlwm

{{messages}}

Koj muab tau cov code ua pawg nruab nrab ntawm { thiab }, ces nws dhau los ua ib tus haujlwm.
Hauv xoscript peb kuj siv lo lus txoj haujlwm (task) qee zaum lossis tsuas yog
daim code xwb.

Koj khiav tau ib tus haujlwm los ntawm kev xa cov lus *pib*.


```
{ Tawm sau-ntawv: 123, kab-tshiab. } pib.
```

Yog koj tus haujlwm txais cov argument, siv **siv-rau:**.

```
{ :a Tawm sau-ntawv: a, kab-tshiab. } siv-rau: a.
```

Kuj saib cov piv txwv hauv qab no.
Vim cov qauv tsev yooj yim, ib tus haujlwm tsuas muaj tau
ib qho chaw xa rov qab xwb. Txhawm rau zam kev ua haujlwm ntxiv lossis kev zes ntau dhau rau
cov mob, koj siv tau ib qho cov-txheej-txheem (uas zoo ib yam li siv
lub cim khoo nrog argument 1):

```
{
  (a = 1) tseeb: { x := 1. }, tso-tseg.
  (a = 2) tseeb: { x := 2. }, tso-tseg.
} cov-txheej-txheem.
```

Txoj kev no, (a = 2) yuav tsis raug ntsuas yog a = 1.
Tsis tas li ntawd, koj tsis tas yuav siv cov lus tseeb uas zes ua ke txoj kev no.
Txhua zaus koj pom tias koj tab tom zes cov mob, xav
txog cov lus cov-txheej-txheem. Tej zaum nws yuav ua rau koj cov code
nyeem tau yooj yim dua.


Ntawm no yog ib qho yam tseem ceeb yuav tsum ceev faj:

```
{
	Cuav cuav: {
		Tawm sau-ntawv: ['Xaus lub voj.'].
	}, tso-tseg.
	
	Tawm sau-ntawv: ['Tsis txhob qhia kuv.'].

} cov-txheej-txheem.

```

Hauv qhov no, cov ntawv 'Dont show me' yuav raug qhia.
Vim **tso-tseg** raug xa mus rau Cuav. Yog koj xav ua
ib qho tso-tseg, nws yuav tsum raug xa ua ib qho lus mus rau **Tseeb**.
 

```
{
	Cuav rov-qab tseeb: {
		Tawm sau-ntawv: ['Xaus lub voj.'].
	}, tso-tseg.
	
	Tawm sau-ntawv: ['Tsis txhob qhia kuv.'].

} cov-txheej-txheem.

```

Yuav ua haujlwm raws li xav tau.

## Cov exception

Cov exception tswj tau li no:

```
{ Hauj-lwm-ua 1 } txhom: { Hauj-lwm-ua 2 }, pib.
```

Koj kuj ua tau kom muaj ib qho yuam kev tshwm sim hauv koj qhov program txhob txwm; thiab
los ntawm kev ua li ntawd, qhib daim code tswj (handler). Qhov no ua tau los ntawm kev xa cov
lus **yuam-kev:** mus rau txoj haujlwm tam sim no raws li qhia hauv daim
duab tom ntej no:

```
{
txoj-haujlwm-no yuam-kev: ['Aiyaus os!'].
} txhom: { :kev-ua-yuam-kev
Tawm sau-ntawv: kev-ua-yuam-kev.
}, pib.
```

## Kev ntxig cov nqi

XOScript muab txoj kev rau cov haujlwm los ntxig cov nqi. Tam sim no, saib
txoj haujlwm hauv qab no:

```
>> kev-xa := {
	Ntawv-xov-xwm mus-cuag: nws-li recipient.
}.
kev-xa teem: ['recipient']
tus-nqi: ['info@recipient.org'].
kev-xa pib.
```


Daim duab no qhia ib txoj haujlwm xav xwb, uas xa ib tsab ntawv xov xwm
mus rau ib qho chaw nyob email lossis **tus neeg txais** (recipient). Tus neeg txais no ntxig tau
rau hauv txoj haujlwm, los ntawm sab nraud thiab ua ntej txoj haujlwm pib, los ntawm kev xa
cov lus **teem:tus-nqi:** mus rau txoj haujlwm. Los ntawm kev ua li ntawd, tus nqi ntawm
**recipient** raug teem ua ntej rau hauv txoj haujlwm. Tus nqi no kuj hloov tau
thiab txoj haujlwm ces khiav tau dua. Qhov no yog ib txoj kev pab tau thaum siv
cov yam khoom Task.

## Cov haujlwm khoob

Cov haujlwm khoob tsis raug tso cai. Raws li kev xav ib txoj haujlwm khoob yuav zoo li
no: **{}**, tab sis XOScript pom qhov no ua ib qho yuam kev ntawm hom lus. Yog koj
xav tshaj tawm ib txoj haujlwm khoob, koj siv tau yam khoom Tsis-muaj-dabtsi:

```
>> txoj-dej-num := Tsis-muaj-dabtsi.
```

Txawm hais tias, qhov no tsis yog ib txoj haujlwm tiag, tab sis yog ib yam khoom Tsis-muaj-dabtsi, cov lus pib
tseem xa tau:

```
>> lo-lus-teb := txoj-dej-num pib.
```

Qhov tseeb qhov no zoo ib yam li:

```
>> lo-lus-teb := Tsis-muaj-dabtsi pib.
```

Vim yam khoom **Tsis-muaj-dabtsi** tsis paub cov lus **pib**, nws
yuav xa nws tus kheej rov qab ua cov lus teb, ua rau cov lus teb dua yog **Tsis-muaj-dabtsi**.
Yog li ntawd, tsis tas yuav muaj ib txoj haujlwm khoob. Vim qhov kev tsim
zoo nkauj ntawm hom lus sau program XOScript, koj tsuas siv tau yam khoom Tsis-muaj-dabtsi
rau qhov no xwb.

## Dynamic Scoping

Thaum ib tus Haujlwm xav tau ib qho variable tab sis nrhiav tsis tau,
nws yuav kuaj cov variable ntawm tus Haujlwm uas **hu** nws,
thiab txuas ntxiv kuaj mus rau saum toj ntawm txoj saw Haujlwm.
Txoj kev nrhiav no mus ntxiv kom txog thaum nrhiav tau qhov variable.
Yog tseem nrhiav tsis tau qhov variable, ib qho lus yuam kev yuav tshwm. Txoj kev nrhiav ib qho
variable no hu ua **Dynamic Scoping**.

Txhawm rau qhia lub ntsiab cai no:

@test618

@api_Code_base

# Yam khoom hauv paus

{{messages}}

Yam khoom uas muaj npe **Yam-khoom** yog yam khoom hauv paus ntawm txhua yam khoom hauv
XOScript thiab muab cov yam ntxwv hauv paus ntawm hom lus. 

Cov lus uas xa ntau tshaj plaws
yog **thaum-tuaj:ua:**, uas nthuav cov haujlwm ntawm ib yam khoom. Cov
lus no raug txais los ntawm yam khoom hauv paus, uas yog li ntawd txuas
txoj haujlwm uas teev tseg rau cov lus, thiab los ntawm kev ua li ntawd nthuav yam khoom
uas los ntawm nws.

## Cov method txais txhua yam

Feem ntau yog koj xa ib qho lus uas tsis sib xws nrog
ib qho method hauv yam khoom, nws raug tsis quav ntsej. Tab sis, koj teev tau
cov uas hu ua **magic methods** lossis **catch-all** methods (cov method txais txhua yam) uas yuav
raug hu yog yam khoom tsis to taub cov lus.

Muaj 4 qho method txais txhua yam. Txhua qho lus sib phim nrog
ib tus naj npawb argument tshwj xeeb.

Lus txais txhua yam    | Tus naj npawb ntawm cov argument
-------------------- | -------------------
teb:             | 0
teb:thiab:         | 1
teb:thiab:thiab:     | 2
teb:thiab:thiab:thiab: | 3


@test619

## Cov lus los ntawm program

Es tsis txhob xa ib qho lus ncaj qha mus rau ib yam khoom, nws kuj
xa tau los ntawm ib qho variable. Txhawm rau ua li ntawd, koj siv cov lus
**lus:cov-nkag:**. 

@test396

@api_Object_base

# Cov daim teev

{{messages}}

XOScript paub ob hom kev sau ua ke (collection): *cov daim teev* thiab *cov dict*.
**Cov daim teev** yog kev suav cov yam khoom raws li ib qho *kev txiav txim ruaj*. Cov dict
tsis muaj kev txiav txim, hloov chaw, zoo li ib daim ntawv piav uas muaj ib tus yuam sij (lossis lo lus) thiab nws
tus nqi sib xws. Cov daim teev zoo ib yam li cov array (PHP, Java, C)
thiab cov list (Python). Cov dict zoo ib yam li cov associative array (PHP) lossis
dictionaries (Python) hauv lwm hom lus sau program. Txhawm rau tsim
ib daim Daim-teev tshiab sau:

```
>> fibonacci := Daim-teev tshiab.
```

Daim teev khoob no sau tau kom puv siv **ntxiv-tom-kawg:** :

```
fibonacci ntxiv-tom-kawg: 0.
fibonacci ntxiv-tom-kawg: 1.
fibonacci ntxiv-tom-kawg: 1.
fibonacci ntxiv-tom-kawg: 2.
fibonacci ntxiv-tom-kawg: 3.
fibonacci ntxiv-tom-kawg: 5.
fibonacci ntxiv-tom-kawg: 8.
fibonacci ntxiv-tom-kawg: 13.
```

Yog peb sau daim teev rau saum lub screen:

```
Tawm sau-ntawv: fibonacci, kab-tshiab.
```

Peb yuav pom:

```
Daim-teev ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Es tsis txhob siv ntxiv-tom-kawg koj kuj siv tau ; los ntxiv cov yam rau ib daim teev:


```
>> fibonacci := Daim-teev tshiab ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Cov cim semicolon (;) yog cov lus binary tag nrho uas muab ib tus
nqi rau hauv daim teev.

## Kev txuas ua saw

Xav tias koj muaj ib daim teev zoo li:

```
>> x := Daim-teev tshiab ; 1 ; 2 ; 3.
```

Yog koj xav rho tawm thawj yam thiab yam kawg, ces koj
cov lus yuav yog:

```
x rho-thawj rho-kawg.
```

Hmoov tsis zoo, txoj kev sau dhau los yuav ua haujlwm tsis raug. Cov
lus **rho-thawj** xa rov qab thawj yam ntawm daim teev, uas,
ua ke, yuav dhau los ua tus txais cov lus **rho-kawg**. Yog li ntawd, cov
lus **rho-kawg** tsis raug xa mus rau **x**, tab sis mus rau 1. Ib qho
kev daws teeb meem uas ua tau rau qhov no yuav yog tsim ob kab lus
cais, xws li: 

```
x rho-thawj.
x rho-kawg.
```

Tab sis, qhov no tsis yooj yim siv, tshwj xeeb thaum koj yuav tsum
rho tawm ntau dua ob yam. Yog li ntawd, XOScript muab ib qho
qauv lus lwm txoj kev rau cov xwm txheej zoo li no. Hauv cov
qauv lus **lwm txoj kev**, cov lus teb ntawm cov yam khoom raug tsis quav ntsej
thiab koj yuav tau yam khoom uas txais rov qab ua cov lus teb, txhua zaus.
Ib qho qauv lus **lwm txoj kev** pib los ntawm kev xa cov
lus **ua** mus rau ib yam khoom thiab qhov qauv lus **lwm txoj kev**
xaus tau los ntawm kev xa cov lus **tiav**. Hauv tus
piv txwv uas qhia, qhov no siv tau li no:

```
>> x := Daim-teev tshiab ; 1 ; 2 ; 3.
x ua rho-thawj rho-kawg tiav.
```

@api_List_collections

# Cov dict

{{messages}}

**Ob qho tib si Daim-teev thiab Phau-txhais-lus yog cov kev sau ua ke. Tab sis, txawv ntawm ib
daim teev, ib qho dict **tsis muaj** kev txiav txim. Lwm qhov txawv ntawm ob qho
yog tias ib qho dict muaj cov khub yam khoom. Ib yam khoom ua tus yuam sij (lossis
lo lus tseem ceeb) txhawm rau nrhiav lwm yam khoom. Ib tus piv txwv zoo ntawm ib
daim teev yog ib daim ntawv teev nqi, xws li:


```
>> daim-ntawv-zaub-mov := Phau-txhais-lus tshiab
	muab: ['£5'] rau: ['ncuav txiv apple'],
	muab: ['£6'] rau: ['ncuav zaub kas las'],
	muab: ['£3'] rau: ['fudge'].
```

Zoo ib yam li ib daim teev, cov lus muab:rau:
siv los ntxiv ib yam khoom rau ib daim teev. Qhov txawv yog tias, txawv ntawm
ib daim teev, ob yam khoom raug txuas ua ke. Yam khoom thawj yog, zoo ib yam
li ib daim teev, yam khoom uas koj yuav khaws rau hauv ib daim teev. Yam khoom
thib ob tsis yog nws qhov chaw hauv kev sau ua ke, tab sis yog tus **yuam sij**
uas ua rau nqa tau yam khoom dhau los rov qab tom qab. Luv
luv, ib qho dict ua haujlwm me ntsis zoo li ib phau txhais lus; yog li ntawd, los ntawm kev siv lo lus tseem ceeb
nrhiav tau lub ntsiab lus. Piv txwv, txhawm rau nqa los ntawm
daim teev saum toj no tus nqi ntawm ib qho fudge:

```
>> price := daim-ntawv-zaub-mov ntawm: ['fudge'].
```

Koj kuj siv tau txoj kev sau luv luv:

```
>> price := daim-ntawv-zaub-mov ? ['fudge'].
```

Yog cov yuam sij uas koj siv los khaws cov yam khoom tsis muaj qhov chaw khoob
(thiab tsis sib tsoo nrog lwm cov lus uas tau teev tseg lawm),
txoj kev sau tom ntej kuj siv tau:

```
>> daim-ntawv-zaub-mov := Phau-txhais-lus tshiab
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Tsis muaj kev tsis ntseeg tias txoj kev sau saum toj no nyeem tau ntuj me ntsis dua.
Txhawm rau nug tus nqi ntawm ib qho
fudge, txoj kev sau yooj yim hauv qab no siv tau:

```
>> price := daim-ntawv-zaub-mov fudge.
```

@api_Dict_collections

# Ntaub ntawv

{{messages}}

Yam khoom **Ntaub-ntawv** muab kev nkag mus rau lub file system yooj yim.
Koj siv tau yam khoom no los nyeem tag nrho cov ntaub ntawv rau hauv ib qho variable
ib zaug, lossis sau cov variable rau cov ntaub ntawv ib zaug. Kev nyeem ib kab zuj zus
kuj ua tau. Cov no yog cov kev ua file I/O uas neeg siv ntau tshaj plaws
hauv ib hom lus script. Cov kev ua ntaub ntawv siab dua xav tau
kev siv FFI los ntawm lub server plugin lossis ib lub IO plugin cais.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Hnub/Sijhawm

{{messages}}

Rau kev sawv cev sijhawm thiab hnub tim uas muaj qauv, XOScript siv
yam khoom **Lub-sijhawm**. Yog muab ib yam khoom Lub-sijhawm tshiab luam rau saum lub screen, hnub tim
thiab sijhawm tam sim no raug qhia:

```
Tawm sau-ntawv: Lub-sijhawm tshiab, kab-tshiab.
```

Tej zaum yuav muab ib yam zoo li:

```
2020-10-10 12:16:39
```

Kuj yooj yim nyeem txhua feem ntawm sijhawm. Yog li ntawd, piv
txwv, yog tsuas yog yuav tsum paub lub xyoo tam sim no xwb, cov lus
**xyoo** xa tau mus rau lub sijhawm thiab, ua ke, cov lus teb yuav yog ib
yam khoom Lej uas tsuas muaj lub xyoo xwb:

```
>> m := Lub-sijhawm tshiab.
Tawm sau-ntawv: m xyoo, kab-tshiab.
```

@api_Moment_system

# Program/StdOut

{{messages}}

Yam khoom Program sawv cev rau lub app uas tab tom khiav tam sim no. Yam khoom no
muab cov haujlwm los khiav cov lus txib system, muab cov program me ntxig rau,
nyeem cov argument thiab lwm yam. Txhua tus haujlwm uas cuam tshuam nrog system.

## StdOut

Tawm yog yam khoom tso tawm txheem (standard output). Nws muaj ob qho method tseem ceeb:
**sau-ntawv:** thiab **kab-tshiab**. Cov lus sau-ntawv: siv los xa ib qho kab ntawv
mus rau stdout, cov lus kab-tshiab luam ib tus cim kab tshiab.
Es tsis txhob siv **kab-tshiab** koj kuj siv tau \\n.

Piv txwv:

```
Tawm sau-ntawv: ['Hello World'], kab-tshiab.
```

qhov tshwm sim:

```
Hello World
```

## Cov module/plugin

Lub ntiaj teb ntawm XOScript nthuav tau nrog cov yam khoom system tshiab, los ntawm
kev nruab cov module . Ib yam khoom system tshiab ntxiv tau rau lub ntiaj teb ntawm
XOScript los ntawm kev muab cov ntaub ntawv module (feem ntau yog ib qho ntaub ntawv uas xaus nrog .so
) tso rau hauv lub folder mods. 

Thaum koj xa ib qho lus mus rau yam khoom uas muaj los ntawm lub
plugin module, XOScript yuav thauj nws tus kheej.

Koj kuj sau tau cov plugin koj tus kheej. Cov plugin sau ua hom lus
C Programming Language. Koj nrhiav tau ib qho plugin piv txwv hauv pob
code source nyob rau hauv src/plugins/example.


## Kev saib nws tus kheej (reflection)

Muaj ntau txoj kev los tshawb nrhiav
system thaum program tab tom khiav. XOScript muaj ob peb qho method los
nrhiav seb muaj cov yam khoom twg thiab cov yam khoom no teb rau cov lus
twg. Thawj, txhua yam khoom nug tau seb nws yog **hom** twg,
tab sis cov hom hauv XOScript hloov tau thiab yog li ntawd tsis ntseeg tau.

Kuj nug tau yam khoom Kev-pab-cuam-khoos-phis-tawj seb ib
yam khoom twb muaj nyob hauv program lawm puas:

```
Kev-pab-cuam-khoos-phis-tawj Cuab-yeej tseeb: { ... }.
```

Yog lub npe yam khoom
tsuas muaj ib lub cim xwb, zoo tshaj plaws yog siv txoj kev sau
hauv qab no kom tsis txhob tsis meej:

```
Kev-pab-cuam-khoos-phis-tawj nrhiav: ['X'], tseeb: { ... }.
```

Dhau ntawm kev nug txog cov yam khoom, kuj nug tau
yam khoom Kev-pab-cuam-khoos-phis-tawj txog cov lus. Piv txwv, nug tau seb
yam khoom **Lej** puas paub cov lus **ntawm:thiab:**, raws li txoj kev
uas qhia hauv qab no:

```
Kev-pab-cuam-khoos-phis-tawj Number: ['between:and:'], kab-tshiab.
```

@api_Program_system

# server

{{messages}}

Lub Server plugin hauv xoscript muab cov haujlwm los
tsim cov application rau sab server. Txhawm rau thauj lub server
plugin siv:

```
Server npaj.
```

Kom yooj yim rau koj kuj pom zoo kom thauj
cov ntaub ntawv webtools.xo thiab template.xo.

```
Kev-pab-cuam-khoos-phis-tawj siv: ['webtools.xo'].
Kev-pab-cuam-khoos-phis-tawj siv: ['template.xo'].

```

## Kev teeb tsa server

Koj teem tau cov kev teeb tsa server hauv qab no:

```
	# cov nqi ib txwm tau muab lawm
	# yog li yog koj tsis teem dab tsi, cov
	# nqi no raug siv...

	Kev-pab-cuam-khoos-phis-tawj 
	kev-teeb-tsa: ['max-postfields']
	tus-nqi: 40.

	Kev-pab-cuam-khoos-phis-tawj 
	kev-teeb-tsa: ['max-contentlength']
	tus-nqi: 2000000. # 2MB

	Kev-pab-cuam-khoos-phis-tawj 
	kev-teeb-tsa: ['max-time']
	tus-nqi: 5000. # 5sec

```

## Nyob zoo ntiaj teb

Ntawm no yog ib qho web program yooj yim heev uas koj siv tau nrog ib lub
CGI server txheem xws li Apache2, NGINX, OpenHTTPD lossis lwm lub
server uas neeg paub zoo.

```
#!/bin/xo

Server npaj.
Kev-pab-cuam-khoos-phis-tawj siv: ['webtools.xo'].

>> daim-ntawv-web := Ntaub-ntawv-Web tshiab.

daim-ntawv-web tso-tawm: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Yog koj tsis xav siv yam khoom Ntaub-ntawv-Web, ces tsis ua li cas, tab sis
ces koj yuav tsum sau cov HTTP header koj tus kheej:

```
#!/bin/xo
Tawm sau-ntawv: ['Content-type: text/html; charset=utf-8 \n\n'], kab-tshiab.
Tawm sau-ntawv: ['nyob zoo ntiaj teb!'], kab-tshiab.
``` 

## Kev thov (request)

Yam khoom Kev-thov-HTTP siv tau los nqa cov ntaub ntawv GET/POST/COOKIE thiab
UPLOAD:

```
>> kev-thov-http  := Kev-thov-HTTP tshiab.
>> search   := kev-thov-http get: ['search']. # ?search=books
>> password := kev-thov-http post: ['password']. # los ntawm form
>> cov-xaiv-lawm := kev-thov-http get-daim-teev: ['sel[]']. #?sel[]=1&sel[]=2
>> cov-xaiv-lawm := kev-thov-http post-daim-teev: ['sel[]'].
>> ncuav   := kev-thov-http cookie: ['session-id'].
>> rub-tuaj   := kev-thov-http upload: ['file'].
>> kev-ib-ntus := rub-tuaj ? 1.
>> npe-ntaub-ntawv := rub-tuaj ? 0.
```

## Maxpost/length

Tus naj npawb post fields siab tshaj plaws qub yog 40 thiab qhov ntev content
siab tshaj plaws qub yog 2MB. Txhawm rau teeb tsa txawv rau txhua script:

```
Kev-pab-cuam-khoos-phis-tawj kev-teeb-tsa: ['max-contentlength'] tus-nqi: 1. 
Kev-pab-cuam-khoos-phis-tawj kev-teeb-tsa: ['max-postfields'] tus-nqi: 1. 
```

{{note}}
Yog qhov ntev content dhau qhov siab tshaj plaws, cov
txheej txheem raug tua vim peb tsis paub meej lawm
tias cov payload tseem muaj kev nyab xeeb.
{{/note}}

Qhov txwv maxtime txiav txim seb sijhawm siab tshaj plaws hauv ms
los nyeem stdin/postdata yog npaum li cas.

```
Kev-pab-cuam-khoos-phis-tawj kev-teeb-tsa: ['max-time'] tus-nqi: 5000. # 5sec
```

Qhov no tsuas siv rau kev nyeem I/O ntawm cov post xwb, tiv thaiv
cov kev tawm tsam zoo li slowloris. Yog koj yeej xav txwv
sijhawm khiav ntawm txhua yam kev ua siv Kev-pab-cuam-khoos-phis-tawj sijhawm-txwv:.

## Chaw khaws ntaub ntawv (database)

Yam khoom Database siv tau los nug MariaDB/MySQL.
Txhawm rau txuas mus rau ib qho database ua li no:

```
>> db := Maria-DB tshiab tus-tswv-tsev: ['localhost'],
	npe-neeg-siv: ['xo'],
	lo-lus-zais: ['pass123'],
	npe-chaw-khaws-ntaub-ntawv: ['xobase'],
	txuas-mus.

```

Txhawm rau ntxig ib qho record siv:

```
>> cov-nqe-nrhiav := db lus-nug: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], cov-nqe: ( Daim-teev tshiab ; ['abc'] ; 12.35 ; 6 ). # cov lus nug muaj cov nqe

{  cov-nqe-nrhiav ua-raws-lus-txib. db lees-paub. }
txhom: { :e db thim-rov-qab.  }, pib.
```

Nco ntsoov tias xoscript *tsuas* ua haujlwm nrog cov transaction thiab yeej tsis autocommit.
Yog kaw tsis tau autocommit koj yuav tau ib qho yuam kev txuas.
Yeej ib txwm siv parameter binding rau cov query, tsis txhob ntxiv cov ntaub ntawv uas neeg siv nkag ncaj qha
rau hauv SQL.

Nqa tus id uas tau ntxig li no:

```
Tawm sau-ntawv: ['NTXIG LAWM: '] + cov-nqe-nrhiav insert-id, kab-tshiab. # ntxig id
```

Txhawm rau nqa cov record:

```
>> cov-nqe-nrhiav :=
db
	lus-nug: ['SELECT * FROM book order by id desc limit 2'], 
	mus-nqa: { :kab-tav 
		Tawm sau-ntawv: kab-tav id + [' '] + kab-tav description + [': '] + kab-tav price, kab-tshiab.
	}. # nqa cov kab tav

```

## Cov session

Rau kev khaws ntev koj khaws thiab nqa tau cov ntaub ntawv los ntawm ib yam khoom session.
Ua ntej tsim ib qho **Ntaub-ntawv-Web** tshiab. Yam khoom Ntaub-ntawv-Web khi ua ke
kev thov, cov header, HTML thiab session. Qhov no yog vim, txhua zaus koj
mus saib ib lub website nrog koj lub browser, koj tsuas pom HTML xwb. Tab sis
tag nrho Ntaub-ntawv-Web kuj muaj **Cov taub hau** (headers) thiab. Piv txwv,
feem ntau cov lus teb HTTP muaj ib qho header zoo li: Content-type:text/html los
qhia lub browser tias cov ntaub ntawv uas ua raws yuav tsum qhia ua HTML
(thiab tsis yog rub los zoo li ib qho ntaub ntawv piv txwv). Cov session yog ib txoj kev los
khaws cov ntaub ntawv ntawm tus neeg siv nruab nrab ntawm cov kev thov. Txhawm rau taug qab cov ntaub ntawv no peb yuav tsum
teem ib qho cookie, cookie no kuj raug teem los ntawm ib qho Header. Yog vim li ntawd
txhua yam los ua ke hauv Ntaub-ntawv-Web (vim nws yog tag nrho
daim ntawv uas muaj ob qho tib si cov header thiab HTML lossis lwm cov ntaub ntawv).


```
# Ua ntej peb tsim ib qho Ntaub-ntawv-Web tshiab
>> web := Ntaub-ntawv-Web tshiab.

# Tam sim no peb pib ib qho kev-sib-txuas-web, qhov no yuav tsim ib qho Taub-hau-HTTP rau ib lub ncuav thiab
# tsim ib daim ntaub ntawv los khaws koj cov ntaub ntawv, txuas nrog lub ncuav ntawd
>> kev-sib-txuas-web := web pib-kev-sib-txuas.

# Tam sim no peb siv tau kev-sib-txuas-web zoo li ib phau-txhais-lus
kev-sib-txuas-web userid: 123.
```

Txhawm rau rhuav tshem session (thaum tawm mus):

```
web rhuav-kev-sib-txuas.
```

## Cov header

Ntaub-ntawv-Web kuj cia koj teem lwm cov header uas neeg paub zoo.
Piv txwv, yog koj xav xa tus neeg siv mus rau lwm qhov URL:

```
web mus-rau: ['/other.html'].
```

Hauv qab, cov lus txib no kuj tsim HTTP header los xa
nrog koj lwm cov ntaub ntawv lossis HTML los qhia lub browser kom mus
rau qhov chaw nyob uas teev tseg.

Txhawm rau ntxiv ib qho header uas koj tsim:

```
web taub-hau: ( 
	Taub-hau-HTTP tshiab
	yuam-sij: ['Content-Length']
	nqi: 400
).
```

Txhawm rau qhia ib nplooj ntawv 404:

```
web nrhiav-tsis-tau: ['Aiyaus..'].
```


## Cov template

Lub system template qub yooj yim heev. Koj tsis tas kawm
ib hom syntax template tshiab. Tsis tas li ntawd, lub template engine ua kom muaj kev cais tiag tiag
ntawm kev nthuav qhia thiab kev xav lag luam (business logic).

Txhawm rau tsim ib qho template los ntawm ib qho ntaub ntawv:

```
>> tpl := web qauv-nplooj: ['templates/ux.tpl'].
```

Lub system template siv cov cim (marker). 
Muaj peb hom cim: cov cim txiav, cov cim lo thiab
cov cim qhov (slot). Lub tswv yim hauv paus yooj yim heev, koj txiav tawm
cov cheeb tsam uas cov cim txiav qhia thiab koj lo tau lawv rau
cov cheeb tsam uas cov cim lo qhia. Koj ntxig tau cov kab ntawv rau hauv
cov cim qhov.

Yog li ntawd piv txwv, muab template hauv qab no, cia peb muab lub
pob zeb muaj nqis tso rau hauv lub thawv hniav nyiaj hniav kub thiab ntxiv ib daim ntawv qhia nqi.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Koj ua tau qhov no li no:

```
>> gem := tpl txiav: ['gem'], luam.
gem price: 99.
tpl lo: gem rau: ['jewels'].
web tso-tawm: tpl ntxuav.
```

Kab kawg tsuas yog xa template ua ib qho kab ntawv mus rau tus client
nrog rau cov HTTP header uas xav tau.

Qhov tshwm sim:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Txhawm rau muab cov ntaub ntawv uas neeg siv upload kom muaj kev nyab xeeb koj cia siab tau rau passthru:

```
>> rub-tuaj-lawm := ['smile.gif'].
Server xa-dhau: rub-tuaj-lawm lus-ua-ntej: ['/uploads/images/'].
Kev-pab-cuam-khoos-phis-tawj ua-tiav.
```

Qhov no yuav muab cov ntsiab lus uas neeg siv upload nrog
mime type uas tsim nyog. Tsuas yog cov mime type hauv daim ntawv tso cai thiaj siv tau:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF thiab SVG.
Cov ntaub ntawv SVG, ZIP thiab GZIP raug xa ua ib qho download, vim ib qho SVG
muaj tau cov script uas yuav khiav ntawm koj lub domain.
Txoj kev no tiv thaiv cov kev tawm tsam TOCTOU, path traversal, 
kev khiav code phem (injection), kev tawm tsam symlink,
kev tawm tsam DDoS (qhov txwv ntaub ntawv = 50MB), kev tawm tsam sniffing thiab 
ntau lwm yam teeb meem kev ruaj ntseg.


## JSON

Txhawm rau encode ib yam khoom ua JSON:

```
>> json-ntawv := ( JSON jsonify: ( 
	Phau-txhais-lus tshiab muab: ( 
		Daim-teev tshiab ; 1 ; 2 ; 3
	) rau: ['abc']
)).
```

Txhawm rau decode JSON mus ua ib yam khoom xoscript:

```
>> phau := ((JSON yam-khoom: json-ntawv) abc ? 1).
```

JSON uas zes ntau tshaj 100 theem raug tsis lees txais vim siv tsis tau.

Txhawm rau tso ib qho Phau-txhais-lus tawm ncaj qha ua json nrog cov header raug:

```
web json: phau.
```


## Regex

Koj siv tau cov regular expression los ntawm kev tsim ib qho qauv.
Piv txwv los sib phim cov href thiab cov target ntawm cov hyperlink:

```
Qauv-nrhiav tshiab: ['href="([^"]+)" target="([^"]+)"'].
```

Tam sim no, siv tus qauv rau qhov kab ntawv uas yuav nrhiav li no:

```
qauv-sib-phim sib-phim: lub-ntsiab ua: { :m :x .... }
```

Tus piv txwv tag nrho:

```
>> lub-ntsiab := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> qauv-sib-phim := Qauv-nrhiav tshiab: ['href="([^"]+)" target="([^"]+)"'].
>> qhov-tau  := qauv-sib-phim sib-phim: lub-ntsiab ua: { :m :x
	Tawm sau-ntawv: m, kab-tshiab.
	Tawm sau-ntawv: x, kab-tshiab.
	<- ['XXX'].
}.
Tawm sau-ntawv: qhov-tau, kab-tshiab.
```

## Network

Siv yam khoom Network los ua ib qho kev thov web.
Yam khoom Network yeej ib txwm xa ib qho kev thov POST, tshwj tsis yog koj xa Tsis-muaj-dabtsi ua
cov ntaub ntawv, ces nws yuav xa ib qho kev thov GET.


```
Network 
post: Tsis-muaj-dabtsi 
mus-rau: ['https://redbeanphp.com'].
```

## Kev zais (encryption)

Lub server plugin los nrog kev zais raws li XChaCha20 thiab Argon2.

Piv txwv:

```
>> tau-zais-lawm := Lub-thawv-ruaj-ntseg zais: ['hello'] yuam-sij: ['world'].
>> qhib-zais-lawm := Lub-thawv-ruaj-ntseg qhib-zais: tau-zais-lawm yuam-sij: ['world'].
```

## Cov token

Txhawm rau tsim ib qho token uas ruaj ntseg raws li cryptography uas muaj qhov ntev tshwj xeeb:

```
>> kuv-token := Lub-thawv-ruaj-ntseg token: 40.
```

Qhov no yuav tsim ib qho token ntawm 40 tus cim.

## Kev teeb hom ntawv

Yam khoom Hom-ntawv cia koj teeb hom cov ntaub ntawv, xws li ntxiv qhov chaw khoob lossis
ntxiv cov xoom. Nws siv printf syntax.

```
>> fmt := Hom-ntawv tshiab: ['%06.0f'].
fmt siv-rau: 56. # muab 000056
```

Ib hom ntawv muaj tau ib qho kev hloov thiab nws yuav tsum haum rau tus nqi,
txwv tsis pub koj yuav tau ib qho yuam kev:

- `siv-rau:` nrog ib qho kab ntawv: `%s`
- `siv-rau:` nrog ib tus lej: `%f`, `%e`, `%g` lossis `%a`
- `siv-rau-lej-tag-nrho:` nrog ib tus lej: `%d`, `%i`, `%o`, `%u`, `%x` lossis `%c`

Cov nqi los ntawm ib qho kev thov yog cov kab ntawv. Txhawm rau teeb hom ib qho ua tus lej,
hloov nws ua ntej:

```
fmt siv-rau: (kev-thov-http get: ['amount']) lej.
```

## Cov encoder

Muaj ntau lub encoder thiab decoder.
Lub url encoder npaj ib qho url kom siv tau hauv HTML ua ib qho link:

```
['https://example.com?q='] + (Server url-ua-cim: ['a=6&b=1 2']).
```

Txhawm rau ntxig cov ntaub ntawv uas neeg siv nkag rau hauv koj HTML kom muaj kev nyab xeeb yam tsis muaj kev pheej hmoo XSS
injection, yeej ib txwm siv:

```
Server html-ua-cim: ['<harmless>'].
```

Nco ntsoov tias lub template engine yuav yeej ib txwm ua html encoding
yog koj sau rau ib qho cim qhov. Yog li ntawd, yog koj siv lub system template
koj tsis tas siv qhov no.

## Kev xa ntawv (mail)

Txhawm rau xa ib tsab ntawv siv lub tsev qiv ntawv mailtools.xo.

Piv txwv:

```
Server npaj.
Kev-pab-cuam-khoos-phis-tawj siv: ['mailtools.xo'].

>> tsab-ntawv-email := HTML-Email tshiab.
>> img := tsab-ntawv-email txuas-ntxiv: ( Ntaub-ntawv tshiab: ['myimage.png'] ).

tsab-ntawv-email
tus-xa: ['xo@xoscript.com'] npe: ['xo'],
mus-cuag: ( Daim-teev tshiab ; ['xo2@xoscript.com'] ),
lub-ntsiab: ['xoxo'],
lub-cev: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), xa.

```



## Kev txuas (linking)

Siv cov lus txuas: koj txuas tau ib lub tsev qiv ntawv sab nraud rau
koj qhov program siv libffi. Kom paub ntxaws saib tshooj txog ffi.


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

FFI muaj raws li platform/plugin vim nws
txuas nrog cov qauv tsev ntawm lub system hauv qab, ib yam uas
lub hauv paus tsis yog los ua.
Lub server plugin muab ib qho kev tsim ffi/blob uas ua raws cai.
Los ntawm qhov qub lub hauv paus txuas mus rau lub platform
los ntawm stdin/stdout, cov kev pab file i/o txwv thiab shell (Kev-pab-cuam-khoos-phis-tawj txheej-txheem-tshuab:).
Kev sib txuas ntxiv muaj los ntawm ffi/blobs los ntawm cov plugin uas
tsom rau application xws li lub server plugin.

FFI sawv cev rau Foreign Function Interface. Nws cia koj siv cov haujlwm uas lwm tus sau ua
lwm hom lus sau program, uas muaj los ntawm cov ntaub ntawv DLL, cov ntaub ntawv SO, lossis cov ntaub ntawv Dylib. Cov no yuav
yog ntau yam haujlwm, thiab muaj ntau heev cov haujlwm siv tau los ntawm txoj kev no.
Cia peb pib nrog ib tus piv txwv:

```
Server txuas: (
 Daim-teev tshiab ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Daim-teev tshiab ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s tso-tawm.
```

Qhov tshwm sim ntawm cov code no yog tias koj yuav pom cov hauv qab no rau ntawm kab lus txib:
FFI has 3 letters.
Tam sim no, tej zaum koj tab tom xav tias, "Qhov ntawd yog code ntau heev rau ib yam yooj yim li no."
Kuv txhais tias, peb puas daws tsis tau qhov no nrog ib qho lus txib Gui show? Cov lus teb yog yeej daws tau!
Tab sis qhov no yog los ua ib tus piv txwv qhia xwb.
FFI feem ntau siv rau cov haujlwm nyuaj dua, tab sis cov ntawd tsis yog cov
piv txwv zoo, yog li ntawd kuv xaiv ib yam yooj yim.

Cov argument rau method txuas:

- Argument #1: Cov ntaub ntawv DLL lossis SO uas koj xav siv.
- Argument #2: Tus haujlwm hauv cov ntaub ntawv ntawd uas koj xav txuas.
- Argument #3: Ib daim teev nrog cov npe ntawm cov hom ntaub ntawv ntawm cov argument ntawm tus haujlwm.
- Argument #4: Lub npe ntawm hom nqi uas tus haujlwm xa rov qab.
- Argument #5: Lub npe ntawm yam khoom uas koj xav txuas tus haujlwm no rau (yog tsis muaj, nws yuav raug tsim
tus kheej).
- Argument #6: Cov lus uas tus haujlwm no yuav tsum txuas rau.

Hauv tus piv txwv saum toj no, peb xav txuas tus haujlwm printf los ntawm libc.so. Koj nrhiav tau cov npe
hom ntaub ntawv hauv cov ntaub ntawv qhia ntawm software uas koj txuas rau. Cov hom uas muaj yog:
void, pointer, float, double, int, uint, char, uchar, intX, thiab uintX,
uas X yog tau 8, 16, 32, lossis 64.

Cov hom no xa mus rau tus naj npawb byte uas yuav tsum muaj los khaws cov ntaub ntawv. Rau printf, peb txuas rau ib
yam khoom tshiab hu ua Printf thiab cov lus template:number:. Koj txhais tus haujlwm
sab nraud mus rau hom lus XOScript ua ntej siv nws. Cov lus template:number: xav tau ib
lub buffer nrog cov ntawv template ua nws thawj parameter. Peb tsim lub buffer no siv ib yam khoom Blob, uas
cia koj faib chaw nco (memory) koj tus kheej. Koj yog tus lav ris kev tso chaw nco no tom qab
nrog cov lus tso-tawm.

Koj sau tau ib lub blob chaw nco kom puv ntau txoj kev. Hauv peb tus piv txwv, peb sau nws nrog cov ntawv, yog li ntawd peb siv cov
lus utf8: (UTF-8 yog ib qho encoding los hloov cov ntawv mus ua bytes). Koj kuj sau tau ib lub blob nrog
bytes:, xa ib daim teev ntawm cov nqi byte. Txhawm rau nyeem cov ntsiab lus ntawm ib lub blob, siv los-ntawm:ntev:.
Koj yuav tau cov byte rov qab ua ib daim teev. Koj txawm tsim tau ib qho C-struct nrog ib lub Blob siv cov
lus struct:, xa ib kab ntawm cov hom C. Qhov no tej zaum yuav tsum ua thaum hu ib tus haujlwm C
hauv ib lub tsev qiv ntawv software sab nraud uas xav tau ib qho pointer mus rau ib qho struct.

{warning}
Koj yuav tsum tso cov blob koj tus kheej.
Cov blob tsis raug lub garbage collector tshem.
{/warning}

Vim cov blob sib pauv tau nrog cov haujlwm sab nraud los ntawm cov tsev qiv ntawv, lawv
tsis raug garbage collect tus kheej (tej zaum cov haujlwm sab nraud tseem siv lawv 
lossis cov haujlwm sab nraud no yuav xav tso lawv
lawv tus kheej). Yog li ntawd koj yuav tsum tso cov blob koj tus kheej yog tias tsim nyog.

Txhawm rau tso ib lub blob siv:

```
kuv-blob tso-tawm.
```

Txhawm rau tso ib qho struct siv:

```
kuv-struct tso-struct-tawm tso-tawm.
```

Yog li ntawd rau ib qho struct, koj yuav tsum xa ob qho lus: tso-struct-tawm thiab tso-tawm los
tso lub block chaw nco.

@api_Blob_fficonnect
