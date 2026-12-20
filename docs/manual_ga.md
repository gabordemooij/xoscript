# Bunphrionsabail

> **Aistríodh an lámhleabhar seo go huathoibríoch. Ba cheart do dhuine a labhraíonn agus a scríobhann an teanga seo é a sheiceáil le haghaidh earráidí.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Fáilte go XOScript
Is é aidhm thionscadal XOScript teanga scriptithe a chruthú atá simplí agus ininiúchta.
Ní gá gur ionann simplí agus éasca.
B'fhéidir go mbeadh teanga ríomhchlárúcháin a bhfuil taithí agat uirthi níos éasca le húsáid ná XOScript.
Anseo, ciallaíonn simplíocht rud eile:
a bheith in ann samhail mheabhrach iomlán a dhéanamh den teanga agus dá hiompar.

Tá XOScript deartha le go bhfanfaidh sé i do cheann.
Tá a gramadach agus líon a coincheap beag d'aon ghnó.
Níl aon aicmí ann; is féidir réada a leathnú go díreach.
Seoltar réada trí thagairt, bíonn cóipeáil follasach,
agus níl ach pointe imeachta amháin ag feidhmeanna.

Tá cuid de na roghanna seo an-difriúil ó na teangacha príomhshrutha.
Níl aon chóras cineálacha ag XOScript, mar shampla, agus úsáideann sé raon feidhme dinimiciúil.
Déantar neamhaird de theachtaireachtaí nach féidir a láimhseáil seachas eisceacht a ghiniúint.
Tá iarmhairtí ag na roghanna seo agus níl sé i gceist leo earráidí a dhíbirt.
Is é atá i gceist leo samhail bhunúsach na teanga a choinneáil beag agus comhsheasmhach.

Is féidir XOScript a logánú freisin, rud a fhágann gur féidir rialacha gnó
a chur in iúl i dteanga nádúrtha agus, b'fhéidir, iad a roinnt le páirtithe leasmhara neamhtheicniúla.

Ciallaíonn inniúchtacht an fhealsúnacht chéanna a chur i bhfeidhm ar an gcur chun feidhme.
Tá an timpeallacht rite scríofa in C, le hanailíseoir foclóireachta, parsálaí agus siúlóir crainn beaga lámhscríofa.
Is scáthán den chuid is mó iad an leabharlann chaighdeánach agus an timpeallacht rite ar struchtúr na teanga,
rud a fhágann go bhfuil an gaol idir cód XOScript agus a chur chun feidhme measartha díreach.

Tá dlúthbhaint ag tástálacha leis an doiciméadú freisin.
Ba cheart tástáil ghaolmhar a bheith ag gach modh ar féidir í a chur isteach sa lámhleabhar,
rud a chabhraíonn leis an doiciméadú a choinneáil ag teacht leis an gcur chun feidhme.

Níl sé i gceist go mbeadh XOScript in iomaíocht le teangacha príomhshrutha ó thaobh
gnéithe nó cur amach de. Déanann sé iniúchadh ar sprioc eile:
timpeallacht ríomhchlárúcháin ar féidir le forbróir í a thuiscint ina hiomláine.

Is é an dóchas atá ann go bhfágann teanga bheag agus cur chun feidhme
beag go bhfuil sé praiticiúil bogearraí a thuiscint
ó bheart go réad, ó chomhréir go timpeallacht rite, agus cód a scríobh le
muinín toisc go dtuigeann tú an méid a tharlaíonn sa
script agus an méid a tharlaíonn faoin gcochall araon.

Tá ailtireacht shocrú freastalaí xoscript
simplí, ach solúbtha.

{{architecture.png}}

Chun xoscript a úsáid mar theanga freastalaí, ní mór duit an
breiseán freastalaí a shuiteáil i bhfillteán darb ainm /mods/server. 

Is é an fáth atá leis seo gur maith linn
an croí-theanga a scaradh ó fheidhmiúlachtaí a bhaineann go sonrach le freastalaithe,
murab ionann agus PHP nó Python, mar shampla. Seachas sin bheadh orainn
gach rud faoin spéir a sheoladh chuig gach duine gan aon chuspóir, rud atá díreach amaideach.
Is féidir leat modúil eile a shuiteáil freisin más mian leat. Tá an córas an-
solúbtha.

Chomh maith leis sin, is fearr roinnt feidhmeanna a chur chun feidhme sa teanga scriptithe
féin, mar theimpléadú agus láimhseáil seisiún, mar sin seolaimid
na leabharlanna template.xo agus webtools.xo freisin ar mhaithe le d'áisiúlacht.
Is é an fáth atá leis seo ar fad nach bhfuil a fhios againn conas is mian leat
xoscript a úsáid. Is féidir leat é a úsáid mar theanga scriptithe ar thaobh an fhreastalaí,
ach freisin le haghaidh comhéadain ghrafacha, gléasanna leabaithe nó próiseáil bhaisce amháin.
Fiú má úsáideann tú é mar theanga scriptithe ar thaobh an fhreastalaí (atá
ar cheann de na príomhchásanna úsáide faoi láthair), b'fhéidir gur mhaith leat fós
inneall teimpléad eile nó láimhseálaí seisiún eile a úsáid.
Cé sinne le cinneadh gur cheart duitse ár gceann a úsáid?

Ceann de na buntáistí a bhaineann lenár n-inneall teimpléad féin a úsáid ná
nach gá duit comhréir bhreise a fhoghlaim chun teimpléid a chruthú.
Scarann an t-inneall teimpléad réamhshocraithe a thagann le xoscript
an cur i láthair agus an loighic óna chéile 100%. In ionad comhréir speisialta
teimpléid, úsáideann sé córas marcóirí sliotáin an-solúbtha.
Le haghaidh tuilleadh eolais, féach an chaibidil Freastalaí.

Tabhair faoi deara, mura dteastaíonn uait an t-inneall teimpléad réamhshocraithe nó
na webtools réamhshocraithe a úsáid, gur léir go gcaithfidh tú
do chuid féin a sholáthar.

Má ritheann tú do fhreastalaí gréasáin i chroot, jail nó i mbosca gainimh de chineál eile,
ní mór duit spleáchais xo a shuiteáil sa timpeallacht sin freisin; is féidir leat
a fheiceáil cé na leabharlanna atá uait trí ldd a úsáid (féach leathanach man Linux nó BSD).
Más mian leat orduithe blaoisce a úsáid i do scripteanna xo, cóipeáil blaosc freisin
(mar bash nó ksh) chuig an timpeallacht seo.

Ba mhaith linn a lua freisin go dtógaimid comhoiriúnacht siar an-dáiríre.
Tá gné speisialta comhoiriúnachta siar ar fáil fiú, darb ainm
'version'. Go ginearálta, tá sé mar aidhm againn go rithfidh do chód go deo. Mar sin, ní bheidh
ort do chód a nuashonrú choíche chun fanacht comhoiriúnach le leaganacha níos nuaí
de xoscript. Is é ár sprioc: scríobh uair amháin, rith go deo.

Tá an chuid eile den lámhleabhar seo tiomnaithe do mhíniú mionsonraithe ar an teanga
ríomhchlárúcháin xoscript. Pléitear scriptiú freastalaí sa chaibidil
darb ainm Freastalaí. Más forbróir bogearraí a bhfuil taithí agat thú, b'fhéidir gur mhaith leat
roinnt caibidlí a scipeáil mar go bhfuil cuid acu rud beag ró-mhionsonraithe nó
an-chosúil le gnáthchleachtais ríomhchlárúcháin. Mar sin, dóibh siúd agaibh
a bhfuil taithí agaibh cheana ar roinnt teangacha ríomhchlárúcháin eile,
is fearr an lámhleabhar seo a úsáid mar threoir thagartha.

## Socrú ar Linux

Íoslódáil apache2 agus mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Íoslódáil xoscript.
Cuir an uimhir leagain cheart in ionad X!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Cóipeáil na comhaid chuig fréamh an láithreáin ghréasáin agus /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Cuir cumraíocht apache2 in eagar:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Cuir an méid seo in ionad Virtualhost:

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

Cruthaigh leathanach tástála:

```
sudo nano /var/www/html/test.xo
```

agus scríobh ríomhchlár beag tástála:

```
#!/bin/xo
Server túsaigh.
Ríomhchlár úsáid: ['webtools.xo'].
>> gréasán := Doiciméad-Gréasáin nua.
gréasán aschuir: ['Hello World'].
```

Ceadaigh do apache2 do ríomhchlár a rith trí CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Atosaigh apache2:

```
sudo systemctl restart apache2
```

Téigh chuig do leathanach tástála sa bhrabhsálaí:

```
http://localhost/test.xo
```

Ba cheart duit an méid seo a fheiceáil:

```
Hello World
```


## Socrú ar OpenBSD

Cuir /etc/httpd.conf in eagar, agus cuir leis:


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

Más mian leat SSL a úsáid:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Chun an malartú eochracha a chosaint ar ríomhaireacht chandamach,
roghnaigh an sifear mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Cuir an comhad dénártha xo agus na modúil, chomh maith le haon spleáchais, sa
chroot (faigh amach iad le ldd).

## Samplaí a rith


Chun ceann de na ríomhchláir shamplacha sa phacáiste a rith:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Mar shampla, chun an sampla FizzBuzz a rith ar Linux:

```
./example.sh fizzbuzz Linux
```

Chun an sampla céanna a rith ar OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Chun an sampla a rith le tógáil ghlan:

```
./example.sh fizzbuzz OBSD clean
```

## Tástálacha aonaid

Chun na tástálacha aonaid a rith:

```
./runtests.sh
```

Chun na tástálacha aonaid a rith gan tógáil (tástáil amháin):

```
./runtests.sh nobuild
```

## Tógáil

Chun tógáil ón bhfoinse ar Linux:

```
make clean
ISO="en" make
```

Ar OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Chun an breiseán freastalaí a thógáil ar Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Chun an breiseán freastalaí a thógáil ar OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Dia duit, a dhomhain

Nuair atá sé aistrithe chuig do ríomhaire, is féidir leat an comhad a dhíphacáil
agus xo a thosú leis an ordú seo a leanas:

```
xo
```

Chun XOScript a rith, stóráil an ríomhchlár mar chomhad tríd an iarmhír -xo
a chur leis (roghnach). Ina theannta sin, cuir ainm comhaid do ríomhchláir
i ndiaidh an ordaithe XOScript:

```
xo myprogram.xo
```

Nuair a ritheann tú ordú XOScript agus do chomhad ríomhchláir á úsáid mar
pharaiméadar, léifidh xo do chomhad ríomhchláir agus rithfidh sé é.

{{note}}
Is féidir leat do ríomhchlár a thosú freisin trína tharraingt go dtí deilbhín xo.
{{/note}}

{{warning}}
Ar roinnt córas ní mór duit cead a thabhairt do xo roimh ré leabharlanna
dinimiciúla a lódáil.
{{/warning}}

De réir an traidisiúin, ba cheart gur cineál beannachta don domhan é an chéad ríomhchlár
in aon teanga ríomhchlárúcháin nua. In XOScript, seo an chuma atá ar
ríomhchlár **Dia duit, a dhomhain** den sórt sin:

@test598

Nuair a shábháiltear an téacs seo i gcomhad, m.sh. hello.xo, is féidir é a rith
mar seo a leanas: .

xo hello.xo

Hello world


Is féidir leat aschur an ríomhchláir a fheiceáil san fhuinneog dhubh thuas.
Ar fud an lámhleabhair seo, úsáidfear an léiriú céanna chun
an t-aschur a thaispeáint.

{{note}}
Scríobhtar Aschur le A mór.
Go ginearálta tosaíonn réada le ceannlitir
mura bhfeidhmíonn siad mar chás (níl aon mhodhanna
dá gcuid féin acu, sonraí amháin). Is scáthán é seo ar
choinbhinsiúin aicme agus cáis i dteangacha ríomhchlárúcháin eile.
{{/note}}


## Comhréir 

Is teanga ríomhchlárúcháin *réad-dhírithe* *íon* í XOScript. Ciallaíonn sé seo
go measann xoscript gur réad é gach rud, agus dá bhrí sin nach bhfuil aon
*chineálacha sonraí* eile ann. Go bunúsach tá trí ghníomh bhunúsacha rialta
i ríomhchlár atá scríofa in XOScript: *sannadh*, *teachtaireachtaí a sheoladh*
agus *freagairt*. Is é malartú teachtaireachtaí idir réada croí-chuid
ríomhchláir XOScript. Léirítear na trí ghníomh rialta aonair
thíos:


Gníomh          | Sampla
--------------- | --------
sannadh         |  \>\> x := 1. 
teachtaireachtaí aonártha | x réidh?.
teachtaireacht dhénártha | 1 + 2.
teachtaireacht eochairfhocail | x ó: 0 fad: 10.
freagra         | <- freagra.  


Tabharfaidh an chaibidil seo léargas ginearálta duit ar an teanga XOScript
agus déanfaidh sí cur síos ar a bunphrionsabail. Is teanga bheag í XOScript atá
bunaithe ar thrí ghníomh (féach an léaráid) a aistrítear go
thart ar sé riail ghramadaí. Sin a bhfuil de dhíth chun an teanga
a mháistriú.

Ná bíodh imní ort mura bhfuil rudaí soiléir duit láithreach: déanfar iniúchadh
ar na bloic thógála go léir sa chéad chaibidil eile (3) agus déanfar na bunrialacha
a athrá. Feidhmíonn an chaibidil reatha, áfach, go príomha mar réamhrá
ginearálta ar an teanga. Míneofar na bunphrionsabail go hachomair
agus léireofar iad le roinnt samplaí ábhartha. Leagfar amach aon
mhionsonraí atá ar iarraidh ar ball.

Cuirtear an tsiombail \# roimh nótaí tráchta in XOScript. Mar sin déanfar neamhaird
den líne seo a leanas:

```
# níl anseo ach nóta tráchta
```

## Athróga

Chun athróg
a shannadh úsáideann tú siombail fhógairt na hathróige: >>. Féadfaidh ainm
athróige gach comhartha a bheith ann seachas: <-, :=, spásanna bána,
poncanna, camóga, idirstaid, comharthaí athfhriotail [' '], agus lúibíní ().
Ina theannta sin, ní féidir le hathróg a bheith ar níos mó ná líne amháin. Tabhair faoi deara
nach féidir le hathróg tosú le huimhir ná le comhartha lúide.

Seo samplaí d'athróga bailí:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Fíor.
>> focal-faire-úsáideora := ['Pssst!'].
```

Seo samplaí d'athróga neamhbhailí:


```
>> -123 := ['uimhir dhiúltach'].
>> password of úsáideoir := ['Rúnaicmithe'].
>> password.of:úsáideoir := ['Rúnaicmithe'].
>> ,x := 10.
```

{{note}}
Ní gá duit aon charachtar a éalú
(comharthaí athfhriotail, comharthaí athfhriotail dúbailte agus teorainneacha
teaghráin san áireamh) i
litriúil teaghráin chomh fada is nach gcruthaíonn sé
débhríocht don anailíseoir foclóireachta.
{{/note}}

Nuair atá athróg fógartha, is féidir í a úsáid gan srian. Ciallaíonn sé seo
nach gá siombail an fhógartha a úsáid ach an chéad uair a úsáideann tú
an athróg (an fógra).

Le bheith níos beaichte, ní féidir leat tosú go randamach ar luach a thabhairt do
d'athróg *(x := 2)*, mar ní mór duit an athróg a fhógairt ar dtús *(\>\>
x := 2)*. Ach, nuair atá sí fógartha, tá cead agat a luach a athrú
gan siombail an fhógartha a úsáid*(\>\> x := 2. x := 3.)*.

Tabhair faoi deara go bhfuil sé éigeantach luach a shannadh d'athróg ag am
a fógartha. Murab ionann agus teangacha ríomhchlárúcháin eile, níl cead agat
athróg a fhógairt gan luach. Tá sé riachtanach gach athróg a
nascadh go follasach le luach tosaigh. Mar sin féin, bíodh leisce ort
an athróg a thúsú leis an réad **Neamhní**. Sa chás seo, is féidir
an athróg a mheas mar athróg fholamh *(\>\> x := Neamhní.)*. I mbeagán focal, ní cheadaítear
athróg a fhógairt gan luach tosaigh. Mar sin,

```
>> x.
```

tá sé neamhbhailí agus tabharfaidh sé teachtaireacht earráide.

{{note}}
Úsáideann xoscript raon feidhme dinimiciúil d'athróga; le haghaidh
mionsonraí féach an chaibidil Feidhmeanna.
{{/note}}


## Litriúla

Measann XOScript gur réad é gach rud; i.e., gach uimhir, gach teaghrán
agus gach blúire cóid. Is réada Uimhir iad uimhreacha, mar 1, 2, 100, -999 agus 1,234.
Is réada Teaghrán iad gach téacs idir comharthaí athfhriotail singile.
Is réada Feidhm iad gach blúire cóid atá grúpáilte idir lúibíní slabhracha {...}.

Litriúil        | Fréamhréad   | Sampla
--------------- | ------------ | ----------
uimhreacha      | Uimhir       | 1,2,3... 
teaghráin       | Teaghrán     | \['dia duit'\]
feidhm          | Feidhm       | { 1 + 2. }.
                
     
Bíonn bunús réad ar nós uimhreacha agus teaghrán i bhfréamhréad i gcónaí.
Mar shampla, díorthaítear gach uimhir ón réad **Uimhir**. Díorthaítear
gach teaghrán ó **Teaghrán** agus gach blúire cóid ó **Feidhm**. Ina
dhiaidh sin, eascraíonn na réada seo go léir ó **Réad**, arb é, go deimhin,
fréamhréad na réad go léir é.


## Teachtaireachtaí

Go bunúsach, is ionann ríomhchlárú in XOScript agus
teachtaireachtaí a sheoladh chuig réada. Seo í an nodaireacht ghinearálta chun teachtaireacht a sheoladh chuig
réad:

```
<object> <message>
```

Chun a fháil amach an uimhir réidh í an uimhir **2**, mar shampla,
seoltar an teachtaireacht **réidh?** chuig an réad **2**:

```
2 réidh?
```

Is é **Fíor** an freagra (réad, arís). De ghnáth déanann réada neamhaird
de theachtaireachtaí anaithnide; mar sin ní tharlóidh aon earráid. Freagraíonn roinnt réad (m.sh.,
uimhreacha nó teaghráin) do theachtaireacht anaithnid ar bhealach réamhshainithe
(tuilleadh faoin ábhar seo ar ball).

Is féidir le réad trí chineál teachtaireachta a fháil. 

Cineál          | Líon na n-argóintí
--------------- | -------------------
Aonártha        | 0      
Dénártha        | 1     
Eochairfhocal   | 1+    


Ar dtús, tá **teachtaireachtaí
aonártha** ann, féach an sampla thuas, nach bhfuil aon argóintí acu. Ar an dara dul síos,
tá **teachtaireachtaí eochairfhocail** ann, a bhfuil argóint amháin nó níos mó acu,
mar shampla:

```
>> x := Uimhir idir: 1 agus: 10.
```

Sa chás seo seoltar an teachtaireacht **idir:agus:** chuig **Uimhir**, arb é
fréamhréad na n-uimhreacha go léir é. Is é an toradh uimhir randamach
idir 1 agus 10. Ar deireadh, tá **teachtaireachtaí dénártha** ann, nach bhfuil
acu ach carachtar amháin agus argóint amháin:

```
2 + 3
```

Is cosúil le suim mhatamaiticiúil é seo, ach níl ann i ndáiríre ach teachtaireacht eile. Seoltar
an teachtaireacht **+** chuig **2**, leis an argóint **3**, agus tabharfaidh sé sin
an freagra **5** ar ais. Tá cead teachtaireachtaí dénártha a scríobh gan idirstad.

Is féidir teachtaireachtaí dénártha a shlabhrú:

```
>> x := 3 + 2 - 1.
```

Sa bhlúire seo seoltar **+ 2** ar dtús chuig an réad **Uimhir** **3**, rud a
thugann an réad Uimhir **5**, agus ina dhiaidh sin seoltar **-1** chuig an
uimhir seo. Tá an ceart ag léitheoirí géarchúiseacha nuair a thugann siad faoi deara an neamhréir
a léiríonn an prótacal seo maidir leis an ord matamaiticiúil traidisiúnta
oibreoirí. Déanann XOScript neamhaird den ord matamaiticiúil ar mhaithe le
comhsheasmhacht ina chóras teachtaireachtaí. Mar thoradh air sin, is é an tsuim:

```
2 + 3 * 5 = 25
```

ní 17.

Tá sé seo amhlaidh d'aon ghnó. Is féidir lúibíní a úsáid chun an t-ord a athrú:

```
2 + (3 * 5) = 17
```

Tugann formhór na réad iad féin ar ais mar thoradh mar fhreagra ar theachtaireacht
áirithe. Is cabhrach é seo mar spreagann sé tuilleadh comhrá leis an réad
seo trí theachtaireacht leantach a sheoladh chuige:

```
Aschur scríobh:
[' dia duit '] bearr cás-uachtair.
```

```
DIA DUIT
```

Anseo, seoltar dhá theachtaireacht chuig an réad **Teaghrán**: **bearr**, agus
**cás-uachtair** ina dhiaidh.

Sa bhlúire seo a leanas, is gá camóg a úsáid chun a chur in iúl
go bhfuil teachtaireacht nua ag teacht. Mura n-úsáidtear í, beidh mearbhall ar XOScript.

```
Aschur scríobh: ['Hello!'], líne-nua.
```

Ar dtús, seoltar an teachtaireacht **scríobh:** chuig siombail an phinn luaidhe agus
**líne-nua** ina dhiaidh. Gan an chamóg, cheapfadh XOScript gur mian leat
**líne-nua** a sheoladh chuig an **teaghrán** **Hello!**, rud gan tairbhe.

Seo é ord próiseála na dteachtaireachtaí: ó chlé go deas;
tosaigh le teachtaireachtaí idir lúibíní agus ansin teachtaireachtaí aonártha.
Ina dhiaidh sin, teachtaireachtaí dénártha agus ansin críochnaigh le teachtaireachtaí eochairfhocail. Féach an sampla
thíos:

```
Aschur scríobh: 0.5 slánaigh + (2 - 1), líne-nua.
```

Léann XOScript ó chlé go deas i gcónaí: ar dtús, seoltar an teachtaireacht **scríobh:**
chuig Aschur agus ina dhiaidh sin an teachtaireacht **líne-nua**. Laistigh den
argóint féin, léann XOScript ó chlé go deas, mar sin **0.5 slánaigh**
ar dtús agus ansin **+**.

{{note}}
Cuireann an teachtaireacht líne-nua carachtar líne nua leis an teaghrán.
Spreag córais teileagraif ainm Béarla na teachtaireachta seo (stop).
Is minic a d'úsáidtí an focal STOP i dteachtaireachtaí i gcórais teileagraif
chun deireadh abairte a mharcáil
(toisc go raibh poncaíocht neamhiontaofa nó costasach).
{{/note}}

Ina theannta sin, tá tosaíocht ag **slánaigh** ar **+**, mar is
**teachtaireacht aonártha** í. I ngeall ar na lúibíní, ríomhtar **2 - 1**
ar dtús, agus ina dhiaidh sin cuirtear **1** le toradh **0.5 slánaigh** (1).

Is é **2** toradh an phróisis iomláin, agus is é sin an freagra
a scríobhtar freisin. I ndiaidh na camóige tagann an teachtaireacht líne-nua, a bhogann an cúrsóir
go líne nua. Ar ndóigh, is é an cleachtadh an bealach is fearr chun ord
ríomhchlár XOScript a thuiscint go hiomlán.

Is fiú a thabhairt faoi deara gur cuid bhunúsach dá chomhréir iad spásanna bána in XOScript,
murab ionann agus go leor teangacha ríomhchlárúcháin eile. Go
háirithe i gcás teachtaireachtaí dénártha, d'fhéadfadh spásanna bána
mearbhall a chruthú. Úsáid spás bán i gcónaí i ndiaidh teachtaireachta dénártha. Ní féidir leat
uimhir a cheangal go díreach leis an teachtaireacht, mar shampla: 

```
3 + 2
```

difriúil ó 

```
3 +2
```

Seolann an chéad sampla (**3 + 2**) an
teachtaireacht **+** chuig an uimhir **3**, leis an uimhir **2** mar argóint. Is é
**5** an toradh sa chás seo. Sa dara sampla (**3 +2**),
seoltar an teachtaireacht aonártha **+2** chuig an uimhir **3**. Ag brath ar an
gcomhthéacs d'fhéadfadh toradh an-difriúil a bheith air sin.

## Modhanna nach ann dóibh

Nuair a sheoltar teachtaireacht chuig réad, glaoitear ar an bhfeidhm atá
ceangailte leis an réad seo faoi ainm na teachtaireachta sin. Má sheolann tú teachtaireacht
nach dtuigtear, déanfaidh an réad glactha neamhaird de do theachtaireacht
agus tabharfaidh sé tagairt dó féin ar ais ina háit le haghaidh tuilleadh cumarsáide.
Tugtar seoladh fulangach teachtaireachtaí air seo.

Sampla:

```
Aschur scríobh: Réad blah, líne-nua.
```

Ní thabharfaidh sé seo earráid. Priontálfaidh sé an téacs **Réad**, sin uile.


## Sreabhadh rialaithe

In XOScript níl aon ghá le rialacha gramadaí ar leith do *lúba* agus
*coinníollacha*. Níl i ráiteas coinníollach ach teachtaireacht shimplí **fíor:** nó **bréagach:**
chuig réad **Fíor** nó réad **Bréagach**:

```
2 réidh? fíor: {
	Aschur scríobh: ['Is ré-uimhir é a dó'], líne-nua.
}.
```
Sa sampla roimhe seo, seoltar an teachtaireacht **fíor:** chuig **Fíor**, (an
freagra ar an gceist: an uimhir réidh í 2?). Mar argóint seoltar blúire breise
cóid in éineacht leis: réad **Feidhm**. Scríobhann an fheidhm seo ar
an scáileán gur uimhir réidh í 2 go deimhin.

Níl aon ghá ach oiread le rialacha scríbhneoireachta ar leith do *lúb*. Chun
blúire cóid a rith trí huaire, seol **\*** leis an argóint
**3** chuig an **Feidhm** sin:

@test5

Sa bhlúire cóid seo is é **i** an t-innéacs. Mar sin an chéad uair a ritheann an Fheidhm,
is ionann **i** agus 0, an chéad uair eile a ritheann sí, **i** = 1 agus
mar sin de.

Breathnaímis ar shampla eile. Nuair is gá tábla tiontaithe a
phriontáil ó *kJ* (cilisciúil) go *kcal* (cilea-chalra) i gcéimeanna de 100,
féach thíos an nodaireacht cheart:

@test599

Anseo, tarchuirtear uimhir na líne reatha chuig an bparaiméadar
**:line**. Ag tús feidhme, sainítear paraiméadair na feidhme.
Fanann paraiméadair nach n-úsáidtear folamh (**Neamhní**). Cuirtear paraiméadair
i gcónaí ag tús na feidhme, díreach i ndiaidh an chéad
lúibín slabhrach, agus cuirtear idirstad rompu.

Is meascán de *lúb* agus de *choinníoll* í an teachtaireacht **fad-is:**.
Is féidir dhá fheidhm a nascadh leis an teachtaireacht **fad-is:**. Leanfaidh an fheidhm
ghlactha uirthi ag rith go dtí go dtabharfaidh an fheidhm i ndiaidh an idirstad toradh
diúltach. Sampla:

@test600

Sa bhlúire cóid thuasluaite cuirtear **1** le **x** chomh fada
is atá **x** níos lú ná **5**. Nuair nach amhlaidh atá a thuilleadh, freagróidh an dara
feidhm le **Bréagach**, agus dá bharr sin, críochnóidh rith na chéad
fheidhme. Tabhair faoi deara gur sainíodh **x** taobh amuigh den
fheidhm agus gur athróg dhomhanda í. Chun tuilleadh a fhoghlaim faoi rialacha raon feidhme,
féach an chaibidil faoi Feidhmeanna.

## Idirshuíomh teaghrán

D'fhéadfaí an liosta *kJ/kcal* a dhéanamh níos
slachtmhaire. B'fhearr go mbeadh an liosta mar seo a leanas:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Nuair a thiontaíonn tú an t-aschur inmhianaithe ina theimpléad, d'fhéadfadh a
nodaireacht a bheith:

```
number1 kJ ➞ number2 kcal
```

Ciallaíonn sé seo go seasann **number1** don luach kJ agus **number2** don
luach kcal. Seo é an chaoi a n-oibríonn idirshuíomh teaghrán in XOScript. Níl
aon rialacha gramadaí ar leith de dhíth chuige seo in XOScript. Níl le déanamh ach
an focal is gá a athsholáthar a sheoladh chuig an téacs, leis an téacs ionaid
mar argóint:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

An toradh:

```
100 kj ➞ 23.9 kcal
```

Oibríonn an riail ionadaíochta seo do gach teachtaireacht neamhshainithe a fhaigheann
réad **teaghrán**. Léireofar gach teachtaireacht nach n-aithníonn an réad
**teaghrán** mar seo a leanas: *cuir téacs na hargóinte in ionad théacs
na teachtaireachta.* Is féidir leat an
ríomhchlár a oiriúnú mar seo a leanas:


@test601


Chun mearbhall a sheachaint faoi cé acu teachtaireacht is féidir nó nach féidir a úsáid mar
ionadaí, is fearr marcóir teimpléid mar &lt; &gt; a thabhairt isteach
do na codanna téacs sa teimpléad a
chaithfear a athsholáthar.

## Luachanna aischuir

Chun teachtaireacht a fhreagairt úsáidtear an tsaighead aischuir
(*<-*). Léiríonn an sampla seo a leanas conas tasc a chruthú
chun céatadán a ríomh:

@test602

Nuair atá an tasc sainithe agus sannta don athróg **percentage**,
seoltar an teachtaireacht **feidhmigh:agus:** leis na hargóintí **100** agus **7**.

Rithfidh sé seo an tasc agus é curtha i bhfeidhm ar **100** agus **7**, i.e., 7% de 100.
Trí úsáid a bhaint as an tsaighead aischuir, tugtar an freagra ar ais ón tasc chuig
an bpríomhríomhchlár.

## Leathnú

Cé go bhfuil an cód seo bailí, tá míbhuntáiste ag baint leis
mar ní mór ord na n-argóintí a mheabhrú. Mar sin, cén fáth nach
scríobhfaí é mar seo: *7 percent of: 100 *? Bheadh cuma i bhfad níos
*nádúrtha* air sin. Chun é seo a dhéanamh indéanta, ní mór dúinn réad tuismitheora
**7** a oiriúnú, is é sin an réad **Uimhir**, ionas go dtuigfidh sé an
teachtaireacht **percent of:**. Is féidir é seo a bhaint amach trí **ar:déan:** a sheoladh chuig
an réad Uimhir, mar seo:

@test603

Toisc gurb é an uimhir féin an céatadán sa chás seo, déanaimid tagairt do féin,
an eochairfhocal *féin*. I mbeagán focal, ciallaíonn an tsiombail féin: *seol an teachtaireacht
seo chugam féin*.

# Réada

{{messages}}

Seachas réada atá ann cheana a choigeartú agus a leathnú, is féidir leat
réada nua a chruthú tú féin freisin, ach an teachtaireacht **nua** a sheoladh. Cuir i gcás
gur mhaith leat réad sonraisc a chruthú a chuireann seicheamh uimhrithe
i bhfeidhm; sa chás sin, beidh réad sonraisc de dhíth ort ar dtús.

Ós rud é go ndíorthaítear gach réad ó réad eile, a thagann, ina dhiaidh sin,
ó fhréamhréad na réad go léir ar a dtugtar Réad sa deireadh,
ní mór rogha a dhéanamh maidir le cé acu de na réada eile sin a mbeidh do
réad nua bunaithe air. Faigheann do réad nua le hoidhreacht gach airí den
réad ar a bhfuil sé bunaithe, is é sin, an réad ar seoladh an teachtaireacht **nua**
chuige ar dtús.

Sa sampla seo is fearr réad measartha neodrach, réad nach bhfuil
an iomarca airíonna oidhreachta aige. Is rogha éasca é seo, mar sa chás
sin is féidir an réad nua a bhunú ar an bhfréamhréad féin, is é sin
**Réad**. Seo mar a bheidh nodaireacht an chórais sonrasc atá beartaithe
ansin:

@test604

Stóráiltear uimhir reatha an tsonraisc sa réad; sin é an fáth go bhfuil
eochairfhocal **dílis** curtha roimpi. Tugtar *airí* air seo;
tiocfaidh tuilleadh mionsonraí ina dhiaidh seo.

Is fearr le roinnt gnólachtaí an bhliain a bheith san áireamh in uimhreacha
na sonrasc. Sa chás seo, is féidir leat réad sonraisc nua a chruthú atá bunaithe ar
réad sonraisc roimhe seo, ach a thugann an deis dá úsáideoir
bliain shonraithe a iontráil:

@test605

Níl aon ghá cur chun feidhme na teachtaireachta **uimhir** a scríobh
arís, mar faightear le hoidhreacht í ón **réad sonraisc**
a scríobhadh roimhe seo; dá bhrí sin, is féidir seanchód a athúsáid. Níl coincheapa
ar nós aicmí agus coincheapa gaolmhara eile ag XOScript. Ciallaíonn sé seo nach féidir
le réada oidhreacht a fháil ach ó réada eile, ar a dtugtar freisin *oidhreacht
fhréamhshamhlach*.

Anois, ar ais chuig airíonna. Ní féidir teacht ar airíonna réada ach
*ó laistigh d'ordlathas an réada*, mar sin ní féidir le réada eile
na hairíonna seo a fheiceáil.

Murab ionann agus teangacha ríomhchlárúcháin eile, níl airíonna réada le feiceáil
ach amháin ag an réad a chruthaigh an t-airí agus ag
réada díorthaithe. 

Teicníc a úsáidtear go coitianta is ea réad a úsáid mar chineál *gormchló*,
mar a tharlaíonn, mar shampla, leis na sonraisc a pléadh níos luaithe.
Sampla maith eile is ea an **Point**. Abair go gcruthaíonn tú
ríomhchlár a dhéanann ríomhanna trí phointí ar léarscáil a úsáid. Is féidir
leat an réad **Point** a fhorbairt ina bhfuil airíonna
x-chomhordanáide agus y-chomhordanáide, a chuirfear ar fáil don
saol seachtrach trí theachtaireachtaí:

@test606

Déanann an teachtaireacht **=** comparáid idir an dá phointe ag úsáid na teachtaireachta **agus:**. Is é
**Fíor** nó **Bréagach** toradh na chéad chomparáide. Is réada Boole iad seo.
Nuair a sheolann tú an teachtaireacht **agus:** chuig réad Fíor, agus go bhfuil an
réad argóna i ndiaidh an idirstad **Fíor** freisin, gheobhaidh tú
**Fíor** arís mar fhreagra. Nuair is **Bréagach** ceachtar acu, gheobhaidh tú
an freagra **Bréagach**. Tabhair faoi deara nach féidir le pointe amháin comhordanáidí an
phointe eile a léamh. Is gá teachtaireacht a sheoladh chuig an bpointe eile chun
na sonraí seo a iarraidh: **x-coordinate** agus **y-coordinate**. Tar éis an tsaoil, mar
a míníodh cheana, ní féidir airíonna a aisghabháil ach ó laistigh
de theaghlach an réada féin. 

Tabhair faoi deara go n-úsáidtear an teachtaireacht **=** anseo chun comparáid na bpointí
a dhéanamh. Mar an gcéanna, d'fhéadfaí teachtaireacht eile a úsáid, mar shampla:
**is:** nó **equal:**, ach ba chuí an carachtar **=** a athúsáid
sa chás seo.

## Oidhreacht

Is féidir leat cód a scríobhadh cheana a athúsáid chun ordlathas
réad a chruthú. Mar shampla:

```
>> Ainmhí := Réad nua.
>> Madra := Ainmhí nua.
>> Púdal := Madra nua.
```

Sa chás seo, faigheann **Dog** le hoidhreacht iompar agus airíonna uile
**Animal** agus, ina dhiaidh sin, faigheann an réad **Animal** iompar uile
**Réad** le hoidhreacht, fréamhréad na réad go léir.


## Sárú


Sa sampla seo a leanas cruthaítear cineál nua liosta:
**Combination**, ina n-áirithítear go bhfuil gach eilimint uathúil.
Athúsáidtear feidhmeanna an liosta trí oidhreacht:

@test607

Tabhair faoi deara conas a fhágtar an dara **red** as an liosta.

Uaireanta, b'fhéidir go mbeidh gá iompar réada a shárú.
Mar shampla, nuair a bhíonn uimhreacha á suimiú agus gur gá aonaid tomhais a
chur san áireamh. Sa sampla seo a leanas cruthaítear an réad **Size**.
Tugann an réad seo uimhir ar ais a chuireann, le linn na suimithe,
aonad na huimhreach atá le suimiú san áireamh. Seiceálann an réad **Uimhir**
an *orlaí* nó *troigh* atá i gceist. D'fhéadfadh an cód ríomhchláir
a bheith cosúil leis seo a leanas:

@test608

## Athchúrsáil

Sa sampla roimhe seo, sáraítear an **comhartha** móide. Tabhair faoi deara
go gcaithfear an tsuimiú dheiridh a dhéanamh fós sa deireadh, rud a tharlaíonn, go deimhin,
ar an líne seo a leanas:

```
>> freagra := féin + (uimhir x fachtóir).
```

Anois, conas a thuigeann XOScript go dtagraíonn an **comhartha** móide seo do
loighic bhunaidh an tsuimithe?** Mar shampla, léirmhíniú eile
a d'fhéadfadh a bheith ann ná go seolfadh XOScript an teachtaireacht chéanna arís agus arís eile chuig an réad
céanna, rud a d'fhágfadh, ina dhiaidh sin, **lúb gan deireadh**. Is léir
nach é sin an aidhm. Chomh luath agus a sheolann tú teachtaireacht chuig réad
a rithfeadh an cód céanna go díreach, tuigfidh XOScript,
sa chás seo, gurb í an teachtaireacht bhunúsach sháraithe atá i gceist. Mar sin, cosnófar do
ríomhchlár go huathoibríoch ar an gcineál seo lúb gan deireadh.
Ach, nuair is é d'aidhm go deimhin an fheidhm chéanna a rith ón
bhfeidhm reatha, beidh sé riachtanach an teachtaireacht
**athchúrsach** a sheoladh ar dtús. Sa chás seo, is lúb gan deireadh
a bheidh mar thoradh. Mar sin féin tá feidhmeanna úsáideacha ann do thascanna athchúrsacha,
mar shampla, cuir i gcás gur mian leat iolrán uimhreach áirithe
a ríomh. Sa chás sin, níl le déanamh ach an teachtaireacht **factorial** a chur le
Uimhir:

@test609

Teastaíonn athchúrsáil anseo. Go deimhin, ní mór an tasc atá nasctha leis an
teachtaireacht **factorial** a rith arís laistigh den fheidhm sin.
Mar sin, is gá glaoch ar an bhfeidhm iolráin ó laistigh den
fheidhm iolráin féin. De réir rialach, coiscfidh XOScript an gnáthamh seo,
mar gheall ar an mbaol go gcríochnófaí i lúb gan deireadh. Ar an ábhar seo,
tá sé ríthábhachtach an focal **athchúrsach** a chur roimh an teachtaireacht. Déantar
é seo chun a chur in iúl do XOScript gurb é d'intinn
an tasc céanna a rith, agus nach ndearna tú botún.

## Réada cosúil le haicmí

Cé nach dtairgeann xoscript aicmí, is fánach an rud é iompar
cosúil le haicmí a aithris. Níl le déanamh ach an teachtaireacht nua a shárú.

```
>> Ainmhí := Réad nua.
Ainmhí ar: ['nua'] déan: {
	<- féin nua túsaigh.
}.

Ainmhí ar: ['túsaigh'] déan: {
	dílis fuaim := ['?'].
	dílis cosa  := 4.
}.
```

Sa bhlúire cóid thuas, cruthaímid réad darb ainm Animal.
Feidhmíonn an réad seo mar *ghormchló* do gach cineál ainmhí
ar nós madraí agus cait. Scríobhtar an réad tuismitheora Animal
le A mór chun a chur in iúl gur réad cosúil le haicme é seo.
Ansin sáraímid an teachtaireacht nua trínár modh nua féin a scríobh.
Sa chás seo seolann sé teachtaireacht nua chuig féin, agus ina dhiaidh sin an teachtaireacht
init. Toisc go gcuireann xoscript bac ar athchúrsáil de réir réamhshocraithe, ní chruthóidh sé seo
lúb gan deireadh. Ina áit sin, seolfaidh sé an teachtaireacht nua chuig an réad
tuismitheora (Réad), agus cás nua de Animal mar thoradh air. Mar sin cruthaímid
réad nua, bunaithe ar an réad céanna ar chruthaíomar ár modh nua dó.
Tá sé seo go hiomlán bailí. Anois seolaimid an teachtaireacht init freisin; cinntíonn sé seo
go bhfuil luachanna réamhshocraithe ag an réad Animal dá airíonna. De réir réamhshocraithe
tá 4 chos ag ainmhí agus níl a fhuaim ar eolas (mar sin an comhartha ceiste).
Chun cás nua dár Animal a chruthú, d'fhéadfaimis a rá go simplí:

```
>> a := Ainmhí nua.
```

Anois faighimid cás nua de Animal le 4 chos, fuaim anaithnid agus
modh init. Díreach mar i dteangacha OOP eile is féidir linn freisin
ár Animal a leathnú:

```
>> Madra := Ainmhí nua.
Madra ar: ['túsaigh'] déan: {
	féin túsaigh.
	dílis fuaim := ['tafann'].
}.
```

Is féidir linn é seo a thástáil go héasca trí mhodh teaghráin a chur leis:

```
Ainmhí ar: ['teaghrán'] déan: {
	<- dílis cosa teaghrán + dílis fuaim.
}.
```

Cuirimis le chéile é ar fad:

@test13


Fadhb choitianta is ea réad a chruthú atá socraithe i staid tosaigh
áirithe. Cuir i gcás go gcaithfear réad **Rectangle** a chruthú,
chun imlíne agus achar a ríomh. Seo nodaireacht a d'fhéadfadh a bheith ann:


```
>> Dronuilleog := Réad nua.

Dronuilleog ar: ['achar'] déan: {
	<- dílis fad * dílis leithead.
}.
```

Ar ndóigh, is réamhchoinníoll é fad agus leithead a shocrú. Chuige
sin, is féidir na teachtaireachtaí **length:** agus **width:** a chur leis:


```
Dronuilleog ar: ['length:'] déan: { :fad
	dílis fad := fad.
}.

Dronuilleog ar: ['width:'] déan: { :leithead
	dílis leithead := leithead.
}.

```

Is féidir an dronuilleog seo a úsáid ansin mar seo a leanas:


```
>> dronuilleog := Dronuilleog nua length: 2, width: 3.
Aschur scríobh: dronuilleog achar.
```

Ach, má dhéantar dearmad ar shocruithe tosaigh an fhaid agus an leithid,
tarlóidh teachtaireacht earráide:

```
>> dronuilleog := Dronuilleog nua.
Aschur scríobh: dronuilleog achar.
```

tabharfaidh sé an earráid seo a leanas:

```
Níor aimsíodh eochair:fad
```

Chun é seo a sheachaint, is fearr go mbeadh fad agus leithead tosaigh
ag dronuilleog i gcónaí, mar shampla 0. Mar sin, sa
chás seo, is gá an teachtaireacht **nua** a **shárú**.

@test610

Má sháraímid an teachtaireacht nua, táimid go bunúsach ag aithris **aicme**.

Tá domhan XOScript lán d'éagsúlacht réad, atá
ar fáil do do ríomhchlár ón tús. Sna caibidlí seo chugainn,
pléifear na croíréada seo go léir.

## Grianghraif

Is féidir leat réad (mar aon lena staid reatha) a shábháil ar an diosca le:

```
mo-réad save-as: ['saved.bin'].
```

Chun an réad a athlódáil ón diosca:

```
>> mo-réad := Réad load-from: ['saved.bin'].
```

Is féidir grianghraif a úsáid chun staid áirithe a shábháil nó chun feidhmíocht a fheabhsú.
Seachnaíonn lódáil grianghraif anailís foclóireachta, parsáil agus socrú an fheidhmchláir.
Chomh maith leis sin, sa todhchaí, d'fhéadfaí buntáistí breise feidhmíochta a thabhairt isteach
le grianghraif, mar bharrfheabhsú patrún áirithe nó braiteoireacht agus
barrfheabhsú cosán te.

{{warning}}
Is gné thurgnamhach iad grianghraif; ná húsáid i dtimpeallacht táirgeachta iad.
Chun gnéithe turgnamhacha a ghníomhachtú tiomsaigh le -D EXPERIMENTS.
{{/warning}}


@test712

# Réad Neamhní

{{messages}}

Léiríonn an réad Neamhní
folús, nó níos fearr fós, easpa faisnéise. Ó am go
chéile, gheobhaidh tú an réad seo mar fhreagra ar theachtaireacht, i
gcás gur **faic** an toradh. Is í an cheist is bunúsaí
a d'fhéadfá a chur ar an réad **Neamhní** ná: **Neamhní?**. Is é
**Fíor** an freagra i gcónaí.

```
Aschur scríobh: Neamhní Neamhní?.
```

toradh:

```
Fíor
```

Freagróidh aon réad seachas **Neamhní** le **Bréagach**. B'fhéidir go
mbeadh cuma rud beag fealsúnach ar an mblúire cóid thuas, ach is cinnte go bhfuil
feidhmeanna an-phraiticiúla ag an réad **Neamhní**. Mar shampla,
gheobhaidh tú an réad Neamhní mar fhreagra má iarrann tú
eilimint liosta nach ann di. D'fhéadfá an réad Neamhní a úsáid freisin
más mian leat athróg a fhógairt ach nach mian leat luach a shonrú
fós. Ina áit sin, níl le déanamh ach an luach speisialta **Neamhní** a **shannadh**. In
XOScript níl sé ceadaithe athróg a fhógairt gan luach, mar shampla:


```
>> luach.
```

Ina áit sin, caithfidh tú an méid seo a leanas a scríobh:

```
>> luach := Neamhní.
```

@api_None_base

# Luachanna Boole

{{messages}}

Murab ionann agus formhór na dteangacha ríomhchlárúcháin a bhfuil tóir orthu tráth na scríbhneoireachta,
ní sholáthraíonn XOScript ach réad Fíor amháin agus réad Bréagach
amháin. Le soiléiriú, gach uair a scríobhann tú **Fíor** ní chiallaíonn sé
gur cruthaíodh réad nua. Ina áit sin, úsáideann tú tagairt i gcónaí. Ciallaíonn
sé seo, nuair a scríobhann tú an méid seo a leanas:

\>\> x := Fíor.

Tagraíonn **x** don réad **Fíor**. Fíoraíonn cód coinníollach agus lúba
an tagairt seo freisin. In XOScript, níl brí **Fíor** agus **Bréagach**
socraithe. Go deimhin, baintear croitheadh maith as ríomhchlár XOScript le
ráiteas mar seo:

Fíor := Bréagach.

Níl toradh gníomhartha den sórt sin sainithe, ach is gníomh bailí é fós
agus dá bhrí sin tá sé ceadaithe go foirmiúil. Ina theannta sin, tá réad Boole
ann, arb é fréamhréad **Fíor** agus **Bréagach** araon é, mar is
díorthaigh den fhréamhréad iad beirt. Ní sholáthraíonn an réad Boole féin, áfach,
aon fheidhm phraiticiúil.

## Gaistí

Bí cúramach agus **agus:** agus **nó:** á n-úsáid agat

```
Aschur scríobh: (Bréagach or: Fíor or: Fíor), líne-nua.
Aschur scríobh: (Bréagach nó: Fíor, nó: Fíor), líne-nua.
```

Tugann sé

```
Bréagach
Fíor
```
mar nach nglacann an teachtaireacht **nó:** ach argóint amháin. Seolann an chéad líne
**nó:nó:** chuig Bréagach, teachtaireacht nach ann di, mar sin déanann an réad neamhaird den
teachtaireacht agus tugann sé é féin ar ais (Bréagach). Os a choinne sin, seolann an dara líne
**nó:** agus **nó:** eile ina dhiaidh (ag úsáid siombail slabhra, i.e. camóg: ,).


@api_Boolean_base

# Uimhreacha

{{messages}}

Gach uair a scríobhann tú uimhir, mar shampla 9, -10, nó 3,12, taobh thiar den
scáileán, tiontóidh XOScript na huimhreacha seo ina réad **Uimhir**. Is féidir
leat teachtaireachtaí a sheoladh chuig an réad Uimhir seo, nó d'fhéadfá an uimhir
a shannadh d'athróg agus teachtaireachtaí a sheoladh ina dhiaidh sin:

```
10 réidh?

>> nóta-deich := 10.
nóta-deich réidh?

```

Tá an dá nodaireacht bailí. Freagraíonn an réad Uimhir do na teachtaireachtaí
seo a leanas...

Is léir ann féin an chuid is mó de na teachtaireachtaí seo agus ligeann siad duit
oibríochtaí matamaiticiúla nó comparáidí a dhéanamh.

{{note}}
Tabhair faoi deara gur féidir leat ≤ ≥ ≠ × agus ÷ a úsáid in ionad a macasamhla ASCII.
Is ceist rogha phearsanta í seo.
{{/note}}

Is é an difríocht idir teachtaireachtaí matamaiticiúla dénártha (+) agus
a leaganacha eochairfhocail (suimigh:) go dtugann an chéad cheann
uimhir nua ar ais, arb é toradh na hoibríochta í, ach leis an
dara ceann athraítear an réad féin. Léirítear é seo sa
sampla seo a leanas:

@test597

Sa sampla thuas, b = 4 agus a = 3. Le **suimigh: 2** ardaítear luach
a faoi 2, agus cruthaíonn **+ 3** uimhir nua atá
cothrom le a + 3. Baineann an rud céanna le próisis mhatamaiticiúla eile, m.sh.,
iolrú. Trí shiombail an iolraithe a úsáid, gheobhaidh tú réad
nua mar fhreagra. Má úsáideann tú an teachtaireacht **iolraigh-faoi:**,
iolróidh tú an uimhir féin.

Leis an teachtaireacht **idir:agus:**, mar shampla in: **Uimhir
idir: X agus: Y**, gheobhaidh tú uimhir idir X agus Y. Ar an
mbealach seo, is féidir aon uimhir randamach a ghiniúint:

```
>> a := Uimhir idir: 1 agus: 10.
Aschur scríobh: a, líne-nua.
```

Ó leagan 1.4 ar aghaidh, tá gineadóir ionsuite uimhreacha randamacha xoscript
slán ó thaobh na cripteagrafaíochta de, chomh fada agus is eol dúinn.

Is féidir leat **cáilitheoir** a cheangal le huimhir, mar shampla, **6
apples**. Measfar gach teachtaireacht nach n-aithníonn
uimhir mar cháilitheoir. Is féidir leat cáilitheoir
uimhreach a aisghabháil leis an teachtaireacht cáilitheoir:

Go bunúsach is réad Téacs é cáilitheoir a stóráiltear leis an réad
Uimhir. Priontáiltear an cáilitheoir freisin i ndiaidh na huimhreach le
**scríobh:**. D'fhéadfaí cáilitheoirí a úsáid chun méideanna
in airgeadraí measctha a shuimiú, mar shampla. Agus na méideanna á suimiú, is féidir leat
na cáilitheoirí a iarraidh. Léiríonn an sampla ríomhchláir seo a leanas an
prionsabal seo trí áireamhán airgeadra stairiúil a úsáid (mar fanann an ráta
malairte measartha seasmhach!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Teaghráin

{{messages}}

Gach uair a chuirtear téacs idir **bloic agus comharthaí athfhriotail** ['...'] ,
cruthóidh XOScript réad teaghráin nua duit. Ach, déan
cinnte go n-úsáideann tú na comharthaí athfhriotail cearta. Tá an comhartha athfhriotail ag
tús an téacs difriúil ón gceann ag an deireadh (ligeann sé seo duit
an comhartha athfhriotail singil a úsáid gan gá é a éalú).

## UTF8

De ghnáth bíonn téacs ionchódaithe in utf8 i dteaghráin xoscript. Cé
gur féidir go teicniúil ábhar dénártha nó ábhar nach utf8 é a bheith i
dteaghrán, moltar blobanna a úsáid chuige sin. Soláthraíonn an
breiseán freastalaí blobanna (féach an chaibidil ffi).
Go ginearálta soláthraítear blobanna/ffi
de réir breiseáin/ardáin, mar go bhfuil siad ceangailte leis an ardán
agus leis an ailtireacht (ffi/blobanna). Déanann croí na teanga scriptithe iarracht
fanacht chomh neamhspleách ar ardán agus is féidir.

## Tiontú cineáil

Is féidir leat cóip de gach réad a chruthú
le cineál difriúil trí na teachtaireachtaí seo a leanas a úsáid:

Teachtaireacht | Toradh
------- | ------
uimhir  | Tiontaíonn go huimhir
teaghrán | Tiontaíonn go teaghrán
boole   | Tiontaíonn go luach Boole
  
**Baineann** na rialacha seo a leanas:

teachtaireacht | Neamhní | Boole           | Uimhir                | Téacs     | Eile              
-------- | --------- | --------           | --------              | --------  | --------
boole    | Bréagach  | n/b                | 0→Bréagach eile→Fíor  | Fíor      | Fíor den chuid is mó
uimhir   | 0         | Bréagach→0 Fíor→1 | n/b                    | ['n']→n | 1 den chuid is mó
teaghrán | ['Neamhní'] | ['Bréagach']/['Fíor'] | ['n']           | n/b       | Ag brath

## Cóipeáil

Seoltar luachanna in XOScript **trí thagairt** i gcónaí. I dteangacha eile
braitheann sé ar chineál an luacha; in XOScript níl ach bealach amháin ann,
trí thagairt. Ní dhéanann XOScript cóip de luach choíche. Chun réad a chóipeáil,
ní mór duit an teachtaireacht **cóipeáil** a sheoladh. 

@test611

Anseo, b'fhéidir go mbeifeá ag súil gur Dolly a bheadh san aschur, in ionad
Donny. Ach, ní hamhlaidh atá, mar tagraíonn an dá ainm don réad
céanna. Nuair atáthar ag obair le lúb, tarlaíonn rud cosúil leis:

@test612

Go deimhin, úsáideann XOScript tagairtí **i gcónaí**, mar sin ar **:quantity**
léiríonn an lúb thuas freisin an tagairt don eilimint
sa liosta.

Chun réad a chóipeáil, caithfidh tú an gníomh seo a shonrú
**go follasach**:

@test613

Tríd an teachtaireacht aonártha **cóipeáil** a sheoladh chuig teaghrán, tugann an réad
cóip den réad teaghráin céanna sin ar ais. Is féidir réada Uimhir,
réada Boole, liostaí agus foclóirí a chóipeáil ar an mbealach céanna.

Is féidir leat do chur chun feidhme féin den chóipeáil a shainiú freisin; is
riachtanas é seo fiú má chruthaíonn tú do réada féin. Déanann an cur chun feidhme
réamhshocraithe de cóipeáil do liosta cóip éadomhain; cruthaíonn sé
liosta nua leis na heilimintí céanna.

@test614

Sa chás seo, ní chuirtear 4 ach leis an gcóip.
Ach, toisc go bhfuil an chóip éadomhain, is iad na réada céanna
atá sa dá liosta.

@test615

Mar sin má iarcheanglaímid 2 le gach ainm sa chóip, téann sé
i bhfeidhm ar an liosta bunaidh freisin.

Chun é seo a leigheas ní mór dúinn **cóip dhomhain** a dhéanamh. D'fhéadfaí
gníomh cóipeála den sórt sin do liosta a chumadh mar seo a leanas:

@test616

Tabhair faoi deara freisin an teachtaireacht athchúrsach; is gá an teachtaireacht seo a
sheoladh roimh an teachtaireacht cóipeáil.

Tá sé ríthábhachtach cuimhneamh, cé go mbíonn an chuma chéanna go minic ar chóip de réad
agus ar an mbunréad, nach mbeidh sí, i ndáiríre,
mar an gcéanna choíche. Sainíonn an fréamhréad teachtaireacht **equal:**,
ar féidir í a úsáid chun céannacht réad a chur i gcomparáid. Féach ar an
sampla seo a leanas:

@test617

## Tiontú intuigthe

Úsáideann XOScript **tiontú intuigthe** chun réada a thiontú. Chun
liosta a phriontáil ar an scáileán, seolfaidh XOScript, mar shampla, an teachtaireacht
*teaghrán* go hinmheánach chuig an liosta. Is féidir leis seo a bheith an-úsáideach, i
gcás gur mhaith leat liosta a phriontáil mar liosta scartha le camóga. Is féidir
an teachtaireacht *teaghrán* a fhorscríobh: 

@test620

@api_String_base
@api_Format_base


## Teaghráin freastalaí

Cuireann an breiseán Freastalaí
na gnéithe Teaghrán seo a leanas leis.

@api_String_server

# Feidhmeanna

{{messages}}

Is féidir leat cód a ghrúpáil idir { agus }; is feidhm é ansin.
In xoscript úsáidimid an téarma tasc uaireanta freisin, nó go simplí
bloc cóid.

Is féidir leat feidhm a rith tríd an teachtaireacht *tosaigh* a sheoladh.


```
{ Aschur scríobh: 123, líne-nua. } tosaigh.
```

Má ghlacann d'fheidhm argóintí, úsáid **feidhmigh:**.

```
{ :a Aschur scríobh: a, líne-nua. } feidhmigh: a.
```

Féach freisin na samplaí thíos.
Mar gheall ar an ailtireacht shimplí, ní féidir ach pointe aischuir
amháin a bheith ag feidhm. Chun forchostais nó neadú iomarcach coinníollacha
a sheachaint, is féidir leat nós imeachta a úsáid (is ionann é sin agus
comhartha an iolraithe a úsáid leis an argóint 1):

```
{
  (a = 1) fíor: { x := 1. }, bris.
  (a = 2) fíor: { x := 2. }, bris.
} nós-imeachta.
```

Ar an mbealach seo, ní mheasfar (a = 2) má tá a = 1.
Chomh maith leis sin, ní bheidh teachtaireachtaí fíor neadaithe de dhíth ort ar an mbealach seo.
Aon uair a fheiceann tú go bhfuil tú ag neadú coinníollacha, smaoinigh
ar an teachtaireacht nós-imeachta. B'fhéidir go mbeadh do chód
níos éasca le léamh dá bharr.


Seo gaiste tábhachtach:

```
{
	Bréagach bréagach: {
		Aschur scríobh: ['Cuir deireadh leis an lúb.'].
	}, bris.
	
	Aschur scríobh: ['Ná taispeáin mé.'].

} nós-imeachta.

```

Sa chás seo, taispeánfar an téacs 'Dont show me'.
Toisc go seoltar **bris** chuig Bréagach. Más mian leat
briseadh a dhéanamh, ní mór é a sheoladh mar theachtaireacht chuig **Fíor**.
 

```
{
	Bréagach ní fíor: {
		Aschur scríobh: ['Cuir deireadh leis an lúb.'].
	}, bris.
	
	Aschur scríobh: ['Ná taispeáin mé.'].

} nós-imeachta.

```

Oibreoidh sé seo mar a bheifeá ag súil leis.

## Eisceachtaí

Is féidir eisceachtaí a láimhseáil mar seo:

```
{ Tasc 1 } gabh: { Tasc 2 }, tosaigh.
```

Is féidir leat earráid a chur faoi deara i do ríomhchlár d'aon ghnó freisin; agus
trí sin a dhéanamh, an bloc láimhseála a ghníomhachtú. Déantar é seo tríd an
teachtaireacht **earráid:** a sheoladh chuig an tasc reatha mar a thaispeántar sa
léaráid seo:

```
{
an-tasc-seo earráid: ['Hóips!'].
} gabh: { :meancóg
Aschur scríobh: meancóg.
}, tosaigh.
```

## Luachanna a instealladh

Tugann XOScript an rogha do thascanna luachanna a instealladh. Anois, féach
ar an tasc thíos:

```
>> ag-seoladh := {
	Nuachtlitir chuig: dílis recipient.
}.
ag-seoladh socraigh: ['recipient']
luach: ['info@recipient.org'].
ag-seoladh tosaigh.
```


Léiríonn an léaráid seo tasc samhailteach a sheolann nuachtlitir
chuig seoladh ríomhphoist nó **faighteoir**. Is féidir an faighteoir seo a instealladh
sa tasc, ón taobh amuigh agus sula dtosaítear an tasc, tríd an
teachtaireacht **socraigh:luach:** a sheoladh chuig an tasc. Trí sin a dhéanamh, réamhshocraítear luach
**recipient** sa tasc. Is féidir an luach seo a athrú freisin
agus is féidir an tasc a rith arís ansin. Is modh úsáideach é seo agus réada
Tasc á n-úsáid.

## Feidhmeanna folmha

Ní cheadaítear tascanna folmha. Go teoiriciúil bheadh cuma mar seo ar thasc folamh:
**{}**, ach measann XOScript gur earráid teanga é seo. Más
mian leat tasc folamh a fhógairt, is féidir leat an réad Neamhní a úsáid:

```
>> tasc := Neamhní.
```

Cé nach tasc fíor é seo, ach réad Neamhní, is féidir teachtaireacht tosaigh
a sheoladh fós:

```
>> freagra := tasc tosaigh.
```

Go deimhin is ionann é seo agus:

```
>> freagra := Neamhní tosaigh.
```

Toisc nach n-aithníonn an réad **Neamhní** an teachtaireacht **tosaigh**,
tabharfaidh sé é féin ar ais mar fhreagra, agus is **Neamhní** an freagra arís.
Mar sin, níl aon ghá le tasc folamh. Mar gheall ar dhearadh
galánta na teanga ríomhchlárúcháin XOScript, is féidir leat an réad Neamhní
a úsáid chuige seo go simplí.

## Raon feidhme dinimiciúil

Nuair atá athróg de dhíth ar Fheidhm ach nach féidir léi í a aimsiú,
seiceálfaidh sí athróga na Feidhme a **ghlaoigh** uirthi,
agus leanfaidh sí ag seiceáil suas slabhra na bhFeidhmeanna.
Leanann an próiseas cuardaigh seo ar aghaidh go dtí go n-aimsítear an athróg.
Mura n-aimsítear an athróg fós, taispeánfar teachtaireacht earráide. Tugtar
**Raon Feidhme Dinimiciúil** ar an modh seo chun
athróg a chuardach.

Chun an prionsabal seo a léiriú:

@test618

@api_Code_base

# Fréamhréad

{{messages}}

Is é an réad darb ainm **Réad** fréamhréad na réad go léir in
XOScript agus soláthraíonn sé croíghnéithe na teanga. 

Is í an teachtaireacht is minice a sheoltar
**ar:déan:**, a leathnaíonn feidhmiúlachtaí réada. Faigheann
an fréamhréad an teachtaireacht seo, agus dá bharr sin nascann sé an
tasc sonraithe leis an teachtaireacht, agus trí sin a dhéanamh leathnaíonn sé an réad
díorthaithe.

## Modhanna gabhála uile

De ghnáth má sheolann tú teachtaireacht nach bhfreagraíonn do
mhodh sa réad, déantar neamhaird di. Ach, is féidir leat
**modhanna draíochta** nó modhanna **gabhála uile** mar a thugtar orthu a shonrú, a nglaofar
orthu mura dtuigeann an réad an teachtaireacht.

Tá 4 mhodh gabhála uile ar fáil. Meaitseálann gach teachtaireacht
líon sonrach argóintí.

Teachtaireacht gabhála uile | Líon na n-argóintí
-------------------- | -------------------
freagair:             | 0
freagair:agus:         | 1
freagair:agus:agus:     | 2
freagair:agus:agus:agus: | 3


@test619

## Teachtaireachtaí ríomhchláraithe

In ionad teachtaireacht a sheoladh go díreach chuig réad, is féidir í a
sheoladh trí athróg freisin. Chun é sin a dhéanamh, úsáideann tú an teachtaireacht
**teachtaireacht:argóintí:**. 

@test396

@api_Object_base

# Liostaí

{{messages}}

Tá dhá chineál bailiúchán ag XOScript: *liostaí* agus *foclóirí*.
Is áirimh réad in *ord seasta* iad **Liostaí**. Níl aon ord
ag foclóirí; ina áit sin, is cosúil iad le heochair léarscáile ina bhfuil eochair (nó téarma) agus a
luach comhfhreagrach. Is féidir liostaí a chur i gcomparáid le eagair (PHP, Java, C)
agus le liostaí (Python). Is féidir foclóirí a chur i gcomparáid le heagair chomhthiomsaitheacha (PHP) nó
le foclóirí (Python) i dteangacha ríomhchlárúcháin eile. Chun
Liosta nua a chruthú scríobh:

```
>> fibonacci := Liosta nua.
```

Is féidir na liostaí folmha seo a líonadh le **iarcheangail:** :

```
fibonacci iarcheangail: 0.
fibonacci iarcheangail: 1.
fibonacci iarcheangail: 1.
fibonacci iarcheangail: 2.
fibonacci iarcheangail: 3.
fibonacci iarcheangail: 5.
fibonacci iarcheangail: 8.
fibonacci iarcheangail: 13.
```

Má scríobhaimid an liosta chuig an scáileán:

```
Aschur scríobh: fibonacci, líne-nua.
```

Feicfimid:

```
Liosta ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

In ionad iarcheangail is féidir leat ; a úsáid freisin chun eilimintí a chur le liosta:


```
>> fibonacci := Liosta nua ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Is teachtaireachtaí dénártha iad na leathstadanna (;) go léir a chuireann
luach isteach sa liosta.

## Slabhrú

Cuir i gcás go bhfuil liosta agat mar:

```
>> x := Liosta nua ; 1 ; 2 ; 3.
```

Más mian leat an chéad eilimint agus an eilimint dheireanach a scriosadh, ansin bheadh do
theachtaireacht:

```
x bain-céad bain-deireanach.
```

Ar an drochuair, ní oibreoidh an nodaireacht roimhe seo i gceart. Tugann an
teachtaireacht **bain-céad** an chéad eilimint den liosta ar ais, agus beidh sí sin,
ina dhiaidh sin, mar ghlacadóir na teachtaireachta **bain-deireanach**. Mar sin, ní sheoltar an
teachtaireacht **bain-deireanach** chuig **x**, ach chuig 1 ina áit sin. Réiteach
a d'fhéadfadh a bheith ar an bhfadhb seo ná dhá abairt ar leith a chruthú,
mar shampla: 

```
x bain-céad.
x bain-deireanach.
```

Ach, tá sé seo measartha neamhphraiticiúil, go háirithe nuair is gá duit
níos mó ná dhá eilimint a scriosadh. Dá bhrí sin, tairgeann XOScript
struchtúr teachtaireachtaí malartach do chásanna den sórt seo. I
struchtúir teachtaireachtaí **mhalartacha**, déantar neamhaird de fhreagraí na réad
agus faigheann tú an réad glactha ar ais mar fhreagra, arís agus arís eile.
Cuirtear tús le struchtúr teachtaireachtaí **malartach** tríd an
teachtaireacht **déan** a sheoladh chuig réad agus is féidir an struchtúr teachtaireachtaí
**malartach** a chríochnú tríd an teachtaireacht **déanta** a sheoladh. Sa
sampla a léiríodh, d'fhéadfaí é seo a chur i bhfeidhm mar seo a leanas:

```
>> x := Liosta nua ; 1 ; 2 ; 3.
x déan bain-céad bain-deireanach déanta.
```

@api_List_collections

# Foclóirí

{{messages}}

**Is bailiúcháin iad Liosta agus Foclóir araon. Ach, murab ionann agus
liosta, **níl** aon ord ag foclóir. Difríocht eile idir an dá cheann
is ea go bhfuil foclóir comhdhéanta de phéirí réad. Feidhmíonn réad amháin mar iontráil (nó
eochairfhocal) chun an réad eile a chuardach. Sampla maith de
liosta is ea liosta praghsanna, mar shampla:


```
>> biachlár := Foclóir nua
	cuir: ['£5'] ag: ['pióg úll'],
	cuir: ['£6'] ag: ['cáca cairéad'],
	cuir: ['£3'] ag: ['fudge'].
```

Cosúil le liosta, úsáidtear an teachtaireacht cuir:ag:
chun réad a chur le liosta. Is í an difríocht ná, murab ionann agus
liosta, go nasctar dhá réad. Is é an chéad réad, cosúil
le liosta, an réad a stórálfaidh tú i liosta. Ní hé an dara
réad a ionad laistigh den bhailiúchán, ach an **iontráil**
a chuireann ar chumas an chéad réada a aisghabháil níos déanaí. I
mbeagán focal, oibríonn foclóir beagán cosúil le foclóir focal; mar sin, tríd an eochairfhocal
is féidir an bhrí a aimsiú. Mar shampla, chun praghas fudge a aisghabháil
ón liosta thuasluaite:

```
>> price := biachlár ag: ['fudge'].
```

Is féidir leat an nodaireacht ghonta a úsáid freisin:

```
>> price := biachlár ? ['fudge'].
```

Má bhíonn na hiontrálacha a úsáideann tú chun réada a stóráil gan spásanna
(agus mura dtagann siad salach ar theachtaireachtaí réamhshainithe eile),
is féidir an nodaireacht seo a leanas a úsáid freisin:

```
>> biachlár := Foclóir nua
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Gan amhras léann an nodaireacht thuas beagán níos nádúrtha.
Chun praghas
fudge a iarraidh, is féidir an nodaireacht shimplithe seo a leanas a úsáid:

```
>> price := biachlár fudge.
```

@api_Dict_collections

# Comhad

{{messages}}

Soláthraíonn an réad **Comhad** rochtain bhunúsach ar an gcóras comhad.
Is féidir leat an réad seo a úsáid chun comhaid iomlána a léamh isteach in athróg
d'aon iarraidh, nó chun athróga a scríobh chuig comhaid d'aon iarraidh. Tacaítear freisin le léamh
líne ar líne. Seo iad na hoibríochtaí I/O comhad is coitianta
i dteanga scriptithe. Teastaíonn FFI trí bhreiseán an fhreastalaí
nó breiseán IO ar leith le haghaidh oibríochtaí comhad ardleibhéil.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Dáta/Am

{{messages}}

Le haghaidh léiriú struchtúrtha ar am agus dáta, úsáideann XOScript an
réad **Tráth**. Má phriontáiltear réad Tráth nua ar an scáileán,
taispeántar an dáta agus an t-am reatha:

```
Aschur scríobh: Tráth nua, líne-nua.
```

D'fhéadfadh sé seo rud éigin mar seo a thabhairt:

```
2020-10-10 12:16:39
```

Tá sé éasca freisin na comhpháirteanna ama aonair a léamh. Mar sin, mar
shampla, más gá an bhliain reatha amháin a fháil, is féidir an teachtaireacht
**bliain** a sheoladh chuig an tráth agus, ina dhiaidh sin, is réad Uimhir
ina bhfuil an bhliain amháin a bheidh sa fhreagra:

```
>> m := Tráth nua.
Aschur scríobh: m bliain, líne-nua.
```

@api_Moment_system

# Ríomhchlár/StdOut

{{messages}}

Léiríonn an réad Ríomhchlár an feidhmchlár atá ag rith faoi láthair. Tairgeann an réad
seo feidhmiúlacht chun orduithe córais a rith, fo-ríomhchláir a áireamh,
argóintí a léamh agus tuilleadh. Gach feidhm a bhaineann leis an gcóras.

## StdOut

Is é Aschur an réad aschuir chaighdeánaigh. Go bunúsach tá dhá mhodh aige:
**scríobh:** agus **líne-nua**. Úsáidtear an teachtaireacht scríobh: chun teaghrán a sheoladh
chuig stdout, agus priontálann an teachtaireacht líne-nua carachtar líne nua.
In ionad **líne-nua** is féidir leat \\n a úsáid freisin.

Sampla:

```
Aschur scríobh: ['Hello World'], líne-nua.
```

toradh:

```
Hello World
```

## Modúil/Breiseáin

Is féidir domhan XOScript a leathnú le réada córais nua, trí
mhodúil a shuiteáil. Is féidir réad córais nua a chur le domhan
XOScript trí chomhad an mhodúil (comhad leis an iarmhír .so de ghnáth
) a chur san fhillteán mods. 

Nuair a sheolann tú teachtaireacht chuig an réad a chuirtear ar fáil tríd an
modúl breiseáin, lódálfaidh XOScript é go huathoibríoch.

Is féidir leat breiseáin a scríobh tú féin freisin. Scríobhtar breiseáin sa
teanga ríomhchlárúcháin C. Is féidir leat breiseán samplach a fháil sa phacáiste
cód foinse faoi src/plugins/example.


## Frithchaitheamh

Tá bealaí éagsúla ann chun an córas a
iniúchadh le linn rith an ríomhchláir. Tá cúpla modh ag XOScript chun
a bhrath cé na réada atá i láthair agus cé na teachtaireachtaí a bhfreagraíonn na réada seo
dóibh. Ar dtús, is féidir a fhiafraí de gach réad cén **cineál** atá ann,
ach tá cineálacha in XOScript sochruthaithe agus dá bhrí sin neamhiontaofa.

Is féidir a fhiafraí den réad Ríomhchlár freisin an bhfuil
réad áirithe i láthair sa ríomhchlár cheana:

```
Ríomhchlár Uirlis fíor: { ... }.
```

I gcás ainm
réada atá comhdhéanta de shiombail amháin, is fearr an
nodaireacht seo a leanas a úsáid chun mearbhall a sheachaint:

```
Ríomhchlár faigh: ['X'], fíor: { ... }.
```

Seachas ceisteanna a chur faoi réada, is féidir freisin ceisteanna a chur ar an
réad Ríomhchlár faoi theachtaireachtaí. Mar shampla, is féidir a fhiafraí an bhfuil
an teachtaireacht **idir:agus:** ar eolas ag an réad **Uimhir**, ar an mbealach
a léirítear thíos:

```
Ríomhchlár Number: ['between:and:'], líne-nua.
```

@api_Program_system

# freastalaí

{{messages}}

Tairgeann an breiseán Freastalaí in xoscript feidhmiúlacht chun
feidhmchláir ar thaobh an fhreastalaí a chruthú. Chun an breiseán
freastalaí a lódáil úsáid:

```
Server túsaigh.
```

Ar mhaithe le d'áisiúlacht moltar freisin na comhaid
webtools.xo agus template.xo a lódáil.

```
Ríomhchlár úsáid: ['webtools.xo'].
Ríomhchlár úsáid: ['template.xo'].

```

## Socruithe an fhreastalaí

Is féidir leat na socruithe freastalaí seo a leanas a shocrú:

```
	# tugtar luachanna réamhshocraithe
	# mar sin mura socraíonn tú aon rud úsáidfear
	# na luachanna seo...

	Ríomhchlár 
	socrú: ['max-postfields']
	luach: 40.

	Ríomhchlár 
	socrú: ['max-contentlength']
	luach: 2000000. # 2MB

	Ríomhchlár 
	socrú: ['max-time']
	luach: 5000. # 5sec

```

## Dia duit, a dhomhain

Seo ríomhchlár gréasáin an-simplí is féidir leat a úsáid le
gnáthfhreastalaí CGI mar Apache2, NGINX, OpenHTTPD nó aon fhreastalaí
aitheanta eile.

```
#!/bin/xo

Server túsaigh.
Ríomhchlár úsáid: ['webtools.xo'].

>> leathanach-gréasáin := Doiciméad-Gréasáin nua.

leathanach-gréasáin aschuir: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Mura mian leat an réad Doiciméad-Gréasáin a úsáid, tá sin ceart go leor, ach
ansin caithfidh tú na ceanntáisc HTTP a scríobh tú féin:

```
#!/bin/xo
Aschur scríobh: ['Content-type: text/html; charset=utf-8 \n\n'], líne-nua.
Aschur scríobh: ['dia duit, a dhomhain!'], líne-nua.
``` 

## Iarratas

Is féidir an réad HTTP-Iarratas a úsáid chun sonraí GET/POST/COOKIE agus
UPLOAD a fháil:

```
>> iarratas-http  := HTTP-Iarratas nua.
>> search   := iarratas-http get: ['search']. # ?search=books
>> password := iarratas-http post: ['password']. # ón bhfoirm
>> roghnaithe := iarratas-http get-liosta: ['sel[]']. #?sel[]=1&sel[]=2
>> roghnaithe := iarratas-http post-liosta: ['sel[]'].
>> fianán   := iarratas-http cookie: ['session-id'].
>> uaslódáil   := iarratas-http upload: ['file'].
>> conair-shealadach := uaslódáil ? 1.
>> ainm-comhaid := uaslódáil ? 0.
```

## Maxpost/fad

Is é 40 an t-uaslíon réamhshocraithe réimsí post agus is é 2MB an t-uasfhad
ábhair réamhshocraithe. Chun cumraíocht eile a dhéanamh do gach script ar leith:

```
Ríomhchlár socrú: ['max-contentlength'] luach: 1. 
Ríomhchlár socrú: ['max-postfields'] luach: 1. 
```

{{note}}
Má sháraíonn fad an ábhair an t-uasmhéid, maraítear an
próiseas toisc nach féidir linn a bheith cinnte
go bhfuil an pálasta slán a thuilleadh.
{{/note}}

Socraíonn an teorainn maxtime an t-uasam in ms
chun stdin/postdata a léamh.

```
Ríomhchlár socrú: ['max-time'] luach: 5000. # 5sec
```

Ní bhaineann sé seo ach le léamh I/O an phost, rud a chuireann cosc ar
ionsaithe cosúil le slowloris. Más mian leat teorainn a chur i ndáiríre le
hám rite aon oibríochta úsáid aláram Ríomhchlár.

## Bunachar sonraí

Is féidir an réad Database a úsáid chun iarratais a chur ar MariaDB/MySQL.
Chun ceangal le bunachar sonraí déan:

```
>> bs := Maria-DB nua óstach: ['localhost'],
	ainm-úsáideora: ['xo'],
	pasfhocal: ['pass123'],
	ainm-bunachair: ['xobase'],
	ceangail.

```

Chun taifead a chur isteach úsáid:

```
>> paraiméadair-chuardaigh := bs iarratas: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], paraiméadair: ( Liosta nua ; ['abc'] ; 12.35 ; 6 ). # iarratais pharaiméadaraithe

{  paraiméadair-chuardaigh rith-ordú. bs deimhnigh. }
gabh: { :e bs cealaigh.  }, tosaigh.
```

Tabhair faoi deara *nach* n-oibríonn xoscript ach le hidirbhearta agus nach ndéanann sé uathdheimhniú choíche.
Mura féidir uathdheimhniú a dhíchumasú gheobhaidh tú earráid cheangail.
Úsáid ceangal paraiméadar i gcónaí le haghaidh iarratas; ná cuir ionchur úsáideora go díreach
leis an SQL choíche.

Faigh an id a cuireadh isteach mar seo:

```
Aschur scríobh: ['IONSÁITE: '] + paraiméadair-chuardaigh insert-id, líne-nua. # insert id
```

Chun taifid a fháil:

```
>> paraiméadair-chuardaigh :=
bs
	iarratas: ['SELECT * FROM book order by id desc limit 2'], 
	faigh-sonraí: { :ró 
		Aschur scríobh: ró id + [' '] + ró description + [': '] + ró price, líne-nua.
	}. # rónna a fháil

```

## Seisiúin

Le haghaidh marthanachta is féidir leat sonraí a stóráil i réad seisiúin agus iad a fháil uaidh.
Ar dtús cruthaigh **Doiciméad-Gréasáin** nua. Ceanglaíonn an réad Doiciméad-Gréasáin
an t-iarratas, na ceanntáisc, an HTML agus an seisiún le chéile. Is é an fáth atá leis seo, aon uair a
thugann tú cuairt ar shuíomh gréasáin le do bhrabhsálaí, nach bhfeiceann tú ach an HTML. Ach
tá an Doiciméad-Gréasáin iomlán comhdhéanta de **Cheanntáisc** freisin. Mar shampla,
cuimsíonn formhór na bhfreagraí HTTP ceanntásc mar: Content-type:text/html chun
a insint don bhrabhsálaí gur cheart na sonraí a leanann a rindreáil mar HTML
(agus gan iad a íoslódáil mar chomhad, mar shampla). Is bealach iad seisiúin chun
sonraí úsáideora a stóráil idir iarratais. Chun na sonraí seo a rianú ní mór dúinn
fianán a shocrú; socraítear an fianán seo trí Cheanntásc freisin. Sin é an fáth
go dtagann gach rud le chéile sa Doiciméad-Gréasáin (mar is é an doiciméad
iomlán é ina bhfuil ceanntáisc agus HTML nó sonraí eile araon).


```
# Ar dtús déanaimid cás nua de Doiciméad-Gréasáin
>> gréasán := Doiciméad-Gréasáin nua.

# Anois tosaímid seisiún, ginfidh sé seo Ceanntásc d'fhianán agus
# cruthófar comhad chun do shonraí a stóráil, nasctha leis an bhfianán sin
>> an-seisiún := gréasán tosaigh-seisiún.

# Anois is féidir linn an-seisiún a láimhseáil mar Foclóir
an-seisiún userid: 123.
```

Chun an seisiún a scriosadh (nuair a logálann tú amach):

```
gréasán scrios-seisiún.
```

## Ceanntáisc

Ligeann an Doiciméad-Gréasáin duit ceanntáisc aitheanta eile a shocrú freisin.
Mar shampla, más mian leat an t-úsáideoir a atreorú chuig URL eile:

```
gréasán téigh-go: ['/other.html'].
```

Faoin gcochall, gineann an t-ordú seo freisin an ceanntásc HTTP le seoladh
in éineacht le do shonraí eile nó do HTML chun treoir a thabhairt don bhrabhsálaí
nascleanúint a dhéanamh chuig an spriocsheoladh sonraithe.

Chun ceanntásc saincheaptha a chur leis:

```
gréasán ceanntásc: ( 
	Ceanntásc-HTTP nua
	eochair: ['Content-Length']
	luach: 400
).
```

Chun leathanach 404 a thaispeáint:

```
gréasán gan-aimsiú: ['Úps..'].
```


## Teimpléid

Tá an córas teimpléad réamhshocraithe an-simplí. Ní gá duit comhréir
teimpléad nua a fhoghlaim. Chomh maith leis sin, cinntíonn an t-inneall teimpléad fíor-scaradh
idir an cur i láthair agus an loighic ghnó.

Chun teimpléad a chruthú ó chomhad:

```
>> tpl := gréasán teimpléad: ['templates/ux.tpl'].
```

Úsáideann an córas teimpléad marcóirí. 
Tá trí chineál marcóirí ann: marcóirí gearrtha, marcóirí greamaithe agus
marcóirí sliotáin. Tá an bunsmaoineamh an-simplí: gearrann tú amach
limistéir atá aitheanta ag marcóirí gearrtha agus is féidir leat iad a ghreamú ag
limistéir atá aitheanta ag marcóirí greamaithe. Is féidir leat teaghráin a instealladh i
marcóirí sliotáin.

Mar sin mar shampla, leis an teimpléad seo a leanas, cuirimis an
seod sa bhosca seodra agus cuirimis lipéad praghais leis.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Is féidir leat é seo a dhéanamh mar seo a leanas:

```
>> gem := tpl gearr: ['gem'], cóipeáil.
gem price: 99.
tpl greamaigh: gem ag: ['jewels'].
gréasán aschuir: tpl slachtaigh.
```

Ní dhéanann an líne dheireanach ach an teimpléad a shruthlú mar theaghrán chuig an gcliant
in éineacht leis na ceanntáisc HTTP riachtanacha.

Toradh:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Chun comhaid a d'uaslódáil úsáideoirí a sheirbheáil go slán is féidir leat brath ar passthru:

```
>> uaslódáilte := ['smile.gif'].
Server seol-ar-aghaidh: uaslódáilte réimír: ['/uploads/images/'].
Ríomhchlár deireadh.
```

Seirbheálfaidh sé seo an t-ábhar a d'uaslódáil an t-úsáideoir leis an gcineál mime
cuí. Ní thacaítear ach le cineálacha mime atá ar an liosta ceadaithe:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF agus SVG.
Seoltar comhaid SVG, ZIP agus GZIP mar íoslódáil, mar d'fhéadfadh scripteanna a bheith i
SVG a rithfeadh ar d'fhearann murach sin.
Cuireann an modh seo cosc ar ionsaithe TOCTOU, trasnú cosán,
rith cóid mhailísigh (instealladh), ionsaithe naisc shiombalaigh,
ionsaithe DDoS (teorainn comhaid = 50MB), ionsaithe smúrthaíola agus
fadhbanna slándála éagsúla eile.


## JSON

Chun réad a ionchódú mar JSON:

```
>> json := ( JSON jsonify: ( 
	Foclóir nua cuir: ( 
		Liosta nua ; 1 ; 2 ; 3
	) ag: ['abc']
)).
```

Chun JSON a dhíchódú ina réad xoscript:

```
>> fcl := ((JSON réad: json) abc ? 1).
```

Diúltaítear do JSON le níos mó ná 100 leibhéal neadaithe mar JSON neamhbhailí.

Chun Foclóir a aschur go díreach mar json leis na ceanntáisc chearta:

```
gréasán json: fcl.
```


## Regex

Is féidir leat sloinn ionadaíocha a úsáid trí phatrún a chruthú.
Mar shampla chun hrefanna agus spriocanna hipearnasc a mheaitseáil:

```
Patrún nua: ['href="([^"]+)" target="([^"]+)"'].
```

Anois, cuir an patrún i bhfeidhm ar an teaghrán ábhair mar seo:

```
múnla-meaitseála meaitseáil: ábhar-teachtaireachta déan: { :m :x .... }
```

Sampla iomlán:

```
>> ábhar-teachtaireachta := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> múnla-meaitseála := Patrún nua: ['href="([^"]+)" target="([^"]+)"'].
>> toradh  := múnla-meaitseála meaitseáil: ábhar-teachtaireachta déan: { :m :x
	Aschur scríobh: m, líne-nua.
	Aschur scríobh: x, líne-nua.
	<- ['XXX'].
}.
Aschur scríobh: toradh, líne-nua.
```

## Líonrú

Úsáid an réad Líonra chun iarratas gréasáin a dhéanamh.
Seolann an réad Líonra iarratas POST i gcónaí, ach amháin má sheolann tú Neamhní mar
shonraí; ansin seolfaidh sé iarratas GET.


```
Líonra 
post: Neamhní 
chuig: ['https://redbeanphp.com'].
```

## Criptiú

Tagann criptiú bunaithe ar XChaCha20 agus Argon2 leis an mbreiseán freastalaí.

Sampla:

```
>> criptithe := Taisceadán criptigh: ['hello'] eochair: ['world'].
>> díchriptithe := Taisceadán díchriptigh: criptithe eochair: ['world'].
```

## Ceadchomharthaí

Chun ceadchomhartha atá slán ó thaobh na cripteagrafaíochta de agus ar fad sonrach a ghiniúint:

```
>> mo-chomh := Taisceadán ceadchomhartha: 40.
```

Ginfidh sé seo ceadchomhartha de 40 carachtar.

## Formáidiú

Ligeann an réad Formáid duit sonraí a fhormáidiú, mar stuáil nó
nialais a chur leis. Úsáideann sé comhréir printf.

```
>> fmt := Formáid nua: ['%06.0f'].
fmt feidhmigh: 56. # tugann sé 000056
```

Is féidir le formáid tiontú amháin a bheith inti agus caithfidh sé teacht leis an luach,
nó gheobhaidh tú earráid:

- `feidhmigh:` le teaghrán: `%s`
- `feidhmigh:` le huimhir: `%f`, `%e`, `%g` nó `%a`
- `feidhmigh-slánuimhir:` le huimhir: `%d`, `%i`, `%o`, `%u`, `%x` nó `%c`

Is teaghráin iad luachanna ó iarratas. Chun ceann acu a fhormáidiú mar uimhir,
tiontaigh é ar dtús:

```
fmt feidhmigh: (iarratas-http get: ['amount']) uimhir.
```

## Ionchódóirí

Tá roinnt ionchódóirí agus díchódóirí ar fáil.
Ullmhaíonn an t-ionchódóir url url le húsáid in HTML mar nasc:

```
['https://example.com?q='] + (Server url-ionchódaigh: ['a=6&b=1 2']).
```

Chun ionchur úsáideora a instealladh go slán i do HTML gan baol
instealltaí XSS, úsáid i gcónaí:

```
Server html-ionchódaigh: ['<harmless>'].
```

Tabhair faoi deara go ndéanfaidh an t-inneall teimpléad ionchódú html i gcónaí
má scríobhann tú chuig marcóir sliotáin. Mar sin, má úsáideann tú an córas teimpléad
ní gá duit é seo a úsáid.

## Ríomhphost a sheoladh

Chun ríomhphost a sheoladh úsáid an leabharlann mailtools.xo.

Sampla:

```
Server túsaigh.
Ríomhchlár úsáid: ['mailtools.xo'].

>> r-phost := Ríomhphost-HTML nua.
>> img := r-phost iniaigh: ( Comhad nua: ['myimage.png'] ).

r-phost
seoltóir: ['xo@xoscript.com'] ainm: ['xo'],
chuig: ( Liosta nua ; ['xo2@xoscript.com'] ),
ábhar-teachtaireachta: ['xoxo'],
corp: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), seol.

```



## Nascadh

Leis an teachtaireacht nasc: is féidir leat leabharlann sheachtrach a nascadh le
do ríomhchlár trí libffi a úsáid. Le haghaidh mionsonraí féach an chaibidil faoi ffi.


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

Soláthraítear FFI de réir ardáin/breiseáin mar go bhfuil sé
ceangailte le hailtireacht an chórais bhunúsaigh, rud nach
bhfuil an croí ceaptha a dhéanamh.
Tairgeann an breiseán freastalaí cur chun feidhme ffi/blob comhlíontach.
De réir réamhshocraithe ceanglaíonn an croí leis an spriocardán
trí stdin/stdout, seirbhísí teoranta i/o comhad agus blaosc (Ríomhchlár córas:).
Soláthraíonn ffi/blobanna comhtháthú breise trí bhreiseáin atá dírithe ar
fheidhmchláir, mar an breiseán freastalaí.

Seasann FFI do Foreign Function Interface (comhéadan feidhmeanna eachtracha). Ligeann sé duit feidhmiúlacht a scríobh daoine eile i
dteangacha ríomhchlárúcháin eile a úsáid, a sholáthraítear trí chomhaid DLL, comhaid SO, nó comhaid Dylib. D'fhéadfadh
feidhmeanna éagsúla a bheith iontu seo, agus tá raon ollmhór feidhmiúlachta ar fáil tríd an modh seo.
Tosaímis le sampla:

```
Server nasc: (
 Liosta nua ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Liosta nua ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s saor.
```

Is é toradh an chóid seo go bhfeicfidh tú an méid seo a leanas ar an líne ordaithe:
FFI has 3 letters.
Anois, is dócha go bhfuil tú ag smaoineamh, "Sin a lán cóid do rud chomh simplí sin."
Is é sin le rá, nach bhféadfaimis é seo a réiteach le hordú Gui show? Is é an freagra: cinnte!
Ach tá sé seo i gceist mar shampla léiritheach.
Úsáidtear FFI de ghnáth do thascanna níos casta, ach ní dhéanann siad sin
samplaí maithe, mar sin roghnaigh mé rud fánach.

Argóintí an mhodha nasc:

- Argóint #1: An comhad DLL nó SO is mian leat a úsáid.
- Argóint #2: An fheidhm sa chomhad sin is mian leat a nascadh.
- Argóint #3: Liosta le hainmneacha chineálacha sonraí argóintí na feidhme.
- Argóint #4: Ainm chineál aischuir na feidhme.
- Argóint #5: Ainm an réada ar mian leat an fheidhm seo a nascadh leis (mura bhfuil sé ann, cruthófar é
go huathoibríoch).
- Argóint #6: An teachtaireacht ar cheart an fheidhm seo a nascadh léi.

Sa sampla thuas, ba mhaith linn an fheidhm printf ó libc.so a nascadh. Is féidir leat ainmneacha na gcineálacha
sonraí a fháil i ndoiciméadú na mbogearraí a bhfuil tú ag nascadh leo. Seo iad na cineálacha atá ar fáil:
void, pointer, float, double, int, uint, char, uchar, intX, agus uintX,
áit ar féidir le X a bheith 8, 16, 32, nó 64.

Tagraíonn na cineálacha seo don líon beart a theastaíonn chun na sonraí a stóráil. Do printf, táimid ag nascadh le
réad nua darb ainm Printf agus leis an teachtaireacht template:number:. Aistríonn tú an fheidhm
sheachtrach go canúint XOScript sula n-úsáideann tú í. Tá an teachtaireacht template:number: ag súil le
maolán ina bhfuil téacs an teimpléid mar chéad pharaiméadar. Cruthaímid an maolán seo le réad Blob, a
ligeann duit cuimhne a leithdháileadh de láimh. Is ortsa atá an fhreagracht an chuimhne seo a shaoradh ina dhiaidh sin
leis an teachtaireacht saor.

Is féidir leat blob cuimhne a líonadh ar bhealaí éagsúla. Inár sampla, líonaimid é le téacs, mar sin úsáidimid an
teachtaireacht utf8: (is ionchódú é UTF-8 chun téacs a thiontú ina bhearta). Is féidir leat blob a líonadh freisin le
bytes:, ag tabhairt liosta luachanna beart. Chun ábhar blob a léamh, úsáid ó:fad:.
Gheobhaidh tú na bearta ar ais mar liosta. Is féidir leat fiú C-struct a chruthú le Blob ag úsáid na
teachtaireachta struct:, ag tabhairt seicheamh de chineálacha C. D'fhéadfadh sé seo a bheith riachtanach nuair a ghlaoitear ar fheidhm C
i leabharlann bogearraí sheachtrach a bhfuil pointeoir chuig struct á éileamh aici.

{warning}
Ní mór duit blobanna a shaoradh tú féin.
Ní ghlanann an bailitheoir dramhaíola blobanna.
{/warning}

Ós rud é gur féidir blobanna a mhalartú le feidhmeanna seachtracha ó leabharlanna,
ní féidir iad a bhailiú go huathoibríoch mar dhramhaíl (d'fhéadfadh feidhmeanna seachtracha
a bheith fós á n-úsáid nó b'fhéidir gur mhian leis na feidhmeanna seachtracha sin iad a shaoradh
iad féin). Dá bhrí sin ní mór duit blobanna a shaoradh tú féin más gá.

Chun blob a shaoradh úsáid:

```
mo-blob saor.
```

Chun struct a shaoradh úsáid:

```
mo-struct saor-struct saor.
```

Mar sin i gcás struct, ní mór duit dhá theachtaireacht a sheoladh: saor-struct agus saor chun
an bloc cuimhne a dhíleithdháileadh.

@api_Blob_fficonnect
