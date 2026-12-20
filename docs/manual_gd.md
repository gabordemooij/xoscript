# Bunaitean

> **Chaidh an leabhar-mìneachaidh seo eadar-theangachadh gu fèin-obrachail. Bu chòir do chuideigin a bhruidhneas agus a sgrìobhas an cànan seo sùil a thoirt air airson mhearachdan.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Fàilte gu XOScript
Tha pròiseact XOScript ag amas air cànan sgriobtaidh a chruthachadh a tha sìmplidh agus a ghabhas sgrùdadh.
Chan eil sìmplidh an-còmhnaidh a' ciallachadh furasta.
Dh'fhaodadh gum biodh cànan prògramaidh air a bheil thu eòlach nas fhasa a chleachdadh na XOScript.
An seo, tha sìmplidheachd a' ciallachadh rudeigin eile:
a bhith comasach air modail inntinn iomlan a dhèanamh dhen chànan agus dhen dòigh anns an obraich e.

Chaidh XOScript a dhealbhadh gus am freagair e nad cheann.
Tha a ghràmar agus an àireamh de bhun-bheachdan beag a dh'aon ghnothach.
Chan eil clasaichean ann; faodar oibseactan a leudachadh gu dìreach.
Thèid oibseactan a thoirt seachad tro iomradh, feumar lethbhreac a dhèanamh gu follaiseach,
agus chan eil ach aon àite fàgail aig foincseanan.

Tha cuid de na roghainnean seo gu math eadar-dhealaichte bho na cànanan as cumanta.
Mar eisimpleir, chan eil siostam sheòrsachan aig XOScript, agus cleachdaidh e raon fiùghantach.
Thèid teachdaireachdan nach gabh làimhseachadh a leigeil seachad seach eisgeachd a thogail.
Tha buaidh aig na roghainnean seo agus chan eil iad an dùil mearachdan a chur às.
Tha iad an dùil am modail bunaiteach aig a' chànan a chumail beag agus cunbhalach.

Faodar XOScript ionadaileachadh cuideachd, agus mar sin is urrainn dhut riaghailtean
gnìomhachais a chur an cèill ann an cànan nàdarrach agus is dòcha an roinn le daoine aig a bheil ùidh ach nach eil teicnigeach.

Tha comas sgrùdaidh a' ciallachadh gun cleachdar an aon fheallsanachd air a' bhuileachadh.
Tha an runtime sgrìobhte ann an C, le lexer, parser agus tree walker beag a chaidh a sgrìobhadh le làimh.
Tha an leabharlann àbhaisteach agus an runtime gu ìre mhòr a' leantainn structar a' chànain,
agus mar sin tha an ceangal eadar còd XOScript agus a bhuileachadh caran dìreach.

Tha deuchainnean ceangailte gu dlùth ris na sgrìobhainnean cuideachd.
Bu chòir deuchainn a bhith aig gach modh a ghabhas cur a-steach dhan leabhar-mhìneachaidh,
a chuidicheas le bhith a' cumail nan sgrìobhainnean co-ionnan ris a' bhuileachadh.

Chan eil XOScript an dùil farpais a dhèanamh le cànanan cumanta a thaobh
ghleusan no eòlais. Tha e a' rannsachadh amas eile:
àrainneachd prògramaidh as urrainn do leasaiche a thuigsinn gu h-iomlan.

Is e an dòchas gun dèan cànan beag agus buileachadh beag
e practaigeach bathar-bog a thuigsinn
bho bheart gu oibseact, bho cho-chàradh gu runtime, agus còd a sgrìobhadh le
misneachd oir tha thu a' tuigsinn an dà chuid na thachras anns
an sgriobt agus na thachras fon chochall.

Tha ailtireachd frithealaiche xoscript
sìmplidh, ach sùbailte.

{{architecture.png}}

Gus xoscript a chleachdadh mar chànan frithealaiche, feumaidh tu am
plugan frithealaiche a stàladh ann am pasgan air a bheil /mods/server.

Tha seo air sgàth 's gum b' fheàrr leinn
an cànan bunaiteach a chumail air leth bho ghleusan sònraichte an fhrithealaiche,
eu-coltach ri PHP no Python, mar eisimpleir. Air neo, bhiodh againn ri
gach rud fon ghrèin a chur gu na h-uile gun adhbhar, agus bhiodh sin gòrach.
Faodaidh tu modalan eile a stàladh cuideachd ma thogras tu. Tha an siostam glè
shùbailte.

A bharrachd air sin, tha cuid de ghnìomhan nas fheàrr nuair a thèid am buileachadh anns a' chànan sgriobtaidh
fhèin, leithid teamplaidean agus làimhseachadh sheiseanan, agus mar sin
tha sinn a' cur nan leabharlannan template.xo agus webtools.xo leis airson do ghoireasachd.
'S e an t-adhbhar airson seo uile nach eil fios againn ciamar a tha thu airson
xoscript a chleachdadh. Faodaidh tu a chleachdadh mar chànan sgriobtaidh taobh an fhrithealaiche,
ach cuideachd airson GUIs, uidheaman freumhaichte no dìreach giullachd bhaidsichean.
Fiù 's ma chleachdas tu e mar chànan sgriobtaidh taobh an fhrithealaiche (a tha
an-dràsta mar aon de na prìomh chleachdaidhean), dh'fhaodadh gum bi thu fhathast airson
einnsean theamplaidean eile no làimhsichear sheiseanan eile a chleachdadh.
Cò sinne gus co-dhùnadh gum bu chòir dhut an fheadhainn againne a chleachdadh?

Ge-tà, 's e aon de na buannachdan a th' ann an einnsean theamplaidean againn fhèin a chleachdadh
nach fheum thu co-chàradh a bharrachd ionnsachadh gus teamplaidean a chruthachadh.
Tha an t-einnsean theamplaidean bunaiteach a thig le xoscript a' cumail taisbeanadh
agus loidsig 100% air leth. An àite co-chàradh sònraichte
theamplaidean, cleachdaidh e siostam comharran slot a tha glè shùbailte.
Airson tuilleadh fiosrachaidh, faic an caibideil Frithealaiche.

Thoir an aire, mura h-eil thu airson an t-einnsean theamplaidean bunaiteach no
na webtools bunaiteach a chleachdadh, gu bheil e soilleir gum feum thu
an fheadhainn agad fhèin a sholarachadh.

Ma ruitheas tu am frithealaiche-lìn agad ann an chroot, jail no seòrsa eile de bhogsa-gainmhich,
feumaidh tu cuideachd na h-eisimeileachdan aig xo a stàladh san àrainneachd sin; chì thu
dè na leabharlannan a dh'fheumas tu le bhith a' cleachdadh ldd (faic duilleag-mhanual Linux no BSD).
Ma tha thu airson àitheantan shell a chleachdadh anns na sgriobtaichean xo agad, dèan lethbhreac de shell
(leithid bash no ksh) dhan àrainneachd seo cuideachd.

Bu toil leinn innse cuideachd gu bheil sinn a' gabhail co-chòrdalachd air ais gu math dona.
Tha eadhon gleus sònraichte co-chòrdalachd air ais ri fhaighinn air a bheil
'version'. San fharsaingeachd, tha sinn ag amas air an còd agad a ruith gu bràth. Mar sin, cha bhi agad
ri do chòd ùrachadh a-chaoidh gus fuireach co-chòrdail ri tionndaidhean nas ùire
de xoscript. 'S e an t-amas againn: sgrìobh aon turas, ruith gu bràth.

Tha an còrr dhen leabhar-mhìneachaidh seo a' mìneachadh a' chànain prògramaidh
xoscript gu mionaideach. Thèid sgriobtadh frithealaiche a dheasbad anns a' chaibideil
air a bheil Frithealaiche. Mas e leasaiche bathair-bhog eòlach a th' annad, 's dòcha gum b' fheàrr leat
leum thairis air beagan chaibideilean oir tha cuid dhiubh caran ro mhionaideach no
glè choltach ri cleachdaidhean prògramaidh coitcheann. Mar sin, dhaibhsan agaibh
aig a bheil eòlas mu thràth air grunn chànanan prògramaidh eile,
b' fheàrr dhuibh an leabhar-mìneachaidh seo a làimhseachadh mar leabhar-iomraidh.

## Stèidheachadh air Linux

Luchdaich a-nuas apache2 agus mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Luchdaich a-nuas xoscript.
Cuir an àireamh tionndaidh cheart an àite X!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Dèan lethbhreac dhe na faidhlichean dhan webroot agus gu /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Deasaich an rèiteachadh apache2 agad:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Cuir na leanas an àite Virtualhost:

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

Cruthaich duilleag deuchainn:

```
sudo nano /var/www/html/test.xo
```

agus sgrìobh prògram deuchainn beag:

```
#!/bin/xo
Server tòisich-suas.
Prògram cleachd: ['webtools.xo'].
>> an-lìon := Sgrìobhainn-lìn ùr.
an-lìon cuir-a-mach: ['Hello World'].
```

Leig le apache2 am prògram agad a ruith tro CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Ath-thòisich apache2:

```
sudo systemctl restart apache2
```

Rach gu do dhuilleag deuchainn sa bhrabhsair:

```
http://localhost/test.xo
```

Bu chòir dhut seo fhaicinn:

```
Hello World
```


## Stèidheachadh air OpenBSD

Deasaich /etc/httpd.conf, cuir ris:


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

Ma tha thu airson SSL a chleachdadh:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Gus iomlaid nan iuchraichean a dhìon an aghaidh coimpiutaireachd cuantamach,
tagh an cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Cuir am faidhle so-ruith xo agus na mods, a bharrachd air eisimeileachd sam bith, anns
an chroot (faigh a-mach iad le ldd).

## Ruith eisimpleirean


Gus aon de na prògraman eisimpleir sa phacaid a ruith:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Mar eisimpleir, gus an eisimpleir FizzBuzz a ruith air Linux:

```
./example.sh fizzbuzz Linux
```

Gus an aon eisimpleir a ruith air OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Gus an eisimpleir a ruith le togail ghlan:

```
./example.sh fizzbuzz OBSD clean
```

## Deuchainnean aonaid

Gus na deuchainnean aonaid a ruith:

```
./runtests.sh
```

Gus na deuchainnean aonaid a ruith gun togail (dìreach deuchainn):

```
./runtests.sh nobuild
```

## Togail

Gus a thogail bhon chòd tùsail air Linux:

```
make clean
ISO="en" make
```

Air OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Gus am plugan frithealaiche a thogail air Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Gus am plugan frithealaiche a thogail air OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Nuair a bhios am faidhle air a ghluasad dhan choimpiutair agad, faodaidh tu a dhì-dhùmhlachadh
agus xo a thòiseachadh leis an àithne a leanas:

```
xo
```

Gus XOScript a ruith, sàbhail am prògram mar fhaidhle leis an iar-leasachan -xo
(roghainneil). A bharrachd air sin, cuir ainm faidhle a' phrògraim agad
às dèidh na h-àithne XOScript:

```
xo myprogram.xo
```

Nuair a ruitheas tu àithne XOScript le faidhle a' phrògraim agad mar
pharamadair, leughaidh xo faidhle a' phrògraim agad agus ruithidh e e.

{{note}}
Faodaidh tu am prògram agad a thòiseachadh cuideachd le bhith ga shlaodadh gu ìomhaigheag xo.
{{/note}}

{{warning}}
Air cuid de shiostaman, feumaidh tu cead a thoirt do xo ro làimh gus leabharlannan
fiùghantach a luchdachadh.
{{/warning}}

Tha an dualchas ag ràdh gum bu chòir dhan chiad phrògram ann an cànan prògramaidh ùr sam bith
a bhith na sheòrsa de dh'fhàilte don t-saoghal. Ann an XOScript, tha am prògram
**Hello world** seo a' coimhead mar seo:

@test598

Nuair a thèid an teacsa seo a shàbhaladh ann am faidhle, m.e. hello.xo, faodar a ruith
mar seo: .

xo hello.xo

Hello world


Chì thu toradh a' phrògraim san uinneig dhuibh gu h-àrd.
Air feadh an leabhair-mhìneachaidh seo, thèid an aon sealladh a chleachdadh gus
an toradh a shealltainn.

{{note}}
Tha Às-chur air a sgrìobhadh le litir mhòr À.
San fharsaingeachd, tòisichidh oibseactan le litir mhòr
mura h-obraich e mar eisimpleir (chan eil modhan
aige fhèin, dìreach dàta). Tha seo co-ionann ris
na gnàthasan clas an aghaidh eisimpleir ann an cànanan prògramaidh eile.
{{/note}}


## Co-chàradh

'S e cànan prògramaidh *fìor* *oibseact-stèidhichte* a th' ann an XOScript. Tha seo a' ciallachadh
gu bheil xoscript a' faicinn a h-uile rud mar oibseact, agus mar sin chan eil
*seòrsachan dàta* eile ann. Gu bunaiteach tha trì gnìomhan cumanta
ann am prògram a tha sgrìobhte ann an XOScript: *sònrachadh*, *teachdaireachdan a chur*
agus *freagairt*. 'S e iomlaid theachdaireachdan eadar oibseactan am prìomh phàirt de
phrògram XOScript. Tha na trì gnìomhan fa leth air an sealltainn
gu h-ìosal:


Gnìomh                   | Eisimpleir
------------------------ | --------
sònrachadh               |  \>\> x := 1. 
teachdaireachdan aonarach | x cothromach?.
teachdaireachd dhà-fhillte | 1 + 2.
teachdaireachd prìomh-fhacail | x bho: 0 faid: 10.
freagairt                | <- answer.  


Bheir a' chaibideil seo beachd coitcheann dhut air a' chànan XOScript
agus mìnichidh i na bun-phrionnsapalan aige. 'S e cànan beag a th' ann an XOScript agus
tha e stèidhichte air trì gnìomhan (faic an dealbh) a dh'eadar-theangaicheas gu
mu shia riaghailtean gràmair. Sin na tha a dhìth gus maighstireachd fhaighinn air a'
chànan.

Na gabh dragh mura h-eil cùisean soilleir dhut sa bhad: thèid gach clach-togail
a rannsachadh sa chaibideil a tha romhainn (3) agus thèid na bun-riaghailtean
ath-aithris. Ach tha a' chaibideil làithreach seo gu ìre mhòr na
ro-ràdh coitcheann don chànan. Thèid na bun-phrionnsapalan a mhìneachadh
gu goirid agus a shealltainn le grunn eisimpleirean iomchaidh. Thèid mion-fhiosrachadh
sam bith a tha a dhìth a mhìneachadh nas fhaide air adhart.

Ann an XOScript tòisichidh beachdan leis an t-samhla \#. Mar sin thèid an loidhne a leanas
a leigeil seachad:

```
# chan eil an seo ach beachd
```

## Caochladairean

Gus caochladair
a shònrachadh, cleachdaidh tu samhla foillseachadh a' chaochladair: >>. Faodaidh
ainm caochladair a h-uile comharra a bhith ann ach: <-, :=, beàrnan,
puingean, cromagan, còilean, comharran-labhairt [' '], agus camagan ().
A bharrachd air sin, chan fhaod caochladair a bhith air iomadh loidhne. Thoir an aire
nach fhaod caochladair tòiseachadh le àireamh no le comharra minus.

Seo eisimpleirean de chaochladairean dligheach:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolair'].
>> +plus := Fìor.
>> facal-dìomhair-cleachdaiche := ['Pssst!'].
```

Seo eisimpleirean de chaochladairean mì-dhligheach:


```
>> -123 := ['àireamh àicheil'].
>> password of cleachdaiche := ['Dìomhair'].
>> password.of:cleachdaiche := ['Dìomhair'].
>> ,x := 10.
```

{{note}}
Chan fheum thu caractar sam bith a theicheadh
(a' gabhail a-steach comharran-labhairt singilte is dùbailte agus
crìochan sreang) ann an
litireil sreang fhad 's nach adhbharaich e
dà-sheaghachas don lexer.
{{/note}}

Nuair a bhios caochladair air fhoillseachadh, faodar a chleachdadh gu saor. Tha seo a' ciallachadh
nach fheumar an samhla foillseachaidh a chleachdadh ach a' chiad turas a chleachdas tu
an caochladair (am foillseachadh).

Gus a bhith nas mionaidiche, chan urrainn dhut tòiseachadh air luach a thoirt do
chaochladair gun adhbhar *(x := 2)*, oir feumaidh tu an caochladair fhoillseachadh an toiseach *(\>\>
x := 2)*. Ach, aon uair 's gu bheil e air fhoillseachadh, faodaidh tu a luach atharrachadh
gun an samhla foillseachaidh a chleachdadh*(\>\> x := 2. x := 3.)*.

Thoir an aire gu bheil e riatanach luach a shònrachadh do chaochladair aig àm
an fhoillseachaidh. Eu-coltach ri cànanan prògramaidh eile, chan fhaod thu
caochladair fhoillseachadh gun luach. Tha e riatanach gach caochladair a cheangal
gu follaiseach ri luach tùsail. Ach faodaidh tu gu saor an caochladair a thòiseachadh
leis an oibseact **Neoni**. Anns a' chùis seo, faodar a mheas gu bheil an caochladair
falamh *(\>\> x := Neoni.)*. Ann an ùine ghoirid, chan eil e ceadaichte
caochladair fhoillseachadh gun luach tùsail. Mar sin,

```
>> x.
```

tha seo mì-dhligheach agus bheir e teachdaireachd mearachd.

{{note}}
Cleachdaidh xoscript raon fiùghantach airson caochladairean; airson
mion-fhiosrachadh faic a' chaibideil Foincseanan.
{{/note}}


## Litirealan

Tha XOScript a' faicinn a h-uile rud mar oibseact; is e sin, a h-uile àireamh, sreang
agus criomag còd. 'S e oibseactan Àireamh a th' ann an àireamhan, leithid 1, 2, 100, -999 agus 1,234.
'S e oibseactan Sreang a th' anns a h-uile teacsa eadar comharran-labhairt singilte.
'S e oibseactan Foincsean a th' anns a h-uile criomag còd a tha cruinnichte eadar camagan dualach {...}.

Litireil         | Bun-oibseact | Eisimpleir
---------------- | ------------ | ----------
àireamhan        | Àireamh      | 1,2,3... 
sreangan         | Sreang       | \['hello'\]
foincsean        | Foincsean    | { 1 + 2. }.
                
     
Tha tùs oibseactan leithid àireamhan agus sreangan an-còmhnaidh ann am bun-oibseact.
Mar eisimpleir, tha a h-uile àireamh a' tighinn bhon oibseact **Àireamh**. Tha a h-uile
sreang a' tighinn bho **Sreang** agus a h-uile criomag còd bho **Foincsean**. An uair sin,
tha na h-oibseactan sin uile a' tighinn bho **Oibseact**, a tha, gu dearbh,
na bhun-oibseact aig a h-uile oibseact.


## Teachdaireachdan

Gu bunaiteach, tha prògramadh ann an XOScript a' ciallachadh
teachdaireachdan a chur gu oibseactan. 'S e seo an comharrachadh coitcheann airson teachdaireachd a chur gu
oibseact:

```
<object> <message>
```

Gus faighinn a-mach a bheil an àireamh **2**, mar eisimpleir, na h-àireamh chothromach, thèid
an teachdaireachd **cothromach?** a chur chun an oibseict **2**:

```
2 cothromach?
```

'S e **Fìor** a bhios san fhreagairt (oibseact a-rithist). Mar as trice, leigidh oibseactan
seachad teachdaireachdan neo-aithnichte; mar sin cha tachair mearachd sam bith. Freagraidh cuid de dh'oibseactan (m.e.,
àireamhan no sreangan) teachdaireachd neo-aithnichte ann an dòigh ro-mhìnichte
(tuilleadh mun chuspair seo nas fhaide air adhart).

Faodaidh oibseact trì seòrsachan theachdaireachdan fhaighinn.

Seòrsa              | Àireamh argamaidean
------------------- | -------------------
Aonarach            | 0      
Dà-fhillte          | 1     
Prìomh-fhacal       | 1+    


An toiseach, tha **teachdaireachdan
aonarach** ann, faic an eisimpleir gu h-àrd, aig nach eil argamaidean. San dàrna àite,
tha **teachdaireachdan prìomh-fhacail** ann, aig a bheil aon argamaid no barrachd,
mar eisimpleir:

```
>> x := Àireamh eadar: 1 agus: 10.
```

Anns a' chùis seo thèid an teachdaireachd **eadar:agus:** a chur gu **Àireamh**, a tha
na bhun-oibseact aig a h-uile àireamh. 'S e àireamh air thuaiream
eadar 1 agus 10 a bhios san toradh. Mu dheireadh, tha **teachdaireachdan dà-fhillte** ann, aig nach eil
ach aon charactar agus aon argamaid:

```
2 + 3
```

Tha seo a' coimhead coltach ri suim matamataigeach, ach chan eil ann ach teachdaireachd eile. Thèid an
teachdaireachd **+** a chur gu **2**, leis an argamaid **3**, agus tillidh e an
fhreagairt **5**. Faodar teachdaireachdan dà-fhillte a sgrìobhadh gun chòilean.

Faodar teachdaireachdan dà-fhillte a cheangal ri chèile ann an sreath:

```
>> x := 3 + 2 - 1.
```

Anns a' chriomag seo thèid **+ 2** a chur an toiseach chun an oibseict **Àireamh** **3**, agus
's e oibseact Àireamh **5** an toradh, agus às dèidh sin thèid **-1** a chur chun na
h-àireimh seo. Tha leughadairean furachail ceart a bhith a' mothachadh don eadar-dhealachadh a tha
am pròtacal seo a' sealltainn a thaobh òrdugh matamataigeach àbhaisteach nan
gnìomharaichean. Leigidh XOScript seachad an t-òrdugh matamataigeach airson
cunbhalachd anns an t-siostam theachdaireachdan aige. Mar thoradh air an sin, an t-suim:

```
2 + 3 * 5 = 25
```

chan e 17.

Tha seo a dh'aon ghnothach. Faodar camagan a chleachdadh gus an t-òrdugh atharrachadh:

```
2 + (3 * 5) = 17
```

Tillidh a' mhòr-chuid de dh'oibseactan iad fhèin mar thoradh mar fhreagairt do
theachdaireachd shònraichte. Tha seo feumail oir tha e a' brosnachadh tuilleadh còmhraidh leis an
oibseact seo le bhith a' cur teachdaireachd leantainneach thuige:

```
Às-chur sgrìobh:
[' halò '] beàrr litrichean-mòra.
```

```
HALò
```

An seo, thèid dà theachdaireachd a chur chun an oibseict **Sreang**: **beàrr**, agus an uair sin
**litrichean-mòra**.

Anns a' chriomag a leanas, tha feum air cromag gus sealltainn
gu bheil teachdaireachd ùr a' tighinn. Mura bi, bidh XOScript troimh-a-chèile.

```
Às-chur sgrìobh: ['Hello!'], loidhne-ùr.
```

An toiseach, thèid an teachdaireachd **sgrìobh:** a chur chun an t-samhla peansail agus an uair sin
**loidhne-ùr**. Às aonais na cromaig, shaoileadh XOScript gu bheil thu airson
**loidhne-ùr** a chur chun na **sreang** **Hello!**, oidhirp gun fheum.

Seo òrdugh giullachd nan teachdaireachdan: bho chlì gu deas;
tòisich le teachdaireachdan ann an camagan agus an uair sin teachdaireachdan aonarach. An ath rud,
teachdaireachdan dà-fhillte agus crìochnaich le teachdaireachdan prìomh-fhacail. Faic an eisimpleir
gu h-ìosal:

```
Às-chur sgrìobh: 0.5 cruinnich + (2 - 1), loidhne-ùr.
```

Leughaidh XOScript an-còmhnaidh bho chlì gu deas: an toiseach, thèid an teachdaireachd **sgrìobh:**
a chur gu Às-chur agus an uair sin an teachdaireachd **loidhne-ùr**. Taobh a-staigh na
h-argamaid fhèin, leughaidh XOScript bho chlì gu deas, mar sin **0.5 cruinnich**
agus an uair sin **+**.

{{note}}
Cuiridh an teachdaireachd loidhne-ùr caractar loidhne ùire ris an t-sreang.
Tha ainm na teachdaireachd seo (stop sa Bheurla) air a bhrosnachadh le siostaman teileagraf.
Ann an teachdaireachdan nan siostaman teileagraf
bhathas tric a' cleachdadh an fhacail STOP gus deireadh seantans a chomharrachadh
(oir bha puingeachadh mì-earbsach no cosgail).
{{/note}}

A bharrachd air sin, tha prìomhachas aig **cruinnich** air **+**, oir 's e
**teachdaireachd aonarach** a th' ann. Air sgàth nan camagan, thèid **2 - 1** a thomhas
an toiseach, agus às dèidh sin thèid **1** a chur ri toradh **0.5 cruinnich** (1).

'S e **2** toradh a' phròiseis gu lèir, agus 's e sin cuideachd an fhreagairt
a thèid a sgrìobhadh. Às dèidh na cromaig thig an teachdaireachd loidhne-ùr, a ghluaiseas an cùrsair
gu loidhne ùr. Gu dearbh, 's e cleachdadh an dòigh as fheàrr gus òrdugh
phrògraman XOScript a thuigsinn gu tur.

Is fhiach a thoirt fa-near, ann an XOScript, eu-coltach ri iomadh cànan prògramaidh eile,
gu bheil beàrnan nam pàirt bhunaiteach den cho-chàradh. Gu
sònraichte a thaobh teachdaireachdan dà-fhillte, dh'fhaodadh beàrnan beagan
troimh-a-chèile adhbharachadh. Cleachd beàrn an-còmhnaidh às dèidh teachdaireachd dhà-fhillte. Chan urrainn dhut
àireamh a cheangal gu dìreach ris an teachdaireachd, mar eisimpleir:

```
3 + 2
```

eadar-dhealaichte bho

```
3 +2
```

Anns a' chiad eisimpleir (**3 + 2**), thèid an
teachdaireachd **+** a chur chun na h-àireimh **3**, leis an àireamh **2** mar argamaid. 'S e
**5** an toradh anns a' chùis seo. Anns an dàrna eisimpleir (**3 +2**),
thèid an teachdaireachd aonarach **+2** a chur chun na h-àireimh **3**. A rèir a'
cho-theacsa, dh'fhaodadh toradh gu math eadar-dhealaichte a bhith ann.

## Modhan nach eil ann

Nuair a chuireas tu teachdaireachd gu oibseact, thèid am foincsean a ghairm a chaidh
a cheangal ris an oibseact seo fo ainm na teachdaireachd sin. Ma chuireas tu teachdaireachd
nach eilear a' tuigsinn, leigidh an t-oibseact a gheibh i seachad do theachdaireachd
agus tillidh e iomradh air fhèin an àite sin airson tuilleadh conaltraidh.
'S e teachdaireachdan fulangach a chanar ris an seo.

Eisimpleir:

```
Às-chur sgrìobh: Oibseact blah, loidhne-ùr.
```

Cha toir seo mearachd. Clò-bhuailidh e an teacsa **Oibseact**, sin agad e.


## Sruth smachd

Ann an XOScript chan eil feum air riaghailtean gràmair fa leth airson *lùban* agus
*ifs*. Chan eil ann an aithris if ach teachdaireachd shìmplidh **fìor:** no **breugach:**
gu oibseact **Fìor** no gu oibseact **Breugach**:

```
2 cothromach? fìor: {
	Às-chur sgrìobh: ['Tha dhà na àireamh chothromach'], loidhne-ùr.
}.
```
Anns an eisimpleir roimhe, thèid an teachdaireachd **fìor:** a chur gu **Fìor**, (an
fhreagairt don cheist: an e àireamh chothromach a th' ann an 2?). Mar argamaid thèid criomag
còd a bharrachd a chur cuideachd: oibseact **Foincsean**. Sgrìobhaidh am foincsean seo air
an sgrìn gur e, gu dearbh, àireamh chothromach a th' ann an 2.

Chan eil feum air riaghailtean sgrìobhaidh fa leth airson *lùb* nas motha. Gus
criomag còd a ruith trì tursan, dìreach cuir **\*** leis an argamaid
**3** chun an **Foincsean** sin:

@test5

Anns a' chriomag còd seo 's e **i** an clàr-amais. Mar sin, a' chiad turas a thèid am Foincsean
a ruith, tha **i** co-ionann ri 0, an ath thuras a thèid a ruith, **i** = 1 agus
mar sin air adhart.

Smaoinichidh sinn air eisimpleir eile. Nuair a dh'fheumar clàr iompachaidh a
chlò-bhualadh bho *kJ* (cilejoule) gu *kcal* (cileacalaraidh) ann an ceumannan de 100,
faic gu h-ìosal an dòigh sgrìobhaidh cheart:

@test599

An seo, thèid àireamh na loidhne làithrich a chur chun a' pharamadair
**:line**. Aig toiseach foincsein, thèid paramadairean an fhoincsein
a mhìneachadh. Bidh paramadairean nach eilear a' cleachdadh falamh (**Neoni**). Bidh paramadairean
an-còmhnaidh aig toiseach an fhoincsein, dìreach às dèidh a' chiad
chamag dhualaich agus bidh còilean romhpa.

'S e measgachadh de *lùb* agus *cumha* a th' anns an teachdaireachd **fhad-sa:**.
Faodar dà fhoincsean a cheangal le bhith a' cleachdadh na teachdaireachd **fhad-sa:**. Leanaidh am foincsean
a gheibh i air a' ruith gus an toir am foincsean às dèidh a' chòilein toradh
àicheil. Eisimpleir:

@test600

Anns a' chriomag còd gu h-àrd thèid **1** a chur ri **x** fhad 's a tha
**x** nas lugha na **5**. Nuair nach eil seo fìor tuilleadh, freagraidh an dàrna
foincsean le **Breugach**, agus mar sin thig ruith a' chiad
fhoincsein gu crìch. Thoir an aire gun deach **x** a mhìneachadh taobh a-muigh an
fhoincsein agus gur e caochladair cruinne a th' ann. Gus barrachd ionnsachadh mu riaghailtean raoin,
faic a' chaibideil mu Fhoincseanan.

## Eadar-chur shreangan

Dh'fhaodadh an liosta *kJ/kcal* a bhith nas
snasail. B' fheàrr gum biodh an liosta mar seo:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Nuair a dh'atharraicheas tu an toradh as fheàrr leat gu teamplaid, dh'fhaodadh
a comharrachadh a bhith mar seo:

```
number1 kJ ➞ number2 kcal
```

Tha seo a' ciallachadh gu bheil **number1** a' seasamh airson luach kJ agus **number2** airson
luach kcal. Seo mar a tha eadar-chur shreangan ag obair ann an XOScript. Chan eil
feum air riaghailtean gràmair fa leth airson seo ann an XOScript. Dìreach cuir
am facal a dh'fheumar a chur an àite chun an teacsa leis an teacsa ùr mar
argamaid:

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

Obraichidh an riaghailt ionadachaidh seo airson gach teachdaireachd neo-mhìnichte a gheibh
oibseact **sreang**. Thèid gach teachdaireachd nach aithnich an t-oibseact
**sreang** a mhìneachadh mar seo: *cuir an teacsa san teachdaireachd na àite
an teacsa ann an argamaid na teachdaireachd.* Faodaidh tu am
prògram atharrachadh mar seo:


@test601


Gus troimh-a-chèile a sheachnadh mu dè na teachdaireachdan a ghabhas no nach gabh cleachdadh mar
ionad, tha e nas fheàrr comharra teamplaid mar &lt; &gt; a thoirt a-steach
airson pìosan teacsa san teamplaid a dh'fheumar
a chur an àite.

## Luachan tillidh

Gus teachdaireachd a fhreagairt, thèid saighead an tillidh
(*<-*) a chleachdadh. Tha an eisimpleir a leanas a' sealltainn mar a chruthaicheas tu obair
gus ceudad a thomhas:

@test602

Às dèidh an obair a bhith air a mìneachadh agus air a sònrachadh don chaochladair **percentage**,
thèid an teachdaireachd **cuir-an-gnìomh:agus:** a chur leis na h-argamaidean **100** agus **7**.

Ruithidh seo an obair air **100** agus **7**, is e sin, 7% de 100.
Le bhith a' cleachdadh saighead an tillidh, thèid an fhreagairt a thilleadh bhon obair air ais
chun a' phrìomh phrògraim.

## Leudachadh

Ged a tha an còd seo dligheach, tha ana-cothrom ann
oir feumar òrdugh nan argamaidean a chuimhneachadh. Mar sin, carson nach
sgrìobh sinn e mar seo: *7 percent of: 100 *? Bhiodh sin a' coimhead tòrr nas
*nàdarraiche*. Gus seo a dhèanamh comasach, feumaidh sinn am pàrant-oibseact aig
**7** atharrachadh, is e sin an t-oibseact **Àireamh**, gus an tuig e an
teachdaireachd **percent of:**. Gabhaidh seo a dhèanamh le bhith a' cur **air:dèan:** chun
an oibseict Àireamh, mar seo:

@test603

Leis gur e an àireamh fhèin an ceudad anns a' chùis seo, bheir sinn iomradh air fhèin,
am prìomh fhacal *fhèin*. Ann an ùine ghoirid, tha an samhla fhèin a' ciallachadh: *cuir an
teachdaireachd seo thugam fhìn*.

# Oibseactan

{{messages}}

A bharrachd air oibseactan a th' ann mu thràth atharrachadh agus a leudachadh, faodaidh tu cuideachd
oibseactan ùra a chruthachadh thu fhèin dìreach le bhith a' cur na teachdaireachd **ùr**. Abair
gu bheil thu airson oibseact fàirdeil a chruthachadh a sparras sreath
àireamhachaidh; anns a' chùis sin, feumaidh tu oibseact fàirdeil an toiseach.

Air sgàth 's gu bheil gach oibseact a' tighinn bho oibseact eile, a tha, an uair sin,
a' tighinn mu dheireadh thall bhon bhun-oibseact aig a h-uile oibseact air a bheil Oibseact,
feumar roghainn a dhèanamh mu dè am fear de na h-oibseactan eile sin air am bi
an t-oibseact ùr agad stèidhichte. Gheibh an t-oibseact ùr agad mar oighreachd a h-uile feart aig an
oibseact air a bheil e stèidhichte, is e sin, an t-oibseact chun an deach an teachdaireachd **ùr**
a chur an toiseach.

Anns an eisimpleir seo 's fheàrr oibseact caran neodrach, fear às aonais cus
fheartan mar oighreachd. Tha seo a' toirt roghainn fhurasta, oir anns a' chùis sin
faodaidh an t-oibseact ùr a bhith stèidhichte air a' bhun-oibseact fhèin, is e sin
**Oibseact**. Bidh comharrachadh an t-siostaim fhàirdealan a tha san amharc mar
seo:

@test604

Tha àireamh làithreach na fàirdeil air a stòradh san oibseact, agus sin as adhbhar gu bheil
am prìomh fhacal **leis** air a chur roimhpe. 'S e *feart* a chanar ri seo;
thig tuilleadh mion-fhiosrachaidh.

B' fheàrr le cuid de ghnìomhachasan gum biodh a' bhliadhna am broinn àireamhan
nam fàirdealan. Anns a' chùis seo, faodaidh tu oibseact fàirdeil ùr a chruthachadh stèidhichte air
oibseact fàirdeil a bh' ann roimhe, ach a bheir cothrom don chleachdaiche aige
bliadhna shònraichte a chur a-steach:

@test605

Chan eil feum am buileachadh airson na teachdaireachd **number** a sgrìobhadh
a-rithist, oir thèid a sealbhachadh bhon **oibseact fàirdeil** a chaidh a sgrìobhadh
roimhe; mar sin, faodar seann chòd ath-chleachdadh. Chan eil bun-bheachdan
leithid chlasaichean agus bun-bheachdan co-cheangailte eile ann an XOScript. Tha seo a' ciallachadh nach urrainn do dh'oibseactan
ach sealbhachadh bho oibseactan eile, ris an canar cuideachd *oighreachd
phrìomh-shamhlach*.

A-nis, air ais gu feartan. Chan fhaighear cothrom air feartan oibseict ach
bho *taobh a-staigh rangachd nan oibseactan*, agus mar sin chan fhaic
oibseactan eile na feartan sin.

Eu-coltach ri cànanan prògramaidh eile, tha a h-uile feart aig oibseactan
ri fhaicinn a-mhàin don oibseact a chruthaich am feart agus do
dh'oibseactan a thàinig bhuaithe.

'S e dòigh-obrach cumanta oibseact a chleachdadh mar sheòrsa de *phlana*,
mar a tha, mar eisimpleir, fìor mu na fàirdealan a chaidh a dheasbad roimhe.
Eisimpleir mhath eile 's e an **Point**. Abair gu bheil thu a' cruthachadh
prògram coimpiutair a nì àireamhachadh le puingean air mapa. Faodaidh tu
an t-oibseact **Point** a leasachadh anns a bheil feartan co-chomharra x
agus co-chomharra y, a thèid a thoirt seachad don t-saoghal
a-muigh tro theachdaireachdan:

@test606

Nì an teachdaireachd **=** coimeas eadar an dà phuing le bhith a' cleachdadh na teachdaireachd **agus:**. 'S e
**Fìor** no **Breugach** toradh a' chiad choimeis. 'S e oibseactan boole a th' annta.
Nuair a chuireas tu an teachdaireachd **agus:** gu oibseact Fìor, agus an
t-oibseact argamaid às dèidh a' chòilein cuideachd **Fìor**, gheibh thu
**Fìor** a-rithist mar fhreagairt. Nuair a tha fear seach fear dhiubh **Breugach**, gheibh thu
an fhreagairt **Breugach**. Thoir an aire nach urrainn do aon phuing co-chomharran na
tè eile a leughadh. Feumar teachdaireachd a chur chun na puinge eile gus iarraidh
an dàta seo: **x-coordinate** agus **y-coordinate**. Co-dhiù, mar a chaidh
a mhìneachadh mu thràth, chan fhaighear feartan ach bho thaobh a-staigh
teaghlach an oibseict fhèin.

Thoir an aire gu bheil an teachdaireachd **=** air a cleachdadh an seo gus coimeas nam puingean
a dhèanamh. Dh'fhaodadh teachdaireachd eile a bhith air a cleachdadh cuideachd, leithid:
**is:** no **equal:**, ach bha e coltach gu robh ath-chleachdadh a' charactair **=**
iomchaidh anns a' chùis seo.

## Oighreachd

Faodaidh tu còd a chaidh a sgrìobhadh roimhe ath-chleachdadh gus rangachd
oibseactan a chruthachadh. Mar eisimpleir:

```
>> Beathach := Oibseact ùr.
>> Cù := Beathach ùr.
>> Pùdal := Cù ùr.
```

Anns a' chùis seo, gheibh **Dog** mar oighreachd a h-uile giùlan agus feart
aig **Animal** agus, an uair sin, gheibh an t-oibseact **Animal** mar oighreachd a h-uile giùlan aig
**Oibseact**, am bun-oibseact aig a h-uile oibseact.


## Tar-sgrìobhadh


Anns an eisimpleir a leanas thèid seòrsa ùr de liosta a chruthachadh:
**Combination**, anns a bheil e cinnteach gu bheil gach eileamaid gun samhail. Thèid
gnìomhan na liosta ath-chleachdadh tro oighreachd:

@test607

Thoir fa-near mar a tha an dàrna **red** air fhàgail às an liosta.

Uaireannan, dh'fhaodadh gum feumar giùlan oibseict a thar-sgrìobhadh.
Mar eisimpleir, nuair a thathar a' cur àireamhan ri chèile agus aonadan tomhais
rin toirt an aire. Anns an eisimpleir a leanas thèid an t-oibseact **Size**
a chruthachadh. Tillidh an t-oibseact seo àireamh a bheir aire, rè a' chur-ri-chèile,
do dh'aonad na h-àireimh a thèid a chur ris. Nì an t-oibseact **Àireamh**
sgrùdadh an ann mu *òirlich* no *troighean* a tha e. Dh'fhaodadh an còd
a bhith coltach ris na leanas:

@test608

## Ath-chuairteachadh

Anns an eisimpleir roimhe, chaidh an **samhla** plus a thar-sgrìobhadh. Thoir an aire
gum feumar an cur-ri-chèile deireannach a dhèanamh fhathast aig a' cheann thall, agus gu dearbh
tha sin a' tachairt air an loidhne a leanas:

```
>> fuasgladh := fhèin + (àireamh x factar).
```

A-nis, ciamar a tha XOScript a' tuigsinn gu bheil an **samhla** plus seo a' toirt iomradh air
loidsig thùsail a' chur-ri-chèile?** Mar eisimpleir, dh'fhaodadh mìneachadh eile a bhith ann
gun cuireadh XOScript an aon teachdaireachd a-rithist 's a-rithist chun an aon
oibseict, rud a dh'adhbharaicheadh **lùb gun chrìoch**. Gu soilleir,
chan e seo an rùn. Cho luath 's a chuireas tu teachdaireachd gu oibseact
a ruitheadh an aon chòd dìreach, tuigidh XOScript,
anns a' chùis seo, gur e an teachdaireachd bhunaiteach, thar-sgrìobhte a tha san amharc. Mar sin,
bidh am prògram agad air a dhìon gu fèin-obrachail bhon t-seòrsa seo de lùban
gun chrìoch. Ach, nuair a tha thu dha-rìribh ag iarraidh an aon fhoincsean a ruith bhon
fhoincsean làithreach, feumaidh tu an teachdaireachd
**ath-chuairteach** a chur an toiseach. Anns a' chùis seo, 's e lùb gun chrìoch
a bhios san toradh. Ach tha cleachdaidhean feumail ann airson obraichean ath-chuairteach,
mar eisimpleir, abair gu bheil thu airson factorial àireimh shònraichte
obrachadh a-mach. Anns a' chùis sin, dìreach cuir an teachdaireachd **factorial** ri
Àireamh:

@test609

Tha seo ag iarraidh ath-chuairteachadh. Gu dearbh, feumar an obair a tha ceangailte ris an
teachdaireachd **factorial** a ruith a-rithist taobh a-staigh an fhoincsein sin.
Mar sin, feumar am foincsean factorial a ghairm bho thaobh a-staigh
an fhoincsein factorial fhèin. Mar riaghailt, cuiridh XOScript stad air a' chleachdadh seo,
air sgàth cunnart tighinn gu crìch ann an lùb gun chrìoch. Air an adhbhar seo,
tha e deatamach am facal **ath-chuairteach** a chur ron teachdaireachd. Thèid
seo a dhèanamh gus innse do XOScript gu bheil e nad
rùn an aon obair a ruith, agus nach do rinn thu mearachd.

## Oibseactan coltach ri clasaichean

Ged nach eil clasaichean aig xoscript, tha e furasta giùlan coltach ri clasaichean
aithris. Dìreach thar-sgrìobh an teachdaireachd ùr.

```
>> Beathach := Oibseact ùr.
Beathach air: ['ùr'] dèan: {
	<- fhèin ùr tòisich-suas.
}.

Beathach air: ['tòisich-suas'] dèan: {
	leis fuaim := ['?'].
	leis casan  := 4.
}.
```

Anns a' chriomag còd gu h-àrd, cruthaichidh sinn oibseact air a bheil Animal.
Tha an t-oibseact seo na *phlana* airson gach seòrsa beathaich
mar choin is chait. Tha am pàrant-oibseact Animal sgrìobhte
le A mhòr gus sealltainn gur e oibseact coltach ri clas a th' ann.
An uair sin thar-sgrìobhaidh sinn an teachdaireachd ùr le bhith a' sgrìobhadh ar modh ùr fhèin.
Anns a' chùis seo cuiridh e teachdaireachd ùr gu fhèin, agus an uair sin an teachdaireachd
init. Leis gu bheil xoscript a' bacadh ath-chuairteachadh a ghnàth, cha adhbharaich seo
lùb gun chrìoch. An àite sin, cuiridh e an teachdaireachd ùr chun a' phàrant-oibseict
(Oibseact), agus bidh ionstans ùr de Animal mar thoradh. Mar sin cruthaichidh sinn
oibseact ùr, stèidhichte air an aon oibseact dhan do chruthaich sinn ar modh ùr.
Tha seo gu tur dligheach. A-nis cuiridh sinn cuideachd an teachdaireachd init, a nì cinnteach
gu bheil luachan bunaiteach aig an oibseact Animal airson nam feartan aige. A ghnàth
tha 4 casan aig beathach agus chan eil an fhuaim aithnichte (agus sin as coireach ris a' chomharra-ceist).
Gus ionstans ùr dhen Animal againn a chruthachadh, dh'fhaodadh sinn dìreach a ràdh:

```
>> a := Beathach ùr.
```

A-nis gheibh sinn ionstans ùr de Animal le 4 casan, fuaim neo-aithnichte agus
modh init. Dìreach mar ann an cànanan OOP eile, faodaidh sinn cuideachd
ar Animal a leudachadh:

```
>> Cù := Beathach ùr.
Cù air: ['tòisich-suas'] dèan: {
	fhèin tòisich-suas.
	leis fuaim := ['a' comhartaich'].
}.
```

Faodaidh sinn seo a dhearbhadh gu furasta le bhith a' cur modh sreang ris:

```
Beathach air: ['sreang'] dèan: {
	<- leis casan sreang + leis fuaim.
}.
```

Cuiridh sinn a h-uile càil ri chèile:

@test13


Tha cruthachadh oibseict a tha air a chur ann an staid thùsail shònraichte na
dhuilgheadas cumanta. Abair gum feumar oibseact **Rectangle** a chruthachadh,
gus an iomall agus an fharsaingeachd obrachadh a-mach. Dh'fhaodadh comharrachadh mar seo a bhith ann:


```
>> Ceart-cheàrnach := Oibseact ùr.

Ceart-cheàrnach air: ['farsaingeachd'] dèan: {
	<- leis faid * leis leud.
}.
```

Gu follaiseach, tha suidheachadh faid agus leud riatanach ro làimh. Airson an
adhbhair sin, faodar na teachdaireachdan **faid:** agus **width:** a chur ris:


```
Ceart-cheàrnach air: ['length:'] dèan: { :faid
	leis faid := faid.
}.

Ceart-cheàrnach air: ['width:'] dèan: { :leud
	leis leud := leud.
}.

```

Faodar an ceart-cheàrnach seo a chleachdadh an uair sin mar seo:


```
>> ceart-cheàrnach := Ceart-cheàrnach ùr length: 2, width: 3.
Às-chur sgrìobh: ceart-cheàrnach farsaingeachd.
```

Ach, ma thèid dearmad a dhèanamh air suidheachaidhean tùsail na faid agus an leud,
nochdaidh teachdaireachd mearachd:

```
>> ceart-cheàrnach := Ceart-cheàrnach ùr.
Às-chur sgrìobh: ceart-cheàrnach farsaingeachd.
```

bheir seo a' mhearachd a leanas:

```
Cha deach an iuchair a lorg:faid
```

Gus seo a sheachnadh, 's fheàrr gum biodh faid agus leud tùsail aig ceart-cheàrnach
an-còmhnaidh, mar eisimpleir 0. Mar sin, anns a' chùis
seo, feumar an teachdaireachd **ùr** a **thar-sgrìobhadh**.

@test610

Ma thar-sgrìobhas sinn an teachdaireachd ùr, tha sinn gu bunaiteach ag aithris **clas**.

Tha saoghal XOScript làn de dh'iomadh seòrsa oibseict, a tha
rim faighinn don phrògram agad bhon toiseach. Anns na caibideilean a leanas,
thèid na prìomh oibseactan sin uile a dheasbad.

## Dealbhan-staide

Faodaidh tu oibseact (còmhla ris an staid làithreach aige) a shàbhaladh air an diosg le:

```
oibseact-agam save-as: ['saved.bin'].
```

Gus an t-oibseact ath-luchdachadh bhon diosg:

```
>> oibseact-agam := Oibseact load-from: ['saved.bin'].
```

Faodar dealbhan-staide a chleachdadh gus staid shònraichte a shàbhaladh no gus coileanadh a leasachadh.
Le bhith a' luchdachadh dealbh-staide, thèid lexing, parsing agus stèidheachadh an aplacaid a sheachnadh.
Cuideachd, san àm ri teachd, dh'fhaodadh buannachdan coileanaidh a bharrachd a thighinn
le dealbhan-staide, leithid piseachadh air pàtrain shònraichte no lorg agus
piseachadh air slighean teth.

{{warning}}
'S e gleus deuchainneach a th' ann an dealbhan-staide; na cleachd e ann an riochdachadh.
Gus gleusan deuchainneach a chur an comas, cuir ri chèile le -D EXPERIMENTS.
{{/warning}}


@test712

# An t-oibseact Neoni

{{messages}}

Tha an t-oibseact Neoni
a' riochdachadh falamhachd, no nas fheàrr buileach, dìth fiosrachaidh. Air
uairean, gheibh thu an t-oibseact seo mar fhreagairt do theachdaireachd, nuair
nach eil **dad** san toradh. 'S i a' cheist as bunaitiche
a dh'fhaodadh tu fhaighneachd don oibseact **Neoni**: **Neoni?**. Bidh
an fhreagairt an-còmhnaidh **Fìor**.

```
Às-chur sgrìobh: Neoni Neoni?.
```

toradh:

```
Fìor
```

Freagraidh oibseact sam bith eile seach **Neoni** le **Breugach**. Dh'fhaodadh a'
chriomag còd gu h-àrd a bhith a' coimhead beagan feallsanachail, ach gu cinnteach tha
cleachdaidhean glè phractaigeach aig an oibseact **Neoni**. Mar eisimpleir, gheibh
thu an t-oibseact Neoni mar fhreagairt ma dh'iarras tu
eileamaid liosta nach eil ann. Dh'fhaodadh tu an t-oibseact Neoni a chleachdadh cuideachd
ma tha thu airson caochladair fhoillseachadh, ach nach eil thu airson luach a shònrachadh
fhathast. An àite sin, cha dèan thu ach an luach sònraichte **Neoni** a **shònrachadh**. Ann an
XOScript chan eil e ceadaichte caochladair fhoillseachadh gun luach, mar:


```
>> luach.
```

An àite sin, feumaidh tu na leanas a sgrìobhadh:

```
>> luach := Neoni.
```

@api_None_base

# Luachan Boole

{{messages}}

Eu-coltach ris a' mhòr-chuid de chànanan prògramaidh mòr-chòrdte aig àm sgrìobhaidh,
chan eil aig XOScript ach aon oibseact Fìor agus aon oibseact Breugach
a-mhàin. Gus a shoilleireachadh, gach turas a sgrìobhas tu **Fìor**, chan eil e a' ciallachadh gun deach
oibseact ùr a chruthachadh. An àite sin, cleachdaidh tu iomradh an-còmhnaidh. Tha seo
a' ciallachadh, nuair a sgrìobhas tu na leanas:

\>\> x := Fìor.

Tha **x** a' toirt iomradh air an oibseact **Fìor**. Bidh còd cumhach agus lùban cuideachd
a' dearbhadh an iomraidh seo. Ann an XOScript, chan eil brìgh **Fìor** agus **Breugach**
stèidhichte. Gu dearbh, thèid prògram XOScript a chrathadh gu mòr le
aithris mar seo:

Fìor := Breugach.

Chan eil toradh ghnìomhan mar seo air a mhìneachadh, ach tha e fhathast na ghnìomh
dligheach agus mar sin ceadaichte gu foirmeil. A bharrachd air sin, tha oibseact Boole ann,
a tha na bhun-oibseact aig **Fìor** agus **Breugach** le chèile, oir tha an dithis
a' tighinn bhon bhun-oibseact. Ach chan eil cleachdadh practaigeach sam bith
aig an oibseact Boole fhèin.

## Ribeachan

Bi faiceallach le bhith a' cleachdadh **agus:** agus **no:**

```
Às-chur sgrìobh: (Breugach or: Fìor or: Fìor), loidhne-ùr.
Às-chur sgrìobh: (Breugach no: Fìor, no: Fìor), loidhne-ùr.
```

Bheir seo

```
Breugach
Fìor
```
oir chan eil an teachdaireachd **no:** a' gabhail ach aon argamaid. Cuiridh a' chiad teachdaireachd
**no:no:** gu Breugach, nach eil ann, agus mar sin leigidh an t-oibseact seachad an
teachdaireachd agus tillidh e e fhèin (Breugach). Air an làimh eile, cuiridh an dàrna loidhne
**no:** agus an uair sin **no:** eile (le bhith a' cleachdadh samhla sreatha, is e sin cromag: ,).


@api_Boolean_base

# Àireamhan

{{messages}}

Gach turas a sgrìobhas tu àireamh, mar eisimpleir 9, -10, no 3,12, air cùl na
sgrìn, iompaichidh XOScript na h-àireamhan sin gu oibseact **Àireamh**. Faodaidh
tu teachdaireachdan a chur chun an oibseict Àireamh seo, no dh'fhaodadh tu an àireamh a shònrachadh
do chaochladair agus teachdaireachdan a chur às dèidh sin:

```
10 cothromach?

>> nota-deich := 10.
nota-deich cothromach?

```

Tha an dà dhòigh sgrìobhaidh dligheach. Freagraidh an t-oibseact Àireamh na
teachdaireachdan a leanas...

Tha a' mhòr-chuid de na teachdaireachdan sin furasta an tuigsinn agus leigidh iad leat
gnìomhan matamataigeach no coimeasan a dhèanamh.

{{note}}
Thoir an aire gum faod thu ≤ ≥ ≠ × agus ÷ a chleachdadh an àite an co-ionannan ASCII.
'S e cùis roghainn a th' ann.
{{/note}}

'S e an diofar eadar teachdaireachdan matamataigeach dà-fhillte (+) agus
na tionndaidhean prìomh-fhacail aca (cuir-ris-àireamh:) gun till a' chiad fhear
àireamh ùr, is e sin toradh a' ghnìomh, ach leis an
fhear mu dheireadh thèid an t-oibseact fhèin atharrachadh. Tha seo ri fhaicinn san
eisimpleir a leanas:

@test597

Anns an eisimpleir gu h-àrd, b = 4 agus a = 3. Le **cuir-ris-àireamh: 2** thèid luach
a àrdachadh le 2, ach cruthaichidh **+ 3** àireamh ùr a tha
co-ionann ri a + 3. Tha an aon rud fìor airson gnìomhan matamataigeach eile, m.e.,
iomadachadh. Le bhith a' cleachdadh samhla an iomadachaidh, gheibh thu
oibseact ùr mar fhreagairt. Ma chleachdas tu an teachdaireachd **iomadaich-le:**,
iomadaichidh tu an àireamh fhèin.

Leis an teachdaireachd **eadar:agus:**, mar eisimpleir ann an: **Àireamh
eadar: X agus: Y**, gheibh thu àireamh eadar X agus Y. Air an
dòigh seo, faodar àireamh air thuaiream sam bith a ghintinn:

```
>> a := Àireamh eadar: 1 agus: 10.
Às-chur sgrìobh: a, loidhne-ùr.
```

Bho thionndadh 1.4, tha an gineadair àireamhan air thuaiream a tha togte a-steach ann an xoscript
tèarainte gu crioptografach, cho fad 's as aithne dhuinn.

Faodaidh tu **comharrachadh** a cheangal ri àireamh, mar eisimpleir, **6
apples**. Thèid gach teachdaireachd nach aithnich
àireamh a mheas mar chomharrachadh. Gheibh thu comharrachadh
àireimh air ais leis an teachdaireachd comharrachadh:

Gu bunaiteach, 's e oibseact teacsa a th' ann an comharrachadh a tha air a stòradh leis an
oibseact Àireamh. Thèid an comharrachadh a chlò-bhualadh cuideachd às dèidh na h-àireimh le
**sgrìobh:**. Dh'fhaodadh comharrachaidhean a bhith air an cleachdadh gus suimean
ann an airgeadan measgaichte a chur ri chèile, mar eisimpleir. Nuair a chuireas tu na suimean ri chèile, faodaidh tu
na comharrachaidhean iarraidh. Tha an eisimpleir prògraim a leanas a' sealltainn a'
phrionnsapail seo le àireamhair airgid eachdraidheil (oir tha an ìre
iomlaid fhathast an ìre mhath seasmhach!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Sreangan

{{messages}}

Gach turas a thèid teacsa a chur eadar **blocaichean agus comharran-labhairt** ['...'] ,
cruthaichidh XOScript oibseact sreang ùr dhut. Ach, dèan
cinnteach gun cleachd thu na comharran-labhairt ceart. Tha an comharra-labhairt aig
toiseach an teacsa eadar-dhealaichte bhon fhear aig an deireadh (leigidh seo leat
an comharra-labhairt singilte a chleachdadh gun fheum air a theicheadh).

## UTF8

Mar as trice bidh teacsa ann an còdachadh utf8 ann an sreangan ann an xoscript. Ged a tha
e comasach gu teicnigeach susbaint bhìnearaidh no neo-utf8 a bhith ann an
sreang, thathar a' moladh blobaichean a chleachdadh airson sin. Tha blobaichean
air an solarachadh leis a' phlugan frithealaiche (faic a' chaibideil ffi).
San fharsaingeachd, tha blobaichean/ffi air an solarachadh
a rèir plugain/ùrlair, oir tha iad ceangailte ris an ùrlar
agus ris an ailtireachd (ffi/blobaichean). Tha cridhe a' chànain sgriobtaidh a' feuchainn ri
fuireach cho neo-eisimeileach bhon ùrlar 's a ghabhas.

## Iompachadh

Faodaidh tu lethbhreac de gach oibseact a chruthachadh
le seòrsa eile le bhith a' cleachdadh nan teachdaireachdan a leanas:

Teachdaireachd | Toradh
-------------- | ------
àireamh        | Iompaichidh e gu àireamh
sreang         | Iompaichidh e gu sreang
boole          | Iompaichidh e gu boole
  
Tha na riaghailtean a leanas **an sàs**:

teachdaireachd | Neoni     | Boole                | Àireamh                 | Teacsa    | Eile              
-------------- | --------- | --------             | --------                | --------  | --------
boole          | Breugach  | n/a                  | 0→Breugach eile→Fìor    | Fìor      | Fìor mar as trice
àireamh        | 0         | Breugach→0 Fìor→1    | n/a                     | ['n']→n   | 1 mar as trice
sreang         | ['Neoni'] | ['Breugach']/['Fìor'] | ['n']                  | n/a       | A rèir a' chùis

## Lethbhreacan

Thèid luachan ann an XOScript a thoirt seachad **tro iomradh** an-còmhnaidh. Ann an cànanan eile
tha e an urra ri seòrsa an luach; ann an XOScript chan eil ach aon dòigh ann,
tro iomradh. Cha dèan XOScript lethbhreac de luach a-chaoidh. Gus lethbhreac de oibseact a dhèanamh,
feumaidh tu an teachdaireachd **dèan-lethbhreac** a chur.

@test611

An seo, 's dòcha gun robh dùil agad gum biodh Dolly san toradh, an àite
Donny. Ach chan ann mar sin a tha, oir tha an dà ainm a' toirt iomradh air an aon
oibseact. Nuair a bhios tu ag obair le lùb, tachraidh rudeigin coltach ris:

@test612

Gu dearbh, cleachdaidh XOScript iomraidhean **an-còmhnaidh**, mar sin air **:quantity**
tha an lùb gu h-àrd cuideachd a' comharrachadh an iomraidh air an eileamaid
san liosta.

Gus lethbhreac de oibseact a dhèanamh, feumaidh tu an gnìomh seo a shònrachadh
**gu follaiseach**:

@test613

Le bhith a' cur na teachdaireachd aonaraich **dèan-lethbhreac** gu sreang, tillidh an t-oibseact
lethbhreac den aon oibseact sreang sin. Tha e comasach lethbhreac a dhèanamh de dh'oibseactan Àireamh,
oibseactan boole, liostaichean agus faclairean air an aon dòigh.

Faodaidh tu cuideachd do bhuileachadh fhèin de dhèan-lethbhreac a mhìneachadh; tha seo eadhon
riatanach ma chruthaicheas tu na h-oibseactan agad fhèin. Nì am buileachadh
bunaiteach de dhèan-lethbhreac airson liosta lethbhreac tana; cruthaichidh e
liosta ùr leis na h-aon eileamaidean.

@test614

Anns a' chùis seo, cha tèid 4 a chur ach ris an lethbhreac.
Ach, leis gu bheil an lethbhreac tana, 's e na h-aon oibseactan
a th' anns an dà liosta.

@test615

Mar sin ma chuireas sinn 2 ri gach ainm san lethbhreac, thèid buaidh a thoirt air an
liosta thùsail cuideachd.

Gus seo a chur ceart feumaidh sinn **lethbhreac domhainn** a dhèanamh. Dh'fhaodadh gnìomh lethbhreac mar seo
airson liosta a bhith air a chur ri chèile mar a leanas:

@test616

Thoir an aire cuideachd don teachdaireachd ath-chuairteach; feumar an teachdaireachd seo a
chur ron teachdaireachd dèan-lethbhreac.

Tha e deatamach cuimhneachadh, ged a tha lethbhreac de oibseact
gu tric a' coimhead coltach ris an fhear thùsail, nach bi e, gu dearbh,
a-chaoidh an aon rud. Tha am bun-oibseact a' mìneachadh teachdaireachd **equal:**,
a ghabhas cleachdadh gus dearbh-aithne oibseactan a choimeas. Thoir sùil air an
eisimpleir a leanas:

@test617

## Iompachadh fillte

Cleachdaidh XOScript **iompachadh fillte** gus oibseactan iompachadh. Gus
liosta a chlò-bhualadh air an sgrìn, cuiridh XOScript, mar eisimpleir, an teachdaireachd
*sreang* chun na liosta air an taobh a-staigh. Faodaidh seo a bhith glè fheumail,
ma tha thu airson liosta a chlò-bhualadh mar liosta air a sgaradh le cromagan. Faodar an
teachdaireachd *sreang* a thar-sgrìobhadh:

@test620

@api_String_base
@api_Format_base


## Sreangan frithealaiche

Tha na gleusan Sreang a leanas air an cur ris leis a'
phlugan Frithealaiche.

@api_String_server

# Foincseanan

{{messages}}

Faodaidh tu còd a chruinneachadh eadar { agus }, agus an uair sin 's e foincsean a th' ann.
Ann an xoscript cleachdaidh sinn cuideachd am facal obair uaireannan no dìreach
bloca còd.

Faodaidh tu foincsean a ruith le bhith a' cur na teachdaireachd *tòisich*.


```
{ Às-chur sgrìobh: 123, loidhne-ùr. } tòisich.
```

Ma ghabhas am foincsean agad argamaidean, cleachd **cuir-an-gnìomh:**.

```
{ :a Às-chur sgrìobh: a, loidhne-ùr. } cuir-an-gnìomh: a.
```

Faic cuideachd na h-eisimpleirean gu h-ìosal.
Air sgàth na h-ailtireachd shìmplidh, chan fhaod ach aon àite tillidh
a bhith aig foincsean. Gus cus cosgais no cus neadachaidh a sheachnadh airson
chumhachan, faodaidh tu modh-obrach a chleachdadh (a tha an aon rud ri bhith a' cleachdadh
an t-samhla iomadachaidh leis an argamaid 1):

```
{
  (a = 1) fìor: { x := 1. }, bris.
  (a = 2) fìor: { x := 2. }, bris.
} modh-obrach.
```

Air an dòigh seo, cha tèid (a = 2) a mheasadh ma tha a = 1.
Cuideachd, chan fheum thu teachdaireachdan fìor neadaichte air an dòigh seo.
Gach uair a lorgas tu thu fhèin a' neadachadh chumhachan, smaoinich
air an teachdaireachd modh-obrach. Dh'fhaodadh e do chòd a dhèanamh
nas fhasa a leughadh.


Seo ribe chudromach:

```
{
	Breugach breugach: {
		Às-chur sgrìobh: ['Crìochnaich an lùb.'].
	}, bris.
	
	Às-chur sgrìobh: ['Na seall mi.'].

} modh-obrach.

```

Anns a' chùis seo, thèid an teacsa 'Dont show me' a shealltainn.
Oir thèid **bris** a chur gu Breugach. Ma tha thu airson briseadh
a dhèanamh, feumar a chur mar theachdaireachd gu **Fìor**.
 

```
{
	Breugach chan-e fìor: {
		Às-chur sgrìobh: ['Crìochnaich an lùb.'].
	}, bris.
	
	Às-chur sgrìobh: ['Na seall mi.'].

} modh-obrach.

```

Obraichidh seo mar a bhiodh dùil.

## Eisgeachdan

Faodar eisgeachdan a làimhseachadh mar seo:

```
{ Obair 1 } glac: { Obair 2 }, tòisich.
```

Faodaidh tu cuideachd mearachd adhbharachadh sa phrògram agad a dh'aon ghnothach; agus
le bhith a' dèanamh sin, am bloca làimhseachaidh a chur an gnìomh. Thèid seo a dhèanamh le bhith a' cur na
teachdaireachd **mearachd:** chun na h-obrach làithrich mar a chithear san
dealbh a leanas:

```
{
an-obair-seo mearachd: ['Ups!'].
} glac: { :iomrall
Às-chur sgrìobh: iomrall.
}, tòisich.
```

## A' stealladh luachan

Tha XOScript a' toirt roghainn do dh'obraichean luachan a stealladh a-steach. A-nis, thoir sùil
air an obair gu h-ìosal:

```
>> a-cur := {
	Cuairt-Litir gu: leis recipient.
}.
a-cur suidhich: ['recipient']
luach: ['info@recipient.org'].
a-cur tòisich.
```


Tha an dealbh seo a' sealltainn obair mac-meanmnach, a chuireas cuairt-litir
gu seòladh post-d no **neach-faighinn**. Faodar an neach-faighinn seo a stealladh
a-steach dhan obair, bhon taobh a-muigh agus mus tòisich an obair, le bhith a' cur na
teachdaireachd **suidhich:luach:** chun na h-obrach. Le bhith a' dèanamh sin, tha luach
**recipient** air a shuidheachadh ro làimh san obair. Faodar an luach seo atharrachadh cuideachd
agus an uair sin faodar an obair a ruith a-rithist. Tha seo na dhòigh fheumail nuair a thathar a' cleachdadh
oibseactan obrach.

## Foincseanan falamh

Chan eil obraichean falamh ceadaichte. Gu teòiridheach bhiodh obair fhalamh a' coimhead mar
seo: **{}**, ach tha XOScript ga fhaicinn mar mhearachd cànain. Ma tha thu
airson obair fhalamh fhoillseachadh, faodaidh tu an t-oibseact Neoni a chleachdadh:

```
>> obair := Neoni.
```

Ged nach e fìor obair a tha seo, ach oibseact Neoni, faodar teachdaireachd tòisich
a chur fhathast:

```
>> fuasgladh := obair tòisich.
```

Gu dearbh, tha seo an aon rud ri:

```
>> fuasgladh := Neoni tòisich.
```

Leis nach aithnich an t-oibseact **Neoni** an teachdaireachd **tòisich**,
tillidh e e fhèin mar fhreagairt, agus mar sin 's e **Neoni** an fhreagairt a-rithist.
Mar sin, chan eil feum air obair fhalamh. Air sgàth dealbhadh
eireachdail a' chànain prògramaidh XOScript, faodaidh tu dìreach an t-oibseact Neoni
a chleachdadh airson seo.

## Raon fiùghantach

Nuair a tha feum aig Foincsean air caochladair ach nach lorg e e,
nì e sgrùdadh air caochladairean an Fhoincsein a **ghairm** e,
agus leanaidh e air a' sgrùdadh suas sreath nam Foincseanan.
Leanaidh am pròiseas rannsachaidh seo gus an lorgar an caochladair.
Mura lorgar an caochladair fhathast, nochdaidh teachdaireachd mearachd. 'S e
**Raon fiùghantach** (Dynamic Scoping) a chanar ris an dòigh seo air caochladair a lorg.

Gus am prionnsapal seo a shealltainn:

@test618

@api_Code_base

# Am bun-oibseact

{{messages}}

'S e an t-oibseact air a bheil **Oibseact** am bun-oibseact aig a h-uile oibseact ann an
XOScript agus tha e a' solarachadh prìomh ghleusan a' chànain.

'S i an teachdaireachd as trice a thèid a chur
**air:dèan:**, a leudaicheas comasan oibseict. Gheibh am
bun-oibseact an teachdaireachd seo, agus mar sin ceanglaidh e an
obair ainmichte ris an teachdaireachd, agus le bhith a' dèanamh sin leudaichidh e an t-oibseact
a thàinig bhuaithe.

## Modhan glacaidh-uile

Mar as trice ma chuireas tu teachdaireachd nach eil co-fhreagarrach ri
modh san oibseact, thèid a leigeil seachad. Ach, faodaidh tu
**modhan draoidheil** no modhan **glacaidh-uile** a shònrachadh a thèid
a ghairm mura tuig an t-oibseact an teachdaireachd.

Tha 4 modhan glacaidh-uile rim faighinn. Tha gach teachdaireachd a' freagairt ri
àireamh shònraichte de dh'argamaidean.

Teachdaireachd glacaidh-uile           | Àireamh argamaidean
-------------------------------------- | -------------------
freagair:                              | 0
freagair:agus:                         | 1
freagair:agus:agus:                    | 2
freagair:agus:agus:agus:               | 3


@test619

## Teachdaireachdan prògramach

An àite teachdaireachd a chur gu dìreach gu oibseact, faodar a
cur cuideachd tro chaochladair. Gus seo a dhèanamh, cleachdaidh tu an teachdaireachd
**teachdaireachd:argamaidean:**.

@test396

@api_Object_base

# Liostaichean

{{messages}}

Tha dà sheòrsa cruinneachaidh aig XOScript: *liostaichean* agus *faclairean*.
'S e cunntasan de dh'oibseactan ann an *òrdugh stèidhichte* a th' ann an **liostaichean**. Chan eil
òrdugh aig faclairean; an àite sin, tha iad coltach ri clàr-mìneachaidh le iuchair (no briathar) agus an
luach a fhreagras ris. Tha liostaichean coltach ri arrays (PHP, Java, C)
agus lists (Python). Tha faclairean coltach ri associative arrays (PHP) no
dictionaries (Python) ann an cànanan prògramaidh eile. Gus
Liosta ùr a chruthachadh, sgrìobh:

```
>> fibonacci := Liosta ùr.
```

Faodar na liostaichean falamh seo a lìonadh le **cuir-ris:** :

```
fibonacci cuir-ris: 0.
fibonacci cuir-ris: 1.
fibonacci cuir-ris: 1.
fibonacci cuir-ris: 2.
fibonacci cuir-ris: 3.
fibonacci cuir-ris: 5.
fibonacci cuir-ris: 8.
fibonacci cuir-ris: 13.
```

Ma sgrìobhas sinn an liosta chun na sgrìn:

```
Às-chur sgrìobh: fibonacci, loidhne-ùr.
```

Chì sinn:

```
Liosta ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

An àite cuir-ris faodaidh tu ; a chleachdadh cuideachd gus eileamaidean a chur ri liosta:


```
>> fibonacci := Liosta ùr ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

'S e teachdaireachdan dà-fhillte a th' anns na leth-chòilein (;) uile, a chuireas
luach dhan liosta.

## Sreathachadh

Abair gu bheil liosta agad mar:

```
>> x := Liosta ùr ; 1 ; 2 ; 3.
```

Ma tha thu airson a' chiad eileamaid agus an eileamaid mu dheireadh a sguabadh às, bhiodh
an teachdaireachd agad mar seo:

```
x thoir-ciad thoir-deireannach.
```

Gu mì-fhortanach, chan obraich an dòigh sgrìobhaidh roimhe gu ceart. Tillidh an
teachdaireachd **thoir-ciad** a' chiad eileamaid den liosta, agus
bidh i an uair sin na neach-faighinn aig an teachdaireachd **thoir-deireannach**. Mar sin, chan eil an
teachdaireachd **thoir-deireannach** air a cur gu **x**, ach gu 1 an àite sin. Dh'fhaodadh
fuasgladh comasach air an duilgheadas seo a bhith dà sheantans fa leth a chruthachadh,
mar: 

```
x thoir-ciad.
x thoir-deireannach.
```

Ach, tha seo caran mì-phractaigeach, gu sònraichte nuair a dh'fheumas tu
barrachd air dà eileamaid a sguabadh às. Mar sin, tha XOScript a' tairgsinn
structar teachdaireachd eile airson suidheachaidhean mar seo. Ann an
structaran teachdaireachd **eile**, thèid freagairtean nan oibseactan a leigeil seachad
agus gheibh thu an t-oibseact a fhuair iad air ais mar fhreagairt, a-rithist 's a-rithist.
Tòisichidh structar teachdaireachd **eile** le bhith a' cur na
teachdaireachd **dèan** gu oibseact agus faodar an structar teachdaireachd
**eile** a chrìochnachadh le bhith a' cur na teachdaireachd **deiseil**. Anns an
eisimpleir a chaidh a shealltainn, dh'fhaodadh seo a bhith air a chleachdadh mar seo:

```
>> x := Liosta ùr ; 1 ; 2 ; 3.
x dèan thoir-ciad thoir-deireannach deiseil.
```

@api_List_collections

# Faclairean

{{messages}}

**Is e cruinneachaidhean a th' anns an dà chuid Liosta agus Faclair. Ach, eu-coltach ri
liosta, **chan eil** òrdugh aig faclair. Diofar eile eadar an dithis
's e gu bheil faclair air a dhèanamh de chàraidean oibseactan. Bidh aon oibseact na inntrigeadh (no
prìomh fhacal) gus an t-oibseact eile a lorg. Eisimpleir mhath de
liosta mar seo 's e liosta phrìsean, leithid:


```
>> clàr-bìdh := Faclair ùr
	cuir: ['£5'] aig: ['pàidh ubhail'],
	cuir: ['£6'] aig: ['cèic churran'],
	cuir: ['£3'] aig: ['fudge'].
```

Coltach ri liosta, thèid an teachdaireachd cuir:aig:
a chleachdadh gus oibseact a chur ri liosta. 'S e an diofar, eu-coltach ri
liosta, gu bheil dà oibseact air an ceangal ri chèile. Is e a' chiad oibseact, coltach
ri liosta, an t-oibseact a stòras tu ann an liosta. Chan e an dàrna
oibseact an t-àite aige sa chruinneachadh, ach an **inntrigeadh**
leis am faighear an t-oibseact roimhe air ais nas fhaide air adhart. Ann an
ùine ghoirid, obraichidh faclair beagan coltach ri faclair àbhaisteach; mar sin, le bhith a' cleachdadh a' phrìomh fhacail
gheibhear a' bhrìgh. Mar eisimpleir, gus prìs fudge fhaighinn bhon
liosta gu h-àrd:

```
>> price := clàr-bìdh aig: ['fudge'].
```

Faodaidh tu cuideachd an dòigh sgrìobhaidh ghoirid a chleachdadh:

```
>> price := clàr-bìdh ? ['fudge'].
```

Ma tha na h-inntrigidhean a chleachdas tu gus oibseactan a stòradh gun bheàrnan
(agus nach eil iad a' bualadh air teachdaireachdan ro-mhìnichte eile),
faodar an dòigh sgrìobhaidh a leanas a chleachdadh cuideachd:

```
>> clàr-bìdh := Faclair ùr
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Gun teagamh sam bith, tha an dòigh sgrìobhaidh gu h-àrd a' leughadh beagan nas nàdarraiche.
Gus prìs
fudge iarraidh, faodar an dòigh sgrìobhaidh shimplichte a leanas a chleachdadh:

```
>> price := clàr-bìdh fudge.
```

@api_Dict_collections

# Faidhle

{{messages}}

Tha an t-oibseact **Faidhle** a' toirt cothrom bunaiteach air an t-siostam fhaidhlichean.
Faodaidh tu an t-oibseact seo a chleachdadh gus faidhlichean slàna a leughadh a-steach do chaochladair
aig an aon àm, no gus caochladairean a sgrìobhadh gu faidhlichean aig an aon àm. Tha leughadh loidhne
air loidhne a' faighinn taic cuideachd. Seo na gnìomhan I/O faidhle as cumanta
ann an cànan sgriobtaidh. Feumaidh gnìomhan faidhle adhartach
FFI a chleachdadh tron phlugan frithealaiche no tro phlugan IO fa leth.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Ceann-latha/Àm

{{messages}}

Airson riochdachadh structaraichte de dh'àm agus de cheann-latha, cleachdaidh XOScript an
t-oibseact **Àm**. Ma thèid oibseact Àm ùr a chlò-bhualadh air an sgrìn, thèid an
ceann-latha agus an t-àm làithreach a shealltainn:

```
Às-chur sgrìobh: Àm ùr, loidhne-ùr.
```

Dh'fhaodadh toradh mar seo a bhith ann:

```
2020-10-10 12:16:39
```

Tha e furasta cuideachd na pàirtean fa leth den àm a leughadh. Mar sin, mar
eisimpleir, mur eil feum agad ach air a' bhliadhna làithreach fhaighinn, faodar an teachdaireachd
**bliadhna** a chur chun an ama agus, an uair sin, 's e
oibseact Àireamh anns nach eil ach a' bhliadhna a bhios san fhreagairt:

```
>> m := Àm ùr.
Às-chur sgrìobh: m bliadhna, loidhne-ùr.
```

@api_Moment_system

# Prògram/StdOut

{{messages}}

Tha an t-oibseact Prògram a' riochdachadh na h-aplacaid a tha a' ruith an-dràsta. Tha an t-oibseact seo
a' tairgsinn ghleusan gus àitheantan siostaim a ruith, fo-phrògraman a ghabhail a-steach,
argamaidean a leughadh agus barrachd. Gach gnìomh co-cheangailte ris an t-siostam.

## StdOut

'S e Às-chur an t-oibseact às-chuir àbhaisteach. Gu bunaiteach tha dà mhodh aige:
**sgrìobh:** agus **loidhne-ùr**. Thèid an teachdaireachd sgrìobh: a chleachdadh gus sreang a chur
gu stdout, agus clò-bhuailidh an teachdaireachd loidhne-ùr caractar loidhne ùire.
An àite **loidhne-ùr** faodaidh tu \\n a chleachdadh cuideachd.

Eisimpleir:

```
Às-chur sgrìobh: ['Hello World'], loidhne-ùr.
```

toradh:

```
Hello World
```

## Modalan/Plugain

Faodar saoghal XOScript a leudachadh le oibseactan siostaim ùra, le bhith
a' stàladh mhodalan. Faodar oibseact siostaim ùr a chur ri saoghal
XOScript le bhith a' cur faidhle a' mhodail (mar as trice faidhle leis an iar-leasachan .so
) ann am pasgan nam mods.

Nuair a chuireas tu teachdaireachd chun an oibseict a tha ri fhaighinn tron
mhodal plugain, luchdaichidh XOScript e gu fèin-obrachail.

Faodaidh tu plugain a sgrìobhadh thu fhèin cuideachd. Tha plugain sgrìobhte anns a'
chànan prògramaidh C. Gheibh thu eisimpleir de phlugan anns a' phacaid
chòd tùsail fo src/plugins/example.


## Meòrachadh

Tha grunn dhòighean ann airson an siostam
a rannsachadh fhad 's a tha am prògram a' ruith. Tha beagan mhodhan aig XOScript gus
faighinn a-mach dè na h-oibseactan a tha ann agus dè na teachdaireachdan ris am freagair
na h-oibseactan sin. An toiseach, faodar faighneachd do gach oibseact dè an **seòrsa** a th' ann,
ach tha seòrsachan ann an XOScript so-atharraichte agus mar sin mì-earbsach.

Tha e comasach cuideachd faighneachd don oibseact Prògram a bheil
oibseact sònraichte ann mu thràth sa phrògram:

```
Prògram Inneal fìor: { ... }.
```

Ma tha ainm oibseict
air a dhèanamh de aon samhla a-mhàin, 's fheàrr an dòigh sgrìobhaidh
a leanas a chleachdadh gus troimh-a-chèile a sheachnadh:

```
Prògram lorg: ['X'], fìor: { ... }.
```

A bharrachd air ceistean mu oibseactan, tha e a cheart cho comasach ceistean a chur air an
oibseact Prògram mu theachdaireachdan. Mar eisimpleir, faodar faighneachd a bheil an
t-oibseact **Àireamh** eòlach air an teachdaireachd **eadar:agus:**, air an dòigh
a chithear gu h-ìosal:

```
Prògram Number: ['between:and:'], loidhne-ùr.
```

@api_Program_system

# Frithealaiche

{{messages}}

Tha am plugan Frithealaiche ann an xoscript a' tairgsinn ghleusan gus
aplacaidean taobh an fhrithealaiche a chruthachadh. Gus am plugan
frithealaiche a luchdachadh cleachd:

```
Server tòisich-suas.
```

Airson do ghoireasachd, thathar a' moladh cuideachd na faidhlichean
webtools.xo agus template.xo a luchdachadh.

```
Prògram cleachd: ['webtools.xo'].
Prògram cleachd: ['template.xo'].

```

## Roghainnean an fhrithealaiche

Faodaidh tu na roghainnean frithealaiche a leanas a shuidheachadh:

```
	# tha luachan bunaiteach air an toirt seachad
	# mar sin mura suidhich thu dad, thèid na
	# luachan sin a chleachdadh...

	Prògram 
	suidheachadh: ['max-postfields']
	luach: 40.

	Prògram 
	suidheachadh: ['max-contentlength']
	luach: 2000000. # 2MB

	Prògram 
	suidheachadh: ['max-time']
	luach: 5000. # 5sec

```

## Hello World

Seo prògram-lìn glè shìmplidh a ghabhas cleachdadh le
frithealaiche CGI àbhaisteach mar Apache2, NGINX, OpenHTTPD no frithealaiche
aithnichte sam bith eile.

```
#!/bin/xo

Server tòisich-suas.
Prògram cleachd: ['webtools.xo'].

>> duilleag-lìn := Sgrìobhainn-lìn ùr.

duilleag-lìn cuir-a-mach: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Mura h-eil thu airson an t-oibseact Sgrìobhainn-lìn a chleachdadh, tha sin ceart gu leòr, ach
an uair sin feumaidh tu na bannan-cinn HTTP a sgrìobhadh thu fhèin:

```
#!/bin/xo
Às-chur sgrìobh: ['Content-type: text/html; charset=utf-8 \n\n'], loidhne-ùr.
Às-chur sgrìobh: ['halò a shaoghail!'], loidhne-ùr.
``` 

## Iarrtas

Faodar an t-oibseact HTTP-Iarrtas a chleachdadh gus dàta GET/POST/COOKIE agus
UPLOAD fhaighinn:

```
>> iarrtas  := HTTP-Iarrtas ùr.
>> search   := iarrtas get: ['search']. # ?search=books
>> password := iarrtas post: ['password']. # bhon fhoirm
>> taghte := iarrtas get-liosta: ['sel[]']. #?sel[]=1&sel[]=2
>> taghte := iarrtas post-liosta: ['sel[]'].
>> briosgaid   := iarrtas cookie: ['session-id'].
>> luchdaich-suas   := iarrtas upload: ['file'].
>> slighe-shealach := luchdaich-suas ? 1.
>> ainm-faidhle := luchdaich-suas ? 0.
```

## Maxpost/faid

'S e 40 an àireamh as motha de raointean post a ghnàth agus 's e 2MB an fhaid
susbainte as motha a ghnàth. Gus a rèiteachadh ann an dòigh eile airson gach sgriobt:

```
Prògram suidheachadh: ['max-contentlength'] luach: 1. 
Prògram suidheachadh: ['max-postfields'] luach: 1. 
```

{{note}}
Ma thèid an fhaid susbainte thairis air an ìre as motha, thèid am
pròiseas a mharbhadh oir chan urrainn dhuinn a bhith cinnteach
gu bheil an luchd sàbhailte tuilleadh.
{{/note}}

Tha a' chrìoch maxtime a' suidheachadh na h-ùine as motha ann am ms
gus stdin/postdata a leughadh.

```
Prògram suidheachadh: ['max-time'] luach: 5000. # 5sec
```

Chan eil seo a' buntainn ach ri leughadh I/O a' phuist, a' casg
ionnsaighean coltach ri slowloris. Ma tha thu dha-rìribh airson crìoch a chur air
ùine ruith gnìomh sam bith, cleachd Prògram caismeachd:.

## Stòr-dàta

Faodar an t-oibseact stòr-dàta a chleachdadh gus ceistean a chur air MariaDB/MySQL.
Gus ceangal ri stòr-dàta, dèan:

```
>> db := Maria-DB ùr òstair: ['localhost'],
	ainm-cleachdaiche: ['xo'],
	facal-faire: ['pass123'],
	ainm-stòir-dàta: ['xobase'],
	ceangail-ris.

```

Gus clàr a chur a-steach cleachd:

```
>> paramadairean-luirg := db ceist: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], paramadairean: ( Liosta ùr ; ['abc'] ; 12.35 ; 6 ). # ceistean le paramadairean

{  paramadairean-luirg ruith-àithne. db dearbhaich. }
glac: { :e db till-air-ais.  }, tòisich.
```

Thoir an aire nach obraich xoscript *ach* le gnothachdan agus nach dèan e autocommit a-chaoidh.
Mura gabh autocommit a chur à comas gheibh thu mearachd ceangail.
Cleachd ceangal pharamadairean an-còmhnaidh airson cheistean; na cuir ion-chur cleachdaiche gu dìreach
ris an SQL a-chaoidh.

Faigh an id a chaidh a chur a-steach mar seo:

```
Às-chur sgrìobh: ['AIR A CHUR A-STEACH: '] + paramadairean-luirg insert-id, loidhne-ùr. # id a chuir a-steach
```

Gus clàran fhaighinn:

```
>> paramadairean-luirg :=
db
	ceist: ['SELECT * FROM book order by id desc limit 2'], 
	faigh: { :sreath 
		Às-chur sgrìobh: sreath id + [' '] + sreath description + [': '] + sreath price, loidhne-ùr.
	}. # a' faighinn shreathan

```

## Seiseanan

Airson maireannachd faodaidh tu dàta a stòradh agus fhaighinn bho oibseact seisein.
An toiseach cruthaich **Sgrìobhainn-lìn** ùr. Tha an t-oibseact Sgrìobhainn-lìn a' ceangal ri chèile
an t-iarrtas, na bannan-cinn, an HTML agus an seisean. Tha seo air sgàth, nuair a
thadhlas tu air làrach-lìn leis a' bhrabhsair agad, nach fhaic thu ach an HTML. Ach tha an
Sgrìobhainn-lìn gu lèir air a dhèanamh de **bhannan-cinn** cuideachd. Mar eisimpleir,
tha bann-cinn mar: Content-type:text/html anns a' mhòr-chuid de fhreagairtean HTTP gus
innse don bhrabhsair gum bu chòir an dàta a leanas a thaisbeanadh mar HTML
(agus nach bu chòir a luchdachadh a-nuas mar fhaidhle, mar eisimpleir). 'S e dòigh a th' ann an seiseanan gus
dàta cleachdaiche a stòradh eadar iarrtasan. Gus sùil a chumail air an dàta seo feumaidh sinn
briosgaid a shuidheachadh, agus tha a' bhriosgaid seo cuideachd air a suidheachadh tro Bhann-cinn. Sin as adhbhar
gu bheil a h-uile càil a' tighinn còmhla san Sgrìobhainn-lìn (oir 's e an
sgrìobhainn shlàn anns a bheil an dà chuid bannan-cinn agus HTML no dàta eile).


```
# An toiseach nì sinn eisimpleir ùr de Sgrìobhainn-lìn
>> an-lìon := Sgrìobhainn-lìn ùr.

# A-nis tòisichidh sinn seisean, cruthaichidh seo Bann-cinn airson briosgaid agus
# cruthaich faidhle gus do dhàta a stòradh, co-cheangailte ris a' bhriosgaid sin
>> an-seisean := an-lìon tòisich-seisean.

# A-nis 's urrainn dhuinn an-seisean a làimhseachadh mar Faclair
an-seisean userid: 123.
```

Gus an seisean a sgrios (nuair a logas tu a-mach):

```
an-lìon sgrios-seisean.
```

## Bannan-cinn

Leigidh an Sgrìobhainn-lìn leat cuideachd bannan-cinn aithnichte eile a shuidheachadh.
Mar eisimpleir, ma tha thu airson an cleachdaiche ath-stiùireadh gu URL eile:

```
an-lìon rach-gu: ['/other.html'].
```

Fon chochall, ginidh an àithne seo cuideachd am bann-cinn HTTP a thèid a chur
còmhla ris an dàta no an HTML eile agad gus iarraidh air a' bhrabhsair seòladh
gu seòladh an targaid ainmichte.

Gus bann-cinn gnàthaichte a chur ris:

```
an-lìon bann-cinn: ( 
	Bann-cinn-HTTP ùr
	iuchair: ['Content-Length']
	luach: 400
).
```

Gus duilleag 404 a shealltainn:

```
an-lìon cha-deach-a-lorg: ['Obh-obh..'].
```


## Teamplaidean

Tha an siostam theamplaidean bunaiteach glè shìmplidh. Chan fheum thu
co-chàradh theamplaidean ùr ionnsachadh. Cuideachd, nì an t-einnsean theamplaidean cinnteach
gu bheil fìor sgaradh eadar taisbeanadh agus loidsig gnìomhachais.

Gus teamplaid a chruthachadh bho fhaidhle:

```
>> tpl := an-lìon teamplaid: ['templates/ux.tpl'].
```

Cleachdaidh an siostam theamplaidean comharran.
Tha trì seòrsachan chomharran ann: comharran gearraidh, comharran cuir-ann agus
comharran slot. Tha am bun-bheachd fìor shìmplidh: gearraidh tu a-mach
raointean a tha air an comharrachadh le comharran gearraidh agus faodaidh tu an cur ann aig
raointean a tha air an comharrachadh le comharran cuir-ann. Faodaidh tu sreangan a stealladh a-steach do
chomharran slot.

Mar sin, mar eisimpleir, leis an teamplaid a leanas, cuiridh sinn an
t-seud anns a' bhogsa sheudan agus cuiridh sinn bileag prìse ris.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Faodaidh tu seo a dhèanamh mar a leanas:

```
>> gem := tpl gearr: ['gem'], dèan-lethbhreac.
gem price: 99.
tpl cuir-ann: gem aig: ['jewels'].
an-lìon cuir-a-mach: tpl glan.
```

Cuiridh an loidhne mu dheireadh an teamplaid mar shreang chun a' chliant
còmhla ris na bannan-cinn HTTP a tha a dhìth.

Toradh:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Gus faidhlichean a luchdaich cleachdaichean suas a thoirt seachad gu tèarainte, faodaidh tu earbsa a chur ann am passthru:

```
>> air-luchdachadh := ['smile.gif'].
Server cuir-air-adhart: air-luchdachadh ro-leasachan: ['/uploads/images/'].
Prògram deireadh.
```

Bheir seo seachad an t-susbaint a luchdaich an cleachdaiche suas leis an t-seòrsa
mime iomchaidh. Chan eil taic ach do sheòrsachan mime air an liosta gheal:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF agus SVG.
Thèid faidhlichean SVG, ZIP agus GZIP a chur mar luchdachadh a-nuas, oir dh'fhaodadh
sgriobtaichean a bhith ann an SVG a ruitheadh air an àrainn agad air dhòigh eile.
Tha an dòigh seo a' casg ionnsaighean TOCTOU, path traversal,
ruith còd droch-rùnach (injection), ionnsaighean symlink,
ionnsaighean DDoS (crìoch faidhle = 50MB), ionnsaighean sniffing agus
diofar dhuilgheadasan tèarainteachd eile.


## JSON

Gus oibseact a chòdachadh mar JSON:

```
>> json := ( JSON jsonify: ( 
	Faclair ùr cuir: ( 
		Liosta ùr ; 1 ; 2 ; 3
	) aig: ['abc']
)).
```

Gus JSON a dhì-chòdachadh gu oibseact xoscript:

```
>> facl := ((JSON oibseact: json) abc ? 1).
```

Thèid JSON le barrachd air 100 ìre neadachaidh a dhiùltadh mar mhì-dhligheach.

Gus Faclair a chur a-mach gu dìreach mar json leis na bannan-cinn ceart:

```
an-lìon json: facl.
```


## Regex

Faodaidh tu abairtean riaghailteach a chleachdadh le bhith a' cruthachadh pàtran.
Mar eisimpleir, gus hrefs agus targaidean cheanglaichean a lorg:

```
Pàtran ùr: ['href="([^"]+)" target="([^"]+)"'].
```

A-nis, cuir am pàtran an sàs air an t-sreang chuspair mar seo:

```
pàtran-luirg maids: cuspair dèan: { :m :x .... }
```

Eisimpleir shlàn:

```
>> cuspair := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> pàtran-luirg := Pàtran ùr: ['href="([^"]+)" target="([^"]+)"'].
>> builean  := pàtran-luirg maids: cuspair dèan: { :m :x
	Às-chur sgrìobh: m, loidhne-ùr.
	Às-chur sgrìobh: x, loidhne-ùr.
	<- ['XXX'].
}.
Às-chur sgrìobh: builean, loidhne-ùr.
```

## Lìonrachadh

Cleachd an t-oibseact Lìonra gus iarrtas-lìn a dhèanamh.
Cuiridh an t-oibseact Lìonra iarrtas POST an-còmhnaidh, mura cuir thu Neoni mar
dhàta; an uair sin cuiridh e iarrtas GET.


```
Lìonra 
post: Neoni 
gu: ['https://redbeanphp.com'].
```

## Crioptachadh

Tha crioptachadh stèidhichte air XChaCha20 agus Argon2 a' tighinn leis a' phlugan frithealaiche.

Eisimpleir:

```
>> crioptaichte := Tasgaidh crioptaich: ['hello'] iuchair: ['world'].
>> dì-chrioptaichte := Tasgaidh dì-chrioptaich: crioptaichte iuchair: ['world'].
```

## Tòcanan

Gus tòcan tèarainte gu crioptografach de dh'fhaid shònraichte a ghintinn:

```
>> mo-thòcan := Tasgaidh tòcan: 40.
```

Ginidh seo tòcan de 40 caractar.

## Fòrmatadh

Leigidh an t-oibseact Fòrmat leat dàta fhòrmatadh, leithid pleadhagadh no
neoinidhean a chur ris. Cleachdaidh e co-chàradh printf.

```
>> fmt := Fòrmat ùr: ['%06.0f'].
fmt cuir-an-gnìomh: 56. # bheir seo 000056
```

Faodaidh aon iompachadh a bhith ann am fòrmat agus feumaidh e freagairt ris an luach;
air neo gheibh thu mearachd:

- `cuir-an-gnìomh:` le sreang: `%s`
- `cuir-an-gnìomh:` le àireamh: `%f`, `%e`, `%g` no `%a`
- `cuir-an-gnìomh-slàn-àireamh:` le àireamh: `%d`, `%i`, `%o`, `%u`, `%x` no `%c`

'S e sreangan a th' ann an luachan bho iarrtas. Gus fear dhiubh fhòrmatadh mar àireamh,
iompaich e an toiseach:

```
fmt cuir-an-gnìomh: (iarrtas get: ['amount']) àireamh.
```

## Còdairean

Tha grunn chòdairean agus dhì-chòdairean rim faighinn.
Ullaichidh an còdair url url airson a chleachdadh ann an HTML mar cheangal:

```
['https://example.com?q='] + (Server url-còdaich: ['a=6&b=1 2']).
```

Gus ion-chur cleachdaiche a stealladh gu sàbhailte dhan HTML agad gun chunnart bho
stealladh XSS, cleachd an-còmhnaidh:

```
Server html-còdaich: ['<harmless>'].
```

Thoir an aire gun dèan an t-einnsean theamplaidean còdachadh html an-còmhnaidh
ma sgrìobhas tu gu comharra slot. Mar sin, ma chleachdas tu an siostam theamplaidean
chan fheum thu seo a chleachdadh.

## Post

Gus post a chur, cleachd an leabharlann mailtools.xo.

Eisimpleir:

```
Server tòisich-suas.
Prògram cleachd: ['mailtools.xo'].

>> post-d-html := Post-d-HTML ùr.
>> img := post-d-html cuir-ri: ( Faidhle ùr: ['myimage.png'] ).

post-d-html
neach-cuiridh: ['xo@xoscript.com'] ainm: ['xo'],
gu: ( Liosta ùr ; ['xo2@xoscript.com'] ),
cuspair: ['xoxo'],
bodhaig: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), cuir.

```



## Ceangal

Le bhith a' cleachdadh na teachdaireachd ceangal: faodaidh tu leabharlann taobh a-muigh a cheangal ris
a' phrògram agad le libffi. Airson mion-fhiosrachadh, faic a' chaibideil mu ffi.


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

Tha FFI air a sholarachadh a rèir ùrlair/plugain oir tha e
ceangailte ri ailtireachd an t-siostaim fodha, rud nach bu chòir
don chridhe a dhèanamh.
Tha am plugan frithealaiche a' tairgsinn buileachadh ffi/blob a tha a rèir nan riatanas.
A ghnàth ceanglaidh an cridhe ris an ùrlar targaid
tro stdin/stdout, seirbheisean i/o faidhle cuingealaichte agus shell (Prògram siostam:).
Tha amalachadh a bharrachd air a sholarachadh le ffi/blobaichean tro phlugain a tha stèidhichte
air aplacaidean mar am plugan frithealaiche.

Tha FFI a' seasamh airson Foreign Function Interface. Leigidh e leat gleusan a chleachdadh a sgrìobh daoine eile ann an
cànanan prògramaidh eile, air an solarachadh tro fhaidhlichean DLL, faidhlichean SO, no faidhlichean Dylib. Dh'fhaodadh iad sin
a bhith nan iomadh seòrsa gnìomh, agus tha raon farsaing de ghleusan rim faighinn tron dòigh seo.
Tòisichidh sinn le eisimpleir:

```
Server ceangal: (
 Liosta ùr ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Liosta ùr ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s saor.
```

'S e toradh a' chòd seo gum faic thu na leanas air an loidhne-àithne:
FFI has 3 letters.
A-nis, 's dòcha gu bheil thu a' smaoineachadh, "'S e tòrr còd a tha sin airson rudeigin cho sìmplidh."
Tha mi a' ciallachadh, nach b' urrainn dhuinn seo fhuasgladh dìreach le àithne Gui show? 'S e an fhreagairt: gu dearbh b' urrainn!
Ach tha seo an dùil mar eisimpleir mìneachaidh.
Mar as trice thèid FFI a chleachdadh airson obraichean nas iom-fhillte, ach chan eil iad sin nan
eisimpleirean math, agus mar sin thagh mi rudeigin suarach.

Na h-argamaidean airson modh a' cheangail:

- Argamaid #1: Am faidhle DLL no SO a tha thu airson a chleachdadh.
- Argamaid #2: Am foincsean san fhaidhle sin a tha thu airson a cheangal.
- Argamaid #3: Liosta le ainmean seòrsachan dàta argamaidean an fhoincsein.
- Argamaid #4: Ainm seòrsa tillidh an fhoincsein.
- Argamaid #5: Ainm an oibseict ris a bheil thu airson am foincsean seo a cheangal (mura h-eil e ann, thèid a chruthachadh
gu fèin-obrachail).
- Argamaid #6: An teachdaireachd ris am bu chòir am foincsean seo a bhith ceangailte.

Anns an eisimpleir gu h-àrd, tha sinn airson am foincsean printf bho libc.so a cheangal. Gheibh thu ainmean
nan seòrsachan dàta ann an sgrìobhainnean a' bhathair-bhog ris a bheil thu a' ceangal. Seo na seòrsachan a tha rim faighinn:
void, pointer, float, double, int, uint, char, uchar, intX, agus uintX,
far am faod X a bhith 8, 16, 32, no 64.

Tha na seòrsachan sin a' toirt iomradh air an àireamh de bheartan a tha a dhìth gus an dàta a stòradh. Airson printf, tha sinn a' ceangal ri
oibseact ùr air a bheil Printf agus an teachdaireachd template:number:. Eadar-theangaichidh tu am foincsean
taobh a-muigh gu dualchainnt XOScript mus cleachd thu e. Tha an teachdaireachd template:number: an dùil ri
bufair le teacsa na teamplaid mar a' chiad pharamadair aige. Cruthaichidh sinn am bufair seo le oibseact Blob, a
leigeas leat cuimhne a riarachadh le làimh. Tha e an urra riut fhèin a' chuimhne seo a shaoradh às dèidh làimh
leis an teachdaireachd saor.

Faodaidh tu blob cuimhne a lìonadh ann an diofar dhòighean. San eisimpleir againn, lìonaidh sinn e le teacsa, agus mar sin cleachdaidh sinn an
teachdaireachd utf8: (tha UTF-8 na chòdachadh gus teacsa iompachadh gu beartan). Faodaidh tu blob a lìonadh cuideachd le
bytes:, a' toirt seachad liosta de luachan bheartan. Gus susbaint blob a leughadh, cleachd bho:faid:.
Gheibh thu na beartan air ais mar liosta. Faodaidh tu eadhon C-struct a chruthachadh le Blob le bhith a' cleachdadh na
teachdaireachd struct:, a' toirt seachad sreath de sheòrsachan C. Dh'fhaodadh seo a bhith riatanach nuair a ghairmeas tu foincsean C
ann an leabharlann bathair-bhog taobh a-muigh a tha an dùil ri pointer gu struct.

{warning}
Feumaidh tu blobaichean a shaoradh thu fhèin.
Cha tèid blobaichean a ghlanadh leis a' garbage collector.
{/warning}

Leis gun gabh blobaichean iomlaid le foincseanan taobh a-muigh bho leabharlannan,
chan urrainn dhaibh a bhith air an glanadh gu fèin-obrachail leis a' garbage collector (dh'fhaodadh iad a bhith fhathast gan cleachdadh le
foincseanan taobh a-muigh no dh'fhaodadh na foincseanan taobh a-muigh sin a bhith airson an saoradh
iad fhèin). Mar sin feumaidh tu blobaichean a shaoradh thu fhèin ma tha feum air.

Gus blob a shaoradh cleachd:

```
mo-bhlob saor.
```

Gus struct a shaoradh cleachd:

```
mo-struct saor-struct saor.
```

Mar sin airson struct, feumaidh tu dà theachdaireachd a chur: saor-struct agus saor gus
am bloca cuimhne a shaoradh.

@api_Blob_fficonnect
