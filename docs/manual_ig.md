# Ihe ndị bụ isi

> **Ntụziaka a bụ igwe tụgharịrị ya n'onwe ya. Onye na-asụ ma na-ede asụsụ Igbo kwesịrị inyocha ya maka njehie.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Nnọọ na XOScript
Ebumnuche ọrụ XOScript bụ ịmepụta asụsụ mmemme (scripting) dị mfe ma enwere ike inyocha ya nke ọma.
Dị mfe apụtaghị na ọ dị nfe iji.
Asụsụ mmemme ị maara nwere ike ịdị mfe iji karịa XOScript.
N'ebe a, ịdị mfe pụtara ihe ọzọ:
inwe ike ịkpụ echiche zuru oke n'uche gị banyere asụsụ ahụ na otu o si akpa àgwà.

E mere XOScript ka o nwee ike ịbanye n'isi gị.
E ji ebumnuche mee ka ụtọasụsụ ya na ọnụ ọgụgụ echiche ya dị ntakịrị.
Enweghị klaasị; enwere ike ịgbatị ihe (objects) ozugbo.
A na-enyefe ihe site na ntụaka (reference), a na-edetuo ihe naanị mgbe e kwuru ya n'ụzọ doro anya,
ọrụ (functions) nwekwara naanị otu ebe ọpụpụ.

Ụfọdụ n'ime nhọrọ ndị a dị nnọọ iche na nke asụsụ ndị a ma ama.
Dịka ọmụmaatụ, XOScript enweghị sistemụ ụdị (type system), ọ na-ejikwa dynamic scoping.
A na-eleghara ozi (messages) a na-enweghị ike ijikwa anya kama ịmepụta exception.
Nhọrọ ndị a nwere nsonaazụ, ebumnuche ha abụghịkwa iwepụ njehie niile.
Ebumnuche ha bụ ime ka ihe nlereanya dị n'okpuru asụsụ ahụ dị ntakịrị ma kwekọọ n'onwe ya.

Enwere ike ịtụgharị XOScript n'asụsụ dị iche iche, nke na-eme ka o kwe omume ikwupụta iwu
azụmahịa n'asụsụ mmadụ na ịkekọrịta ha na ndị nwere mmasị na-abụghị ndị ọkachamara na teknụzụ.

Ịnyocha nke ọma pụtara itinye otu nkà ihe ọmụma ahụ n'ime mmejuputa ya.
E dere runtime ahụ na C, ya na obere lexer, parser na tree walker e ji aka dee.
Ọbá akwụkwọ ọkọlọtọ na runtime na-egosipụta ọdịdị asụsụ ahụ n'ọtụtụ ụzọ,
nke na-eme ka njikọ dị n'etiti koodu XOScript na mmejuputa ya dị nnọọ ozugbo.

Nnwale (tests) jikọkwara nke ọma na akwụkwọ nkọwa.
Usoro (method) ọ bụla kwesịrị inwe nnwale nke ya nke enwere ike itinye n'ime ntụziaka a,
nke na-enyere aka idebe akwụkwọ nkọwa ka o kwekọọ na mmejuputa ya.

E bughị XOScript n'obi ka o soro asụsụ ndị a ma ama na-asọ mpi n'ihe gbasara
njirimara ma ọ bụ ịbụ ihe a maara nke ọma. Ọ na-enyocha ebumnuche dị iche:
gburugburu mmemme nke onye mmepụta nwere ike ịghọta dum.

Olileanya bụ na obere asụsụ na obere
mmejuputa na-eme ka o kwe omume ịghọta ngwanrọ
site na byte ruo n'ihe, site n'ụtọasụsụ ruo na runtime, na ide koodu
n'obi ike n'ihi na ị ghọtara ma ihe na-eme n'ime
script ahụ ma ihe na-eme n'okpuru ya.

Ụkpụrụ ụlọ (architecture) nke nhazi server xoscript
dị mfe, ma ọ na-agbanwe agbanwe.

{{architecture.png}}

Iji xoscript dịka asụsụ server, ị ga-etinye
server plugin n'ime folda a na-akpọ /mods/server. 

Nke a bụ n'ihi na anyị chọrọ
ikewapụ asụsụ isi n'ọrụ ndị metụtara server naanị,
n'adịghị ka dịka ọmụmaatụ PHP ma ọ bụ Python. Ma ọ bụghị ya, anyị ga-ezitere onye ọ bụla
ihe niile dị na kichin n'enweghị ebumnuche, nke bụ nzuzu.
Ị nwekwara ike itinye modul ndị ọzọ ma ọ bụrụ na ịchọrọ. Sistemụ ahụ na-agbanwe
agbanwe nke ukwuu.

Ọzọkwa, ụfọdụ ọrụ ka mma ime n'ime asụsụ script
n'onwe ya, dịka templating na njikwa session, ya mere anyị na-ezipụkwa
ọbá akwụkwọ template.xo na webtools.xo maka ịdị mfe gị.
Ihe kpatara ihe a niile bụ na anyị amaghị otu ị chọrọ
iji xoscript. Ị nwere ike iji ya dịka asụsụ script n'akụkụ server,
mana kwa maka GUI, ngwaọrụ agbakwunyere (embedded) ma ọ bụ naanị nhazi batch.
Ọ bụrụgodị na ị na-eji ya dịka asụsụ script n'akụkụ server (nke bụ
ugbu a otu n'ime isi ihe e ji ya eme), ị ka nwere ike ịchọ
iji igwe template ọzọ ma ọ bụ onye njikwa session ọzọ.
Ònye ka anyị bụ ikpebi na ị ga-eji nke anyị?

Otu n'ime uru dị n'iji igwe template nke anyị bụ na
ị gaghị amụta ụtọasụsụ ọzọ iji mepụta template.
Igwe template ndabara e ji xoscript ezipụ na-ekewapụ
ngosipụta na ezi uche 100%. Kama iji ụtọasụsụ template pụrụ iche,
ọ na-eji naanị sistemụ akara ohere (slot marker) na-agbanwe agbanwe nke ukwuu.
Maka ozi ndị ọzọ, lee isiakwụkwọ Server.

Rịba ama na, ọ bụrụ na ị chọghị iji igwe template ndabara ma ọ bụ
webtools ndabara, o doro anya na ị ga-enye
nke gị.

Ọ bụrụ na ị na-agba webserver gị n'ime chroot, jail ma ọ bụ ụdị sandbox ọzọ,
ị ga-etinyekwa ihe ndị xo dabere na ha n'ime gburugburu ahụ; ị nwere ike
ịhụ ọbá akwụkwọ ndị ị chọrọ site n'iji ldd (lee manpage nke Linux ma ọ bụ BSD).
Ọ bụrụ na ị chọrọ iji iwu shell n'ime xo-scripts gị, detuokwa shell
(dịka bash ma ọ bụ ksh) n'ime gburugburu a.

Anyị chọkwara ikwu na anyị na-ewere ndakọrịta azụ (backward compatibility) kpọrọ ihe nke ukwuu.
Enwedịrị njirimara ndakọrịta azụ pụrụ iche a na-akpọ
'version'. N'ozuzu, anyị na-achọ ime ka koodu gị na-arụ ọrụ ruo mgbe ebighị ebi. Ya mere, ị
gaghị emelite koodu gị ka o wee kwekọọ na ụdị ọhụrụ
nke xoscript. Ebumnuche anyị bụ: dee otu ugboro, gbaa ruo mgbe ebighị ebi.

Akụkụ fọdụrụ nke ntụziaka a bụ maka ịkọwa asụsụ mmemme
xoscript n'ụzọ zuru ezu. A na-atụle server-scripting n'isiakwụkwọ
a na-akpọ Server. Ọ bụrụ na ị bụ onye mmepụta ngwanrọ nwere ahụmịhe, ị nwere ike ịchọ
ịwụfe isiakwụkwọ ole na ole n'ihi na ụfọdụ n'ime ha nwere nkọwa karịrị akarị ma ọ bụ
yiri nke ukwuu omume mmemme n'ozuzu. Ya mere, ndị nke unu
nwerelarị ahụmịhe n'ọtụtụ asụsụ mmemme ndị ọzọ,
ka mma ka unu were ntụziaka a dịka akwụkwọ ntụaka.

## Nhazi na Linux

Budata apache2 na mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Budata xoscript.
Dochie X na nọmba ụdị mbipụta ziri ezi!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Detuo faịlụ ndị ahụ na webroot na /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Dezie nhazi apache2 gị:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Dochie Virtualhost na:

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

Mepụta ibe nnwale:

```
sudo nano /var/www/html/test.xo
```

ma dee obere mmemme nnwale:

```
#!/bin/xo
Server kwadebe.
Mmemme jiri: ['webtools.xo'].
>> weebụ := Akwụkwọ-Weebụ ohuru.
weebụ wepụta: ['Hello World'].
```

Kwe ka apache2 mee mmemme gị site na CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Malitegharịa apache2:

```
sudo systemctl restart apache2
```

Gaa n'ibe nnwale gị na browser:

```
http://localhost/test.xo
```

Ị kwesịrị ịhụ:

```
Hello World
```


## Nhazi na OpenBSD

Dezie /etc/httpd.conf, tinye:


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

Ọ bụrụ na ịchọrọ iji SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Iji chebe mgbanwe igodo pụọ na kọmputa quantum,
họrọ cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Tinye xo binary na mods, yana ihe ọ bụla ha dabere na ya, n'ime
chroot (chọpụta ya site na ldd).

## Ịgba ọmụmaatụ


Iji gbaa otu n'ime mmemme ọmụmaatụ dị na ngwugwu ahụ:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Dịka ọmụmaatụ, iji gbaa ọmụmaatụ FizzBuzz na Linux:

```
./example.sh fizzbuzz Linux
```

Iji gbaa otu ọmụmaatụ ahụ na OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Iji gbaa ọmụmaatụ ahụ site na build dị ọcha:

```
./example.sh fizzbuzz OBSD clean
```

## Nnwale unit

Iji gbaa nnwale unit:

```
./runtests.sh
```

Iji gbaa nnwale unit n'ewughị ya (naanị nnwale):

```
./runtests.sh nobuild
```

## Iwu (build)

Iji wuo site na koodu mmalite na Linux:

```
make clean
ISO="en" make
```

Na OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Iji wuo server plugin na Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Iji wuo server plugin na OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Ndewo ụwa

Mgbe e bufere ya na kọmputa gị, ị nwere ike iwepụta faịlụ ahụ
ma bido xo site n'iji iwu a:

```
xo
```

Iji gbaa XOScript, chekwaa mmemme ahụ dịka faịlụ site n'itinye -xo
dịka nsonye (nhọrọ). Na mgbakwunye, tinye aha faịlụ mmemme gị
mgbe iwu XOScript gasịrị:

```
xo myprogram.xo
```

Mgbe ị gbara iwu XOScript ma were faịlụ mmemme gị dịka
paramita, xo ga-agụ ma mee faịlụ mmemme gị.

{{note}}
Ị nwekwara ike ibido mmemme gị site n'ịdọkpụrụ ya gaa na akara ngosi xo.
{{/note}}

{{warning}}
Na sistemụ ụfọdụ, ị ga-ebu ụzọ nye xo ikike ibulite ọbá akwụkwọ
dynamic.
{{/warning}}

Omenala na-achọ ka mmemme mbụ n'asụsụ mmemme ọhụrụ ọ bụla
bụrụ ụdị ekele nye ụwa. Na XOScript, mmemme **Ndewo ụwa**
dị otu a dị ka nke a:

@test598

Mgbe e chekwara ederede a na faịlụ, dịka hello.xo, enwere ike ime ya
dị ka ndị a: .

xo hello.xo

Hello world


Ị nwere ike ịhụ nsonaazụ mmemme ahụ na windo ojii e gosiri n'elu.
N'ime ntụziaka a niile, a ga-eji otu ngosipụta ahụ gosi
nsonaazụ.

{{note}}
E ji M ukwu bido ide Mpụta.
N'ozuzu, ihe na-ebido na mkpụrụedemede ukwu
belụsọ ma ọ na-arụ ọrụ dịka instance (enweghị usoro
nke ya, naanị data). Nke a yiri omenala klaasị na instance
n'asụsụ mmemme ndị ọzọ.
{{/note}}


## Ụtọasụsụ 

XOScript bụ asụsụ mmemme *object-oriented* *dị ọcha*. Nke a pụtara
na xoscript na-ewere ihe niile dịka ihe (object), ya mere enweghị
*ụdị data* ndị ọzọ. N'ezie, e nwere omume atọ bụ isi
na mmemme e dere na XOScript: *inye uru*, *iziga ozi*
na *ịzaghachi*. Mgbanwe ozi n'etiti ihe bụ isi akụkụ
nke mmemme XOScript. E gosiri omume atọ ndị a n'otu n'otu
n'okpuru:


Omume          | Ọmụmaatụ
--------------- | --------
inye uru          |  \>\> x := 1. 
ozi unary  | x nkewa-abụọ?.
ozi binary  | 1 + 2.
ozi keyword | x site-na: 0 ogologo: 10.
ọzịza          | <- answer.  


Isiakwụkwọ a ga-enye gị echiche n'ozuzu banyere asụsụ XOScript
ma kọwaa ụkpụrụ ya ndị bụ isi. XOScript bụ obere asụsụ
dabere n'omume atọ (lee ngosipụta) nke na-aghọ
ihe dịka iwu ụtọasụsụ isii. Nke ahụ bụ ihe niile ọ na-ewe iji mụta
asụsụ ahụ nke ọma.

Echegbula onwe gị ma ọ bụrụ na ihe adịghị gị ozugbo doo anya: a ga-enyocha
nkume owuwu niile n'isiakwụkwọ na-esote (3) a ga-ekwughachikwa
iwu ndị bụ isi. Otú ọ dị, isiakwụkwọ a bụ isi ihe mmeghe
n'ozuzu nye asụsụ ahụ. A ga-akọwa ụkpụrụ ndị bụ isi n'obere
ma gosi ha site n'ọtụtụ ọmụmaatụ dabara adaba. A ga-akọwa nkọwa ọ bụla
fọdụrụ n'oge ọzọ.

A na-ebido nkọwa (comments) na XOScript site n'akara \#. Ya mere, a ga-eleghara
ahịrị na-esote anya:

```
# nke a bụ naanị nkọwa
```

## Mgbanwe (variables)

Iji nye mgbanwe
uru, ị na-eji akara nkwupụta mgbanwe: >>. Aha
mgbanwe nwere ike inwe akara niile belụsọ: <-, :=, oghere,
ntụpọ, rịkọm, kọlọn, akara nhota [' '], na akara mkpọchi ().
Ọzọkwa, mgbanwe enweghị ike inwe ọtụtụ ahịrị. Biko rịba ama
na mgbanwe enweghị ike ibido na nọmba ma ọ bụ akara mwepụ.

Ndị a bụ ọmụmaatụ nke mgbanwe ziri ezi:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dọla'].
>> +plus := Eziokwu.
>> okwu-nzuzo-onye-ọrụ := ['Pssst!'].
```

Mgbanwe na-ezighị ezi bụ dịka ọmụmaatụ:


```
>> -123 := ['nọmba erughị efu'].
>> password of onye-ọrụ := ['Nzuzo'].
>> password.of:onye-ọrụ := ['Nzuzo'].
>> ,x := 10.
```

{{note}}
Ị gaghị escape mkpụrụedemede ọ bụla
(gụnyere akara nhota, akara nhota abụọ, oke
ederede) n'ime
string literal ma ọ bụrụhaala na ọ
adịghị akpata mgbagwoju anya nye lexer.
{{/note}}

Mgbe e kwupụtachara mgbanwe, enwere ike iji ya n'efu. Nke a pụtara
na ọ dị mkpa iji akara nkwupụta naanị na nke mbụ
ị na-eji mgbanwe ahụ (nkwupụta ahụ).

Ka anyị kọwaa nke ọma: ị gaghị enwe ike ibido inye uru na mberede
mgbanwe gị *(x := 2)*, n'ihi na ị ga-ebu ụzọ kwupụta mgbanwe ahụ *(\>\>
x := 2)*. Otú ọ dị, ozugbo e kwupụtara ya, a na-ekwe gị ịgbanwe uru ya
n'ejighị akara nkwupụta*(\>\> x := 2. x := 3.)*.

Rịba ama na ọ dị mkpa inye mgbanwe uru n'oge
a na-ekwupụta ya. N'adịghị ka asụsụ mmemme ndị ọzọ, a naghị ekwe gị
ikwupụta mgbanwe n'enweghị uru. Ọ dị mkpa ijikọ
mgbanwe ọ bụla n'ụzọ doro anya na uru mbụ. Otú ọ dị, nwere onwe gị ibido
mgbanwe ahụ na ihe **Efu**. N'ọnọdụ a, enwere ike ịhụ mgbanwe ahụ
dịka ihe tọgbọrọ chakoo *(\>\> x := Efu.)*. Na nkenke, ikwupụta
mgbanwe n'enweghị uru mbụ anaghị ekwe. Ya mere,

```
>> x.
```

ezighị ezi, ọ ga-enyekwa ozi njehie.

{{note}}
xoscript na-eji dynamic scoping nke mgbanwe; maka
nkọwa, gụọ isiakwụkwọ Ọrụ.
{{/note}}


## Literals

XOScript na-ewere ihe niile dịka ihe (object); ya bụ, nọmba niile, ederede niile
na iberibe koodu niile. Nọmba, dịka 1, 2, 100, -999 na 1,234 bụ
ihe Nọmba. Ederede niile dị n'etiti akara nhota otu bụ ihe
Ederede. Iberibe koodu niile e chịkọtara n'etiti akara mkpọchi curly {...} bụ
ihe Ọrụ.

Literal         | Ihe mgbọrọgwụ  | Ọmụmaatụ
--------------- | ------------ | ----------
nọmba         | Nọmba       | 1,2,3... 
ederede         | Ederede       | \['hello'\]
ọrụ        | Ọrụ     | { 1 + 2. }.
                
     
Ihe dịka nọmba na ederede na-enweta mmalite ha mgbe niile n'ihe
mgbọrọgwụ. Dịka ọmụmaatụ, nọmba niile si n'ihe **Nọmba**. Ederede
niile si na **Ederede**, iberibe koodu niile si na **Ọrụ**. N'aka
nke ọzọ, ihe ndị a niile si na **Ihe**, nke bụ n'ezie
ihe mgbọrọgwụ nke ihe niile.


## Ozi

Ide mmemme na XOScript pụtara n'ezie
iziga ozi nye ihe. Ụzọ ide n'ozuzu iji ziga ozi nye
ihe bụ dịka ndị a:

```
<object> <message>
```

Iji chọpụta ma nọmba **2**, dịka ọmụmaatụ, bụ nọmba nkewa abụọ (even), a na-eziga
ozi **nkewa-abụọ?** nye ihe **2**:

```
2 nkewa-abụọ?
```

Ọzịza ga-abụ **Eziokwu** (ọzọ, otu ihe). Ihe na-eleghara ozi a na-amaghị
anya n'ọtụtụ oge; ya mere njehie agaghị eme. Ụfọdụ ihe (dịka,
nọmba ma ọ bụ ederede) na-azaghachi ozi a na-amaghị n'ụzọ akara aka
(ihe ndị ọzọ banyere isiokwu a ma emechaa).

Ihe nwere ike ịnata ụdị ozi atọ. 

Ụdị            | Ọnụ ọgụgụ ntinye (arguments)
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


Nke mbụ, e nwere **ozi
unary**, lee ọmụmaatụ dị n'elu, ndị na-enweghị ntinye. Nke abụọ,
e nwere **ozi keyword**, ndị nwere otu ntinye ma ọ bụ karịa,
dịka ọmụmaatụ:

```
>> x := Nọmba netiti: 1 ruo: 10.
```

N'ọnọdụ a, a na-eziga ozi **netiti:ruo:** nye **Nọmba**, nke
bụ ihe mgbọrọgwụ nke nọmba niile. Nsonaazụ ga-abụ nọmba enweghị usoro
n'etiti 1 na 10. N'ikpeazụ, e nwere **ozi binary**, ndị nwere
naanị otu mkpụrụedemede na otu ntinye:

```
2 + 3
```

Nke a dị ka mgbakọ mwepụ, mana ọ bụ n'ezie naanị ozi ọzọ. A na-eziga
ozi **+** nye **2**, ya na ntinye **3**, nke ga-alaghachi
ọzịza **5**. A na-ekwe ide ozi binary n'enweghị kọlọn.

Enwere ike ijikọ ozi binary n'usoro:

```
>> x := 3 + 2 - 1.
```

N'iberibe a, a na-ebu ụzọ ziga **+ 2** nye ihe **Nọmba** **3**, nke
na-ebute ihe Nọmba **5**, mgbe nke ahụ gasịrị, a na-eziga **-1** nye nọmba a.
Ndị na-agụ nke ọma ziri ezi ịhụ ọdịiche nke
usoro a na-egosi n'ihe gbasara usoro mgbakọ na mwepụ nke ndị
operator. XOScript na-eleghara usoro mgbakọ na mwepụ anya maka
nkwekọ n'ime sistemụ ozi ya. N'ihi ya, mgbakọ:

```
2 + 3 * 5 = 25
```

ọ bụghị 17.

E mere nke a n'ebumnuche. Enwere ike iji akara mkpọchi gbanwee usoro ahụ:

```
2 + (3 * 5) = 17
```

Ọtụtụ ihe na-alaghachi onwe ha dịka nsonaazụ iji zaghachi otu
ozi. Nke a bara uru n'ihi na ọ na-akwado mkparịta ụka ọzọ na ihe
a site n'iziga ya ozi na-esote:

```
Mpụta dee:
[' kedu '] bee-oghere mkpụrụ-ukwu.
```

```
KEDU
```

N'ebe a, a na-eziga ozi abụọ nye ihe **Ederede**: **bee-oghere**, sochiri
**mkpụrụ-ukwu**.

N'iberibe na-esote, iji rịkọm dị mkpa iji gosi
na ozi ọhụrụ na-abịa. Ma ọ bụghị ya, XOScript ga-agbagwoju anya.

```
Mpụta dee: ['Hello!'], ahịrị-ọhụrụ.
```

Nke mbụ, a na-eziga ozi **dee:** nye akara pensụl, sochiri
**ahịrị-ọhụrụ**. Na-enweghị rịkọm ahụ, XOScript ga-eche na ị chọrọ iziga
**ahịrị-ọhụrụ** nye **ederede** **Hello!**, omume na-enweghị isi.

Usoro e ji edozi ozi bụ dịka ndị a: site n'aka ekpe gaa n'aka nri;
bido na ozi dị n'ime akara mkpọchi, sochiri ozi unary. Emesịa,
ozi binary, wee kwụsị na ozi keyword. Lee ọmụmaatụ
dị n'okpuru:

```
Mpụta dee: 0.5 gbaa-gburugburu + (2 - 1), ahịrị-ọhụrụ.
```

XOScript na-agụ mgbe niile site n'aka ekpe gaa n'aka nri: nke mbụ, a na-eziga ozi **dee:**
nye Mpụta, ozi **ahịrị-ọhụrụ** na-esokwa ya. N'ime
ntinye ahụ n'onwe ya, XOScript na-agụ site n'aka ekpe gaa n'aka nri, ya mere **0.5 gbaa-gburugburu**
mgbe ahụ **+**.

{{note}}
Ozi ahịrị-ọhụrụ na-agbakwunye mkpụrụedemede ahịrị ọhụrụ n'ederede ahụ.
Aha ozi a sitere na sistemụ telegraf.
Ozi na sistemụ telegraf 
na-ejikarị okwu STOP egosi njedebe ahịrịokwu
(ebe ọ bụ na akara edemede adịghị ntụkwasị obi ma ọ bụ dị oke ọnụ).
{{/note}}

Ọzọkwa, **gbaa-gburugburu** na-ebute ụzọ karịa **+**, n'ihi na ọ bụ
**ozi unary**. N'ihi akara mkpọchi ahụ, a na-ebu ụzọ gbakọọ **2 - 1**,
mgbe nke ahụ gasịrị, a na-agbakwunye **1** na nsonaazụ nke **0.5 gbaa-gburugburu** (1).

Usoro ahụ niile ga-enye nsonaazụ **2**, nke bụkwa ọzịza
e dere ede. Mgbe rịkọm ahụ gasịrị, ozi ahịrị-ọhụrụ na-eso, nke na-ebuga cursor
n'ahịrị ọhụrụ. N'ezie, ụzọ kachasị mma iji ghọta usoro
mmemme XOScript nke ọma bụ site na omume.

Ọ dị mkpa ịrịba ama na na XOScript, n'adịghị ka ọtụtụ asụsụ mmemme ndị ọzọ,
oghere bụ akụkụ dị mkpa nke ụtọasụsụ ya. Karịsịa
n'ihe gbasara ozi binary, oghere nwere ike ịkpata ụfọdụ
mgbagwoju anya. Jiri oghere mgbe niile mgbe ozi binary gasịrị. Ị gaghị enwe ike
ijikọ nọmba ozugbo na ozi ahụ, dịka ọmụmaatụ: 

```
3 + 2
```

dị iche na 

```
3 +2
```

Ọmụmaatụ mbụ (**3 + 2**) na-eziga
ozi **+** nye nọmba **3**, ya na ntinye nọmba **2**.
Nsonaazụ, n'ọnọdụ a, ga-abụ **5**. N'ọmụmaatụ nke abụọ (**3 +2**),
a na-eziga ozi unary **+2** nye nọmba **3**. Dabere na
ọnọdụ ahụ, nke ahụ nwere ike iweta nsonaazụ dị nnọọ iche.

## Usoro na-adịghị adị

Iziga ozi nye ihe na-akpọ ọrụ e jikọtara
n'ihe a n'okpuru aha ozi ahụ. Ọ bụrụ na i ziga ozi
a na-aghọtaghị, ihe na-anata ya ga-eleghara ozi gị anya
ma laghachi ntụaka nye onwe ya kama nke ahụ maka mkparịta ụka ọzọ.
A na-akpọ nke a tolerant message passing (nnyefe ozi na-anabata).

Ọmụmaatụ:

```
Mpụta dee: Ihe blah, ahịrị-ọhụrụ.
```

Nke a agaghị enye njehie. Ọ ga-ebipụta naanị ederede **Ihe**.


## Njikwa usoro (control flow)

Na XOScript, ọ dịghị mkpa inwe iwu ụtọasụsụ dị iche maka *loops* na
*ifs*. If-statement bụ naanị ozi **eziokwu:** ma ọ bụ **ụgha:** dị mfe
nye ma ihe **Eziokwu** ma ọ bụ ihe **Ụgha**:

```
2 nkewa-abụọ? eziokwu: {
	Mpụta dee: ['Abụọ bụ nọmba nkewa-abụọ'], ahịrị-ọhụrụ.
}.
```
N'ọmụmaatụ gara aga, a na-eziga ozi **eziokwu:** nye **Eziokwu** (ọzịza
nye ajụjụ: ọ̀ bụ 2 nọmba nkewa abụọ?). Dịka ntinye, a na-ezigakwa
iberibe koodu ọzọ: ihe **Ọrụ**. Ọrụ a na-ede na
ihuenyo na 2 bụ, n'ezie, nọmba nkewa abụọ.

Ọ dịghịkwa mkpa inwe iwu ide dị iche maka *loop*. Iji
mee iberibe koodu ugboro atọ, naanị ziga **\*** ya na ntinye
**3** nye **Ọrụ** ahụ:

@test5

N'iberibe koodu a, **i** bụ index. Ya mere, na nke mbụ a na-eme Ọrụ ahụ,
**i** hà 0, oge na-esote a na-eme ya, **i** = 1, ọ na-
agakwa otu a.

Ka anyị tụlee ọmụmaatụ ọzọ. Mgbe a chọrọ ibipụta tebụl ntụgharị
site na *kJ* (kilojoule) gaa na *kcal* (kilocalorie) n'usoro nke 100,
lee n'okpuru maka ụzọ ide ziri ezi:

@test599

N'ebe a, a na-ebufe nọmba ahịrị ugbu a na paramita
**:line**. Na mmalite ọrụ, a na-akọwa paramita ọrụ ahụ.
Paramita a na-ejighị eme ihe na-anọgide tọgbọrọ chakoo (**Efu**). A na-etinye paramita
mgbe niile na mmalite ọrụ ahụ, ozugbo mgbe akara mkpọchi curly mbụ gasịrị,
kọlọn na-ebutekwa ha ụzọ.

Ozi **ka-ọ-dị:** bụ nchikota nke *loop* na *ọnọdụ*.
Enwere ike ijikọ ọrụ abụọ site n'iji ozi **ka-ọ-dị:**. Ọrụ na-anata ya
ga-aga n'ihu na-arụ ọrụ ruo mgbe ọrụ dị mgbe kọlọn ahụ gasịrị ga-enye nsonaazụ
na-adịghị mma. Ọmụmaatụ:

@test600

N'iberibe koodu e gosiri n'elu, a na-agbakwunye **1** na **x** ka ọ bụrụhaala
na **x** erughị **5**. Mgbe nke a na-adịghịzi, ọrụ nke abụọ
ga-aza **Ụgha**, n'ihi ya, mmezu nke
ọrụ mbụ ga-akwụsị. Rịba ama na e kọwara **x** n'èzí
ọrụ ahụ, ọ bụkwa mgbanwe zuru ụwa ọnụ (global). Iji mụtakwuo banyere iwu scoping,
gụọ isiakwụkwọ gbasara Ọrụ.

## Ntinye uru n'ime ederede (string interpolation)

Enwere ike ime ka ndepụta *kJ/kcal* ahụ
dị mma ile anya. Ọ ga-aka mma ka ndepụta ahụ dị otu a:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Mgbe ị tụgharịrị nsonaazụ ị chọrọ ka ọ bụrụ template, ụzọ ide ya
nwere ike ịbụ:

```
number1 kJ ➞ number2 kcal
```

Nke a pụtara na **number1** na-anọchi anya uru-kJ, **number2** na-anọchi anya
uru-kcal. Otu a ka string interpolation si arụ ọrụ na XOScript.
Ọ dịghị iwu ụtọasụsụ dị iche dị mkpa maka nke a na XOScript. Naanị ziga
okwu a ga-edochi nye ederede ahụ, ya na ederede nnọchi
dịka ntinye:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Nsonaazụ:

```
100 kj ➞ 23.9 kcal
```

Iwu nnọchi a na-arụ ọrụ maka ozi ọ bụla a na-akọwaghị nke
ihe **ederede** natara. Ozi ọ bụla ihe **ederede** na-amataghị
ka a ga-atụgharị dị ka ndị a: *dochie ederede ozi ahụ
na ederede dị n'ime ntinye ozi ahụ.* Ị nwere ike ịgbanwe
mmemme ahụ dị ka ndị a:


@test601


Iji zere mgbagwoju anya banyere ozi enwere ike ma ọ bụ enweghị ike iji dịka
nnọchi, ọ ka mma iwebata akara template dịka &lt; &gt;
maka akụkụ ederede n'ime template ahụ
a ga-edochi.

## Uru nlaghachi (return values)

Iji zaghachi ozi, a na-eji akụ nlaghachi
(*<-*). Ọmụmaatụ na-esote na-egosi otu esi emepụta ọrụ
iji gbakọọ pasentị:

@test602

Mgbe e kọwachara ọrụ ahụ ma nye ya mgbanwe **percentage**,
a na-eziga ozi **tinye-nọrụ:na:** ya na ntinye **100** na **7**.

Nke a ga-eme ọrụ ahụ n'ahụ **100** na **7**, ya bụ, 7% nke 100.
Site n'iji akụ nlaghachi, a na-ebunye ọzịza ahụ site n'ọrụ ahụ laghachi
na mmemme isi.

## Ịgbatị (extending)

Ọ bụ ezie na koodu a ziri ezi, o nwere ọghọm
n'ihi na a ga-echeta usoro ntinye ndị ahụ. Ya mere, gịnị ma
dee ya otu a: *7 percent of: 100 *? Nke ahụ ga-adị
*ka ọ dị n'okike* karịa. Iji mee ka nke a kwe omume, anyị ga-agbanwe ihe nne
nke **7**, nke bụ ihe **Nọmba**, ka o wee ghọta
ozi **percent of:**. Enwere ike ime nke a site n'iziga **mgbe-ọbịara:mee:** nye
ihe Nọmba, dị ka nke a:

@test603

Ebe ọ bụ na pasentị ahụ bụ, n'ọnọdụ a, nọmba ahụ n'onwe ya, anyị na-ezo aka na onwe,
okwu isi *onwe*. Na nkenke, akara onwe pụtara: *ziga ozi a
nye onwe-m*.

# Ihe (objects)

{{messages}}

E wezụga ịhazigharị na ịgbasawanye ihe ndị dị adị, ị nwekwara ike imepụta
ihe ọhụrụ n'onwe gị site n'iziga naanị ozi **ohuru**. Ka e were ya na ị
chọrọ imepụta ihe akwụkwọ ụgwọ (invoice) nke na-amanye usoro
nọmba; n'ọnọdụ ahụ, ị ga-ebu ụzọ chọọ ihe akwụkwọ ụgwọ.

Ebe ọ bụ na ihe ọ bụla si n'ihe ọzọ, nke n'aka nke ya
mechara si n'ihe mgbọrọgwụ nke ihe niile a na-akpọ Ihe,
ọ dị mkpa ịhọrọ n'ime ihe ndị ọzọ ahụ nke
ihe ọhụrụ gị ga-adabere na ya. Ihe ọhụrụ gị na-eketa njirimara niile nke
ihe ọ dabere na ya, ya bụ, ihe e zigara ozi **ohuru**
na mbụ.

N'ọmụmaatụ a, a na-ahọrọ ihe na-anọpụ iche, nke na-enweghị
ọtụtụ njirimara e ketara. Nke a na-enye nhọrọ dị mfe, n'ihi na n'ọnọdụ
ahụ, ihe ọhụrụ ahụ nwere ike ịdabere n'ihe mgbọrọgwụ n'onwe ya, nke bụ
**Ihe**. Ụzọ ide sistemụ akwụkwọ ụgwọ a chọrọ ga-adị
dị ka ndị a:

@test604

A na-echekwa nọmba akwụkwọ ụgwọ ugbu a n'ime ihe ahụ; nke a bụ ihe kpatara
e ji tinye okwu isi **nke-ya** n'ihu ya. A na-akpọ nke a *njirimara* (property);
nkọwa ndị ọzọ ga-eso.

Ụfọdụ azụmahịa na-ahọrọ itinye afọ n'ime nọmba akwụkwọ
ụgwọ. N'ọnọdụ a, ị nwere ike imepụta ihe akwụkwọ ụgwọ ọhụrụ dabere na
ihe akwụkwọ ụgwọ gara aga, mana nke na-enye onye na-eji ya ohere
itinye otu afọ akọwapụtara:

@test605

Ọ dịghị mkpa ide mmejuputa maka ozi **nọmba**
ọzọ, n'ihi na e ketara ya site na **ihe akwụkwọ ụgwọ**
e dere na mbụ; n'ihi ya, enwere ike iji koodu ochie mee ihe ọzọ. XOScript enweghị echiche
dịka klaasị na echiche ndị ọzọ metụtara ya. Nke a pụtara na ihe nwere ike
iketa naanị site n'ihe ndị ọzọ, nke a makwaara dịka *prototypical
inheritance* (iketa site na prototype).

Ugbu a, ka anyị laghachi na njirimara. Enwere ike ịbịaru njirimara ihe nso naanị
site *n'ime usoro ezinụlọ ihe ahụ*, ya mere ihe ndị ọzọ
enweghị ike ịhụ njirimara ndị a.

N'adịghị ka asụsụ mmemme ndị ọzọ, njirimara niile nke ihe na-apụta
naanị nye ihe mepụtara njirimara ahụ na nye
ihe ndị si na ya. 

Usoro a na-ejikarị eme ihe bụ iji ihe dịka ụdị *ụkpụrụ (blueprint)*,
nke bụ, dịka ọmụmaatụ, ọnọdụ akwụkwọ ụgwọ ndị a tụlere na mbụ.
Ọmụmaatụ ọma ọzọ bụ **Point**. Ka anyị kwuo na ị na-emepụta
mmemme kọmputa nke na-agbakọ ihe site n'iji ntụpọ na map. Ị
nwere ike ịmepụta ihe **Point** nwere njirimara nke
x-coordinate na y-coordinate, nke a ga-eme ka ụwa
dị n'èzí nweta site na ozi:

@test606

Ozi **=** na-atụnyere ntụpọ abụọ ahụ site n'iji ozi **na:**.
Ntụnyere mbụ na-ebute **Eziokwu** ma ọ bụ **Ụgha**. Ndị a bụ ihe
boolean. Mgbe i zigara ozi **na:** nye ihe Eziokwu, ihe
ntinye dị mgbe kọlọn ahụ gasịrị bụkwa **Eziokwu**, ị ga-
anata ọzịza **Eziokwu** ọzọ. Mgbe otu n'ime ha bụ **Ụgha**, ị ga-
anata ọzịza **Ụgha**. Rịba ama na otu ntụpọ enweghị ike ịgụ coordinates nke
nke ọzọ. Ọ dị mkpa iziga ozi nye ntụpọ nke ọzọ iji rịọ
data a: **x-coordinate** na **y-coordinate**. N'ikpeazụ, dịka
a kọwarala, enwere ike iweta njirimara naanị site n'ime
ezinụlọ ihe ahụ n'onwe ya. 

Rịba ama na a na-eji ozi **=** ebe a eme ntụnyere
ntụpọ. N'otu aka ahụ, a gaara eji ozi ọzọ, dịka:
**is:** ma ọ bụ **equal:**, mana iji mkpụrụedemede **=** ọzọ yiri ka ọ
dabara adaba n'ọnọdụ a.

## Iketa (inheritance)

Ị nwere ike iji koodu e dere na mbụ mee ihe ọzọ iji mepụta usoro
ihe. Dịka ọmụmaatụ:

```
>> Anụmanụ := Ihe ohuru.
>> Nkịta := Anụmanụ ohuru.
>> Pudul := Nkịta ohuru.
```

N'ọnọdụ a, **Dog** na-eketa àgwà na njirimara niile
nke **Animal**, n'aka nke ya, ihe **Animal** na-eketa àgwà niile nke
**Ihe**, ihe mgbọrọgwụ nke ihe niile.


## Ịkagbu na idochi (overriding)


N'ọmụmaatụ na-esote, a na-emepụta ụdị ndepụta ọhụrụ:
**Combination**, nke e ji n'aka na mmewere ọ bụla pụrụ iche. A na-eji
ọrụ ndepụta ahụ mee ihe ọzọ site n'iketa:

@test607

Lee otu e si wepụ **red** nke abụọ na ndepụta ahụ.

Mgbe ụfọdụ, ọ nwere ike ịdị mkpa idochi àgwà nke ihe.
Dịka ọmụmaatụ, mgbe a na-agbakwunye nọmba ma a ga-
eburu nha ihe (units of measurement) n'uche. N'ọmụmaatụ na-esote, a na-emepụta ihe **Size**.
Ihe a na-alaghachi nọmba nke, n'oge mgbakwunye, na-
eburu nha nọmba a ga-agbakwunye n'uche. Ihe **Nọmba**
na-enyocha ma ọ bụ *inches* ma ọ bụ *foot*. Koodu mmemme ahụ
nwere ike ịdị ka nke a:

@test608

## Nkpọghachi onwe (recursion)

N'ọmụmaatụ gara aga, a na-edochi **akara** plus. Rịba ama
na n'ikpeazụ, a ka ga-eme mgbakwunye ikpeazụ ahụ, nke, n'ezie,
na-eme n'ahịrị na-esote:

```
>> azịza := onwe + (nọmba x ọnụọgụ-mmụba).
```

Ugbu a, olee otu XOScript si aghọta na **akara** plus a na-ezo aka na
ezi uche mbụ nke mgbakwunye?** Dịka ọmụmaatụ, nkọwa ọzọ
nwere ike ịbụ na XOScript ga-eziga otu ozi ahụ ugboro ugboro nye otu
ihe ahụ, nke n'aka nke ya ga-ebute **loop na-adịghị njedebe**. O doro anya na
nke a abụghị ebumnuche ya. Ozugbo i zigara ozi nye ihe,
nke ga-eme otu koodu ahụ kpọmkwem, XOScript ga-aghọta,
n'ọnọdụ a, na ọ bụ ozi dị n'okpuru, nke e dochiri, ka a na-ekwu maka ya. Ya mere,
a ga-echebe mmemme gị n'onwe ya pụọ n'ụdị loop na-adịghị njedebe
a. Otú ọ dị, mgbe ọ bụ n'ezie ebumnuche gị ịgba otu ọrụ ahụ site
n'ọrụ ugbu a, ọ ga-adị mkpa ibu ụzọ ziga ozi
**nkpọghachi-onwe**. N'ọnọdụ a, nsonaazụ ga-abụ loop
na-adịghị njedebe. Otú ọ dị, e nwere ojiji bara uru maka ọrụ nkpọghachi onwe, dịka
ọmụmaatụ, ka e were ya na ị chọrọ ịgbakọ factorial nke otu
nọmba. N'ọnọdụ ahụ, naanị gbakwunye ozi **factorial** na
Nọmba:

@test609

Nke a chọrọ nkpọghachi onwe. N'ezie, ọrụ e jikọtara na
ozi **factorial** kwesịrị ka e mee ya ọzọ n'ime ọrụ ahụ.
Ya mere, ọ dị mkpa ịkpọ ọrụ factorial site n'ime
ọrụ factorial n'onwe ya. Dịka iwu, XOScript ga-egbochi omume a,
n'ihi ihe ize ndụ nke ịbanye na loop na-adịghị njedebe. N'ihi nke a,
ọ dị oke mkpa ibute okwu **nkpọghachi-onwe** ụzọ tupu ozi ahụ. A na-
eme nke a iji mee ka XOScript mara na ọ bụ
ebumnuche gị ime otu ọrụ ahụ, na ị meghị ihe ọjọọ.

## Ihe yiri klaasị

Ọ bụ ezie na xoscript anaghị enye klaasị, iṅomi àgwà
yiri klaasị dị nnọọ mfe. Naanị dochie ozi ohuru.

```
>> Anụmanụ := Ihe ohuru.
Anụmanụ mgbe-ọbịara: ['ohuru'] mee: {
	<- onwe ohuru kwadebe.
}.

Anụmanụ mgbe-ọbịara: ['kwadebe'] mee: {
	nke-ya ụda := ['?'].
	nke-ya ụkwụ  := 4.
}.
```

N'iberibe koodu dị n'elu, anyị na-emepụta ihe a na-akpọ Animal.
Ihe a na-eje ozi dịka *ụkpụrụ (blueprint)* maka ụdị anụmanụ niile
dịka nkịta na nwamba. E ji A ukwu dee ihe nne Animal
iji gosi na nke a bụ ihe yiri klaasị.
Emesịa, anyị na-edochi ozi ohuru site n'ide usoro ohuru nke anyị.
N'ọnọdụ a, ọ na-eziga ozi ohuru nye onwe, sochiri ozi
kwadebe. N'ihi na xoscript na-egbochi nkpọghachi onwe na ndabara, nke a agaghị ebute
loop na-adịghị njedebe. Kama nke ahụ, ọ ga-eziga ozi ohuru nye ihe nne
(Ihe), nke ga-ebute instance ọhụrụ nke Animal. Ya mere, anyị na-emepụta
ihe ọhụrụ, dabere n'otu ihe ahụ anyị mepụtara usoro ohuru anyị maka ya.
Nke a ziri ezi kpamkpam. Ugbu a, anyị na-ezigakwa ozi kwadebe; nke a na-eme ka o doo anya
na ihe Animal nwere uru ndabara maka njirimara ya. Na ndabara,
anụmanụ nwere ụkwụ 4, a maghịkwa ụda ya (ya mere akara ajụjụ).
Iji mepụta instance ọhụrụ nke Animal anyị, anyị nwere ike ikwu naanị:

```
>> a := Anụmanụ ohuru.
```

Ugbu a, anyị na-enweta instance ọhụrụ nke Animal nwere ụkwụ 4, ụda a na-amaghị na
usoro kwadebe. Dịka n'asụsụ OOP ndị ọzọ, anyị nwekwara ike
ịgbatị Animal anyị:

```
>> Nkịta := Anụmanụ ohuru.
Nkịta mgbe-ọbịara: ['kwadebe'] mee: {
	onwe kwadebe.
	nke-ya ụda := ['na-agbọ ụja'].
}.
```

Anyị nwere ike ịnwale nke a n'ụzọ dị mfe site n'ịgbakwunye usoro ederede:

```
Anụmanụ mgbe-ọbịara: ['ederede'] mee: {
	<- nke-ya ụkwụ ederede + nke-ya ụda.
}.
```

Ka anyị chịkọta ya niile ọnụ:

@test13


Imepụta ihe e tinyere n'ọnọdụ mbụ akọwapụtara na-ewetara
nsogbu a na-ahụkarị. Ka e were ya na a ga-emepụta ihe **Rectangle**,
iji gbakọọ gburugburu (perimeter) na mpaghara (area). Ụzọ ide nwere ike ịbụ:


```
>> Akụkụ-anọ := Ihe ohuru.

Akụkụ-anọ mgbe-ọbịara: ['ebe-ọ-kpuchiri'] mee: {
	<- nke-ya ogologo * nke-ya obosara.
}.
```

O doro anya na ịtọ ogologo na obosara bụ ihe a chọrọ tupu. Maka
ebumnuche ahụ, enwere ike ịgbakwunye ozi **ogologo:** na **width:**:


```
Akụkụ-anọ mgbe-ọbịara: ['length:'] mee: { :ogologo
	nke-ya ogologo := ogologo.
}.

Akụkụ-anọ mgbe-ọbịara: ['width:'] mee: { :obosara
	nke-ya obosara := obosara.
}.

```

Enwere ike iji rectangle a mee ihe dị ka ndị a:


```
>> akụkụ-anọ := Akụkụ-anọ ohuru length: 2, width: 3.
Mpụta dee: akụkụ-anọ ebe-ọ-kpuchiri.
```

Otú ọ dị, ọ bụrụ na e chefuo ntọala mbụ nke ogologo na obosara,
ozi njehie ga-apụta:

```
>> akụkụ-anọ := Akụkụ-anọ ohuru.
Mpụta dee: akụkụ-anọ ebe-ọ-kpuchiri.
```

ga-ebute njehie na-esote:

```
Ahụghị igodo:ogologo
```

Iji gbochie nke a, ọ ka mma na rectangle kwesịrị
inwe mgbe niile ogologo na obosara mbụ, dịka ọmụmaatụ 0. Ya mere, n'ọnọdụ
a, ọ dị mkpa **idochi** ozi **ohuru**.

@test610

Ọ bụrụ na anyị dochie ozi ohuru, anyị na-aṅomi n'ezie **klaasị**.

Ụwa XOScript jupụtara n'ụdị ihe dị iche iche, ndị
dị maka mmemme gị site na mmalite. N'isiakwụkwọ ndị na-esote,
a ga-atụle ihe isi ndị a niile.

## Snapshots (foto ọnọdụ)

Ị nwere ike ịchekwa ihe (ya na ọnọdụ ya ugbu a) na disk site na:

```
ihe-m save-as: ['saved.bin'].
```

Iji bulite ihe ahụ ọzọ site na disk:

```
>> ihe-m := Ihe load-from: ['saved.bin'].
```

Enwere ike iji snapshots chekwaa otu ọnọdụ ma ọ bụ iji melite arụmọrụ.
Ibulite snapshot na-ezere lexing, parsing na nhazi ngwa.
Ọzọkwa, n'ọdịnihu, enwere ike iwebata uru arụmọrụ ndị ọzọ
site na snapshots, dịka nkwalite nke ụkpụrụ ụfọdụ ma ọ bụ nchọpụta na
nkwalite nke ụzọ ọkụ (hot paths).

{{warning}}
Snapshots bụ njirimara nnwale; ejila ya na production.
Iji gbanye njirimara nnwale, compile site na -D EXPERIMENTS.
{{/warning}}


@test712

# Ihe Efu

{{messages}}

Ihe Efu
na-anọchi anya ihe efu, ma ọ bụ nke ka mma, enweghị ozi. Mgbe
ụfọdụ, ị ga-anata ihe a dịka ọzịza nye ozi, ma ọ bụrụ
na nsonaazụ ahụ bụ **ọ dịghị ihe**. Ajụjụ kachasị mkpa
ị nwere ike ịjụ ihe **Efu** bụ: **Efu?**.
Ọzịza ga-abụ mgbe niile **Eziokwu**.

```
Mpụta dee: Efu Efu?.
```

nsonaazụ:

```
Eziokwu
```

Ihe ọ bụla ọzọ na-abụghị **Efu** ga-aza **Ụgha**.
Iberibe koodu dị n'elu nwere ike iyi ka ọ bụ nkà ihe ọmụma, mana ihe **Efu**
nwere n'ezie ojiji bara nnọọ uru. Dịka ọmụmaatụ, ị
ga-anata ihe Efu dịka ọzịza ma ọ bụrụ na ị rịọ
mmewere ndepụta na-adịghị adị. Ị nwekwara ike iji ihe Efu
ma ọ bụrụ na ịchọrọ ikwupụta mgbanwe, mana ị chọghị ikwupụta uru ya
ugbu a. Kama nke ahụ, ị na-**enye** ya naanị uru pụrụ iche **Efu**. Na
XOScript, a naghị ekwe ikwupụta mgbanwe n'enweghị uru, dịka:


```
>> uru.
```

Kama nke ahụ, ị ga-ede ihe na-esote:

```
>> uru := Efu.
```

@api_None_base

# Booleans

{{messages}}

N'adịghị ka ọtụtụ asụsụ mmemme a ma ama n'oge a na-ede ihe a,
XOScript na-enye naanị otu ihe Eziokwu na naanị otu ihe Ụgha.
Iji mee ka o doo anya, oge ọ bụla i dere **Eziokwu**, ọ pụtaghị na
e mepụtala ihe ọhụrụ. Kama nke ahụ, ị na-eji ntụaka mgbe niile. Nke a
pụtara na mgbe i dere ihe na-esote:

\>\> x := Eziokwu.

**x** na-ezo aka n'ihe **Eziokwu**. Koodu nwere ọnọdụ na loops na-
enyochakwa ntụaka a. Na XOScript, ihe **Eziokwu** na **Ụgha** pụtara
akwụsiteghị. N'ezie, mmemme XOScript na-amagharị nke ukwuu n'ihi
nkwupụta dị ka nke a:

Eziokwu := Ụgha.

Nsonaazụ omume dị otu a akọwaghị, mana ọ ka bụ omume
ziri ezi, ya mere a na-ekwe ya n'ụzọ iwu. Ọzọkwa, e nwere ihe Boolean,
nke bụ ihe mgbọrọgwụ nke ma **Eziokwu** ma **Ụgha**, ebe ọ bụ na ha abụọ
si n'ihe mgbọrọgwụ ahụ. Otú ọ dị, ihe Boolean n'onwe ya
anaghị enye ojiji ọ bụla bara uru.

## Ọnyà ndị a ga-akpachara anya

Kpachara anya mgbe ị na-eji **na:** na **ma-ọ-bụ:**

```
Mpụta dee: (Ụgha or: Eziokwu or: Eziokwu), ahịrị-ọhụrụ.
Mpụta dee: (Ụgha ma-ọ-bụ: Eziokwu, ma-ọ-bụ: Eziokwu), ahịrị-ọhụrụ.
```

Na-ebute

```
Ụgha
Eziokwu
```
n'ihi na ozi **ma-ọ-bụ:** na-anabata naanị otu ntinye. Ozi mbụ
na-eziga **ma-ọ-bụ:ma-ọ-bụ:** nye Ụgha, nke na-adịghị adị, ya mere ihe ahụ na-eleghara
ozi ahụ anya ma laghachi onwe ya (Ụgha). N'aka nke ọzọ, ahịrị nke abụọ
na-eziga **ma-ọ-bụ:** sochiri **ma-ọ-bụ:** ọzọ (site n'iji akara njikọ, ya bụ rịkọm: ,).


@api_Boolean_base

# Nọmba

{{messages}}

Oge ọ bụla i dere nọmba, dịka ọmụmaatụ 9, -10, ma ọ bụ 3,12, n'azụ
ihuenyo, XOScript ga-atụgharị nọmba ndị a ka ha bụrụ ihe **Nọmba**. Ị
nwere ike iziga ozi nye ihe Nọmba a, ma ọ bụ ị nwere ike inye mgbanwe nọmba ahụ
ma ziga ozi emesịa:

```
10 nkewa-abụọ?

>> ego-iri := 10.
ego-iri nkewa-abụọ?

```

Ụzọ ide abụọ ahụ ziri ezi. Ihe Nọmba na-azaghachi ozi
ndị a...

Ọtụtụ n'ime ozi ndị a na-akọwa onwe ha, ha na-enyekwa gị ohere ime
arụmọrụ mgbakọ na mwepụ ma ọ bụ ntụnyere.

{{note}}
Rịba ama na ị nwere ike iji ≤ ≥ ≠ × na ÷ kama ndị ASCII yiri ha.
Nke a bụ okwu nke mmasị.
{{/note}}

Ọdịiche dị n'etiti ozi mgbakọ binary (+) na
ụdị keyword ha (gbakwunye:) bụ na nke mbụ ga-alaghachi
nọmba ọhụrụ, nke bụ nsonaazụ arụmọrụ ahụ, ebe na nke
ikpeazụ, a ga-agbanwe ihe ahụ n'onwe ya. E gosiri nke a n'ọmụmaatụ
na-esote:

@test597

N'ọmụmaatụ dị n'elu, b = 4 na a = 3. Site na **gbakwunye: 2**, uru
nke a na-arị elu site na 2, ebe **+ 3** na-emepụta nọmba ọhụrụ
hà a + 3. Otu ihe ahụ metụtara usoro mgbakọ ndị ọzọ, dịka
mmụba. Site n'iji akara mmụba, ị ga-anata
ihe ọhụrụ dịka ọzịza. Ọ bụrụ na ị jiri ozi **mụbaa-site-na:**,
ị ga-amụba nọmba ahụ n'onwe ya.

Site n'ozi **netiti:ruo:**, dịka ọmụmaatụ na: **Nọmba
netiti: X ruo: Y**, ị ga-enweta nọmba n'etiti X na Y. N'ụzọ
a, enwere ike ịmepụta nọmba ọ bụla enweghị usoro:

```
>> a := Nọmba netiti: 1 ruo: 10.
Mpụta dee: a, ahịrị-ọhụrụ.
```

Site na ụdị 1.4, igwe na-emepụta nọmba enweghị usoro e wuru n'ime xoscript
nwere nchekwa cryptographic, dịka anyị si mara.

Ị nwere ike ijikọ **ọtụtụ-nkeji** (qualifier) na nọmba, dịka ọmụmaatụ, **6
apples**. Ozi ọ bụla nọmba na-amataghị
ka a ga-ewere dịka qualifier. Ị nwere ike iweta qualifier nke
nọmba site n'ozi ọtụtụ-nkeji:

Qualifier bụ n'ezie ihe Ederede e chekwara ya na ihe
Nọmba. A na-ebipụtakwa qualifier ahụ mgbe nọmba ahụ gasịrị n'oge
ntinye **dee:**. Enwere ike iji qualifiers gbakọọ ego
n'ego dị iche iche, dịka ọmụmaatụ. Mgbe ị na-agbakọ ego ndị ahụ, ị nwere ike ịrịọ
qualifiers ahụ. Ọmụmaatụ mmemme na-esote na-egosi ụkpụrụ a
site n'iji igwe mgbakọ ego mgbe ochie (ebe ọ bụ na ọnụ ahịa mgbanwe
ego ahụ na-anọgide kwụsiri ike!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Ederede (strings)

{{messages}}

Oge ọ bụla e tinyere ederede n'etiti **akara mkpọchi na akara nhota** ['...'] ,
XOScript ga-emepụtara gị ihe ederede ọhụrụ. Otú ọ dị, jide
n'aka na ị na-eji akara nhota ziri ezi. Akara nhota dị na
mmalite ederede ahụ dị iche na nke dị na njedebe (nke a na-enye gị ohere
iji akara nhota otu n'enweghị mkpa ịgbanahụ ya).

## UTF8

Ederede na xoscript na-enwekarị ederede e debere na utf8. Ọ bụ ezie
na n'ụzọ teknụzụ o kwere omume inwe ọdịnaya binary ma ọ bụ nke na-abụghị utf8 n'ime
ederede, a na-atụ aro iji blobs maka nke ahụ. Server plugin
na-enye blobs (lee isiakwụkwọ ffi).
N'ozuzu, a na-enye blobs/ffi
dabere na plugin/ikpo okwu, ebe ọ bụ na ha jikọtara na ikpo okwu
na architecture (ffi/blobs). Isi asụsụ script ahụ na-agbalị
ịnọgide na-anọpụ iche n'ikpo okwu dị ka o kwere omume.

## Ntụgharị ụdị (casting)

Ị nwere ike imepụta otu mbipụta nke ihe ọ bụla
nwere ụdị dị iche site n'iji ozi ndị a:

Ozi | Nsonaazụ
------- | ------
nọmba  | Na-atụgharị ka ọ bụrụ nọmba
ederede  | Na-atụgharị ka ọ bụrụ ederede
boolean    | Na-atụgharị ka ọ bụrụ boolean
  
Iwu ndị a na-**arụ ọrụ**:

ozi  | Efu      | Boolean               | Nọmba                | Ederede      | Ndị ọzọ              
-------- | --------- | --------           | --------              | --------  | --------
boolean     | Ụgha     | n/a                | 0→Ụgha ndị ọzọ→Eziokwu     | Eziokwu      | Ọtụtụ mgbe Eziokwu
nọmba   | 0         | Ụgha→0 Eziokwu→1 | n/a                       | ['n']→n | Ọtụtụ mgbe 1
ederede   | ['Efu']  | ['Ụgha']/['Eziokwu'] | ['n']                 | n/a       | Ọ dabere

## Idetuo (copying)

A na-enyefe uru na XOScript mgbe niile **site na ntụaka**. N'asụsụ ndị ọzọ,
ọ dabere n'ụdị uru ahụ; na XOScript, e nwere naanị otu ụzọ,
site na ntụaka. XOScript anaghị edetuo uru ọ bụla. Iji detuo ihe,
ị ga-eziga ozi **detuo**. 

@test611

N'ebe a, ị nwere ike ịtụ anya na nsonaazụ ga-abụ Dolly, kama
Donny. Otú ọ dị, nke a abụghị otu a n'ihi na aha abụọ ahụ na-ezo aka n'otu
ihe ahụ. Mgbe ị na-arụ ọrụ na loop, ihe yiri ya na-eme:

@test612

N'ezie, XOScript na-eji ntụaka **mgbe niile**, ya mere na **:quantity**,
loop e gosiri n'elu na-egosikwa ntụaka nye mmewere ahụ
dị na ndepụta ahụ.

Iji detuo ihe, ị ga-akọwapụta omume a
**n'ụzọ doro anya**:

@test613

Site n'iziga ozi unary **detuo** nye ederede, ihe ahụ
na-alaghachi mbipụta nke otu ihe ederede ahụ. O kwere omume idetuo ihe
Nọmba, ihe boolean, ndepụta na dicts n'otu ụzọ ahụ.

Ị nwekwara ike ịkọwa mmejuputa idetuo nke gị; nke a dịkwa
mkpa ma ọ bụrụ na ị mepụta ihe nke gị. Mmejuputa
ndabara nke detuo maka ndepụta na-eme mbipụta na-emighị emi (shallow copy); ọ na-emepụta
ndepụta ọhụrụ nwere otu mmewere ndị ahụ.

@test614

N'ọnọdụ a, a na-agbakwunye 4 naanị na mbipụta ahụ.
Otú ọ dị, n'ihi na mbipụta ahụ emighị emi, ihe dị na ndepụta abụọ ahụ
bụ otu.

@test615

Ya mere, ọ bụrụ na anyị agbakwunye 2 na aha ọ bụla dị na mbipụta ahụ, ndepụta
mbụ ahụ na-emetụtakwa.

Iji dozie nke a, anyị kwesịrị ime **mbipụta miri emi (deep copy)**. Enwere ike
ịhazi omume idetuo dị otu a maka ndepụta dị ka ndị a:

@test616

Ọzọkwa, rịba ama ozi nkpọghachi-onwe; ọ dị mkpa iziga ozi a
tupu ozi detuo.

Ọ dị oke mkpa icheta na ọ bụ ezie na mbipụta nke ihe
na-enwekarị otu ọdịdị dịka nke mbụ, n'ezie, ọ
gaghị abụ otu ihe ahụ. Ihe mgbọrọgwụ na-akọwa ozi **equal:**,
nke enwere ike iji tụnyere njirimara (identity) nke ihe. Lee
ọmụmaatụ na-esote:

@test617

## Ntụgharị na-apụtaghị ìhè (implicit conversion)

XOScript na-eji **ntụgharị na-apụtaghị ìhè** atụgharị ihe. Iji bipụta
ndepụta na ihuenyo, XOScript ga-eziga, dịka ọmụmaatụ, ozi
*ederede* n'ime nye ndepụta ahụ. Nke a nwere ike ịba nnọọ uru, ma
ọ bụrụ na ị chọrọ ibipụta ndepụta dịka ndepụta e kewara site na rịkọm.
Enwere ike idochi ozi *ederede*: 

@test620

@api_String_base
@api_Format_base


## Ederede server

Server plugin na-agbakwunye njirimara Ederede
ndị a.

@api_String_server

# Ọrụ (functions)

{{messages}}

Ị nwere ike ịchịkọta koodu n'etiti { na }, ọ na-aghọzi ọrụ (function).
Na xoscript, anyị na-ejikwa okwu task mgbe ụfọdụ ma ọ bụ naanị
iberibe koodu.

Ị nwere ike ịgba ọrụ site n'iziga ozi *bido*.


```
{ Mpụta dee: 123, ahịrị-ọhụrụ. } bido.
```

Ọ bụrụ na ọrụ gị na-anabata ntinye, jiri **tinye-nọrụ:**.

```
{ :a Mpụta dee: a, ahịrị-ọhụrụ. } tinye-nọrụ: a.
```

Lekwa ọmụmaatụ ndị dị n'okpuru.
N'ihi architecture dị mfe ahụ, ọrụ nwere ike inwe naanị
otu ebe nlaghachi. Iji zere ibu ọrụ ma ọ bụ ntinye n'ime karịrị akarị maka
ọnọdụ, ị nwere ike iji usoro (procedure) (nke bụ otu ihe ahụ dịka iji
akara mmụba ya na ntinye 1):

```
{
  (a = 1) eziokwu: { x := 1. }, kwụsịtụ.
  (a = 2) eziokwu: { x := 2. }, kwụsịtụ.
} usoro.
```

N'ụzọ a, a gaghị enyocha (a = 2) ma ọ bụrụ na a = 1.
Ọzọkwa, ị gaghị achọ ozi eziokwu e tinyere n'ime ibe ha n'ụzọ a.
Mgbe ọ bụla ị hụrụ onwe gị na-etinye ọnọdụ n'ime ibe ha, cheta
ozi usoro. O nwere ike ime ka koodu gị
dị mfe ịgụ.


Nke a bụ ọnyà dị mkpa:

```
{
	Ụgha ụgha: {
		Mpụta dee: ['Kwụsị loop ahụ.'].
	}, kwụsịtụ.
	
	Mpụta dee: ['Egosila m.'].

} usoro.

```

N'ọnọdụ a, a ga-egosi ederede 'Dont show me'.
N'ihi na e zigara **kwụsịtụ** nye Ụgha. Ọ bụrụ na ịchọrọ ime
kwụsịtụ, a ga-eziga ya dịka ozi nye **Eziokwu**.
 

```
{
	Ụgha ọ-bụghị eziokwu: {
		Mpụta dee: ['Kwụsị loop ahụ.'].
	}, kwụsịtụ.
	
	Mpụta dee: ['Egosila m.'].

} usoro.

```

Ga-arụ ọrụ dịka a tụrụ anya.

## Exceptions

Enwere ike ijikwa exceptions otu a:

```
{ Ọrụ-Ime 1 } jide: { Ọrụ-Ime 2 }, bido.
```

Ị nwekwara ike ime ka njehie mee na mmemme gị n'ebumnuche; ma
site n'ime nke a, gbanye iberibe njikwa ahụ. A na-eme nke a site n'iziga
ozi **njehie:** nye ọrụ ugbu a dịka e gosiri na ngosipụta
na-esote:

```
{
ọrụ-a njehie: ['Chei chei!'].
} jide: { :ndudue
Mpụta dee: ndudue.
}, bido.
```

## Ịgbanye uru (injecting values)

XOScript na-enye ọrụ ohere ịgbanye uru n'ime ha. Ugbu a, lee
ọrụ dị n'okpuru:

```
>> izipu := {
	Akwụkwọ-akụkọ nye: nke-ya recipient.
}.
izipu dozie: ['recipient']
uru: ['info@recipient.org'].
izipu bido.
```


Ngosipụta a na-egosi ọrụ e chepụtara echepụta, nke na-eziga akwụkwọ akụkọ
nye adreesị email ma ọ bụ **recipient** (onye nnata). Enwere ike ịgbanye onye nnata a
n'ime ọrụ ahụ, site n'èzí na tupu e bido ọrụ ahụ, site n'iziga
ozi **dozie:uru:** nye ọrụ ahụ. Site n'ime nke a, a na-ebu ụzọ tọọ uru nke
**recipient** n'ime ọrụ ahụ. Enwekwara ike ịgbanwe uru a
ma gbaa ọrụ ahụ ọzọ. Nke a bụ usoro bara uru mgbe a na-eji
ihe Task.

## Ọrụ tọgbọrọ chakoo

A naghị ekwe ọrụ tọgbọrọ chakoo. N'echiche, ọrụ tọgbọrọ chakoo ga-adị
otu a: **{}**, mana XOScript na-ewere nke a dịka njehie asụsụ. Ọ bụrụ na ị
chọrọ ikwupụta ọrụ tọgbọrọ chakoo, ị nwere ike iji ihe Efu:

```
>> ọrụ-ime := Efu.
```

Ọ bụ ezie na nke a abụghị ezigbo ọrụ, kama ihe Efu, enwere ike ka
iziga ozi bido:

```
>> azịza := ọrụ-ime bido.
```

N'ezie, nke a bụ otu ihe ahụ dịka:

```
>> azịza := Efu bido.
```

N'ihi na ihe **Efu** anaghị amata ozi **bido**, ọ
ga-alaghachi onwe ya dịka ọzịza, nke na-eme ka ọzịza ahụ bụrụ ọzọ **Efu**.
Ya mere, ọ dịghị mkpa inwe ọrụ tọgbọrọ chakoo. N'ihi nhazi mara mma
nke asụsụ mmemme XOScript, ị nwere ike iji naanị ihe Efu
maka nke a.

## Dynamic Scoping

Mgbe Ọrụ chọrọ mgbanwe mana ọ hụghị ya,
ọ ga-enyocha mgbanwe nke Ọrụ **kpọrọ** ya,
ma gaa n'ihu na-enyocha elu n'usoro Ọrụ ndị ahụ.
Usoro ọchụchọ a na-aga n'ihu ruo mgbe a hụrụ mgbanwe ahụ.
Ọ bụrụ na a ka ahụghị mgbanwe ahụ, ozi njehie ga-apụta. A na-akpọ usoro a
e ji achọ mgbanwe **Dynamic Scoping**.

Iji gosi ụkpụrụ a:

@test618

@api_Code_base

# Ihe mgbọrọgwụ

{{messages}}

Ihe a na-akpọ **Ihe** bụ ihe mgbọrọgwụ nke ihe niile dị na
XOScript, ọ na-enyekwa njirimara isi nke asụsụ ahụ. 

Ozi a na-ezigakarị
bụ **mgbe-ọbịara:mee:**, nke na-agbasawanye ọrụ nke ihe. Ihe
mgbọrọgwụ na-anata ozi a, nke n'ihi ya na-ejikọ
ọrụ akọwapụtara na ozi ahụ, site n'ime nke a na-agbasawanye ihe
ahụ si na ya.

## Usoro na-ejide ihe niile (catch-all)

Na nkịtị, ọ bụrụ na i ziga ozi na-adabaghị na
usoro dị n'ihe ahụ, a na-eleghara ya anya. Otú ọ dị, ị nwere ike ịkọwapụta
ihe a na-akpọ **usoro anwansi (magic methods)** ma ọ bụ usoro **catch-all** nke a ga-
akpọ ma ọ bụrụ na ihe ahụ aghọtaghị ozi ahụ.

E nwere usoro catch-all 4. Ozi ọ bụla dabara na
ọnụ ọgụgụ ntinye akọwapụtara.

Ozi catch-all    | Ọnụ ọgụgụ ntinye
-------------------- | -------------------
zaghachi:             | 0
zaghachi:na:         | 1
zaghachi:na:na:     | 2
zaghachi:na:na:na: | 3


@test619

## Ozi e mepụtara site na mmemme

Kama iziga ozi ozugbo nye ihe, enwekwara ike
iziga ya site na mgbanwe. Iji mee nke a, ị na-eji ozi
**ozi:ntinye-ya:**. 

@test396

@api_Object_base

# Ndepụta

{{messages}}

XOScript maara ụdị nchịkọta abụọ: *ndepụta* na *dicts* (akwụkwọ-okwu).
**Ndepụta** bụ ngụkọ ihe n'*usoro a kwụsiri ike*. Dicts enweghị
usoro; kama nke ahụ, ha yiri akwụkwọ nkọwa nwere igodo (ma ọ bụ okwu) na
uru dabara ya. Ndepụta yiri arrays (PHP, Java, C)
na lists (Python). Dicts yiri associative arrays (PHP) ma ọ bụ
dictionaries (Python) n'asụsụ mmemme ndị ọzọ. Iji mepụta
Ndepụta ọhụrụ, dee:

```
>> fibonacci := Ndepụta ohuru.
```

Enwere ike iji **tinye-na-njedebe:** mejupụta ndepụta tọgbọrọ chakoo a:

```
fibonacci tinye-na-njedebe: 0.
fibonacci tinye-na-njedebe: 1.
fibonacci tinye-na-njedebe: 1.
fibonacci tinye-na-njedebe: 2.
fibonacci tinye-na-njedebe: 3.
fibonacci tinye-na-njedebe: 5.
fibonacci tinye-na-njedebe: 8.
fibonacci tinye-na-njedebe: 13.
```

Ọ bụrụ na anyị dee ndepụta ahụ na ihuenyo:

```
Mpụta dee: fibonacci, ahịrị-ọhụrụ.
```

Anyị ga-ahụ:

```
Ndepụta ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Kama tinye-na-njedebe, ị nwekwara ike iji ; gbakwunye mmewere na ndepụta:


```
>> fibonacci := Ndepụta ohuru ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Semicolons (;) niile bụ ozi binary na-etinye
uru n'ime ndepụta ahụ.

## Ijikọ ozi n'usoro (chaining)

Ka e were ya na ị nwere ndepụta dịka:

```
>> x := Ndepụta ohuru ; 1 ; 2 ; 3.
```

Ọ bụrụ na ịchọrọ ihichapụ mmewere mbụ na nke ikpeazụ, mgbe ahụ
ozi gị ga-abụ:

```
x wepụ-nke-mbụ wepụ-nke-ikpeazụ.
```

O di nwute na ụzọ ide gara aga agaghị arụ ọrụ nke ọma.
Ozi **wepụ-nke-mbụ** na-alaghachi mmewere mbụ nke ndepụta ahụ, nke
n'aka nke ya ga-abụ onye na-anata ozi **wepụ-nke-ikpeazụ**. Ya mere,
a naghị eziga ozi **wepụ-nke-ikpeazụ** nye **x**, kama nye 1.
Ngwọta nwere ike ime maka nsogbu a bụ imepụta ahịrịokwu
abụọ dị iche, dịka: 

```
x wepụ-nke-mbụ.
x wepụ-nke-ikpeazụ.
```

Otú ọ dị, nke a adịghị mfe iji, karịsịa mgbe ị chọrọ
ihichapụ ihe karịrị mmewere abụọ. N'ihi ya, XOScript na-enye
usoro ozi ọzọ maka ụdị ọnọdụ ndị a. N'usoro ozi
**ọzọ** ndị a, a na-eleghara ọzịza nke ihe anya
ị na-enwetakwa ihe na-anata ya azụ dịka ọzịza, ugboro ugboro.
A na-ebido usoro ozi **ọzọ** site n'iziga
ozi **mee** nye ihe, enwekwara ike ịkwụsị usoro ozi
**ọzọ** ahụ site n'iziga ozi **emeela**. N'ọmụmaatụ
e gosiri, enwere ike itinye nke a n'ọrụ dị ka ndị a:

```
>> x := Ndepụta ohuru ; 1 ; 2 ; 3.
x mee wepụ-nke-mbụ wepụ-nke-ikpeazụ emeela.
```

@api_List_collections

# Akwụkwọ-okwu (dicts)

{{messages}}

**Ma Ndepụta ma Akwụkwọ-okwu bụ nchịkọta. Otú ọ dị, n'adịghị ka
ndepụta, dict **enweghị** usoro. Ọdịiche ọzọ dị n'etiti ha abụọ
bụ na dict nwere ụzọ ihe abụọ abụọ. Otu ihe na-arụ ọrụ dịka ntinye (ma ọ bụ
okwu isi) iji chọọ ihe nke ọzọ. Ọmụmaatụ ọma nke
ndepụta bụ ndepụta ọnụ ahịa, dịka:


```
>> nhọrọ-nri := Akwụkwọ-okwu ohuru
	tinye: ['£5'] na: ['achịcha apụl'],
	tinye: ['£6'] na: ['achịcha karọt'],
	tinye: ['£3'] na: ['fudge'].
```

Dịka ndepụta, a na-eji ozi tinye:na:
etinye ihe na ndepụta. Ọdịiche ya bụ na, n'adịghị ka
ndepụta, a na-ejikọ ihe abụọ. Ihe mbụ bụ, dịka
ndepụta, ihe ị ga-echekwa na ndepụta. Ihe nke abụọ
abụghị ọnọdụ ya n'ime nchịkọta ahụ, kama ọ bụ **ntinye** ahụ
nke na-eme ka enwee ike iweta ihe gara aga n'oge ọzọ. Na
nkenke, dict na-arụ ọrụ ntakịrị dịka akwụkwọ ọkọwa okwu; ya mere, site n'iji okwu isi,
enwere ike ịchọta ihe ọ pụtara. Dịka ọmụmaatụ, iji weta site na
ndepụta e kwuru n'elu ọnụ ahịa fudge:

```
>> price := nhọrọ-nri ebe: ['fudge'].
```

Ị nwekwara ike iji ụzọ ide dị nkenke:

```
>> price := nhọrọ-nri ? ['fudge'].
```

Ọ bụrụ na ntinye ndị ị na-eji echekwa ihe enweghị oghere
(ma ha adịghị agbaru ozi ndị ọzọ akọwapụtara),
enwekwara ike iji ụzọ ide na-esote:

```
>> nhọrọ-nri := Akwụkwọ-okwu ohuru
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

O doro anya na ụzọ ide dị n'elu na-agụ ka ọ dị n'okike karịa.
Iji rịọ ọnụ ahịa
fudge, enwere ike iji ụzọ ide dị mfe a:

```
>> price := nhọrọ-nri fudge.
```

@api_Dict_collections

# Faịlụ

{{messages}}

Ihe **Faịlụ** na-enye ohere ndị bụ isi ịbanye na sistemụ faịlụ.
Ị nwere ike iji ihe a gụọ faịlụ dum n'ime mgbanwe n'otu
mgbe, ma ọ bụ dee mgbanwe na faịlụ n'otu mgbe. A na-akwadokwa ịgụ
ahịrị n'ahịrị. Ndị a bụ arụmọrụ faịlụ I/O a na-ahụkarị
n'asụsụ script. Arụmọrụ faịlụ dị elu chọrọ
iji FFI site na server plugin ma ọ bụ IO plugin dị iche.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Ụbọchị/Oge

{{messages}}

Maka ngosipụta ahaziri ahazi nke oge na ụbọchị, XOScript na-eji
ihe **Oge**. Ọ bụrụ na e bipụta ihe Oge ọhụrụ na ihuenyo,
a na-egosi ụbọchị na oge ugbu a:

```
Mpụta dee: Oge ohuru, ahịrị-ọhụrụ.
```

Nwere ike ibute ihe dịka:

```
2020-10-10 12:16:39
```

Ọ dịkwa mfe ịgụpụta akụkụ oge n'otu n'otu. Ya mere, dịka
ọmụmaatụ, ọ bụrụ na ọ dị mkpa ịmara naanị afọ ugbu a, enwere ike
iziga ozi **afọ** nye oge ahụ, n'aka nke ya, ọzịza ga-abụ
ihe Nọmba nwere naanị afọ ahụ:

```
>> m := Oge ohuru.
Mpụta dee: m afọ, ahịrị-ọhụrụ.
```

@api_Moment_system

# Mmemme/StdOut

{{messages}}

Ihe Mmemme na-anọchi anya ngwa na-agba ugbu a. Ihe a
na-enye ọrụ iji mee iwu sistemụ, tinye mmemme nta,
gụọ ntinye na ihe ndị ọzọ. Ọrụ niile metụtara sistemụ.

## StdOut

Mpụta bụ ihe nsonaazụ ọkọlọtọ (standard output). O nwere n'ezie usoro abụọ:
**dee:** na **ahịrị-ọhụrụ**. A na-eji ozi dee: eziga ederede
nye stdout; ozi ahịrị-ọhụrụ na-ebipụta mkpụrụedemede ahịrị ọhụrụ.
Kama **ahịrị-ọhụrụ**, ị nwekwara ike iji \\n.

Ọmụmaatụ:

```
Mpụta dee: ['Hello World'], ahịrị-ọhụrụ.
```

nsonaazụ:

```
Hello World
```

## Modul/Plugins

Enwere ike ịgbasawanye ụwa XOScript site n'ihe sistemụ ọhụrụ, site n'itinye
modul. Enwere ike ịgbakwunye ihe sistemụ ọhụrụ n'ụwa
XOScript site n'itinye faịlụ modul ahụ (na-abụkarị faịlụ nwere nsonye .so
) n'ime folda mods. 

Mgbe i zigara ozi nye ihe e mere ka ọ dị site na
plugin module ahụ, XOScript ga-ebulite ya n'onwe ya.

Ị nwekwara ike ide plugins n'onwe gị. A na-ede plugins n'asụsụ
C Programming Language. Ị nwere ike ịhụ ọmụmaatụ plugin na ngwugwu
koodu mmalite n'okpuru src/plugins/example.


## Ntụgharị uche (reflection)

E nwere ụzọ dị iche iche iji nyochaa
sistemụ n'oge mmemme na-agba. XOScript nwere usoro ole na ole iji
chọpụta ihe ndị dị na ozi ndị ihe ndị a na-
azaghachi. Nke mbụ, enwere ike ịjụ ihe ọ bụla **ụdị** ọ bụ,
mana ụdị na XOScript na-agbanwe agbanwe, ya mere ha adịghị ntụkwasị obi.

O kwekwara omume ịjụ ihe Mmemme ma
ihe e nyere dịlarị na mmemme ahụ:

```
Mmemme Ngwaọrụ eziokwu: { ... }.
```

N'ọnọdụ aha ihe
nwere naanị otu akara, ọ ka mma iji
ụzọ ide na-esote iji zere mgbagwoju anya:

```
Mmemme chọta: ['X'], eziokwu: { ... }.
```

E wezụga ịjụ banyere ihe, o kwekwara omume ịjụ
ihe Mmemme banyere ozi. Dịka ọmụmaatụ, enwere ike ịjụ ya ma
ihe **Nọmba** maara ozi **netiti:ruo:**, n'ụzọ
e gosiri n'okpuru:

```
Mmemme Number: ['between:and:'], ahịrị-ọhụrụ.
```

@api_Program_system

# server

{{messages}}

Server plugin dị na xoscript na-enye ọrụ iji
mepụta ngwa n'akụkụ server. Iji bulite server
plugin, jiri:

```
Server kwadebe.
```

Maka ịdị mfe gị, a na-atụkwa aro ibulite
faịlụ webtools.xo na template.xo.

```
Mmemme jiri: ['webtools.xo'].
Mmemme jiri: ['template.xo'].

```

## Ntọala server

Ị nwere ike ịtọ ntọala server ndị a:

```
	# e nyere uru ndabara
	# ya mere ọ bụrụ na i dozighị ihe ọ bụla, uru
	# ndị a ka a na-eji...

	Mmemme 
	ntọala: ['max-postfields']
	uru: 40.

	Mmemme 
	ntọala: ['max-contentlength']
	uru: 2000000. # 2MB

	Mmemme 
	ntọala: ['max-time']
	uru: 5000. # 5sec

```

## Ndewo ụwa

Nke a bụ mmemme weebụ dị nnọọ mfe nke ị nwere ike iji ya na
server CGI ọkọlọtọ dịka Apache2, NGINX, OpenHTTPD ma ọ bụ server ọ bụla ọzọ
a ma ama.

```
#!/bin/xo

Server kwadebe.
Mmemme jiri: ['webtools.xo'].

>> peeji-weebụ := Akwụkwọ-Weebụ ohuru.

peeji-weebụ wepụta: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Ọ bụrụ na ị chọghị iji ihe Akwụkwọ-Weebụ, ọ dị mma, mana
mgbe ahụ ị ga-ede isi HTTP (HTTP headers) n'onwe gị:

```
#!/bin/xo
Mpụta dee: ['Content-type: text/html; charset=utf-8 \n\n'], ahịrị-ọhụrụ.
Mpụta dee: ['kedu ụwa!'], ahịrị-ọhụrụ.
``` 

## Arịrịọ (request)

Enwere ike iji ihe Arịrịọ-HTTP nweta data GET/POST/COOKIE na
UPLOAD:

```
>> arịrịọ-http  := Arịrịọ-HTTP ohuru.
>> search   := arịrịọ-http get: ['search']. # ?search=books
>> password := arịrịọ-http post: ['password']. # site na fọm
>> ahọpụtara := arịrịọ-http get-ndepụta: ['sel[]']. #?sel[]=1&sel[]=2
>> ahọpụtara := arịrịọ-http post-ndepụta: ['sel[]'].
>> kuki   := arịrịọ-http cookie: ['session-id'].
>> nbulite   := arịrịọ-http upload: ['file'].
>> ụzọ-nwa-oge := nbulite ? 1.
>> aha-faịlụ := nbulite ? 0.
```

## Maxpost/ogologo

Ọnụ ọgụgụ kachasị nke post fields na ndabara bụ 40, ogologo ọdịnaya
kachasị na ndabara bụ 2MB. Iji hazie ya n'ụzọ ọzọ maka script ọ bụla:

```
Mmemme ntọala: ['max-contentlength'] uru: 1. 
Mmemme ntọala: ['max-postfields'] uru: 1. 
```

{{note}}
Ọ bụrụ na ogologo ọdịnaya karịrị oke kachasị, a na-egbu
usoro ahụ n'ihi na anyị enweghịzi ike ijide n'aka
na payload ahụ dị nchebe.
{{/note}}

Oke maxtime na-ekpebi oge kachasị na ms
iji gụọ stdin/postdata.

```
Mmemme ntọala: ['max-time'] uru: 5000. # 5sec
```

Nke a metụtara naanị ịgụ I/O nke post ahụ, na-egbochi
mwakpo yiri slowloris. Ọ bụrụ na ịchọrọ n'ezie igbochi
oge mmezu nke arụmọrụ ọ bụla, jiri Mmemme oke-oge.

## Nchekwa data (database)

Enwere ike iji ihe Database jụọ MariaDB/MySQL ajụjụ.
Iji jikọọ na nchekwa data, mee:

```
>> db := Maria-DB ohuru onye-nnabata: ['localhost'],
	aha-onye-ọrụ: ['xo'],
	okwuntughe: ['pass123'],
	aha-nchekwa-data: ['xobase'],
	jikọta.

```

Iji tinye ndekọ (record), jiri:

```
>> ihe-ọchụchọ := db ajụjụ: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], ntinye-ajụjụ: ( Ndepụta ohuru ; ['abc'] ; 12.35 ; 6 ). # ajụjụ nwere paramita

{  ihe-ọchụchọ mezuo. db kwado. }
jide: { :e db laghachi-azụ.  }, bido.
```

Rịba ama na xoscript na-arụ ọrụ *naanị* na transactions, ọ dịghịkwa mgbe ọ na-eme autocommit.
Ọ bụrụ na enweghị ike ịgbanyụ autocommit, ị ga-enweta njehie njikọ.
Jiri parameter binding mgbe niile maka ajụjụ; etinyela ntinye onye ọrụ ozugbo
n'ime SQL.

Nweta id e tinyere otu a:

```
Mpụta dee: ['ETINYERE: '] + ihe-ọchụchọ insert-id, ahịrị-ọhụrụ. # insert id
```

Iji weta ndekọ:

```
>> ihe-ọchụchọ :=
db
	ajụjụ: ['SELECT * FROM book order by id desc limit 2'], 
	weta: { :ahịrị-tebụl 
		Mpụta dee: ahịrị-tebụl id + [' '] + ahịrị-tebụl description + [': '] + ahịrị-tebụl price, ahịrị-ọhụrụ.
	}. # iweta ahịrị

```

## Nnọkọ (sessions)

Maka ịdịgide, ị nwere ike ịchekwa ma weta data site n'ihe nnọkọ (session).
Nke mbụ, mepụta **Akwụkwọ-Weebụ** ọhụrụ. Ihe Akwụkwọ-Weebụ na-ejikọ ọnụ
arịrịọ, isi (headers), HTML na nnọkọ. Nke a bụ n'ihi na, mgbe ọ bụla ị
gara na weebụsaịtị site na browser gị, ị na-ahụ naanị HTML. Mana
Akwụkwọ-Weebụ dum nwekwara **isi (headers)**. Dịka ọmụmaatụ,
ọtụtụ nzaghachi HTTP gụnyere isi dịka: Content-type:text/html iji
gwa browser na data na-esote kwesịrị ka e gosipụta ya dịka HTML
(ma ọ bụghị, dịka ọmụmaatụ, ibudata ya dịka faịlụ). Nnọkọ bụ ụzọ
isi chekwaa data onye ọrụ n'etiti arịrịọ. Iji soro data a, anyị kwesịrị
ịtọ cookie; a na-etọkwa cookie a site na Isi. Ọ bụ ya mere
ihe niile ji zukọọ n'Akwụkwọ-Weebụ (n'ihi na ọ bụ akwụkwọ
zuru ezu nwere ma isi ma HTML ma ọ bụ data ndị ọzọ).


```
# Mbụ anyị mepụtara Akwụkwọ-Weebụ ọhụrụ
>> weebụ := Akwụkwọ-Weebụ ohuru.

# Ugbu a anyị na-amalite nnọkọ, nke a ga-emepụta Isi maka kuki ma
# mepụta faịlụ iji chekwaa data gị, jikọtara ya na kuki ahụ
>> oge-nnọkọ := weebụ malite-nnọkọ.

# Ugbu a anyị nwere ike iji oge-nnọkọ dị ka Akwụkwọ-okwu
oge-nnọkọ userid: 123.
```

Iji bibie nnọkọ ahụ (mgbe ị na-apụ):

```
weebụ bibie-nnọkọ.
```

## Isi (headers)

Akwụkwọ-Weebụ na-enyekwa gị ohere ịtọ isi ndị ọzọ a ma ama.
Dịka ọmụmaatụ, ọ bụrụ na ịchọrọ izigaghachi onye ọrụ na URL ọzọ:

```
weebụ gaa-na: ['/other.html'].
```

N'okpuru, iwu a na-emepụtakwa isi HTTP a ga-eziga
ya na data ndị ọzọ ma ọ bụ HTML gị iji gwa browser ka ọ gaa
n'adreesị ebe a akọwapụtara.

Iji gbakwunye isi nke gị:

```
weebụ isi: ( 
	Isi-HTTP ohuru
	igodo: ['Content-Length']
	uru: 400
).
```

Iji gosi ibe 404:

```
weebụ ahụghị: ['Ewoo..'].
```


## Templates (ndebiri)

Sistemụ template ndabara dị nnọọ mfe. Ị gaghị amụta
ụtọasụsụ template ọhụrụ. Ọzọkwa, igwe template ahụ na-eme ka e nwee ezigbo nkewa
n'etiti ngosipụta na ezi uche azụmahịa.

Iji mepụta template site na faịlụ:

```
>> tpl := weebụ ndebiri: ['templates/ux.tpl'].
```

Sistemụ template na-eji akara (markers). 
E nwere ụdị akara atọ: akara mbipụ (cut markers), akara mado (paste markers) na
akara ohere (slot markers). Echiche bụ isi dị nnọọ mfe: ị na-ebipụ
mpaghara ndị akara mbipụ gosiri, ị nwekwara ike ịmado ha na
mpaghara ndị akara mado gosiri. Ị nwere ike ịgbanye ederede n'ime
akara ohere.

Ya mere, dịka ọmụmaatụ, n'iburu template na-esote n'uche, ka anyị tinye
nkume dị oké ọnụ ahịa n'ime igbe ọla ma gbakwunye akara ọnụ ahịa.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Ị nwere ike ime nke a dị ka ndị a:

```
>> gem := tpl bipụ: ['gem'], detuo.
gem price: 99.
tpl mado: gem na: ['jewels'].
weebụ wepụta: tpl dozie.
```

Ahịrị ikpeazụ na-ezipụ template ahụ dịka ederede nye onye ahịa (client)
ya na isi HTTP ndị a chọrọ.

Nsonaazụ:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Iji jee ozi faịlụ ndị ọrụ bulitere n'ụzọ nchekwa, ị nwere ike ịdabere na passthru:

```
>> ebulitere := ['smile.gif'].
Server nyefee: ebulitere mgbakwunye-mbụ: ['/uploads/images/'].
Mmemme njedebe.
```

Nke a ga-eje ozi ọdịnaya onye ọrụ bulitere ya na
ụdị mime kwesịrị ekwesị. A na-akwado naanị ụdị mime ndị dị na white list:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF na SVG.
A na-eziga faịlụ SVG, ZIP na GZIP dịka nbudata, n'ihi na SVG
nwere ike inwe scripts ndị ga-agba na domain gị ma ọ bụghị ya.
Usoro a na-egbochi mwakpo TOCTOU, path traversals, 
mmezu koodu ọjọọ (injection), mwakpo symlink,
mwakpo DDoS (oke faịlụ = 50MB), mwakpo sniffing na 
nsogbu nchekwa ndị ọzọ dị iche iche.


## JSON

Iji tụgharịa ihe ka ọ bụrụ JSON:

```
>> json := ( JSON jsonify: ( 
	Akwụkwọ-okwu ohuru tinye: ( 
		Ndepụta ohuru ; 1 ; 2 ; 3
	) na: ['abc']
)).
```

Iji tụgharịa JSON ka ọ bụrụ ihe xoscript:

```
>> ako := ((JSON ihe: json) abc ? 1).
```

A na-ajụ JSON nwere ihe karịrị ọkwa 100 nke ntinye n'ime ibe dịka nke na-ezighị ezi.

Iji wepụta Akwụkwọ-okwu ozugbo dịka json ya na isi ziri ezi:

```
weebụ json: ako.
```


## Regex

Ị nwere ike iji regular expressions site n'ịmepụta ụkpụrụ (pattern).
Dịka ọmụmaatụ, iji dakọta hrefs na targets nke hyperlinks:

```
Ụkpụrụ-ọchụchọ ohuru: ['href="([^"]+)" target="([^"]+)"'].
```

Ugbu a, tinye ụkpụrụ ahụ n'ederede isiokwu ahụ otu a:

```
ụkpụrụ dakọtara: isiokwu mee: { :m :x .... }
```

Ọmụmaatụ zuru ezu:

```
>> isiokwu := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> ụkpụrụ := Ụkpụrụ-ọchụchọ ohuru: ['href="([^"]+)" target="([^"]+)"'].
>> mpụtara  := ụkpụrụ dakọtara: isiokwu mee: { :m :x
	Mpụta dee: m, ahịrị-ọhụrụ.
	Mpụta dee: x, ahịrị-ọhụrụ.
	<- ['XXX'].
}.
Mpụta dee: mpụtara, ahịrị-ọhụrụ.
```

## Netwọk

Jiri ihe Netwọk mee arịrịọ weebụ.
Ihe Netwọk na-eziga mgbe niile arịrịọ POST, belụsọ ma i zigara Efu dịka
data; mgbe ahụ ọ ga-eziga arịrịọ GET.


```
Netwọk 
post: Efu 
gaa: ['https://redbeanphp.com'].
```

## Nzuzo (encryption)

Server plugin na-abịa ya na encryption dabere na XChaCha20 na Argon2.

Ọmụmaatụ:

```
>> ezoro-ezo := Igbe-nchekwa zoo: ['hello'] igodo: ['world'].
>> akpughere := Igbe-nchekwa kpughee: ezoro-ezo igodo: ['world'].
```

## Tokens

Iji mepụta token nwere nchekwa cryptographic nke ogologo akọwapụtara:

```
>> tokin-m := Igbe-nchekwa token: 40.
```

Nke a ga-emepụta token nwere mkpụrụedemede 40.

## Nhazi ọdịdị (formatting)

Ihe Usoro-ọdịdị na-enye gị ohere ịhazi ọdịdị data, dịka padding ma ọ bụ
ịgbakwunye efu. Ọ na-eji ụtọasụsụ printf.

```
>> fmt := Usoro-ọdịdị ohuru: ['%06.0f'].
fmt tinye-nọrụ: 56. # na-enye 000056
```

Usoro ọdịdị nwere ike inwe otu ntụgharị, ọ ga-adabakwa n'uru ahụ,
ma ọ bụghị ya, ị ga-enweta njehie:

- `tinye-nọrụ:` na ederede: `%s`
- `tinye-nọrụ:` na nọmba: `%f`, `%e`, `%g` ma ọ bụ `%a`
- `tinye-nọrụ-ọnụọgụ-zuru:` na nọmba: `%d`, `%i`, `%o`, `%u`, `%x` ma ọ bụ `%c`

Uru si n'arịrịọ bụ ederede. Iji hazie otu dịka nọmba,
buru ụzọ tụgharịa ya:

```
fmt tinye-nọrụ: (arịrịọ-http get: ['amount']) nọmba.
```

## Encoders

E nwere ọtụtụ encoders na decoders.
url encoder na-akwadebe url maka iji ya na HTML dịka njikọ:

```
['https://example.com?q='] + (Server url-tinye-koodu: ['a=6&b=1 2']).
```

Iji gbanye ntinye onye ọrụ n'ime HTML gị n'ụzọ nchekwa n'atụghị egwu mwakpo XSS
injection, jiri mgbe niile:

```
Server html-tinye-koodu: ['<harmless>'].
```

Rịba ama na igwe template ga-eme html encoding mgbe niile
ma ọ bụrụ na i dee n'akara ohere. Ya mere, ọ bụrụ na ị na-eji sistemụ template,
ị gaghị eji nke a.

## Izipu ozi email (mailing)

Iji ziga email, jiri ọbá akwụkwọ mailtools.xo.

Ọmụmaatụ:

```
Server kwadebe.
Mmemme jiri: ['mailtools.xo'].

>> ozi-email := Ozi-eletrọnik-HTML ohuru.
>> img := ozi-email tinye-mgbakwunye: ( Faịlụ ohuru: ['myimage.png'] ).

ozi-email
onye-ziri: ['xo@xoscript.com'] aha: ['xo'],
nye: ( Ndepụta ohuru ; ['xo2@xoscript.com'] ),
isiokwu: ['xoxo'],
ahụ: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), zipu.

```



## Njikọ (linking)

Site n'iji ozi njikọ: ị nwere ike ijikọ ọbá akwụkwọ dị n'èzí na
mmemme gị site n'iji libffi. Maka nkọwa, lee isiakwụkwọ gbasara ffi.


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

A na-enye FFI dabere n'ikpo okwu/plugin n'ihi na ọ
jikọtara na architecture sistemụ dị n'okpuru, ihe
isi asụsụ ahụ ekwesịghị ime.
Server plugin na-enye mmejuputa ffi/blob kwekọrọ n'ụkpụrụ.
Na ndabara, isi ahụ na-ejikọ na ikpo okwu a na-achọ
site na stdin/stdout, ọrụ faịlụ i/o nwere oke na shell (Mmemme sistemụ:).
Ffi/blobs na-enye njikọ mgbakwunye site na plugins
lekwasịrị anya na ngwa dịka server plugin.

FFI pụtara Foreign Function Interface. Ọ na-enye gị ohere iji ọrụ ndị ọzọ dere n'asụsụ
mmemme dị iche iche, nke e nyere site na faịlụ DLL, faịlụ SO, ma ọ bụ faịlụ Dylib. Ndị a nwere ike
ịbụ ọrụ dị iche iche, e nwekwara ọtụtụ ọrụ dị nnọọ ukwuu dị site n'usoro a.
Ka anyị bido site n'ọmụmaatụ:

```
Server njikọ: (
 Ndepụta ohuru ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Ndepụta ohuru ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s hapụ.
```

Nsonaazụ koodu a bụ na ị ga-ahụ ihe na-esote na command line:
FFI has 3 letters.
Ugbu a, ị nwere ike na-eche, "Nke ahụ bụ ọtụtụ koodu maka ihe dị mfe otu a."
Ana m ekwu, ànyị enweghị ike idozi nke a site n'iwu Gui show? Ọzịza bụ ee, n'ezie!
Mana e bu n'obi ka nke a bụrụ ọmụmaatụ nkọwa.
A na-ejikarị FFI eme ọrụ ndị ka mgbagwoju anya, mana ndị ahụ anaghị eme ezigbo
ọmụmaatụ, ya mere a họọrọ m ihe dị mfe.

Ntinye maka usoro njikọ:

- Ntinye #1: Faịlụ DLL ma ọ bụ SO ị chọrọ iji.
- Ntinye #2: Ọrụ dị na faịlụ ahụ ị chọrọ ijikọ.
- Ntinye #3: Ndepụta nwere aha ụdị data nke ntinye ọrụ ahụ.
- Ntinye #4: Aha ụdị nlaghachi nke ọrụ ahụ.
- Ntinye #5: Aha ihe ị chọrọ ijikọ ọrụ a na ya (ọ bụrụ na ọ dịghị, a ga-emepụta ya
n'onwe ya).
- Ntinye #6: Ozi a ga-ejikọ ọrụ a na ya.

N'ọmụmaatụ dị n'elu, anyị chọrọ ijikọ ọrụ printf site na libc.so. Ị nwere ike ịhụ aha ụdị
data n'akwụkwọ nkọwa nke ngwanrọ ị na-ejikọ na ya. Ụdị ndị dị bụ:
void, pointer, float, double, int, uint, char, uchar, intX, na uintX,
ebe X nwere ike ịbụ 8, 16, 32, ma ọ bụ 64.

Ụdị ndị a na-ezo aka n'ọnụ ọgụgụ bytes a chọrọ iji chekwaa data ahụ. Maka printf, anyị na-ejikọ na
ihe ọhụrụ a na-akpọ Printf na ozi template:number:. Ị na-atụgharị ọrụ dị n'èzí
ahụ n'olumba XOScript tupu i jiri ya. Ozi template:number: na-atụ anya
buffer nwere ederede template dịka paramita mbụ ya. Anyị na-emepụta buffer a site n'iji ihe Blob, nke
na-enye gị ohere ikenye ebe nchekwa (memory) n'aka. Ọ bụ ọrụ gị ịhapụ ebe nchekwa a emesịa
site n'ozi hapụ.

Ị nwere ike ijupụta blob ebe nchekwa n'ụzọ dị iche iche. N'ọmụmaatụ anyị, anyị na-eji ederede mejupụta ya, ya mere anyị na-eji
ozi utf8: (UTF-8 bụ encoding iji tụgharịa ederede ka ọ bụrụ bytes). Ị nwekwara ike iji
bytes: mejupụta blob, site n'inye ndepụta uru byte. Iji gụọ ọdịnaya blob, jiri site-na:ogologo:.
Ị ga-enweta bytes ahụ azụ dịka ndepụta. Ị nwedịrị ike ịmepụta C-struct site na Blob site n'iji
ozi struct:, site n'inye usoro ụdị C. Nke a nwere ike ịdị mkpa mgbe ị na-akpọ ọrụ C
n'ọbá akwụkwọ ngwanrọ dị n'èzí nke na-atụ anya pointer nye struct.

{warning}
Ị ga-ahapụ blobs n'onwe gị.
Garbage collector anaghị ehichapụ blobs.
{/warning}

Ebe ọ bụ na enwere ike ịgbanwe blobs na ọrụ dị n'èzí site n'ọbá akwụkwọ, enweghị
ike ịhapụ ha n'onwe ha site na garbage collection (ọrụ dị n'èzí nwere ike ka na-eji ha
ma ọ bụ ọrụ ndị a dị n'èzí nwere ike ịchọ ịhapụ ha
n'onwe ha). Ya mere, ị ga-ahapụ blobs n'onwe gị ma ọ bụrụ na ọ dị mkpa.

Iji hapụ blob, jiri:

```
blob-m hapụ.
```

Iji hapụ struct, jiri:

```
struct-m hapụ-struct hapụ.
```

Ya mere, maka struct, ị ga-eziga ozi abụọ: hapụ-struct na hapụ iji
hapụ mpaghara ebe nchekwa ahụ.

@api_Blob_fficonnect
