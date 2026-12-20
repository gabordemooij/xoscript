# Faavae
> **O lenei tusi taiala na faaliliuina e le masini. E tatau ona siaki e se tasi e tautala ma tusitusi i le gagana Samoa pe i ai ni mea sese.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Afio mai i le XOScript
O le faamoemoe o le poloketi XOScript o le fausiaina lea o se gagana tusi polokalama e faigofie ma mafai ona siaki lelei.
O le faigofie e le o lona uiga e faigofie ona faaaoga.
O se gagana polokalama e te masani ai atonu e faigofie atu ona faaaoga nai lo le XOScript.
O iinei, o le faigofie e ese lona uiga:
o le mafai lea ona e fausia i lou mafaufau se ata atoa o le gagana ma ona amioga.

Ua mamanuina le XOScript ina ia ofi atoa i lou mafaufau.
O lona kalama ma le aofaiga o ona manatu autu ua faaitiitia ma le loto i ai.
E leai ni vasega (classes); e mafai ona faalautele saʻo mea.
E pasia mea e ala i se faasino (reference), o le kopiina e tatau ona faia manino,
ma e na o le tasi le mea e alu ese ai se galuega.

O nisi o nei filifiliga e matua ese lava mai gagana masani.
Mo se faataitaiga, e leai se faiga o ituaiga (type system) a le XOScript, ma e faaaoga le dynamic scoping.
O feʻau e le mafai ona taulimaina e le amanaiaina nai lo le faatupuina o se exception.
E i ai taunuuga o nei filifiliga ma e le o fuafuaina e aveese ai mea sese.
Ae o le faamoemoe ia tumau ai le faataitaiga autu o le gagana ia laitiiti ma ogatasi.

E mafai foi ona faaliliuina le XOScript i gagana eseese, ma mafai ai ona faaalia tulafono
o pisinisi i se gagana masani, ma atonu e faasoa atu i tagata e le o ni tagata tomai faapitoa.

O le mafai ona siaki o lona uiga o le faaaogaina lea o le filosofia lava e tasi i le faatinoga.
O le runtime ua tusia i le C, faatasi ai ma se lexer laitiiti na tusia i lima, parser, ma tree walker.
O le faletusi masani ma le runtime e tele lava ina faaata mai le fausaga o le gagana,
ma faapea ai ona saʻo tonu le sootaga i le va o le code XOScript ma lona faatinoga.

O suega foi e vavalalata lelei ma faamaumauga.
E tatau i metotia taitasi ona i ai sana suega e mafai ona faaofi i le tusi taiala,
e fesoasoani e tumau ai ona ogatasi faamaumauga ma le faatinoga.

E le o fuafuaina le XOScript e tauva ma gagana masani i
foliga po o le masani ai o tagata. E sailiili i se sini ese:
o se siosiomaga tusi polokalama e mafai e se tagata atiae ona malamalama atoa i ai.

O le faamoemoe, o se gagana laitiiti ma se faatinoga
laitiiti e mafai ai ona malamalama i polokalama
mai le byte e oo i le mea, mai le syntax e oo i le runtime, ma tusi code ma le
mautinoa ona ua e malamalama i mea e tutupu i
le script ma mea e tutupu i lalo o le pulou.

O le fausaga o se faatulagaga server xoscript
e faigofie, ae fetuunai.

{{architecture.png}}

Ina ia faaaoga le xoscript o se gagana server, e tatau ona e faapipiiina le
plugin server i se faila e igoa ia /mods/server.

O le mafuaaga ona matou te fiafia e
vavae ese le gagana autu mai galuega faapitoa mo le server,
e le pei o le PHP po o le Python. A leai, semanu matou te auina atu le
umukuka atoa e aunoa ma se aoga i tagata uma, ma e faavalevalea lena.
E mafai foi ona e faapipiiina isi modules pe a e manao ai. E matua
fetuunai lava le faiga.

E i ai foi nisi galuega e sili atu ona faatino i le gagana tusi polokalama
lava ia, e pei o template ma le taulimaina o sauniga (sessions), o lea e faaopoopo ai
ona matou auina atu faletusi template.xo ma webtools.xo mo lou faigofie.
O le mafuaaga o nei mea uma ona matou te le iloa pe faapefea ona e manao e
faaaoga le xoscript. E mafai ona e faaaogaina o se gagana tusi polokalama i le server,
ae faapea foi mo GUI, masini faapipiiina (embedded devices) po o le faagaioia faasologa (batch processing).
E tusa lava pe e te faaaogaina o se gagana server (lea o se tasi i le taimi nei
o faaaogaga autu), atonu e te manao pea e
faaaoga se isi template engine po o se isi taulima sauniga.
O ai i matou e filifili ai e tatau ona e faaaoga mea a matou?

O se tasi o aoga o le faaaogaina o le template engine a matou, e le
tatau ona e aoao se isi syntax e fai ai template.
O le template engine masani e sau ma le xoscript e 100%
le vavaeina o le faaaliga ma le manatu (logic). Nai lo se syntax faapitoa mo
template, e faaaoga ai se faiga fetuunai tele o faailoga nofoaga (slot markers).
Mo nisi faamatalaga, tagai i le mataupu Server.

Manatua, afai e te le manao e faaaoga le template engine masani po o
webtools masani, e manino lava e tatau ona e saunia
au lava mea.

Afai e te faagaioia lau webserver i se chroot, jail po o se isi ituaiga sandbox,
e tatau foi ona e faapipiiina mea e faalagolago i ai le xo i lena siosiomaga, e mafai ona e
vaai po o fea faletusi e te manaomia e ala i le faaaogaina o le ldd (tagai i le manpage o Linux po o BSD).
Afai e te manao e faaaoga poloaiga shell i au xo-scripts, kopi foi se shell
(e pei o le bash po o le ksh) i lenei siosiomaga.

Matou te fia taʻua foi matou te manatu mamafa tele i le ogatasi ma lomiga tuai.
E i ai foi se vaega faapitoa mo le ogatasi ma lomiga tuai e taʻua
'version'. I se tulaga lautele, o lo matou sini ia faagaioia lau code e faavavau. O lea, e te
le manaomia lava ona faafou lau code ina ia tumau ona ogatasi ma lomiga fou
o le xoscript. O lo matou sini: tusi faatasi, faagaioia e faavavau.

O le vaega o totoe o lenei tusi taiala ua faapitoa e faamatala auiliili ai le gagana
tusi polokalama xoscript. O le tusi polokalama mo server o loo talanoaina i le mataupu
e taʻua o le Server. Afai o oe o se tagata atiae polokalama ua poto masani, atonu e te manao
e pasi nai mataupu ona o nisi o ia mea e matua auiliili tele pe
e foliga tutusa ma faiga masani o le tusi polokalama. O lea mo i latou
ua i ai le poto masani i le tele o isi gagana tusi polokalama,
e sili ona outou faaaogaina lenei tusi taiala o se taiala faasino.

## Faatulaga Linux

Sii mai le apache2 ma le mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Sii mai le xoscript.
Sui le X i le numera saʻo o le lomiga!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kopi faila i le webroot ma le /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Faasaʻo lau faatulagaga apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Sui le Virtualhost i le:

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

Fai se itulau suega:

```
sudo nano /var/www/html/test.xo
```

ma tusi se tamai polokalama suega:

```
#!/bin/xo
Server sauni.
Polokalama faʻaoga: ['webtools.xo'].
>> web := Pepa-Upega fou.
web faaali: ['Hello World'].
```

Faataga le apache2 e faagaioia lau polokalama e ala i le CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Toe amata le apache2:

```
sudo systemctl restart apache2
```

Alu i lau itulau suega i le browser:

```
http://localhost/test.xo
```

E tatau ona e vaai i le:

```
Hello World
```


## Faatulaga OpenBSD

Faasaʻo le /etc/httpd.conf, faaopoopo:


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

Afai e te manao e faaaoga le SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Ina ia puipuia le fesuiaiga o ki mai komipiuta quantum,
filifili le cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Faaopoopo le binary xo ma mods, faapea foi ma mea uma e faalagolago i ai i le
chroot (saili e ala i le ldd).

## Faagaioia faataitaiga


Ina ia faagaioia se tasi o polokalama faataitai i le afifi:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Mo se faataitaiga, ina ia faagaioia le faataitaiga FizzBuzz i le Linux:

```
./example.sh fizzbuzz Linux
```

Ina ia faagaioia le faataitaiga lava lea i le OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Ina ia faagaioia le faataitaiga ma se fausiaga mama:

```
./example.sh fizzbuzz OBSD clean
```

## Suega iunite

Ina ia faagaioia suega iunite:

```
./runtests.sh
```

Ina ia faagaioia le suega iunite e aunoa ma le fausiaina (na o le suega):

```
./runtests.sh nobuild
```

## Fausia

Ina ia fausia mai le source i le Linux:

```
make clean
ISO="en" make
```

I le OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Ina ia fausia le plugin server i le Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Ina ia fausia le plugin server i le OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Talofa lalolagi

A uma ona siitia mai i lau komipiuta, e mafai ona e tatala le faila
ma amata le xo e ala i le faaaogaina o le poloaiga lenei:

```
xo
```

Ina ia faagaioia se XOScript, teu le polokalama o se faila e ala i le faaopoopoina o le
iʻuga -xo (filifiliga). E le gata i lea, tusi le igoa o le faila o lau polokalama
i tua o le poloaiga XOScript:

```
xo myprogram.xo
```

A e faagaioia se poloaiga XOScript ma faaaoga lau faila polokalama o se
parameter, o le a faitau ma faagaioia e le xo lau faila polokalama.

{{note}}
E mafai foi ona e amataina lau polokalama e ala i le tosoina i le ata o le xo.
{{/note}}

{{warning}}
I nisi o faiga, e tatau ona e tuuina muamua i le xo le faatagaga e uta ai faletusi
dynamic.
{{/warning}}

O le tu masani e faapea, o le polokalama muamua i soo se gagana tusi polokalama
fou e tatau ona avea ma se faatalofa i le lalolagi. I le XOScript, o se
polokalama **Hello world** faapena e foliga faapenei:

@test598

A teu lenei tusitusiga i se faila, faataitaiga hello.xo, e mafai ona faagaioia
faapenei: .

xo hello.xo

Hello world


E mafai ona e vaai i le taunuuga o le polokalama i le faamalama uliuli o loo i luga.
I lenei tusi taiala atoa, o le a faaaoga ai le faaaliga lava lea e faaali ai
taunuuga.

{{note}}
O le Tuuina-atu e tusi i le T tele.
I se tulaga lautele, e amata mea i se mataitusi tele
seʻi vagana ua galue o se faataitaiga (instance) (e leai sana lava
metotia, na o faamatalaga). E faaata mai ai tu masani o vasega ma
faataitaiga i isi gagana tusi polokalama.
{{/note}}


## Syntax

O le XOScript o se gagana tusi polokalama *mamā* *faʻatatau i mea* (object-oriented). O lona uiga
e manatu le xoscript o mea uma o ni mea (objects), o lea e leai ai
ni isi *ituaiga faamatalaga*. E tolu lava gaioiga faavae
i se polokalama ua tusia i le XOScript: *tuuina atu se tau* (assigning), *auina atu feʻau*
ma le *tali atu*. O le fesuiaiga o feʻau i le va o mea o le vaega autu lea o
se polokalama XOScript. O loo faaalia i lalo gaioiga taitasi e tolu:


Gaioiga                 | Faataitaiga
----------------------- | --------
tuuina atu se tau       |  \>\> x := 1. 
feʻau unary             | x numera-tutusa?.
feʻau binary            | 1 + 2.
feʻau upu ki            | x amata: 0 umi: 10.
tali                    | <- answer.  


O lenei mataupu o le a tuuina atu ia te oe se manatu lautele i le gagana XOScript
ma faamatala ona mataupu faavae. O le XOScript o se gagana laitiiti ma
faavae i gaioiga e tolu (tagai i le ata) lea e liliu i ni
tulafono kalama e tusa ma le ono. O le mea lena e manaomia e pule atoa ai i le
gagana.

Aua le popole pe a le manino vave nisi mea ia te oe: o poloka
fausia uma o le a sailiiliina i le isi mataupu (3) ma o tulafono faavae o le a
toe taʻua. Ae o le mataupu lenei, e tele lava ina avea o se folasaga lautele
i le gagana. O mataupu faavae o le a faamatala puupuu ma faaalia i nisi o
faataitaiga talafeagai. O soo se auiliiliga ua misi o le a faamatalaina mulimuli ane.

O faamatalaga (comments) i le XOScript e amata i le faailoga \#. O lea o le laina lenei
o le a le amanaiaina:

```
# o se faamatalaga lava lenei
```

## Fesuiaiga

Ina ia tuuina atu se tau
i se fesuiaiga (variable) e te faaaoga le faailoga o le faalauiloaina o fesuiaiga: >>. O le igoa o se
fesuiaiga e mafai ona i ai soo se faailoga vagana: <-, :=, avanoa,
togi, koma, kolone, faailoga upusii [' '], ma puipui ().
E le gata i lea, e le mafai e se fesuiaiga ona aofia ai ni laina se tele. Faamolemole manatua
e le mafai ona amata se fesuiaiga i se numera po o se faailoga toese.

O faataitaiga nei o fesuiaiga aoga:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['tala'].
>> +plus := Moni.
>> upu-lilo-a-le-tagata := ['Sss!'].
```

O fesuiaiga le aoga, mo se faataitaiga:


```
>> -123 := ['numera leaga'].
>> password of tagata := ['Faalilolilo'].
>> password.of:tagata := ['Faalilolilo'].
>> ,x := 10.
```

{{note}}
E te le manaomia ona faasao (escape) soo se mataitusi
(e aofia ai faailoga upusii, faailoga upusii lua, tuaoi
o manoa) i
se manoa tusitusia pe afai e le
mafua ai se le manino mo le lexer.
{{/note}}

A uma ona faalauiloa se fesuiaiga, e mafai ona faaaoga saoloto. O lona uiga
e na o le taimi muamua e manaomia ai le faailoga o le faalauiloaina pe a
e faaaoga le fesuiaiga (o le faalauiloaga).

Ina ia sili atu ona manino, e le mafai ona e amata faafuasei ona tuuina se tau i
lau fesuiaiga *(x := 2)*, aua e tatau ona e faalauiloa muamua le fesuiaiga *(\>\>
x := 2)*. Peitai, a uma ona faalauiloa, ua faatagaina oe e sui lona tau
e aunoa ma le faaaogaina o le faailoga o le faalauiloaina*(\>\> x := 2. x := 3.)*.

Manatua e faamalosia le tuuina atu o se tau i se fesuiaiga i le taimi o le
faalauiloaina. E le pei o isi gagana tusi polokalama, e le faatagaina oe
e faalauiloa se fesuiaiga e aunoa ma se tau. E taua tele le noatia manino o
fesuiaiga taitasi i se tau amata. Ae ui i lea, e saoloto oe e amata
le fesuiaiga i le mea **Leai-se-mea**. I lenei tulaga, e mafai ona
manatu o le fesuiaiga e gaogao *(\>\> x := Leai-se-mea.)*. I se aotelega, o le faalauiloaina o se
fesuiaiga e aunoa ma se tau amata e le faatagaina. O lea,

```
>> x.
```

e le aoga ma o le a maua ai se feʻau o se mea sese.

{{note}}
E faaaoga e le xoscript le dynamic scoping o fesuiaiga, mo
auiliiliga tagai i le mataupu Galuega.
{{/note}}


## Mea tusitusia

E manatu le XOScript o mea uma o ni mea; o lona uiga, o numera uma, manoa
ma vaega o code. O numera, e pei o le 1, 2, 100, -999 ma le 1,234 o ni
mea Numera. O tusitusiga uma i le va o faailoga upusii tasi o ni mea Manoa.
O vaega uma o code ua faaputuina i le va o puipui faaloloa {...} o ni
mea Galuega.

Mea tusitusia    | Mea autu     | Faataitaiga
---------------- | ------------ | ----------
numera           | Numera       | 1,2,3... 
manoa            | Manoa        | \['hello'\]
galuega          | Galuega      | { 1 + 2. }.
                
     
O mea e pei o numera ma manoa, e maua lava lo latou amataga i se mea
autu. Mo se faataitaiga, o numera uma e maua mai le mea **Numera**. O manoa
uma e maua mai le **Manoa** ma vaega uma o code mai le **Galuega**. I le
isi itu, o nei mea uma e afua mai le **Mea**, lea, o le mea moni, o le
mea autu o mea uma.


## Feʻau

O le tusi polokalama i le XOScript o lona uiga autu o le
auina atu lea o feʻau i mea. O le faiga lautele o le auina atu o se feʻau i
se mea e faapenei:

```
<object> <message>
```

Ina ia iloa pe o le numera **2**, mo se faataitaiga, o se numera tutusa, o le
feʻau **numera-tutusa?** e auina atu i le mea **2**:

```
2 numera-tutusa?
```

O le tali o le a avea ma **Moni** (o se mea foi). O feʻau e le iloa e masani
ona le amanaiaina e mea; o lea e leai se mea sese e tupu. O nisi mea (faataitaiga,
numera po o manoa) e tali atu i se feʻau e le iloa i se auala ua uma ona tuu
(o le a sili atu faamatalaga mulimuli ane).

E mafai e se mea ona maua ituaiga feʻau e tolu.

Ituaiga          | Aofaiga o finauga
---------------- | -------------------
Unary            | 0      
Binary           | 1     
Upu ki           | 1+    


Muamua, o loo i ai **feʻau
unary**, tagai i le faataitaiga i luga, e leai ni finauga. Lona lua,
o loo i ai **feʻau upu ki**, e tasi pe sili atu a latou finauga,
mo se faataitaiga:

```
>> x := Numera i-le-va-o: 1 ma: 10.
```

I lenei tulaga o le feʻau **i-le-va-o:ma:** e auina atu i le **Numera**, lea
o le mea autu o numera uma. O le taunuuga o le a avea ma se numera faafuasei
i le va o le 1 ma le 10. Mulimuli, o loo i ai **feʻau binary**, e
na o le tasi le mataitusi ma le tasi le finauga:

```
2 + 3
```

E foliga mai o se aofaiga numera, ae o le mea moni o se isi lava feʻau. O le
feʻau **+** e auina atu i le **2**, ma le finauga **3** lea o le a toe faafoi mai
le tali **5**. E faatagaina feʻau binary e tusi e aunoa ma se kolone.

E mafai ona faasolo feʻau binary:

```
>> x := 3 + 2 - 1.
```

I lenei vaega o le **+ 2** e auina muamua atu i le mea **Numera** **3**, lea
e iʻu ai i le mea Numera **5**, ona auina atu lea o le **-1** i lenei
numera. E saʻo le au faitau mataala e matauina le eseesega o loo faaalia e lenei
faiga e tusa ai ma le faasologa masani faamatematika o
faagaioiga. E le amanaia e le XOScript le faasologa faamatematika ina ia
ogatasi lona faiga o feʻau. O le iʻuga, o le aofaiga:

```
2 + 3 * 5 = 25
```

ae le o le 17.

Ua fuafuaina faapea. E mafai ona faaaoga puipui e sui ai le faasologa:

```
2 + (3 * 5) = 17
```

O le tele o mea e toe faafoi mai i latou lava o se taunuuga e tali atu ai i se
feʻau. E aoga lenei ona e faamalosiau ai le faaauauina o le talanoaga ma lenei
mea e ala i le auina atu o se isi feʻau:

```
Tuuina-atu tusi:
[' talofa '] tipi-avanoa mataitusi-tetele.
```

```
TALOFA
```

O iinei, e lua feʻau e auina atu i le mea **Manoa**: **tipi-avanoa**, ona sosoo ai lea
ma le **mataitusi-tetele**.

I le vaega o loo i lalo, e manaomia le faaaogaina o se koma e faailoa ai
o loo sau se feʻau fou. A leai, o le a fenumiai le XOScript.

```
Tuuina-atu tusi: ['Hello!'], laina-fou.
```

Muamua, o le feʻau **tusi:** e auina atu i le faailoga penitala ona sosoo ai lea ma le
**laina-fou**. A aunoa ma le koma, o le a manatu le XOScript e te manao e auina
le **laina-fou** i le **manoa** **Hello!**, o se galuega e leai se aoga.

O le faasologa o le faagaioiga o feʻau e faapenei: mai le agavale i le taumatau;
amata i feʻau i totonu o puipui ona sosoo ai lea ma feʻau unary. Ona sosoo ai lea,
feʻau binary ona faaiu lea i feʻau upu ki. Tagai i le faataitaiga
o loo i lalo:

```
Tuuina-atu tusi: 0.5 faʻalatalata-numera + (2 - 1), laina-fou.
```

E faitau lava le XOScript mai le agavale i le taumatau: muamua, o le feʻau **tusi:**
e auina atu i le Tuuina-atu ona sosoo ai lea ma le feʻau **laina-fou**. I totonu o le
finauga lava ia, e faitau le XOScript mai le agavale i le taumatau, o lea o le **0.5 faʻalatalata-numera**
muamua ona sosoo ai lea ma le **+**.

{{note}}
O le feʻau laina-fou e faaopoopo ai se mataitusi laina fou i le manoa.
O le igoa o lenei feʻau na musuia e faiga telefoni uaea (telegraph).
O feʻau i faiga telefoni uaea
e masani ona faaaoga le upu STOP e faailoga ai le iʻuga o se fuaiupu
(ona e le faatuatuaina pe taugata faailoga o le faitautusi).
{{/note}}

E le gata i lea, o le **faʻalatalata-numera** e muamua atu nai lo le **+**, aua o se
**feʻau unary**. Ona o puipui, o le **2 - 1** e faatatau
muamua, ona faaopoopo ai lea o le **1** i le taunuuga o le **0.5 faʻalatalata-numera** (1).

O le faagaioiga atoa o le a maua ai le taunuuga **2**, lea foi o le tali
ua tusia. A uma le koma ona sosoo ai lea ma le feʻau laina-fou, lea e siitia ai le cursor
i se laina fou. Ioe, o le auala sili ona lelei e malamalama atoa ai i le faasologa
o polokalama XOScript o le faataitai soo.

E taua le matauina i le XOScript, e le pei o le tele o isi gagana
tusi polokalama, o avanoa o se vaega taua o lona syntax. Aemaise
lava pe a oo i feʻau binary, e mafai e avanoa ona mafua ai se
fenumiai. Ia faaaoga lava se avanoa i tua o se feʻau binary. E le mafai ona e
faapipii saʻo se numera i le feʻau, mo se faataitaiga:

```
3 + 2
```

e ese mai le

```
3 +2
```

O le faataitaiga muamua (**3 + 2**), e auina atu ai le
feʻau **+** i le numera **3**, ma le finauga o le numera **2**. O le
taunuuga, i lenei tulaga, o le **5**. I le faataitaiga lona lua (**3 +2**) ,
o le feʻau unary **+2** e auina atu i le numera **3**. E faalagolago i le
tulaga, atonu e matua ese lava le taunuuga.

## Metotia e le o i ai

O le auina atu o se feʻau i se mea e valaau ai le galuega ua
faapipii i lenei mea i lalo o lena igoa feʻau. Afai e te auina atu se feʻau
e le malamalama ai, o le a le amanaia e le mea e maua lau feʻau
ma toe faafoi mai se faasino ia te ia lava mo le faaauauina o fesootaiga.
E taʻua lenei o le pasia o feʻau faapalepale (tolerant message passing).

Faataitaiga:

```
Tuuina-atu tusi: Mea blah, laina-fou.
```

O le a le maua ai se mea sese. O le a na o le lolomiina o le tusitusiga **Mea**.


## Pulea o le Tafe

I le XOScript e le manaomia ni tulafono kalama eseese mo *loops* ma
*ifs*. O se faamatalaga if o se feʻau faigofie **moni:** po o le **sese:**
i se mea **Moni** po o se mea **Sese**:

```
2 numera-tutusa? moni: {
	Tuuina-atu tusi: ['O le lua o se numera tutusa'], laina-fou.
}.
```
I le faataitaiga muamua, o le feʻau **moni:** e auina atu i le **Moni**, (o le
tali i le fesili: o le 2 o se numera tutusa?) O se finauga e auina atu ai faatasi
se vaega faaopoopo o code: o se mea **Galuega**. O lenei galuega e tusi i
le lau o le 2, o le mea moni, o se numera tutusa.

E le manaomia foi ni tulafono tusitusi eseese mo se *loop*. Ina ia
faagaioia se vaega o code faatolu, na ona auina atu le **\*** ma le finauga
**3** i lena **Galuega**:

@test5

I lenei vaega o code o le **i** o le faasino numera (index). O lea o le taimi muamua e faagaioia ai le Galuega,
e tutusa le **i** ma le 0, o le isi taimi e faagaioia ai, **i** = 1 ma
faapea ai pea.

Seʻi o tatou mafaufau i se isi faataitaiga. Pe a manaomia ona lolomi se laulau
liliu mai le *kJ* (kilojoule) i le *kcal* (kilocalorie) i laasaga e 100,
tagai i lalo mo le tusitusiga saʻo:

@test599

O iinei, o le numera o le laina o loo i ai nei e tuuina atu i le parameter
**:line**. I le amataga o se galuega, e faamatalaina ai parameters o le galuega.
O parameters e le faaaogaina e tumau ina gaogao (**Leai-se-mea**). O parameters e
tuu lava i le amataga o le galuega, saʻo lava i tua o le puipui faaloloa
amata ma e muamua i ai se kolone.

O le feʻau **ao:**, o se tuufaatasiga o se *loop* ma se *tulaga*.
E mafai ona sootaga galuega e lua e faaaoga ai le feʻau **ao:**. O le galuega e maua
o le a faaauau pea ona tamoe seia oo ina maua mai e le galuega i tua o le kolone se
taunuuga le lelei. Faataitaiga:

@test600

I le vaega o code o loo faaalia i luga o le **1** e faaopoopo i le **x** a o
laitiiti le **x** nai lo le **5**. A le toe faapea, o le galuega lona lua
o le a tali mai ma le **Sese**, ma o le iʻuga, o le a muta ai le faagaioiga o le
galuega muamua. Manatua o le **x** na faamatalaina i fafo atu o le
galuega ma o se fesuiaiga lautele (global). Ina ia aoao atili e uiga i tulafono o scoping,
tagai i le mataupu e uiga i Galuega.

## Faaofiina i manoa

O le lisi *kJ/kcal* e mafai ona faalelei atili
lona foliga. E sili pe a faapenei le lisi:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

A e liliuina le taunuuga e te manao ai i se template, e mafai ona faapenei lona
tusitusiga:

```
number1 kJ ➞ number2 kcal
```

O lona uiga o le **number1** e faatusa i le tau-kJ ma le **number2** mo le
tau-kcal. O le auala lea e galue ai le faaofiina i manoa (string interpolation) i le XOScript. E
leai ni tulafono kalama eseese e manaomia mo lenei mea i le XOScript. Na ona auina atu
le upu e tatau ona sui i le tusitusiga ma le tusitusiga sui o se
finauga:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

O le taunuuga:

```
100 kj ➞ 23.9 kcal
```

O lenei tulafono o le suiina e galue mo feʻau uma e le o faamatalaina e maua
e se mea **manoa**. O feʻau uma e le iloa e le mea **manoa**,
o le a faauigaina faapenei: *sui le tusitusiga o le feʻau
i le tusitusiga i totonu o le finauga o le feʻau.* E mafai ona e fetuunai le
polokalama faapenei:


@test601


Ina ia aloese mai le fenumiai po o le fea feʻau e mafai pe le mafai ona faaaoga o se
sui, e sili ona faaofi se faailoga template e pei o le &lt; &gt;
mo vaega o tusitusiga i le template e
tatau ona sui.

## Tau e toe faafoi

Ina ia tali atu i se feʻau e faaaoga le aū toe faafoi
(*<-*). O le faataitaiga o loo i lalo e faaalia ai le auala e fai ai se galuega
e faatatau ai se pasene:

@test602

A uma ona faamatalaina le galuega ma tuuina atu i le fesuiaiga **percentage**,
o le feʻau **faʻaaoga:ma:** e auina atu ma finauga **100** ma le **7**.

O le a faagaioia ai le galuega i le **100** ma le **7**, o lona uiga, 7% o le 100.
I le faaaogaina o le aū toe faafoi, e toe faafoi le tali mai le galuega i
le polokalama autu.

## Faalautele

E ui e aoga lenei code, ae e i ai lona faaletonu
ona e tatau ona manatua le faasologa o finauga. O lea, aisea e le
tusia ai faapenei: *7 percent of: 100 *? E sili atu ona foliga
*masani*. Ina ia mafai lenei mea, e tatau ona tatou fetuunai le mea matua o le
**7**, lea o le mea **Numera**, ina ia malamalama ai i le
feʻau **percent of:**. E mafai ona ausia lenei mea e ala i le auina atu o le **pe-a-oo-mai:fai:** i
le mea Numera, faapenei:

@test603

Ona o le pasene, i lenei tulaga, o le numera lava ia, tatou te faasino ai i le ia-lava,
le upu ki *ia-lava*. I se aotelega, o le faailoga ia-lava o lona uiga: *auina atu lenei
feʻau ia te aʻu lava*.

# Mea

{{messages}}

E ese mai i le fetuunaiga ma le faalauteleina o mea o loo i ai, e mafai foi ona e fausia
ni mea fou e oe lava e ala i le na o le auina atu o le feʻau **fou**. Faapea
e te manao e fausia se mea pili (invoice) e faamalosia ai se faasologa o
numera, i lena tulaga, e tatau muamua ona i ai sau mea pili.

I le iloaina o mea taitasi e maua mai se isi mea, lea, i le isi itu,
e afua mulimuli ane mai le mea autu o mea uma e taʻua o le Mea,
e tatau ona faia se filifiliga po o le fea o na isi mea o le a faavae ai lau
mea fou. O lau mea fou e maua uma uiga o le mea lea na faavae ai, o lona uiga,
le mea na muamua auina i ai le feʻau **fou**.

I lenei faataitaiga e sili ai se mea e le faaituau, e le tele ni
uiga ua tuufaasolo mai. E faigofie ai le filifiliga, aua i lena
tulaga e mafai ona faavae le mea fou i le mea autu lava ia lea o le
**Mea**. O le tusitusiga o le faiga o pili o loo fuafuaina o le a
faapenei:

@test604

O le numera pili o loo i ai nei e teu i totonu o le mea, o le mafuaaga lea
o loo tuu ai le upu ki **lana-lava** i ona luma. E taʻua lenei o se *uiga* (property);
o le a sosoo mai nisi auiliiliga.

O nisi pisinisi e manao e faaofi le tausaga i numera o pili. I lenei
tulaga, e mafai ona e fausia se mea pili fou e faavae i se mea pili
muamua, ae e mafai ai e lona tagata faaaoga ona
tusi se tausaga patino:

@test605

E le manaomia ona toe tusi le faatinoga mo le feʻau **numera**,
ona e tuufaasolo mai le **mea pili** na tusia muamua; o le iʻuga, e mafai ona
toe faaaoga code tuai. E leai ni manatu e pei o vasega ma isi manatu
fesootai i le XOScript. O lona uiga e mafai e mea ona tuufaasolo
mai isi mea, lea e taʻua foi o le *tuufaasologa faataitaiga-muamua*
(prototypical inheritance).

O lenei, seʻi toe foi i uiga. O uiga o mea e mafai ona oo atu i ai
mai *totonu o le faasologa o mea*, o lea o nei uiga
e le mafai ona vaaia e isi mea.

E le pei o isi gagana tusi polokalama, o uiga uma o mea e
vaaia na o le mea na fausia le uiga ma mea na maua mai ai.

O se auala e masani ona faaaoga o le faaaogaina lea o se mea o se ituaiga *mamanu*
(blueprint), lea, mo se faataitaiga, o le tulaga lea i pili na talanoaina muamua.
O se isi faataitaiga lelei o le **Point**. Seʻi faapea e te fausia se
polokalama komipiuta e fai ai faatatauga e faaaoga ai togi i luga o se faafanua. E
mafai ona e atiina ae le mea **Point** o loo i ai uiga o se
x-coordinate ma se y-coordinate, lea o le a tuuina atu i le
lalolagi i fafo e ala i feʻau:

@test606

O le feʻau **=** e faatusatusa ai togi e lua e faaaoga ai le feʻau **ma:**. O le
faatusatusaga muamua e iʻu i se **Moni** po o se **Sese**. O ni mea
Moni-pe-sese ia. A e auina atu le feʻau **ma:** i se mea Moni, ma o le
mea finauga i tua o le kolone o le **Moni** foi, ona e
maua lea o le tali **Moni** foi. A o se tasi o i laua o le **Sese**, o le a e
maua le tali **Sese**. Manatua e le mafai e se togi ona faitau coordinates o le
isi. E tatau ona auina atu se feʻau i le isi togi e fesili ai
mo nei faamatalaga: **x-coordinate** ma le **y-coordinate**. Aua, e pei ona
uma ona faamatalaina, o uiga e mafai ona maua mai na o totonu o
le aiga o le mea lava ia.

Manatua o le feʻau **=** e faaaoga iinei e faatino ai le faatusatusaga o
togi. E mafai foi ona faaaoga se isi feʻau, e pei o le:
**is:** po o le **equal:**, ae o le toe faaaogaina o le mataitusi **=** na foliga
talafeagai i lenei tulaga.

## Tuufaasologa

E mafai ona e toe faaaoga code na tusia muamua e fausia ai se faasologa
o mea. Mo se faataitaiga:

```
>> Manu := Mea fou.
>> Maile := Manu fou.
>> Poodle := Maile fou.
```

I lenei tulaga, o le **Dog** e maua uma amioga ma uiga
o le **Animal** ma, i le isi itu, o le mea **Animal** e maua uma amioga o le
**Mea**, le mea autu o mea uma.


## Soloia

I le faataitaiga o loo i lalo ua fausia ai se ituaiga lisi fou:
**Combination**, lea e mautinoa ai e tulaga ese elemene taitasi. O
galuega a le lisi e toe faaaoga e ala i le tuufaasologa:

@test607

Matau le auala ua le aofia ai le **red** lona lua i le lisi.

O nisi taimi, atonu e manaomia ona soloia (override) se amioga a se mea.
Mo se faataitaiga, pe a faaopoopo numera ma e tatau ona amanaia iunite o fuataga.
I le faataitaiga o loo i lalo ua fausia ai le mea **Size**.
O lenei mea e toe faafoi mai se numera lea, i le taimi o le faaopoopoga, e
amanaia ai le iunite o le numera o le a faaopoopo. O le mea **Numera**
e siaki pe o *inises* po o *futu*. O le code
e mafai ona foliga faapenei:

@test608

## Toe valaau ia lava

I le faataitaiga muamua, o le **faailoga** faaopoopo ua soloia. Manatua
e tatau lava ona faia pea le faaopoopoga mulimuli, lea, o le mea moni,
e tupu i le laina o loo i lalo:

```
>> tali := ia-lava + (numera x vaega-fua).
```

O lenei, e faapefea ona malamalama le XOScript o lenei **faailoga** faaopoopo e faasino i
le manatu muamua o le faaopoopoga?** Mo se faataitaiga, o se isi faauigaga
atonu o le a toe auina pea e le XOScript le feʻau lava lea i le mea lava lea
lea, i le isi itu, o le a iʻu ai i se **loop e le uma**. E manino lava,
e le o le faamoemoe lea. O le taimi lava e te auina atu ai se feʻau i se mea,
lea o le a faatino ai le code lava lea e tasi, o le a iloa e le XOScript,
i lenei tulaga, o le feʻau o loo i lalo, ua soloia, o le mea lea e faamoemoe i ai. O lea, o lau
polokalama o le a puipuia otometi mai lenei ituaiga o loops e le
uma. Peitai, afai o lou sini moni o le faagaioia o le galuega lava lea mai le
galuega o loo i ai nei, e tatau ona e auina muamua le feʻau
**valaau-ia-lava**. I lenei tulaga, o le taunuuga o le a avea ma se loop e le
uma. Ae e i ai faaaogaga aoga mo galuega toe valaau ia lava, mo
se faataitaiga, faapea e te manao e faatatau le factorial o se numera
ua tuuina mai. I lena tulaga, na ona faaopoopo le feʻau **factorial** i le
Numera:

@test609

E manaomia ai le toe valaau ia lava (recursion). O le mea moni, o le galuega e fesootai i le
feʻau **factorial**, e tatau ona toe faagaioia i totonu o lena galuega.
O lea, e tatau ona valaau le galuega factorial mai totonu o le galuega
factorial lava ia. I le masani, o le a taofia e le XOScript lenei faiga,
ona o le lamatiaga o le iʻu i se loop e le uma. Mo lenei mafuaaga,
e taua tele le tuu muamua o le upu **valaau-ia-lava** i luma o le feʻau. E
faia lenei mea ina ia iloa ai e le XOScript o lou
faamoemoe o le faagaioia o le galuega lava lea, ma e te lei faia se mea sese.

## Mea e pei o Vasega

E ui e le o tuuina mai e le xoscript ni vasega, ae e faigofie lava ona faataitai
amioga e pei o vasega. Na ona soloia le feʻau fou.

```
>> Manu := Mea fou.
Manu pe-a-oo-mai: ['fou'] fai: {
	<- ia-lava fou sauni.
}.

Manu pe-a-oo-mai: ['sauni'] fai: {
	lana-lava leo := ['?'].
	lana-lava vae  := 4.
}.
```

I le vaega o code o loo i luga, tatou te fausia ai se mea e igoa ia Animal.
O lenei mea e avea o se *mamanu* mo ituaiga manu uma
e pei o maile ma pusi. O le mea matua Animal ua tusia
i le A tele e faailoa ai o se mea e pei o se vasega.
Ona tatou soloia lea o le feʻau fou e ala i le tusiaina o la tatou lava metotia fou.
I lenei tulaga e auina atu ai se feʻau fou i le ia-lava, ona sosoo ai lea ma le feʻau
init. Ona e taofia e le xoscript le toe valaau ia lava i le masani, e le mafua ai
se loop e le uma. Nai lo lena, o le a auina atu le feʻau fou i le mea matua
(Mea) ma maua ai se faataitaiga fou o le Animal. O lea tatou te fausia ai
se mea fou, e faavae i le mea lava lea na tatou fausia ai la tatou metotia fou.
E matua aoga lava lenei mea. O lenei tatou te auina atu foi le feʻau init, e mautinoa ai
e i ai i le mea Animal tau masani mo ona uiga. I le masani
e 4 vae o se manu ma e le iloa lona leo (o le mafuaaga lea o le faailoga fesili).
Ina ia fausia se faataitaiga fou o le tatou Animal, e mafai ona na ona tatou faapea:

```
>> a := Manu fou.
```

O lenei ua tatou maua se faataitaiga fou o le Animal e 4 vae, e le iloa lona leo ma
se metotia init. E pei lava o isi gagana OOP e mafai foi ona tatou
faalautele la tatou Animal:

```
>> Maile := Manu fou.
Maile pe-a-oo-mai: ['sauni'] fai: {
	ia-lava sauni.
	lana-lava leo := ['ou'].
}.
```

E mafai ona tatou faataitai faigofie lenei mea e ala i le faaopoopoina o se metotia manoa:

```
Manu pe-a-oo-mai: ['manoa'] fai: {
	<- lana-lava vae manoa + lana-lava leo.
}.
```

Seʻi tuufaatasi mea uma:

@test13


O le fausiaina o se mea ua tuu i se tulaga amata ua tuuina mai, o se
faafitauli masani. Faapea e tatau ona fausia se mea **Rectangle**,
ina ia faatatau ai le pito i fafo (perimeter) ma le eria. O se tusitusiga e mafai ona:


```
>> Faafaatafafa := Mea fou.

Faafaatafafa pe-a-oo-mai: ['fua-eria'] fai: {
	<- lana-lava umi * lana-lava lautele.
}.
```

E manino lava, o le tuuina o se umi ma se lautele o se tuutuuga muamua. Mo lena
faamoemoe, e mafai ona faaopoopo feʻau **length:** ma le **width:**:


```
Faafaatafafa pe-a-oo-mai: ['length:'] fai: { :umi
	lana-lava umi := umi.
}.

Faafaatafafa pe-a-oo-mai: ['width:'] fai: { :lautele
	lana-lava lautele := lautele.
}.

```

E mafai ona faaaoga lenei faatafafa faapenei:


```
>> faafaatafafa := Faafaatafafa fou length: 2, width: 3.
Tuuina-atu tusi: faafaatafafa fua-eria.
```

Peitai, afai e galo le tuuina muamua o le umi ma le lautele,
o le a tupu ai se feʻau o se mea sese:

```
>> faafaatafafa := Faafaatafafa fou.
Tuuina-atu tusi: faafaatafafa fua-eria.
```

o le a maua ai le mea sese lenei:

```
Key e le maua:umi
```

Ina ia puipuia lenei mea, e sili pe a i ai i taimi uma i se faatafafa
se umi ma se lautele amata, mo se faataitaiga 0. O lea, i lenei
tulaga, e tatau ona **soloia** le feʻau **fou**.

@test610

Afai tatou te soloia le feʻau fou o loo tatou faataitai lava se **vasega**.

O le lalolagi o le XOScript ua tumu i mea eseese, o loo
avanoa i lau polokalama mai lava i le amataga. I mataupu o sosoo mai,
o le a talanoaina ai nei mea autu uma.

## Ata pue

E mafai ona e teu se mea (faatasi ma lona tulaga o loo i ai nei) i le tisiki e ala i le:

```
lau-mea save-as: ['saved.bin'].
```

Ina ia toe uta le mea mai le tisiki:

```
>> lau-mea := Mea load-from: ['saved.bin'].
```

E mafai ona faaaoga ata pue (snapshots) e teu ai se tulaga patino pe faaleleia ai le saoasaoa.
O le utaina o se ata pue e aloese ai mai le lexing, parsing ma le faatulagaina o le polokalama.
E le gata i lea, i le lumanai, atonu e faaofi mai nisi aoga faaopoopo i le saoasaoa
i ata pue, e pei o le faaleleia o nisi mamanu po o le sailia ma le
faaleleia o ala vevela (hot paths).

{{warning}}
O ata pue o se vaega o loo faataitaia, aua le faaaogaina i le galuega moni (production).
Ina ia faagaoioi vaega o loo faataitaia, compile ma le -D EXPERIMENTS.
{{/warning}}


@test712

# Mea Leai-se-mea

{{messages}}

O le mea Leai-se-mea
e faatusa i le gaogao, pe sili atu, o le leai o se faamatalaga. O
nisi taimi, o le a e mauaina lenei mea o se tali i se feʻau, pe a
avea le taunuuga ma **leai se mea**. O le fesili sili ona taua
e mafai ona e fesili atu i le mea **Leai-se-mea** o le: **Leai-se-mea?**. O le
tali o le a avea lava ma **Moni**.

```
Tuuina-atu tusi: Leai-se-mea Leai-se-mea?.
```

taunuuga:

```
Moni
```

O soo se isi mea e ese mai le **Leai-se-mea** o le a tali mai ma le **Sese**. O le
vaega o code o loo i luga atonu e foliga faafilosofia, ae o le mea **Leai-se-mea**
e mautinoa lava e i ai ona faaaogaga aoga tele. Mo se faataitaiga, o le a
e mauaina le mea Leai-se-mea o se tali pe a e fesili mo se
elemene o se lisi e le o i ai. E mafai foi ona e faaaogaina le mea Leai-se-mea
pe a e manao e faalauiloa se fesuiaiga, ae e te le manao e faamaoti se tau
i le taimi nei. Nai lo lena, na ona e **tuuina atu** le tau faapitoa **Leai-se-mea**. I le
XOScript e le faatagaina le faalauiloaina o se fesuiaiga e aunoa ma se tau, e pei o le:


```
>> tau.
```

Nai lo lena, e tatau ona e tusi le mea lenei:

```
>> tau := Leai-se-mea.
```

@api_None_base

# Moni-pe-sese

{{messages}}

E le pei o le tele o gagana tusi polokalama lauiloa i le taimi o lenei tusitusiga,
e na o le tasi le mea Moni ma na o le tasi le mea Sese e tuuina mai e le XOScript.
Ina ia manino, o taimi uma e te tusi ai le **Moni** e le o lona uiga ua fausia ai
se mea fou. Nai lo lena, e te faaaoga lava i taimi uma se faasino. O lona uiga
a e tusi le mea lenei:

\>\> x := Moni.

O le **x** e faasino i le mea **Moni**. O code e faalagolago i tulaga ma loops e
siaki foi lenei faasino. I le XOScript, o le uiga o le **Moni** ma le **Sese**
e le o tumau. O le mea moni, o se polokalama XOScript e matua luluina lava i se
faamatalaga faapenei:

Moni := Sese.

O le taunuuga o ia gaioiga e le o faamatalaina, ae e tumau pea o se gaioiga
aoga ma o lea e faatagaina aloaia. E le gata i lea, o loo i ai se mea Moni-pe-sese,
lea o le mea autu o le **Moni** ma le **Sese**, ona o i laua uma e
maua mai le mea autu. O le mea Moni-pe-sese lava ia, peitai,
e leai sona faaaogaga aoga.

## Mailei

Ia faaeteete i le faaaogaina o le **ma:** ma le **poʻo:**

```
Tuuina-atu tusi: (Sese or: Moni or: Moni), laina-fou.
Tuuina-atu tusi: (Sese poʻo: Moni, poʻo: Moni), laina-fou.
```

E maua ai

```
Sese
Moni
```
ona o le feʻau **poʻo:** e na o le 1 le finauga e taliaina. O le feʻau muamua
e auina atu le **poʻo:poʻo:** i le Sese, lea e le o i ai, o lea e le amanaia e le mea
le feʻau ma toe faafoi mai ia lava (Sese). I le isi itu, o le laina lona lua
e auina atu le **poʻo:** ona sosoo ai lea ma se isi **poʻo:** (e faaaoga ai se faailoga filifili, o lona uiga o se koma: ,).


@api_Boolean_base

# Numera

{{messages}}

O taimi uma e te tusi ai se numera, mo se faataitaiga 9, -10, po o le 3,12, i tua o le
lau, o le a liliu e le XOScript nei numera i se mea **Numera**. E
mafai ona e auina atu feʻau i lenei mea Numera, pe mafai ona e tuuina le numera
i se fesuiaiga ma auina atu feʻau mulimuli ane:

```
10 numera-tutusa?

>> sefulu-tala := 10.
sefulu-tala numera-tutusa?

```

E aoga uma tusitusiga e lua. O le mea Numera e tali atu i feʻau
nei...

O le tele o nei feʻau e faamatala lava e i latou lava ma e mafai ai ona e faatino
gaioiga faamatematika po o faatusatusaga.

{{note}}
Manatua e mafai ona e faaaoga le ≤ ≥ ≠ × ma le ÷ nai lo latou tutusa ASCII.
O se mataupu lea o le mea e te fiafia i ai.
{{/note}}

O le eseesega i le va o feʻau faamatematika binary (+) ma
a latou suiga upu ki (faʻaopoopo:) o le muamua e toe faafoi mai ai
se numera fou, o le taunuuga lea o le gaioiga, ae o le
mulimuli o le a suia ai le mea lava ia. O loo faaalia lenei mea i le
faataitaiga o loo i lalo:

@test597

I le faataitaiga o loo i luga, b = 4 ma a = 3. I le **faʻaopoopo: 2** e siitia ai le tau
o le a i le 2, ae o le **+ 3** e fausia ai se numera fou e
tutusa ma le a + 3. E faapena foi i isi gaioiga faamatematika, faataitaiga,
faateleina. I le faaaogaina o le faailoga faatele, o le a e maua ai se
mea fou o se tali. Afai e te faaaoga le feʻau **faʻateleina-e:**,
o le a e faateleina ai le numera lava ia.

I le feʻau **i-le-va-o:ma:**, mo se faataitaiga i le: **Numera
i-le-va-o: X ma: Y**, o le a e maua ai se numera i le va o le X ma le Y. I lenei
auala, e mafai ona fausia soo se numera faafuasei:

```
>> a := Numera i-le-va-o: 1 ma: 10.
Tuuina-atu tusi: a, laina-fou.
```

Talu mai le lomiga 1.4, o le masini fau numera faafuasei o loo i totonu o le xoscript e
saogalemu faakomepiuta (cryptographically secure) e tusa ai ma lo matou malamalama.

E mafai ona e faapipii se **iunite-numera** i se numera, mo se faataitaiga, **6
apples**. O feʻau uma e le iloa e se
numera o le a manatu o se iunite-numera. E mafai ona e maua le iunite-numera o
se numera e ala i le feʻau iunite-numera:

O se iunite-numera o se mea Tusitusiga e teu faatasi ma le mea Numera.
O le iunite-numera e lolomi foi i tua o le numera i se
tuuina atu **tusi:**. E mafai ona faaaoga iunite-numera e faaopoopo ai aofaiga
i tupe eseese mo se faataitaiga. Pe a faaopoopo aofaiga, e mafai ona e fesili
mo iunite-numera. O le faataitaiga o polokalama o loo i lalo e faaalia ai lenei
mataupu faavae e ala i le faaaogaina o se masini faatatau tupe faasolopito (ona o le fua
o fesuiaiga e tumau lelei!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Manoa

{{messages}}

O taimi uma e tuu ai se tusitusiga i le va o **poloka ma faailoga upusii** ['...'] ,
o le a fausia e le XOScript se mea manoa fou mo oe. Peitai, ia
mautinoa e faaaoga faailoga upusii saʻo. O le faailoga upusii i le
amataga o le tusitusiga e ese mai le faailoga i le iʻuga (e mafai ai ona e
faaaoga le faailoga upusii tasi e aunoa ma le manaomia ona faasao).

## UTF8

O manoa i le xoscript e masani ona i ai tusitusiga ua faailogaina i le utf8. E ui
e mafai faapitoa ona i ai ni mea binary po o ni mea e le o utf8 i
se manoa, e fautuaina le faaaogaina o blobs mo lena mea. O blobs e
tuuina mai e le plugin server (tagai i le mataupu ffi).
I se tulaga lautele, o blobs/ffi e tuuina mai
e faavae i plugin/platform, ona e fesootai ma le platform
ma le fausaga (ffi/blobs). O le autu o le gagana tusi polokalama e taumafai e
tumau ia le faalagolago i se platform i le tele e mafai ai.

## Liliuina

E mafai ona e fausia se kopi o mea taitasi
ma se ituaiga ese e ala i le faaaogaina o feʻau nei:

Feʻau        | Taunuuga
------------ | ------
numera       | Liliu i se numera
manoa        | Liliu i se manoa
moni-pe-sese | Liliu i se moni-pe-sese
  
O tulafono nei e **faatatau**:

feʻau        | Leai-se-mea       | Moni-pe-sese          | Numera                | Tusitusiga | Isi
------------ | ----------------- | --------              | --------              | --------   | --------
moni-pe-sese | Sese              | e le faatatau         | 0→Sese isi→Moni       | Moni       | Tele lava Moni
numera       | 0                 | Sese→0 Moni→1         | e le faatatau         | ['n']→n    | Tele lava 1
manoa        | ['Leai-se-mea']   | ['Sese']/['Moni']     | ['n']                 | e le faatatau | E faalagolago

## Kopiina

O tau i le XOScript e pasia lava i taimi uma **e ala i se faasino**. I isi gagana
e faalagolago i le ituaiga o le tau, i le XOScript e na o le tasi le auala,
e ala i se faasino. E le faia lava e le XOScript se kopi o se tau. Ina ia kopi se mea,
e tatau ona e auina atu le feʻau **kopi-mea**.

@test611

O iinei, atonu na e faamoemoe o le taunuuga o le Dolly, nai lo
le Donny. Peitai, e le o faapena ona o igoa uma e lua e faasino i le mea
lava e tasi. Pe a galue ma se loop, e tupu se mea faapena:

@test612

O le mea moni, e faaaoga **i taimi uma** e le XOScript faasino, o lea i le **:quantity**
o le loop o loo faaalia i luga e faailoa ai foi le faasino i le elemene
i le lisi.

Ina ia kopi se mea, e tatau ona e faamaoti lenei gaioiga
**manino**:

@test613

E ala i le auina atu o le feʻau unary **kopi-mea** i se manoa, o le mea
e toe faafoi mai se kopi o lena lava mea manoa. E mafai ona kopi mea Numera,
mea moni-pe-sese, lisi ma lomifefiloi i le auala lava e tasi.

E mafai foi ona e faamatalaina lau lava faatinoga o le kopi, e oo lava ina
manaomia pe a e fausia au lava mea. O le faatinoga
masani o le kopi mo se lisi e fai ai se kopi papaʻu (shallow), e fausia ai se
lisi fou ma elemene lava ia e tasi.

@test614

I lenei tulaga, o le 4 e faaopoopo na o le kopi.
Peitai, ona o le kopi e papaʻu, o mea i lisi uma e lua
e tutusa lava.

@test615

O lea afai tatou te faaopoopo le 2 i igoa taitasi i le kopi, o le lisi
muamua e aafia foi.

Ina ia foia lenei mea e tatau ona tatou faia se **kopi loloto**. O se gaioiga kopi faapena
mo se lisi e mafai ona tusia faapenei:

@test616

E le gata i lea, matau le feʻau valaau-ia-lava, e manaomia ona auina atu lenei feʻau
i luma o le feʻau kopi-mea.

E taua tele le manatua e ui o se kopi o se mea
e masani ona foliga tutusa ma le muamua, ae o le mea moni,
e le tutusa lava. O le mea autu e faamatalaina ai se feʻau **equal:**,
lea e mafai ona faaaoga e faatusatusa ai le faasinomaga o mea. Tagai i le
faataitaiga o loo i lalo:

@test617

## Liliuina le faaalia

E faaaoga e le XOScript le **liliuina le faaalia** (implicit conversion) e liliu ai mea. Ina ia lolomi se
lisi i le lau, o le a auina atu e le XOScript, mo se faataitaiga, le feʻau
*manoa* i totonu i le lisi. E mafai ona aoga tele lenei mea, pe a
e manao e lolomi se lisi o se lisi e vavae i koma. O le
feʻau *manoa* e mafai ona soloia:

@test620

@api_String_base
@api_Format_base


## Manoa a le Server

O vaega Manoa nei e faaopoopo e le
plugin Server.

@api_String_server

# Galuega

{{messages}}

E mafai ona e faaputu code i le va o le { ma le }, ona avea ai lea ma se galuega.
I le xoscript tatou te faaaoga foi i nisi taimi le upu galuega (task) po o le
poloka o code.

E mafai ona e faagaioia se galuega e ala i le auina atu o le feʻau *amata*.


```
{ Tuuina-atu tusi: 123, laina-fou. } amata.
```

Afai e talia e lau galuega ni finauga, faaaoga le **faʻaaoga:**.

```
{ :a Tuuina-atu tusi: a, laina-fou. } faʻaaoga: a.
```

Tagai foi i faataitaiga o loo i lalo.
Ona o le fausaga faigofie, e mafai e se galuega ona na o le tasi
le mea e toe faafoi ai. Ina ia aloese mai le mamafa po o le tele o le faaofiofi o
tulaga, e mafai ona e faaaoga se faiga (procedure) (lea e tutusa ma le faaaogaina o le
faailoga faatele ma le finauga 1):

```
{
  (a = 1) moni: { x := 1. }, motusia.
  (a = 2) moni: { x := 2. }, motusia.
} faiga.
```

I lenei auala, o le (a = 2) o le a le iloiloina pe afai a = 1.
E le gata i lea, e te le manaomia ni feʻau moni ua faaofiofi i lenei auala.
Soo se taimi e te iloa ai o loo e faaofiofi tulaga, mafaufau
i le feʻau faiga. Atonu e faafaigofie ai ona faitau
lau code.


O se mailei taua lenei:

```
{
	Sese sese: {
		Tuuina-atu tusi: ['Faaiu le matasele.'].
	}, motusia.
	
	Tuuina-atu tusi: ['Aua e te faaali mai au.'].

} faiga.

```

I lenei tulaga, o le tusitusiga 'Dont show me' o le a faaali mai.
Ona o le **motusia** e auina atu i le Sese. Afai e te manao e faatino
se motusia, e tatau ona auina atu o se feʻau i le **Moni**.
 

```
{
	Sese faʻafeagai moni: {
		Tuuina-atu tusi: ['Faaiu le matasele.'].
	}, motusia.
	
	Tuuina-atu tusi: ['Aua e te faaali mai au.'].

} faiga.

```

O le a galue e pei ona faamoemoe ai.

## Tuusaunoa

E mafai ona taulimaina tuusaunoa (exceptions) faapenei:

```
{ Galuega-faatino 1 } puʻe: { Galuega-faatino 2 }, amata.
```

E mafai foi ona e faatupuina ma le loto i ai se mea sese i lau polokalama; ma
e ala i le faia o lena mea, e faagaoioi ai le poloka taulima. E faia lenei mea e ala i le auina atu o le
feʻau **mea-sese:** i le galuega o loo i ai nei e pei ona faaalia i le
faataitaiga o loo sosoo mai:

```
{
lenei-galuega mea-sese: ['Aue!'].
} puʻe: { :mea-le-sao
Tuuina-atu tusi: mea-le-sao.
}, amata.
```

## Tuu i totonu tau

E tuuina mai e le XOScript mo galuega le filifiliga e tuu ai i totonu ni tau. O lenei, tagai
i le galuega o loo i lalo:

```
>> auina-atu := {
	Nusipepa ia-te: lana-lava recipient.
}.
auina-atu seti: ['recipient']
tau: ['info@recipient.org'].
auina-atu amata.
```


O lenei faataitaiga e faaali ai se galuega mafaufauina, lea e auina atu ai se nusipepa (newsletter)
i se tuatusi imeli po o se **tagata e maua**. O lenei tagata e maua e mafai ona tuu i totonu
o le galuega, mai fafo ma a o lei amataina le galuega, e ala i le auina atu o le
feʻau **seti:tau:** i le galuega. E ala i le faia o lena mea, o le tau o le
**recipient** ua tuu muamua i totonu o le galuega. E mafai foi ona suia lenei tau
ma toe faagaioia le galuega. O se auala aoga lenei pe a faaaoga
mea Galuega.

## Galuega Gaogao

E le faatagaina galuega gaogao. I le talitonuga o se galuega gaogao e foliga
faapenei: **{}**, peitai e manatu le XOScript o se mea sese faagagana lenei. Afai e te
manao e faalauiloa se galuega gaogao, e mafai ona e faaaoga le mea Leai-se-mea:

```
>> galuega-e-fai := Leai-se-mea.
```

E ui, e le o se galuega moni lenei, ae o se mea Leai-se-mea, e mafai lava ona auina atu
se feʻau amata:

```
>> tali := galuega-e-fai amata.
```

O le mea moni e tutusa lenei ma le:

```
>> tali := Leai-se-mea amata.
```

Ona e le iloa e le mea **Leai-se-mea** le feʻau **amata**, o le
a toe faafoi mai ia lava o se tali, ma toe avea ai le tali ma **Leai-se-mea**.
O lea, e le manaomia se galuega gaogao. Ona o le mamanu matagofie
o le gagana tusi polokalama XOScript, e mafai ona na ona e faaaoga le mea Leai-se-mea
mo lenei mea.

## Dynamic Scoping

Pe a manaomia e se Galuega se fesuiaiga ae le mafai ona maua,
o le a siaki e ia fesuiaiga o le Galuega na **valaau** ai,
ma faaauau ona siaki i luga o le filifili o Galuega.
O lenei faagasologa o le sailiga e faaauau pea seia maua le fesuiaiga.
Afai e le maua pea le fesuiaiga, o le a aliali mai se feʻau o se mea sese. O lenei auala o le sailia o se
fesuiaiga e taʻua o le **Dynamic Scoping**.

Ina ia faaalia lenei mataupu faavae:

@test618

@api_Code_base

# Mea Autu

{{messages}}

O le mea e igoa ia **Mea** o le mea autu lea o mea uma i le
XOScript ma e tuuina mai ai vaega autu o le gagana.

O le feʻau e sili ona soo ona auina atu
o le **pe-a-oo-mai:fai:**, lea e faalautele ai galuega a se mea. O lenei
feʻau e maua e le mea autu, lea e fesootai ai le
galuega ua faamaotiina i le feʻau, ma e ala i le faia o lena mea e faalautele ai le
mea ua maua mai ai.

## Metotia pue-uma

E masani lava afai e te auina atu se feʻau e le fetaui ma
se metotia i le mea, e le amanaiaina. Peitai, e mafai ona e faamaoti
mea e taʻua o **metotia faataulaitu** po o metotia **pue-uma** (catch-all) o le a
valaauina pe a le malamalama le mea i le feʻau.

E 4 metotia pue-uma o loo avanoa. O feʻau taitasi e fetaui ma
se aofaiga patino o finauga.

Feʻau pue-uma            | Aofaiga o finauga
------------------------ | -------------------
tali-atu:                | 0
tali-atu:ma:             | 1
tali-atu:ma:ma:          | 2
tali-atu:ma:ma:ma:       | 3


@test619

## Feʻau faapolokalama

Nai lo le auina saʻo atu o se feʻau i se mea, e mafai foi ona
auina atu e ala i se fesuiaiga. Ina ia faia lena mea, e te faaaoga le feʻau
**feʻau:mea-tuuina:**.

@test396

@api_Object_base

# Lisi

{{messages}}

E lua ituaiga o faaputuga e iloa e le XOScript: *lisi* ma *lomifefiloi*.
O **Lisi** o ni faasologa o mea i se *faasologa tumau*. O lomifefiloi e
leai se faasologa, nai lo lena, e foliga e pei o se lisi faamatala o loo i ai se ki (po o se upu) ma lona
tau e fetaui ai. O lisi e faatusatusa i arrays (PHP, Java, C)
ma lists (Python). O lomifefiloi e faatusatusa i associative arrays (PHP) po o
dictionaries (Python) i isi gagana tusi polokalama. Ina ia fausia
se Lisi fou tusi:

```
>> fibonacci := Lisi fou.
```

O lenei lisi gaogao e mafai ona faatumu e faaaoga ai le **faaopoopo-i-le-iuga:** :

```
fibonacci faaopoopo-i-le-iuga: 0.
fibonacci faaopoopo-i-le-iuga: 1.
fibonacci faaopoopo-i-le-iuga: 1.
fibonacci faaopoopo-i-le-iuga: 2.
fibonacci faaopoopo-i-le-iuga: 3.
fibonacci faaopoopo-i-le-iuga: 5.
fibonacci faaopoopo-i-le-iuga: 8.
fibonacci faaopoopo-i-le-iuga: 13.
```

Afai tatou te tusi le lisi i le lau:

```
Tuuina-atu tusi: fibonacci, laina-fou.
```

O le a tatou vaai i le:

```
Lisi ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Nai lo le faaopoopo-i-le-iuga e mafai foi ona e faaaoga le ; e faaopoopo ai elemene i se lisi:


```
>> fibonacci := Lisi fou ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

O semikolone (;) o ni feʻau binary uma lea e tuu ai se
tau i totonu o le lisi.

## Faasolo

Faapea e i ai sau lisi e pei o le:

```
>> x := Lisi fou ; 1 ; 2 ; 3.
```

Afai e te manao e tape le elemene muamua ma le elemene mulimuli, ona avea lea o lau
feʻau ma:

```
x aveese-muamua aveese-mulimuli.
```

O le mea e faanoanoa ai, o le tusitusiga muamua o le a le galue lelei. O le
feʻau **aveese-muamua** e toe faafoi mai le elemene muamua o le lisi, lea,
i le isi itu, o le a avea ma tagata e maua le feʻau **aveese-mulimuli**. O lea, o le
feʻau **aveese-mulimuli** e le auina atu i le **x**, ae i le 1. O se
fofo e mafai ona foia ai lenei faafitauli o le fausiaina lea o ni
fuaiupu eseese se lua, e pei o le:

```
x aveese-muamua.
x aveese-mulimuli.
```

Peitai, e le faigofie tele lenei mea, aemaise lava pe a e manaomia ona
tape elemene e sili atu i le lua. O le mea lea, e tuuina mai ai e le XOScript se
isi fausaga o feʻau mo ia ituaiga tulaga. I fausaga o feʻau
**isi**, e le amanaiaina tali a mea
ma o le a e toe maua mai le mea e maua o se tali, i taimi uma.
O se fausaga o feʻau **isi** e amata e ala i le auina atu o le
feʻau **fai** i se mea ma o le fausaga o feʻau **isi**
e mafai ona faamuta e ala i le auina atu o le feʻau **faia**. I le
faataitaiga ua faaalia, e mafai ona faaaoga faapenei:

```
>> x := Lisi fou ; 1 ; 2 ; 3.
x fai aveese-muamua aveese-mulimuli faia.
```

@api_List_collections

# Lomifefiloi

{{messages}}

**O le Lisi ma le Lomifefiloi o ni faaputuga uma. Peitai, e le pei o se
lisi, o se lomifefiloi **e leai se** faasologa. O le isi eseesega i le va o i laua
o se lomifefiloi e aofia ai paga o mea. O le tasi mea e avea o se ki (po o se
upu ki) e saili ai le isi mea. O se faataitaiga lelei o se
lisi o se lisi tau, e pei o le:


```
>> lisi-meaai := Lomifefiloi fou
	tuʻu: ['£5'] i: ['paifala apu'],
	tuʻu: ['£6'] i: ['keke kaloti'],
	tuʻu: ['£3'] i: ['fudge'].
```

E pei o se lisi, o le feʻau tuʻu:i:
e faaaoga e faaopoopo ai se mea i se lisi. O le eseesega, e le pei o
se lisi, e lua mea e fesootai. O le mea muamua, e pei o
se lisi, o le mea o le a e teuina i se lisi. O le mea lona lua
e le o lona tulaga i totonu o le faaputuga, ae o le **ki**
e mafai ai ona toe maua le mea muamua i se taimi mulimuli ane. I
se aotelega, o se lomifefiloi e galue e pei o se lomifefiloi upu; o lea, e ala i le upu ki
e mafai ona maua le uiga. Mo se faataitaiga, ina ia maua mai le
lisi o loo i luga le tau o se fudge:

```
>> price := lisi-meaai i: ['fudge'].
```

E mafai foi ona e faaaoga le tusitusiga puupuu:

```
>> price := lisi-meaai ? ['fudge'].
```

Afai o ki e te faaaogaina e teu ai mea e leai ni avanoa
(ma e le feteenai ma isi feʻau ua uma ona faamatalaina),
e mafai foi ona faaaoga le tusitusiga o loo sosoo mai:

```
>> lisi-meaai := Lomifefiloi fou
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

E le masalomia o le tusitusiga o loo i luga e sili atu ona masani le faitau.
Ina ia fesili mo le tau o se
fudge, e mafai ona faaaoga le tusitusiga faafaigofieina o loo i lalo:

```
>> price := lisi-meaai fudge.
```

@api_Dict_collections

# Faila

{{messages}}

O le mea **Faila** e tuuina mai ai le avanoa faavae i le faiga o faila.
E mafai ona e faaaoga lenei mea e faitau ai faila atoa i se fesuiaiga i
le taimi e tasi, pe tusi fesuiaiga i faila i le taimi e tasi. O le faitauina laina
i lea laina e lagolagoina foi. O gaioiga I/O faila nei e sili ona masani
i se gagana tusi polokalama. O gaioiga faila maualuluga e manaomia ai le
faaaogaina o le FFI e ala i le plugin server po o se plugin IO eseese.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Aso/Taimi

{{messages}}

Mo se faaaliga faatulagaina o le taimi ma le aso, e faaaoga e le XOScript le
mea **Taimi**. Pe a lolomi se mea Taimi fou i le lau, o le
aso ma le taimi o loo i ai nei e faaali mai:

```
Tuuina-atu tusi: Taimi fou, laina-fou.
```

Atonu e maua ai se mea e pei o le:

```
2020-10-10 12:16:39
```

E faigofie foi ona faitau vaega taitasi o le taimi. O lea, mo
se faataitaiga, afai e na o le tausaga o loo i ai nei e manaomia ona iloa, o le feʻau
**tausaga** e mafai ona auina atu i le taimi ma, i le isi itu, o le tali o le a avea ma se
mea Numera o loo i ai na o le tausaga:

```
>> m := Taimi fou.
Tuuina-atu tusi: m tausaga, laina-fou.
```

@api_Moment_system

# Polokalama/StdOut

{{messages}}

O le mea Polokalama e faatusa i le polokalama o loo tamoe nei. O lenei mea
e tuuina mai ai galuega e faatino ai poloaiga a le faiga, faaofi ai polokalama laiti,
faitau ai finauga ma isi mea. O galuega uma e fesootai ma le faiga.

## StdOut

O le Tuuina-atu o le mea masani mo le taunuuga (standard output). E lua lava ona metotia autu:
**tusi:** ma le **laina-fou**. O le feʻau tusi: e faaaoga e auina atu ai se manoa
i le stdout, o le feʻau laina-fou e lolomi ai se mataitusi laina fou.
Nai lo le **laina-fou** e mafai foi ona e faaaoga le \\n.

Faataitaiga:

```
Tuuina-atu tusi: ['Hello World'], laina-fou.
```

taunuuga:

```
Hello World
```

## Modules/Plugins

O le lalolagi o le XOScript e mafai ona faalautele i mea fou a le faiga, e ala i le
faapipiiina o modules . E mafai ona faaopoopo se mea fou a le faiga i le lalolagi o le
XOScript e ala i le tuuina o le faila module (e masani lava o se faila e iʻu i le .so
) i le faila mods.

A e auina atu se feʻau i le mea ua avanoa e ala i le
module plugin, o le a utaina otometi e le XOScript.

E mafai foi ona e tusia e oe lava ni plugins. O plugins e tusia i le
Gagana Tusi Polokalama C. E mafai ona e mauaina se faataitaiga o se plugin i le afifi
source code i lalo o le src/plugins/example.


## Faaata

E tele auala mo le sailiiliga o le
faiga i le taimi o le faagaioia o le polokalama. E i ai i le XOScript ni nai metotia e
iloa ai po o fea mea o loo i ai ma po o fea feʻau e tali atu i ai nei mea.
Muamua, e mafai ona fesili i mea taitasi po o le a lona **ituaiga**,
peitai o ituaiga i le XOScript e mafai ona suia ma o lea e le faatuatuaina.

E mafai foi ona fesili i le mea Polokalama pe o se
mea ua tuuina mai ua i ai i le polokalama:

```
Polokalama Meafaigaluega moni: { ... }.
```

Pe a o se igoa o se mea
e na o le tasi le faailoga, e sili ona faaaoga le
tusitusiga o loo i lalo e aloese ai mai le fenumiai:

```
Polokalama saili: ['X'], moni: { ... }.
```

E ese mai i le fesili e uiga i mea, e mafai foi ona fesili i le
mea Polokalama e uiga i feʻau. Mo se faataitaiga, e mafai ona fesili pe iloa e le
mea **Numera** le feʻau **i-le-va-o:ma:**, i le auala
e pei ona faaalia i lalo:

```
Polokalama Number: ['between:and:'], laina-fou.
```

@api_Program_system

# server

{{messages}}

O le plugin Server i le xoscript e tuuina mai ai galuega e
fausia ai polokalama mo le itu o le server. Ina ia utaina le plugin
server faaaoga:

```
Server sauni.
```

Mo lou faigofie e fautuaina foi le utaina o
faila webtools.xo ma template.xo.

```
Polokalama faʻaoga: ['webtools.xo'].
Polokalama faʻaoga: ['template.xo'].

```

## Faatulagaga o le Server

E mafai ona e tuuina faatulagaga nei o le server:

```
	# ua tuuina tau masani
	# o lea afai e te le setiina se mea o nei
	# tau o le a faaaogaina...

	Polokalama 
	faatulagaga-masini: ['max-postfields']
	tau: 40.

	Polokalama 
	faatulagaga-masini: ['max-contentlength']
	tau: 2000000. # 2MB

	Polokalama 
	faatulagaga-masini: ['max-time']
	tau: 5000. # 5sec

```

## Talofa Lalolagi

O se polokalama upega faigofie tele lenei e mafai ona e faaaoga ma se
server CGI masani e pei o le Apache2, NGINX, OpenHTTPD po o soo se isi
server lauiloa.

```
#!/bin/xo

Server sauni.
Polokalama faʻaoga: ['webtools.xo'].

>> pepa-upega := Pepa-Upega fou.

pepa-upega faaali: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Afai e te le manao e faaaoga le mea Pepa-Upega, e lelei lena, ae
e tatau ona e tusia e oe lava ulutala HTTP:

```
#!/bin/xo
Tuuina-atu tusi: ['Content-type: text/html; charset=utf-8 \n\n'], laina-fou.
Tuuina-atu tusi: ['talofa lalolagi!'], laina-fou.
``` 

## Talosaga

O le mea Talosaga-HTTP e mafai ona faaaoga e maua ai faamatalaga GET/POST/COOKIE ma
UPLOAD:

```
>> talosaga-http  := Talosaga-HTTP fou.
>> search   := talosaga-http get: ['search']. # ?search=books
>> password := talosaga-http post: ['password']. # mai le form
>> filifilia := talosaga-http get-lisi: ['sel[]']. #?sel[]=1&sel[]=2
>> filifilia := talosaga-http post-lisi: ['sel[]'].
>> kuki   := talosaga-http cookie: ['session-id'].
>> faaee   := talosaga-http upload: ['file'].
>> ala-le-tumau := faaee ? 1.
>> igoa-faila := faaee ? 0.
```

## Maxpost/length

O le aofaiga maualuga masani o post fields o le 40 ma le umi maualuga masani o
anotusi o le 2MB. Ina ia faatulaga ese mo script taitasi:

```
Polokalama faatulagaga-masini: ['max-contentlength'] tau: 1. 
Polokalama faatulagaga-masini: ['max-postfields'] tau: 1. 
```

{{note}}
Afai e sili atu le umi o anotusi i le tapulaa, o le
faagasologa e fasiotia ona e le mafai ona matou mautinoa
o loo saogalemu pea le uta (payload).
{{/note}}

O le tapulaa maxtime e faamaoti ai le taimi aupito tele i ms
e faitau ai le stdin/postdata.

```
Polokalama faatulagaga-masini: ['max-time'] tau: 5000. # 5sec
```

E faatatau lenei mea na o le faitauina I/O o le post, e puipuia ai
osofaiga e pei o le slowloris. Afai e te manao moni e tapulaa le
taimi o le faagaioia o soo se gaioiga faaaoga le Polokalama tapulaa-taimi:.

## Faaputuga faamatalaga

O le mea Database e mafai ona faaaoga e fesili ai i le MariaDB/MySQL.
Ina ia fesootai atu i se faaputuga faamatalaga fai:

```
>> db := Maria-DB fou talimalo: ['localhost'],
	igoa-tagata-faaaoga: ['xo'],
	upu-faataga: ['pass123'],
	igoa-faaputuga-faamatalaga: ['xobase'],
	fesootai-atu.

```

Ina ia faaofi se faamaumauga faaaoga:

```
>> mea-suesue := db fesili-faamatalaga: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], mea-suesue-uma: ( Lisi fou ; ['abc'] ; 12.35 ; 6 ). # fesili ma parameta

{  mea-suesue faatino. db faamautu. }
puʻe: { :e db toe-foi-i-tua.  }, amata.
```

Manatua e galue *na o* le xoscript ma transactions ma e le autocommit lava.
Afai e le mafai ona tape le autocommit o le a e maua se mea sese o le fesootaiga.
Ia faaaoga lava le noatia o parameters mo fesili, aua lava nei faaopoopo saʻo mea
tusia e le tagata faaaoga i le SQL.

Maua le id ua faaofi faapenei:

```
Tuuina-atu tusi: ['UA FAAOFI: '] + mea-suesue insert-id, laina-fou. # insert id
```

Ina ia aumai faamaumauga:

```
>> mea-suesue :=
db
	fesili-faamatalaga: ['SELECT * FROM book order by id desc limit 2'], 
	aumai: { :lalani 
		Tuuina-atu tusi: lalani id + [' '] + lalani description + [': '] + lalani price, laina-fou.
	}. # aumai lalani

```

## Sauniga

Mo le tumau e mafai ona e teu ma aumai faamatalaga mai se mea sauniga (session).
Muamua fausia se **Pepa-Upega** fou. O le mea Pepa-Upega e fusia faatasi
le talosaga, ulutala, HTML ma le sauniga. O le mafuaaga, soo se taimi e te
asiasi ai i se upega tafailagi i lau browser, e na o le HTML e te vaai i ai. Ae o le
Pepa-Upega atoa e aofia ai foi **Ulutala**. Mo se faataitaiga,
o le tele o tali HTTP e aofia ai se ulutala e pei o le: Content-type:text/html e
taʻu atu ai i le browser o faamatalaga o sosoo mai e tatau ona faaali o le HTML
(ae le o le siiina mai e pei o se faila mo se faataitaiga). O sauniga o se auala e
teu ai faamatalaga a le tagata faaaoga i le va o talosaga. Ina ia siaki nei faamatalaga e manaomia ona
tatou tuuina se cookie, o lenei cookie e tuuina foi e ala i se Ulutala. O le mafuaaga lena
e tuufaatasi ai mea uma i le Pepa-Upega (ona o le pepa atoa lea
o loo i ai uma ulutala ma HTML po o isi faamatalaga).


```
# Muamua tatou te faia se Pepa-Upega fou
>> web := Pepa-Upega fou.

# O lea tatou te amataina se sauniga-nei, o le a fatu ai se Ulutala mo se kuki ma
# fai se faila e teu ai au faamatalaga, e fesootai ma lena kuki
>> sauniga-nei := web amata-sauniga.

# O lea e mafai ona tatou faia le sauniga-nei e pei o se Lomifefiloi
sauniga-nei userid: 123.
```

Ina ia faaumatia le sauniga (pe a alu ese):

```
web faaumatia-sauniga.
```

## Ulutala

E mafai foi e le Pepa-Upega ona e tuuina isi ulutala lauiloa.
Mo se faataitaiga, afai e te manao e toe faasino le tagata faaaoga i se isi URL:

```
web alu-i: ['/other.html'].
```

I lalo o le pulou, o lenei poloaiga e fausia ai foi le ulutala HTTP e auina atu
faatasi ma isi au faamatalaga po o HTML e faatonu ai le browser e alu
i le tuatusi ua faamaotiina.

Ina ia faaopoopo se ulutala faapitoa:

```
web ulutala: ( 
	Ulutala-HTTP fou
	ki-tatala: ['Content-Length']
	tau: 400
).
```

Ina ia faaali se itulau 404:

```
web le-maua: ['Oi..'].
```


## Mamanu-itulau

O le faiga masani o mamanu-itulau (templates) e matua faigofie lava. E te le manaomia ona aoao
se syntax template fou. E le gata i lea, o le template engine e mautinoa ai le vavaeina moni
i le va o le faaaliga ma le manatu o le pisinisi.

Ina ia fausia se template mai se faila:

```
>> tpl := web mamanu-itulau: ['templates/ux.tpl'].
```

O le faiga o template e faaaoga ai faailoga.
E tolu ituaiga o faailoga: faailoga tipi, faailoga faapipii ma
faailoga nofoaga. O le manatu autu e matua faigofie lava, e te tipi ese
vaega ua faailoaina e faailoga tipi ma e mafai ona e faapipii i
vaega ua faailoaina e faailoga faapipii. E mafai ona e tuu manoa i totonu o
faailoga nofoaga.

O lea mo se faataitaiga, i le template o loo i lalo, seʻi tuu le
maa taua i totonu o le pusa maa taua ma faaopoopo se pine tau.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

E mafai ona e faia lenei mea faapenei:

```
>> gem := tpl tipi: ['gem'], kopi-mea.
gem price: 99.
tpl faapipii-i: gem i: ['jewels'].
web faaali: tpl faamaopoopo.
```

O le laina mulimuli e na ona auina atu le template o se manoa i le client
faatasi ma ulutala HTTP e manaomia.

Taunuuga:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Ina ia tuuina atu ma le saogalemu faila na siitia e tagata faaaoga e mafai ona e faalagolago i le passthru:

```
>> ua-faaee := ['smile.gif'].
Server pasi: ua-faaee muamua-upu: ['/uploads/images/'].
Polokalama iuga.
```

O le a tuuina atu ai mea na siitia e le tagata faaaoga ma le ituaiga
mime talafeagai. E na o ituaiga mime ua faatagaina e lagolagoina:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF ma le SVG.
O faila SVG, ZIP ma GZIP e auina atu o se mea e sii mai, ona o se SVG
e mafai ona i ai ni script semanu e tamoe i lau domain.
O lenei metotia e puipuia ai osofaiga TOCTOU, path traversals,
faagaioia o code leaga (injection), osofaiga symlink,
osofaiga DDoS (tapulaa o faila = 50MB), osofaiga sniffing ma
isi faafitauli eseese o le saogalemu.


## JSON

Ina ia faailoga se mea o le JSON:

```
>> json := ( JSON jsonify: ( 
	Lomifefiloi fou tuʻu: ( 
		Lisi fou ; 1 ; 2 ; 3
	) i: ['abc']
)).
```

Ina ia tatala le JSON i se mea xoscript:

```
>> lf := ((JSON mea: json) abc ? 1).
```

O le JSON e sili atu i le 100 tulaga o le faaofiofi e teena o se mea le aoga.

Ina ia tuuina saʻo atu se Lomifefiloi o le json ma ulutala saʻo:

```
web json: lf.
```


## Regex

E mafai ona e faaaoga regular expressions e ala i le fausiaina o se mamanu.
Mo se faataitaiga ina ia fetaui hrefs ma targets o hyperlinks:

```
Mamanu fou: ['href="([^"]+)" target="([^"]+)"'].
```

O lenei, faaaoga le mamanu i le manoa autu faapenei:

```
mamanu-saili fetaui: mataupu fai: { :m :x .... }
```

Faataitaiga atoa:

```
>> mataupu := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> mamanu-saili := Mamanu fou: ['href="([^"]+)" target="([^"]+)"'].
>> faaiuga  := mamanu-saili fetaui: mataupu fai: { :m :x
	Tuuina-atu tusi: m, laina-fou.
	Tuuina-atu tusi: x, laina-fou.
	<- ['XXX'].
}.
Tuuina-atu tusi: faaiuga, laina-fou.
```

## Fesootaiga

Faaaoga le mea Fesootaiga e fai ai se talosaga i luga o le upega.
O le mea Fesootaiga e auina atu lava i taimi uma se talosaga POST, seʻi vagana ua e auina atu le Leai-se-mea o
faamatalaga, ona auina atu ai lea o se talosaga GET.


```
Fesootaiga 
post: Leai-se-mea 
ia: ['https://redbeanphp.com'].
```

## Natia

O le plugin server e sau ma le natia (encryption) e faavae i le XChaCha20 ma le Argon2.

Faataitaiga:

```
>> ua-natia := Pusa-malu natia: ['hello'] ki: ['world'].
>> ua-faaali := Pusa-malu faaali: ua-natia ki: ['world'].
```

## Tokens

Ina ia fausia se token saogalemu faakomepiuta o se umi patino:

```
>> mytok := Pusa-malu token: 40.
```

O le a fausia ai se token e 40 mataitusi.

## Faatulagaga

O le mea Faatulagaga e mafai ai ona e faatulaga faamatalaga, e pei o le faaopoopoina o avanoa po o
le faaopoopoina o selo. E faaaoga ai le syntax printf.

```
>> fmt := Faatulagaga fou: ['%06.0f'].
fmt faʻaaoga: 56. # maua ai le 000056
```

E mafai ona i ai i se faatulagaga se liliuga e tasi ma e tatau ona fetaui ma le tau,
a leai o le a e maua se mea sese:

- `faʻaaoga:` ma se manoa: `%s`
- `faʻaaoga:` ma se numera: `%f`, `%e`, `%g` po o le `%a`
- `faʻaaoga-numera-atoa:` ma se numera: `%d`, `%i`, `%o`, `%u`, `%x` po o le `%c`

O tau mai se talosaga o ni manoa. Ina ia faatulaga se tasi o se numera,
liliu muamua:

```
fmt faʻaaoga: (talosaga-http get: ['amount']) numera.
```

## Faailoga

E tele masini faailoga ma tatala faailoga o loo avanoa.
O le masini faailoga url e saunia ai se url mo le faaaogaina i le HTML o se sootaga:

```
['https://example.com?q='] + (Server url-faʻailoga-numera: ['a=6&b=1 2']).
```

Ina ia tuu ma le saogalemu mea tusia e le tagata faaaoga i lau HTML e aunoa ma le lamatiaga o
osofaiga XSS, ia faaaoga lava:

```
Server html-faʻailoga-numera: ['<harmless>'].
```

Manatua o le template engine o le a faia lava i taimi uma le faailoga html
pe a e tusi i se faailoga nofoaga. O lea, afai e te faaaoga le faiga o template
e te le manaomia ona faaaoga lenei mea.

## Imeli

Ina ia auina atu se imeli faaaoga le faletusi mailtools.xo.

Faataitaiga:

```
Server sauni.
Polokalama faʻaoga: ['mailtools.xo'].

>> imeli-html := Imeli-HTML fou.
>> img := imeli-html faapipii: ( Faila fou: ['myimage.png'] ).

imeli-html
tagata-auina: ['xo@xoscript.com'] igoa: ['xo'],
ia-te: ( Lisi fou ; ['xo2@xoscript.com'] ),
mataupu: ['xoxo'],
tino: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), auina.

```



## Fesootai

I le faaaogaina o le feʻau fesootai: e mafai ona e fesootai se faletusi i fafo i
lau polokalama e faaaoga ai le libffi. Mo auiliiliga tagai i le mataupu e uiga i le ffi.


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

O le FFI e tuuina mai e faavae i le platform/plugin ona e
fesootai ma le fausaga o le faiga o loo i lalo, o se mea e le
tatau ona faia e le autu.
O le plugin server e tuuina mai ai se faatinoga ffi/blob e ogatasi.
I le masani e fesootai le autu i le platform faamoemoe
e ala i le stdin/stdout, auaunaga faila i/o faatapulaaina ma le shell (Polokalama faiga-masini:).
O le tuufaatasiga faaopoopo e tuuina mai e ffi/blobs e ala i plugins e faatotonu i
polokalama e pei o le plugin server.

O le FFI o lona uiga o le Foreign Function Interface. E mafai ai ona e faaaoga galuega na tusia e isi i
gagana tusi polokalama eseese, e tuuina mai e ala i faila DLL, faila SO, po o faila Dylib. Atonu o ni
galuega eseese ia, ma e tele naua galuega o loo avanoa e ala i lenei auala.
Seʻi amata i se faataitaiga:

```
Server fesootai: (
 Lisi fou ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lisi fou ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s faasaoloto.
```

O le taunuuga o lenei code o le a e vaai ai i le mea lenei i le laina poloaiga:
FFI has 3 letters.
O lenei, atonu o loo e mafaufau, "O se code tele lena mo se mea faigofie."
O le uiga o la'u tala, pe le mafai ona na o le foia o lenei mea i se poloaiga Gui show? O le tali o le ioe moni lava!
Ae o le faamoemoe o lenei mea o se faataitaiga faamalamalama.
O le FFI e masani ona faaaoga mo galuega e sili atu ona faigata, ae e le o ni
faataitaiga lelei ia, o lea na ou filifilia ai se mea faatauvaa.

O finauga mo le metotia fesootai:

- Finauga #1: O le faila DLL po o le SO e te manao e faaaoga.
- Finauga #2: O le galuega i lena faila e te manao e fesootai.
- Finauga #3: O se lisi o igoa o ituaiga faamatalaga o finauga a le galuega.
- Finauga #4: O le igoa o le ituaiga e toe faafoi mai e le galuega.
- Finauga #5: O le igoa o le mea e te manao e fesootai i ai lenei galuega (afai e le o i ai, o le a fausia
otometi).
- Finauga #6: O le feʻau e tatau ona fesootai i ai lenei galuega.

I le faataitaiga o loo i luga, tatou te manao e fesootai le galuega printf mai le libc.so. E mafai ona e mauaina igoa o
ituaiga faamatalaga i faamaumauga o le polokalama o loo e fesootai i ai. O ituaiga o loo avanoa o:
void, pointer, float, double, int, uint, char, uchar, intX, ma le uintX,
lea e mafai ona avea le X ma le 8, 16, 32, po o le 64.

O nei ituaiga e faasino i le aofaiga o bytes e manaomia e teu ai faamatalaga. Mo le printf, o loo tatou fesootai i se
mea fou e igoa ia Printf ma le feʻau template:number:. E te faaliliuina le galuega i fafo
i le gagana XOScript a o lei faaaogaina. O le feʻau template:number: e faamoemoe i se
buffer o loo i ai le tusitusiga template o lona parameter muamua. Tatou te fausia lenei buffer e faaaoga ai se mea Blob, lea
e mafai ai ona e tuu ese manatua (memory) i lou lava lima. O oe e nafa ma le faasaolotoina o lenei manatua mulimuli ane
i le feʻau faasaoloto.

E mafai ona e faatumuina se blob manatua i auala eseese. I la tatou faataitaiga, tatou te faatumuina i se tusitusiga, o lea tatou te faaaoga ai le
feʻau utf8: (o le UTF-8 o se faailoga e liliu ai tusitusiga i bytes). E mafai foi ona e faatumuina se blob i le
bytes:, e ala i le pasia o se lisi o tau byte. Ina ia faitau mea o loo i totonu o se blob, faaaoga le amata:umi:.
O le a e toe maua mai bytes o se lisi. E mafai foi ona e fausia se C-struct ma se Blob e faaaoga ai le
feʻau struct:, e ala i le pasia o se faasologa o ituaiga C. Atonu e manaomia lenei mea pe a valaau se galuega
C i se faletusi polokalama i fafo e faamoemoe i se pointer i se struct.

{warning}
E tatau ona e faasaolotoina e oe lava blobs.
E le faamamaina blobs e le garbage collector.
{/warning}

Ona e mafai ona fesuiai blobs ma galuega i fafo mai faletusi,
e le mafai ona aoina otometi e le garbage collector (atonu o loo faaaogaina pea e
galuega i fafo pe atonu e manao nei galuega i fafo e faasaoloto i latou
lava). O le mea lea e tatau ai ona e faasaolotoina e oe lava blobs pe a manaomia.

Ina ia faasaoloto se blob faaaoga:

```
myblob faasaoloto.
```

Ina ia faasaoloto se struct faaaoga:

```
mystruct faasaoloto-struct faasaoloto.
```

O lea mo se struct, e tatau ona e auina atu ni feʻau se lua: faasaoloto-struct ma le faasaoloto e
faasaoloto ai le poloka manatua.

@api_Blob_fficonnect
