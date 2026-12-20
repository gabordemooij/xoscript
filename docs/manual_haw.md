# Nā kumu

> **Ua unuhi ʻia kēia puke alakaʻi me ka mīkini. Pono e nānā ʻia e kekahi kanaka e ʻōlelo a kākau ana i kēia ʻōlelo no nā hewa.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Welina mai i XOScript
ʻO ka pahuhopu o ka papahana XOScript, ʻo ia ka hana ʻana i kekahi ʻōlelo scripting maʻalahi a hiki ke loiloi ʻia.
ʻAʻole ʻo ka maʻalahi ka mea like me ka ʻoluʻolu ke hoʻohana.
Ua ʻoi aku paha ka ʻoluʻolu o kekahi ʻōlelo papahana kamaʻāina ma mua o XOScript.
Ma ʻaneʻi, he manaʻo ʻokoʻa ko ka maʻalahi:
ʻo ia ka hiki ke hana i kumu hoʻohālike manaʻo piha o ka ʻōlelo a me kona ʻano hana.

Ua hoʻolālā ʻia ʻo XOScript i komo pono i loko o kou poʻo.
Ua hoʻoliʻiliʻi ʻia kona kumu ʻōlelo a me ka nui o nā manaʻo kumu me ka manaʻo.
ʻAʻohe papa (class); hiki ke hoʻonui pololei ʻia nā mea.
Hāʻawi ʻia nā mea ma ke kuhikuhi (reference), ʻike maopopo ʻia ke kope ʻana,
a hoʻokahi wale nō puka puka o kēlā me kēia hana.

He ʻokoʻa loa kekahi o kēia mau koho mai nā ʻōlelo kaulana.
ʻAʻohe ʻōnaehana ʻano (type system) o XOScript, no ka laʻana, a hoʻohana ʻo ia i ka pā loli (dynamic scoping).
ʻO nā leka hiki ʻole ke mālama ʻia, haʻalele ʻia lākou ma kahi o ka hoʻopuka ʻana i kekahi exception.
He hopena ko kēia mau koho, a ʻaʻole lākou i manaʻo ʻia e hoʻopau i nā hewa.
Ua manaʻo ʻia lākou e mālama i ke kumu hoʻohālike o ka ʻōlelo i liʻiliʻi a kūlike.

Hiki nō hoʻi ke hoʻokūloko ʻia ʻo XOScript, a no laila hiki ke haʻi aku i nā lula
ʻoihana ma kekahi ʻōlelo kanaka a kaʻana like paha me nā poʻe ʻaʻole loea ʻenehana.

ʻO ka hiki ke loiloi ʻia, ʻo ia ka hoʻohana ʻana i ua manaʻo like nei i ka hoʻokō ʻana.
Ua kākau ʻia ka runtime ma C, me ka lexer, parser, a me ka tree walker liʻiliʻi i kākau lima ʻia.
Ua like nui ke kūkulu ʻana o ka waihona maʻamau a me ka runtime me ke kūkulu ʻana o ka ʻōlelo,
a no laila he pololei ka pilina ma waena o ka pāʻālua XOScript a me kona hoʻokō ʻana.

Pili loa nō hoʻi nā hoʻāʻo i ka palapala.
Pono e loaʻa i kēlā me kēia method kekahi hoʻāʻo pili e hiki ke hoʻokomo ʻia i loko o ka puke alakaʻi,
e kōkua ana e mālama i ka palapala i kūlike me ka hoʻokō ʻana.

ʻAʻole i manaʻo ʻia ʻo XOScript e hoʻokūkū me nā ʻōlelo kaulana ma nā
hiʻona a i ʻole ke kamaʻāina. Ke ʻimi nei ʻo ia i kekahi pahuhopu ʻokoʻa:
he kaiapuni papahana e hiki ai i ka mea hoʻomohala ke hoʻomaopopo i ka holoʻokoʻa.

ʻO ka manaʻolana, ʻo ia ka hiki i ka ʻōlelo liʻiliʻi a me ka
hoʻokō liʻiliʻi ke hoʻomaopopo maoli ʻia ka lako polokalamu
mai ka byte a i ka mea, mai ka syntax a i ka runtime, a e kākau i ka pāʻālua me ka
hilinaʻi no ka mea ua maopopo iā ʻoe ka mea e hana ʻia ana ma
ka script a me ka mea e hana ʻia ana ma lalo o ka uhi.

He maʻalahi akā maʻalea ka hoʻolālā ʻana o kekahi hoʻonohonoho
server xoscript.

{{architecture.png}}

No ka hoʻohana ʻana iā xoscript ma ke ʻano he ʻōlelo server, pono ʻoe e hoʻokomo i ka
plugin server i loko o kekahi waihona i kapa ʻia ʻo /mods/server. 

No ka mea makemake mākou e
hoʻokaʻawale i ka ʻōlelo kumu mai nā hana kikoʻī o ka server,
ʻaʻole like me PHP a i ʻole Python. Inā ʻaʻole, pono mākou e hoʻouna i nā
mea a pau i nā kānaka a pau me ke kumu ʻole, he mea lapuwale wale nō.
Hiki iā ʻoe ke hoʻokomo i nā module ʻē aʻe inā makemake ʻoe. He maʻalea loa
ka ʻōnaehana.

Eia kekahi, ʻoi aku ka maikaʻi o ka hoʻokō ʻana i kekahi mau hana ma ka ʻōlelo scripting
ponoʻī, e like me ka templating a me ka mālama ʻana i nā session, no laila
hoʻouna pū mākou i nā waihona template.xo a me webtools.xo no kou pono.
ʻO ke kumu o kēia mau mea a pau, ʻaʻole mākou i ʻike i kou makemake e
hoʻohana iā xoscript. Hiki iā ʻoe ke hoʻohana iā ia ma ke ʻano he ʻōlelo scripting ma ka ʻaoʻao server,
akā no nā GUI, nā mīkini i hoʻokomo ʻia (embedded devices) a i ʻole ka hana pūʻulu (batch processing) wale nō.
Inā hoʻohana ʻoe iā ia ma ke ʻano he ʻōlelo scripting ma ka ʻaoʻao server (ʻo ia kekahi o nā
hoʻohana nui i kēia manawa), makemake paha ʻoe e
hoʻohana i kekahi mīkini template ʻē aʻe a i ʻole kekahi mea mālama session ʻē aʻe.
ʻO wai mākou e hoʻoholo ai e hoʻohana ʻoe i ko mākou?

ʻO kekahi pōmaikaʻi o ka hoʻohana ʻana i ko mākou mīkini template ponoʻī, ʻo ia
ʻaʻole pono ʻoe e aʻo i kekahi syntax hou e hana ai i nā template.
Hoʻokaʻawale piha (100%) ka mīkini template maʻamau i hoʻouna pū ʻia me xoscript
i ka hōʻike ʻana a me ka loiloi. Ma kahi o kekahi syntax template
kūikawā, hoʻohana wale ʻo ia i kekahi ʻōnaehana kaha wahi (slot marker) maʻalea loa.
No ka ʻike hou aku, e nānā i ka mokuna Server.

E hoʻomanaʻo, inā ʻaʻole ʻoe makemake e hoʻohana i ka mīkini template maʻamau a i ʻole
nā webtools maʻamau, ʻike ʻia nō, pono ʻoe e hoʻolako i
kāu ponoʻī.

Inā holo kāu webserver i loko o kekahi chroot, jail a i ʻole kekahi ʻano sandbox ʻē aʻe,
pono nō hoʻi ʻoe e hoʻokomo i nā mea e pili ai ʻo xo ma ia kaiapuni; hiki iā ʻoe ke
ʻike i nā waihona (libraries) āu e pono ai ma ka hoʻohana ʻana iā ldd (e nānā i ka manpage o Linux a i ʻole BSD).
Inā makemake ʻoe e hoʻohana i nā kauoha shell ma kāu mau xo-script, e kope pū i kekahi shell
(e like me bash a i ʻole ksh) i kēia kaiapuni.

Makemake nō hoʻi mākou e haʻi aku, mālama nui mākou i ke kūlike me nā mana kahiko (backward compatibility).
Aia nō kekahi hiʻona kūikawā no ke kūlike me nā mana kahiko i kapa ʻia
'version'. Ma ka laulā, ʻo ko mākou pahuhopu, e holo mau loa kāu pāʻālua. No laila, ʻaʻole loa
pono ʻoe e hoʻololi i kāu pāʻālua e kūlike ai me nā mana hou
o xoscript. ʻO ko mākou pahuhopu: kākau hoʻokahi, holo mau loa.

Ua hoʻolaʻa ʻia ke koena o kēia puke alakaʻi no ka wehewehe kikoʻī ʻana i ka ʻōlelo
papahana xoscript. Kūkākūkā ʻia ka scripting server ma ka mokuna
i kapa ʻia ʻo Server. Inā he mea hoʻomohala lako polokalamu ʻike loa ʻoe, makemake paha ʻoe
e lele i kekahi mau mokuna no ka mea ua kikoʻī loa kekahi o lākou a i ʻole
ua like loa me nā hana papahana maʻamau. No laila, no ʻoukou
i ʻike mua i kekahi mau ʻōlelo papahana ʻē aʻe,
ʻoi aku ka maikaʻi e hoʻohana i kēia puke alakaʻi ma ke ʻano he puke kuhikuhi.

## Hoʻonohonoho Linux

Hoʻoiho iā apache2 a me mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Hoʻoiho iā xoscript.
E pani iā X me ka helu mana pololei!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Kope i nā waihona i ka webroot a me /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Hoʻoponopono i kāu config apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

E pani iā Virtualhost me:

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

Hana i kekahi ʻaoʻao hoʻāʻo:

```
sudo nano /var/www/html/test.xo
```

a kākau i kekahi polokalamu hoʻāʻo liʻiliʻi:

```
#!/bin/xo
Server hoʻomākaukau.
Polokalamu hoʻohana: ['webtools.xo'].
>> web := Palapala-Pūnaewele hou.
web hoʻopuka: ['Hello World'].
```

E ʻae iā apache2 e hoʻokō i kāu polokalamu ma o CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Hoʻomaka hou iā apache2:

```
sudo systemctl restart apache2
```

E hele i kāu ʻaoʻao hoʻāʻo ma ka polokalamu kele pūnaewele:

```
http://localhost/test.xo
```

Pono ʻoe e ʻike i kēia:

```
Hello World
```


## Hoʻonohonoho OpenBSD

Hoʻoponopono iā /etc/httpd.conf, a hoʻohui:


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

Inā makemake ʻoe e hoʻohana iā SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

No ka pale ʻana i ka hoʻololi kī mai nā kamepiula quantum,
e koho i ka cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

E hoʻohui i ka binary xo a me nā mods, a me nā mea e pili ai i loko o ka
chroot (e ʻimi me ldd).

## Holo i nā laʻana


No ka holo ʻana i kekahi o nā polokalamu laʻana i loko o ka pūʻolo:

```
./example.sh <name> <Linux/OBSD> [clean]
```

No ka laʻana, no ka holo ʻana i ka laʻana FizzBuzz ma Linux:

```
./example.sh fizzbuzz Linux
```

No ka holo ʻana i ua laʻana like nei ma OpenBSD:

```
./example.sh fizzbuzz OBSD
```

No ka holo ʻana i ka laʻana me kekahi build maʻemaʻe:

```
./example.sh fizzbuzz OBSD clean
```

## Nā hoʻāʻo anakahi

No ka holo ʻana i nā hoʻāʻo anakahi (unit tests):

```
./runtests.sh
```

No ka holo ʻana i ka hoʻāʻo anakahi me ka build ʻole (hoʻāʻo wale nō):

```
./runtests.sh nobuild
```

## Build

No ke kūkulu ʻana mai ke kumu (source) ma Linux:

```
make clean
ISO="en" make
```

Ma OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

No ke kūkulu ʻana i ka plugin server ma Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

No ke kūkulu ʻana i ka plugin server ma OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Aloha honua

Ma hope o ka hoʻoili ʻia ʻana i kāu kamepiula, hiki iā ʻoe ke wehe i ka waihona
a hoʻomaka iā xo me ka hoʻohana ʻana i kēia kauoha:

```
xo
```

No ka holo ʻana i kekahi XOScript, e mālama i ka polokalamu ma ke ʻano he waihona me ka pākuʻina
-xo (koho). Eia hou, e hoʻokomo i ka inoa waihona o kāu polokalamu
ma hope o ke kauoha XOScript:

```
xo myprogram.xo
```

Ke holo ʻoe i kekahi kauoha XOScript me kāu waihona polokalamu ma ke ʻano he
palena (parameter), e heluhelu a hoʻokō ʻo xo i kāu waihona polokalamu.

{{note}}
Hiki nō hoʻi iā ʻoe ke hoʻomaka i kāu polokalamu ma ke kauō ʻana iā ia i ka kiʻi xo.
{{/note}}

{{warning}}
Ma kekahi mau ʻōnaehana, pono ʻoe e ʻae mua iā xo e hoʻouka i nā waihona
dynamic (dynamic libraries).
{{/warning}}

Ma ka moʻomeheu, ʻo ka polokalamu mua ma kekahi ʻōlelo papahana hou
he ʻano aloha i ka honua. Ma XOScript, ua like kekahi polokalamu
**Aloha honua** pēlā me kēia:

@test598

Ke mālama ʻia kēia kikokikona i kekahi waihona, e laʻa me hello.xo, hiki ke hoʻokō ʻia
pēnei: .

xo hello.xo

Hello world


Hiki iā ʻoe ke ʻike i ka hopena o ka polokalamu ma ka puka aniani ʻeleʻele i hōʻike ʻia ma luna.
Ma kēia puke alakaʻi holoʻokoʻa, e hoʻohana ʻia ua ʻano hōʻike like nei e hōʻike ai i
ka hopena.

{{note}}
Kākau ʻia ʻo Huapuka me ka H nui.
Ma ka laulā, hoʻomaka nā mea me ka hua nui
koe wale nō inā hana ʻo ia ma ke ʻano he instance (ʻaʻohe ona method
ponoʻī, ʻikepili wale nō). Ua like kēia me nā loina class a me instance
ma nā ʻōlelo papahana ʻē aʻe.
{{/note}}


## Syntax 

He ʻōlelo papahana *object-oriented* *maʻemaʻe* ʻo XOScript. ʻO ke ʻano o kēia,
manaʻo ʻo xoscript he mea nā mea a pau, a no laila ʻaʻohe
*ʻano ʻikepili* ʻē aʻe. ʻEkolu wale nō hana kumu maʻamau
ma kekahi polokalamu i kākau ʻia ma XOScript: ka *hoʻokau ʻana*, ka *hoʻouna ʻana i nā leka*
a me ka *pane ʻana*. ʻO ka hoʻololi ʻana i nā leka ma waena o nā mea ka ʻāpana nui o
kekahi polokalamu XOScript. Ua hōʻike ʻia nā hana kumu ʻekolu
ma lalo nei:


Hana           | Laʻana
--------------- | --------
hoʻokau          |  \>\> x := 1. 
leka unary  | x pālua?.
leka binary  | 1 + 2.
leka keyword | x mai: 0 lōʻihi: 10.
pane          | <- answer.  


E hāʻawi kēia mokuna iā ʻoe i ka manaʻo laulā o ka ʻōlelo XOScript
a wehewehe i kona mau loina kumu. He ʻōlelo liʻiliʻi ʻo XOScript a ua
kūkulu ʻia ma luna o ʻekolu hana (e nānā i ke kiʻi) e lilo ana i
kokoke ʻeono lula kumu ʻōlelo. ʻO ia wale nō ka mea e pono ai e akamai i ka
ʻōlelo.

Mai hopohopo inā ʻaʻole maopopo koke nā mea iā ʻoe: e ʻimi ʻia nā pōhaku
kūkulu a pau ma ka mokuna aʻe (3) a e haʻi hou ʻia nā lula kumu.
Akā, ʻo kēia mokuna he hoʻolauna laulā wale nō i ka ʻōlelo. E wehewehe pōkole ʻia nā loina
kumu a hōʻike ʻia me kekahi mau laʻana pili. E wehewehe ʻia nā kikoʻī
i nalo ma hope aku.

Hoʻomaka nā manaʻo (comments) ma XOScript me ka hōʻailona \#. No laila, e haʻalele ʻia ka laina
aʻe:

```
# he ʻōlelo wehewehe wale nō kēia
```

## Nā loli

No ka hoʻokau ʻana
i kekahi loli (variable), hoʻohana ʻoe i ka hōʻailona hoʻolaha loli: >>. Hiki i ka inoa o kekahi
loli ke loaʻa nā hōʻailona a pau koe wale nō: <-, :=, nā hakahaka,
nā kiko, nā koma, nā kolona, nā kaha puanaʻī [' '], a me nā kahaapo ().
Eia hou, ʻaʻole hiki i kekahi loli ke nui aʻe ma mua o hoʻokahi laina. E hoʻomanaʻo
ʻaʻole hiki i kekahi loli ke hoʻomaka me kekahi helu a i ʻole kekahi kaha hoʻemi.

Eia kekahi mau laʻana o nā loli kūpono:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['kālā'].
>> +plus := ʻOiaʻiʻo.
>> huaʻōlelo-huna-mea-hoʻohana := ['Hāmau!'].
```

ʻO nā loli kūpono ʻole, no ka laʻana:


```
>> -123 := ['helu ma lalo o ka ʻole'].
>> password of mea-hoʻohana := ['Huna'].
>> password.of:mea-hoʻohana := ['Huna'].
>> ,x := 10.
```

{{note}}
ʻAʻole pono ʻoe e escape i kekahi hua
(me nā kaha puanaʻī, nā kaha puanaʻī pālua, nā palena
kaula) i loko o
kekahi kaula literal inā ʻaʻole ia e hoʻopōhihihi
i ka lexer.
{{/note}}

Ma hope o ka hoʻolaha ʻia ʻana o kekahi loli, hiki ke hoʻohana kūʻokoʻa ʻia. ʻO ke ʻano o kēia,
pono wale e hoʻohana i ka hōʻailona hoʻolaha i ka manawa mua āu e
hoʻohana ai i ka loli (ka hoʻolaha ʻana).

Ma ke ʻano kikoʻī, ʻaʻole hiki iā ʻoe ke hoʻomaka wale e hoʻokau i kekahi waiwai i
kāu loli *(x := 2)*, no ka mea pono ʻoe e hoʻolaha mua i ka loli *(\>\>
x := 2)*. Akā, ke hoʻolaha ʻia, ua ʻae ʻia ʻoe e hoʻololi i kona waiwai
me ka hoʻohana ʻole i ka hōʻailona hoʻolaha*(\>\> x := 2. x := 3.)*.

E hoʻomanaʻo, he mea koi ka hoʻokau ʻana i kekahi waiwai i kekahi loli i ka manawa o ka
hoʻolaha ʻana. ʻAʻole like me nā ʻōlelo papahana ʻē aʻe, ʻaʻole ʻae ʻia ʻoe
e hoʻolaha i kekahi loli me ka waiwai ʻole. He mea nui ka nakinaki maopopo ʻana
i kēlā me kēia loli i kekahi waiwai mua. Eia naʻe, hiki iā ʻoe ke hoʻomaka
i ka loli me ka mea **ʻOle**. Ma kēia hihia, hiki ke manaʻo ʻia ka loli he
nele *(\>\> x := ʻOle.)*. I ka pōkole, ʻaʻole ʻae ʻia ka hoʻolaha ʻana i kekahi
loli me ka waiwai mua ʻole. No laila,

```
>> x.
```

ʻaʻole kūpono a e hāʻawi i kekahi leka hewa.

{{note}}
Hoʻohana ʻo xoscript i ka pā loli (dynamic scoping) no nā loli; no nā
kikoʻī, e nānā i ka mokuna Nā hana.
{{/note}}


## Nā literal

Manaʻo ʻo XOScript he mea nā mea a pau; ʻo ia hoʻi, nā helu a pau, nā kaula
a me nā ʻāpana pāʻālua. ʻO nā helu, e like me 1, 2, 100, -999 a me 1,234, he mau
mea Helu. ʻO nā kikokikona a pau ma waena o nā kaha puanaʻī hoʻokahi he mau mea
Kaula. ʻO nā ʻāpana pāʻālua a pau i hui ʻia ma waena o nā kahaapo ʻōniʻoniʻo {...} he mau
mea Hana-helu.

Literal         | Mea kumu  | Laʻana
--------------- | ------------ | ----------
nā helu         | Helu       | 1,2,3... 
nā kaula       | Kaula       | \['hello'\]
hana        | Hana-helu     | { 1 + 2. }.
                
     
ʻO nā mea e like me nā helu a me nā kaula, loaʻa mau ko lākou kumu i kekahi mea
kumu. No ka laʻana, mai ka mea **Helu** mai nā helu a pau. Mai
**Kaula** mai nā kaula a pau a mai **Hana-helu** mai nā ʻāpana pāʻālua a pau. A
ʻo kēia mau mea a pau, mai **Mea** mai lākou, ʻo ia nō ka
mea kumu o nā mea a pau.


## Nā leka

ʻO ka papahana ʻana ma XOScript, ʻo ia ka
hoʻouna ʻana i nā leka i nā mea. ʻO ke ʻano kākau laulā no ka hoʻouna ʻana i kekahi leka i
kekahi mea, ʻo ia kēia:

```
<object> <message>
```

No ka ʻike ʻana inā he helu pālua ka helu **2**, no ka laʻana, hoʻouna ʻia ka
leka **pālua?** i ka mea **2**:

```
2 pālua?
```

ʻO ka pane, ʻo ia ʻo **ʻOiaʻiʻo** (he mea hou nō). ʻO nā leka i ʻike ʻole ʻia,
haʻalele pinepine ʻia e nā mea; no laila ʻaʻohe hewa e loaʻa. Pane kekahi mau mea (e laʻa me
nā helu a i ʻole nā kaula) i kekahi leka i ʻike ʻole ʻia ma kekahi ʻano i hoʻonohonoho mua ʻia
(ʻoi aku ma kēia kumuhana ma hope).

Hiki i kekahi mea ke loaʻa ʻekolu ʻano leka. 

ʻAno            | Ka nui o nā hoʻopaʻapaʻa
--------------- | -------------------
Unary           | 0      
Binary          | 1     
Keyword         | 1+    


ʻO ka mua, aia nā **leka
unary**, e nānā i ka laʻana ma luna, ʻaʻohe o lākou hoʻopaʻapaʻa (arguments). ʻO ka lua,
aia nā **leka keyword**, he hoʻokahi a ʻoi aku paha o ko lākou hoʻopaʻapaʻa,
no ka laʻana:

```
>> x := Helu mawaena: 1 a: 10.
```

Ma kēia hihia, hoʻouna ʻia ka leka **mawaena:a:** iā **Helu**, ʻo ia
ka mea kumu o nā helu a pau. ʻO ka hopena, he helu kaulele
ma waena o 1 a me 10. ʻO ka hope loa, aia nā **leka binary**, hoʻokahi wale nō
hua a hoʻokahi hoʻopaʻapaʻa:

```
2 + 3
```

Ua like kēia me kekahi huina makemakika, akā he leka ʻē aʻe wale nō ia. Hoʻouna ʻia ka
leka **+** iā **2**, me ka hoʻopaʻapaʻa **3**, a e hoʻihoʻi ia i ka
pane **5**. Hiki ke kākau ʻia nā leka binary me ke kolona ʻole.

Hiki ke hoʻokaulahao ʻia nā leka binary:

```
>> x := 3 + 2 - 1.
```

Ma kēia ʻāpana, hoʻouna mua ʻia **+ 2** i ka mea **Helu** **3**, a
loaʻa ka mea Helu **5**, a ma hope hoʻouna ʻia **-1** i kēia
helu. Pololei ka poʻe heluhelu makaʻala i ka ʻike ʻana i ka ʻokoʻa e hōʻike ʻia ana e
kēia kaʻina e pili ana i ke kaʻina makemakika maʻamau o nā
mea hana. Haʻalele ʻo XOScript i ke kaʻina makemakika no ka
kūlike o kona ʻōnaehana leka. No laila, ʻo ka huina:

```
2 + 3 * 5 = 25
```

ʻaʻole 17.

Ua hoʻolālā ʻia pēlā. Hiki ke hoʻohana ʻia nā kahaapo e hoʻololi i ke kaʻina:

```
2 + (3 * 5) = 17
```

Hoʻihoʻi ka hapa nui o nā mea iā lākou iho ma ke ʻano he hopena no kekahi
leka. He mea kōkua kēia no ka mea paipai ia i ke kamaʻilio hou ʻana me kēia
mea ma ka hoʻouna ʻana i kekahi leka hou:

```
Huapuka kākau:
[' aloha '] ʻoki-hakahaka maʻaka.
```

```
ALOHA
```

Ma ʻaneʻi, hoʻouna ʻia ʻelua leka i ka mea **Kaula**: **ʻoki-hakahaka**, a ma hope
**maʻaka**.

Ma ka ʻāpana aʻe, pono ka hoʻohana ʻana i kekahi koma e hōʻike ai
e hiki mai ana kekahi leka hou. Inā ʻaʻole, e huikau ʻo XOScript.

```
Huapuka kākau: ['Hello!'], laina-hou.
```

ʻO ka mua, hoʻouna ʻia ka leka **kākau:** i ka hōʻailona penikala a ma hope
**laina-hou**. Inā ʻaʻohe koma, manaʻo ʻo XOScript makemake ʻoe e hoʻouna iā
**laina-hou** i ka **kaula** **Hello!**, he hana makehewa.

Penei ke kaʻina hana o nā leka: mai ka hema a i ka ʻākau;
hoʻomaka me nā leka i loko o nā kahaapo, a ma hope nā leka unary. A laila,
nā leka binary a hoʻopau me nā leka keyword. E nānā i ka laʻana
ma lalo nei:

```
Huapuka kākau: 0.5 hoʻokokoke-helu + (2 - 1), laina-hou.
```

Heluhelu mau ʻo XOScript mai ka hema a i ka ʻākau: ʻo ka mua, hoʻouna ʻia ka leka **kākau:**
iā Huapuka a ukali ʻia e ka leka **laina-hou**. I loko o ka
hoʻopaʻapaʻa ponoʻī, heluhelu ʻo XOScript mai ka hema a i ka ʻākau, no laila **0.5 hoʻokokoke-helu**
a laila **+**.

{{note}}
Hoʻohui ka leka laina-hou i kekahi hua laina hou i ke kaula.
Ua hoʻoulu ʻia ka inoa o kēia leka e nā ʻōnaehana telegarapa.
Ma nā leka o nā ʻōnaehana telegarapa,
hoʻohana pinepine ʻia ka huaʻōlelo STOP e kaha ai i ka hopena o kekahi ʻōlelo
(no ka mea ʻaʻole hilinaʻi ʻia a i ʻole he kumukūʻai nui ko nā kaha kiko).
{{/note}}

Eia hou, ʻoi aku ka mua o **hoʻokokoke-helu** ma mua o **+**, no ka mea he
**leka unary** ia. Ma muli o nā kahaapo, helu mua ʻia **2 - 1**,
a ma hope hoʻohui ʻia **1** i ka hopena o **0.5 hoʻokokoke-helu** (1).

ʻO ka hopena o ke kaʻina holoʻokoʻa, ʻo ia ʻo **2**, ʻo ia nō ka pane i kākau ʻia.
Ma hope o ke koma, ukali ka leka laina-hou, e neʻe ana i ka kaha kuhikuhi
i kekahi laina hou. ʻOiaʻiʻo, ʻo ke ala maikaʻi loa e hoʻomaopopo piha ai i ke kaʻina
o nā polokalamu XOScript, ʻo ia ka hoʻomaʻamaʻa ʻana.

He mea pono ke haʻi aku, ma XOScript, ʻaʻole like me nā ʻōlelo papahana
ʻē aʻe he nui, he ʻāpana kumu nā hakahaka o kona syntax. Ma
ke ʻano kikoʻī, no nā leka binary, hiki i nā hakahaka ke hoʻohuikau
iki. E hoʻohana mau i kekahi hakahaka ma hope o kekahi leka binary. ʻAʻole hiki iā ʻoe ke
hoʻopili pololei i kekahi helu i ka leka, no ka laʻana: 

```
3 + 2
```

ʻokoʻa mai 

```
3 +2
```

Ma ka laʻana mua (**3 + 2**), hoʻouna ʻia ka
leka **+** i ka helu **3**, me ka hoʻopaʻapaʻa ʻo ka helu **2**. ʻO ka
hopena, ma kēia hihia, ʻo **5**. Ma ka laʻana ʻelua (**3 +2**),
hoʻouna ʻia ka leka unary **+2** i ka helu **3**. Ma muli o ka
pōʻaiapili, hiki ke loaʻa kekahi hopena ʻokoʻa loa.

## Nā method i loaʻa ʻole

ʻO ka hoʻouna ʻana i kekahi leka i kekahi mea, kāhea ia i ka hana
i hoʻopili ʻia i kēia mea ma lalo o ia inoa leka. Inā hoʻouna ʻoe i kekahi leka
i maopopo ʻole, e haʻalele ka mea e loaʻa ana i kāu leka
a hoʻihoʻi i kekahi kuhikuhi iā ia iho no ke kamaʻilio hou ʻana.
Kapa ʻia kēia ʻo ka hoʻouna leka ahonui (tolerant message passing).

Laʻana:

```
Huapuka kākau: Mea blah, laina-hou.
```

ʻAʻole kēia e hāʻawi i kekahi hewa. E paʻi wale ia i ke kikokikona **Mea**.


## Ke kahe o ka mana

Ma XOScript, ʻaʻole pono nā lula kumu ʻōlelo kaʻawale no nā *loop* a me
nā *if*. ʻO kekahi ʻōlelo if, he leka **ʻoiaʻiʻo:** a i ʻole **wahaheʻe:** maʻalahi wale nō
i kekahi mea **ʻOiaʻiʻo** a i ʻole kekahi mea **Wahaheʻe**:

```
2 pālua? ʻoiaʻiʻo: {
	Huapuka kākau: ['He helu pālua ka ʻelua'], laina-hou.
}.
```
Ma ka laʻana i hala, hoʻouna ʻia ka leka **ʻoiaʻiʻo:** iā **ʻOiaʻiʻo**, (ka
pane i ka nīnau: he helu pālua anei ʻo 2?) Ma ke ʻano he hoʻopaʻapaʻa, hoʻouna pū ʻia kekahi
ʻāpana pāʻālua hou: he mea **Hana-helu**. Kākau kēia hana ma
ka pakuhi he helu pālua maoli ʻo 2.

ʻAʻole pono nō hoʻi nā lula kākau kaʻawale no kekahi *loop*. No ka
hoʻokō ʻana i kekahi ʻāpana pāʻālua ʻekolu manawa, e hoʻouna wale iā **\*** me ka hoʻopaʻapaʻa
**3** i kēlā **Hana-helu**:

@test5

Ma kēia ʻāpana pāʻālua, ʻo **i** ka helu kuhikuhi (index). No laila, i ka manawa mua e hoʻokō ʻia ai ka Hana-helu,
ua like **i** me 0, i ka manawa aʻe e hoʻokō ʻia ai, **i** = 1 a pēlā
aku.

E noʻonoʻo kākou i kekahi laʻana hou. Inā pono e paʻi ʻia kekahi papa hoʻololi
mai *kJ* (kilojoule) a i *kcal* (kilocalorie) ma nā ʻanuʻu o 100,
e nānā ma lalo no ke ʻano kākau pololei:

@test599

Ma ʻaneʻi, hoʻoili ʻia ka helu o ka laina o kēia manawa i ka palena
**:line**. Ma ka hoʻomaka ʻana o kekahi hana, wehewehe ʻia nā palena o ka hana.
Noho nele nā palena i hoʻohana ʻole ʻia (**ʻOle**). Kau mau ʻia nā palena
ma ka hoʻomaka ʻana o ka hana, ma hope koke o ke kahaapo ʻōniʻoniʻo mua,
a ma mua o lākou kekahi kolona.

ʻO ka leka **ʻoiai:**, he hui ʻana ia o kekahi *loop* a me kekahi *kūlana*.
Hiki ke hoʻopili ʻia ʻelua hana me ka leka **ʻoiai:**. E holo mau ka hana e loaʻa ana
a hiki i ka manawa e hāʻawi ai ka hana ma hope o ke kolona i kekahi hopena
maikaʻi ʻole. Laʻana:

@test600

Ma ka ʻāpana pāʻālua i hōʻike ʻia ma luna, hoʻohui ʻia **1** iā **x** ʻoiai
ʻoi aku ka liʻiliʻi o **x** ma mua o **5**. Ke ʻole ʻo ia pēlā, e pane ka hana
ʻelua me **Wahaheʻe**, a no laila, e pau ka hoʻokō ʻana o ka
hana mua. E hoʻomanaʻo, ua wehewehe ʻia **x** ma waho o ka
hana a he loli laulā (global) ia. No ka ʻike hou aku e pili ana i nā lula pā loli,
e nānā i ka mokuna e pili ana i Nā hana.

## Ka hoʻokomo ʻana i loko o nā kaula

Hiki ke hoʻonani hou ʻia ka papa *kJ/kcal*.
ʻOi aku ka maikaʻi inā penei ka papa:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Ke hoʻololi ʻoe i ka hopena makemake ʻia i kekahi template, penei paha kona
ʻano kākau:

```
number1 kJ ➞ number2 kcal
```

ʻO ke ʻano o kēia, ʻo **number1** ka waiwai kJ a ʻo **number2** ka
waiwai kcal. Penei ka hana ʻana o ka hoʻokomo ʻana i loko o nā kaula (string interpolation) ma XOScript. ʻAʻole
pono nā lula kumu ʻōlelo kaʻawale no kēia ma XOScript. E hoʻouna wale
i ka huaʻōlelo e pani ʻia i ke kikokikona me ke kikokikona pani ma ke ʻano he
hoʻopaʻapaʻa:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

ʻO ka hopena:

```
100 kj ➞ 23.9 kcal
```

Hana kēia lula pani no kēlā me kēia leka i wehewehe ʻole ʻia i loaʻa
i kekahi mea **kaula**. ʻO kēlā me kēia leka i ʻike ʻole ʻia e ka mea
**kaula**, e unuhi ʻia pēnei: *e pani i ke kikokikona o ka leka
me ke kikokikona i loko o ka hoʻopaʻapaʻa o ka leka.* Hiki iā ʻoe ke hoʻololi i ka
polokalamu pēnei:


@test601


No ka pale ʻana i ka huikau e pili ana i ka leka hiki a hiki ʻole ke hoʻohana ʻia ma ke ʻano he
pani, ʻoi aku ka maikaʻi e hoʻolauna i kekahi kaha template e like me &lt; &gt;
no nā ʻāpana kikokikona ma ka template e
pono ai ke pani ʻia.

## Nā waiwai hoʻihoʻi

No ka pane ʻana i kekahi leka, hoʻohana ʻia ka pua hoʻihoʻi
(*<-*). Hōʻike ka laʻana aʻe i ke ʻano o ka hana ʻana i kekahi hana
e helu ai i kekahi pākēneka:

@test602

Ma hope o ka wehewehe ʻia ʻana o ka hana a hoʻokau ʻia i ka loli **percentage**,
hoʻouna ʻia ka leka **hoʻopili:a:** me nā hoʻopaʻapaʻa **100** a me **7**.

E hoʻokō kēia i ka hana ma luna o **100** a me **7**, ʻo ia hoʻi, 7% o 100.
Me ka hoʻohana ʻana i ka pua hoʻihoʻi, hoʻihoʻi ʻia ka pane mai ka hana a i
ka polokalamu nui.

## Ka hoʻonui ʻana

ʻOiai he kūpono kēia pāʻālua, he hemahema kona
no ka mea pono e hoʻomanaʻo ʻia ke kaʻina o nā hoʻopaʻapaʻa. No laila, no ke aha lā ʻaʻole e
kākau pēnei: *7 percent of: 100 *? ʻOi aku ka
*maoli* o ia ʻano. No ka hoʻokō ʻana i kēia, pono kākou e hoʻololi i ka mea makua o
**7**, ʻo ia ka mea **Helu**, i hoʻomaopopo ʻo ia i ka
leka **percent of:**. Hiki ke hoʻokō ʻia kēia ma ka hoʻouna ʻana iā **i:hana:** i
ka mea Helu, pēnei:

@test603

No ka mea ʻo ka pākēneka, ma kēia hihia, ʻo ka helu ponoʻī nō, kuhikuhi kākou iā iho,
ka huaʻōlelo kī *iho*. I ka pōkole, ʻo ka hōʻailona iho ke ʻano: *e hoʻouna i kēia
leka iaʻu iho*.

# Nā mea

{{messages}}

Ma waho aʻe o ka hoʻoponopono ʻana a me ka hoʻonui ʻana i nā mea e kū nei, hiki nō hoʻi iā ʻoe ke hana
i nā mea hou ponoʻī ma ka hoʻouna wale ʻana i ka leka **hou**. Inā paha
makemake ʻoe e hana i kekahi mea pila kāki (invoice) e hoʻokō ana i kekahi kaʻina
helu, ma ia hihia, pono mua ʻoe i kekahi mea pila kāki.

Ke ʻike nei ʻoe, mai kekahi mea ʻē aʻe mai kēlā me kēia mea, a ʻo ia hoʻi,
mai ka mea kumu o nā mea a pau i kapa ʻia ʻo Mea mai ka hope loa,
pono e koho ʻia ma luna o kēhea o ia mau mea ʻē aʻe e kūkulu ʻia ai kāu
mea hou. Hoʻoilina kāu mea hou i nā ʻano a pau o ka
mea i kūkulu ʻia ai, ʻo ia hoʻi, ka mea i hoʻouna mua ʻia ai ka leka
**hou**.

Ma kēia laʻana, makemake ʻia kekahi mea kūʻokoʻa, ʻaʻohe
nui o nā ʻano i hoʻoilina ʻia. He koho maʻalahi kēia, no ka mea ma ia
hihia hiki ke kūkulu ʻia ka mea hou ma luna o ka mea kumu ponoʻī, ʻo ia
ʻo **Mea**. Penei ke ʻano kākau o ka ʻōnaehana pila kāki i manaʻo ʻia:

@test604

Mālama ʻia ka helu pila kāki o kēia manawa i loko o ka mea; ʻo ia ke kumu i
kau ʻia ai ka huaʻōlelo kī **ponoʻī** ma mua ona. Kapa ʻia kēia he *waiwai ʻano* (property);
e hiki mai ana nā kikoʻī hou aku.

Makemake kekahi mau ʻoihana e hoʻokomo i ka makahiki i loko o nā helu
pila kāki. Ma kēia hihia, hiki iā ʻoe ke hana i kekahi mea pila kāki hou i kūkulu ʻia ma luna o kekahi
mea pila kāki ma mua, akā hāʻawi ia i kona mea hoʻohana i ka hiki ke
hoʻokomo i kekahi makahiki kikoʻī:

@test605

ʻAʻole pono e kākau hou i ka hoʻokō ʻana no ka leka **helu**,
no ka mea ua hoʻoilina ʻia mai ka **mea pila
kāki** i kākau mua ʻia; no laila, hiki ke hoʻohana hou ʻia ka pāʻālua kahiko. ʻAʻohe o XOScript nā manaʻo
e like me nā class a me nā manaʻo pili ʻē aʻe. ʻO ke ʻano o kēia, hiki i nā mea ke
hoʻoilina wale mai nā mea ʻē aʻe, i kapa ʻia hoʻi ʻo ka *hoʻoilina
prototype*.

ʻĀnō, e hoʻi kākou i nā waiwai ʻano. Hiki ke hoʻokokoke ʻia nā waiwai ʻano o kekahi mea
mai *loko mai o ka moʻokūʻauhau o ka mea* wale nō, no laila ʻaʻole hiki i nā mea ʻē aʻe ke ʻike
i kēia mau waiwai ʻano.

ʻAʻole like me nā ʻōlelo papahana ʻē aʻe, ʻike ʻia nā waiwai ʻano a pau o nā mea
e ka mea nāna i hana i ka waiwai ʻano a me nā mea i lawe ʻia mai ona wale nō. 

ʻO kekahi ʻenehana maʻamau, ʻo ia ka hoʻohana ʻana i kekahi mea ma ke ʻano he *palapala kiʻi*,
e like me nā pila kāki i kūkākūkā ʻia ma mua.
ʻO kekahi laʻana maikaʻi hou, ʻo ia ʻo **Point**. E manaʻo kākou e hana ʻoe i kekahi
polokalamu kamepiula e helu ana me ka hoʻohana ʻana i nā kiko ma kekahi palapala ʻāina. Hiki
iā ʻoe ke hana i ka mea **Point** me nā waiwai ʻano o kekahi
x-coordinate a me kekahi y-coordinate, e hoʻolako ʻia i ke
ao o waho ma o nā leka:

@test606

Hoʻohālikelike ka leka **=** i nā kiko ʻelua me ka hoʻohana ʻana i ka leka **a:**. ʻO ka
hoʻohālikelike mua, loaʻa he **ʻOiaʻiʻo** a i ʻole he **Wahaheʻe**. He mau mea boolean
kēia. Ke hoʻouna ʻoe i ka leka **a:** i kekahi mea ʻOiaʻiʻo, a ʻo ka
mea hoʻopaʻapaʻa ma hope o ke kolona he **ʻOiaʻiʻo** nō, a laila e
loaʻa iā ʻoe ka pane **ʻOiaʻiʻo** hou. Inā he **Wahaheʻe** kekahi o lāua, e
loaʻa iā ʻoe ka pane **Wahaheʻe**. E hoʻomanaʻo, ʻaʻole hiki i kekahi kiko ke heluhelu i nā koina o
kekahi kiko ʻē aʻe. Pono e hoʻouna i kekahi leka i ke kiko ʻē aʻe e noi ai
no kēia ʻikepili: **x-coordinate** a me **y-coordinate**. No ka mea, e like me ka mea i
wehewehe ʻia ma mua, hiki ke kiʻi ʻia nā waiwai ʻano mai loko mai wale nō o
ka ʻohana mea ponoʻī. 

E hoʻomanaʻo, hoʻohana ʻia ka leka **=** ma ʻaneʻi e hoʻokō ai i ka hoʻohālikelike
kiko. Hiki nō ke hoʻohana ʻia kekahi leka ʻē aʻe, e like me:
**is:** a i ʻole **equal:**, akā, ua kūpono ka hoʻohana hou ʻana i ka hua **=**
ma kēia hihia.

## Ka hoʻoilina

Hiki iā ʻoe ke hoʻohana hou i ka pāʻālua i kākau mua ʻia e hana ai i kekahi moʻokūʻauhau
o nā mea. No ka laʻana:

```
>> Holoholona := Mea hou.
>> ʻĪlio := Holoholona hou.
>> Poodle := ʻĪlio hou.
```

Ma kēia hihia, hoʻoilina ʻo **Dog** i nā ʻano hana a pau a me nā waiwai ʻano
o **Animal** a, ʻo ia hoʻi, hoʻoilina ka mea **Animal** i nā ʻano hana a pau o
**Mea**, ka mea kumu o nā mea a pau.


## Ka hoʻopani ʻana


Ma ka laʻana aʻe, hana ʻia kekahi ʻano papa hou:
**Combination**, kahi e hōʻoia ʻia ai he kū hoʻokahi kēlā me kēia lālā. Hoʻohana hou ʻia nā
hana o ka papa ma o ka hoʻoilina:

@test607

E nānā i ka haʻalele ʻia ʻana o ka **red** ʻelua mai ka papa.

I kekahi manawa, pono paha e hoʻopani i kekahi ʻano hana o kekahi mea.
No ka laʻana, ke hoʻohui ʻana i nā helu a pono e noʻonoʻo ʻia nā anakahi ana.
Ma ka laʻana aʻe, hana ʻia ka mea **Size**. Hoʻihoʻi kēia mea i kekahi helu, a i ka wā o ka
hoʻohui ʻana, noʻonoʻo ʻo ia i ka anakahi o ka helu e hoʻohui ʻia ana. Nānā ka mea **Helu**
inā he *inihi* a i ʻole he *kapuaʻi*. Ua like paha ka pāʻālua
me kēia:

@test608

## Ke kāhea iā ia iho

Ma ka laʻana i hala, hoʻopani ʻia ka **hōʻailona** hoʻohui. E hoʻomanaʻo,
pono nō e hana ʻia ka hoʻohui hope loa, a ʻo ia hoʻi,
hana ʻia ma ka laina aʻe:

```
>> ka-pane := iho + (helu x helu-hoʻonui).
```

ʻĀnō, pehea e hoʻomaopopo ai ʻo XOScript e kuhikuhi ana kēia **hōʻailona** hoʻohui i
ka loiloi kumu o ka hoʻohui ʻana?** No ka laʻana, ʻo kekahi unuhi ʻē aʻe,
e hoʻouna pinepine ʻo XOScript i ua leka like nei i ua
mea like nei, a e lilo ia i **loop pau ʻole**. Maopopo,
ʻaʻole ʻo ia ka manaʻo. I ka manawa e hoʻouna ai ʻoe i kekahi leka i kekahi mea,
e hoʻokō ana i ua pāʻālua like loa nei, e ʻike ʻo XOScript,
ma kēia hihia, ʻo ka leka ma lalo i hoʻopani ʻia ka mea i manaʻo ʻia. No laila, e
pale ʻia kāu polokalamu mai kēia ʻano loop pau ʻole. Akā naʻe, inā ʻo kāu pahuhopu maoli ka holo ʻana i ua hana like nei mai ka
hana o kēia manawa, pono e hoʻouna mua i ka leka
**kāhea-iā-ia-iho**. Ma kēia hihia, ʻo ka hopena he loop pau
ʻole. Akā, aia nā hoʻohana pono no nā hana kāhea iā ia iho, no
ka laʻana, inā makemake ʻoe e helu i ka factorial o kekahi
helu. Ma ia hihia, e hoʻohui wale i ka leka **factorial** iā
Helu:

@test609

Koi kēia i ke kāhea iā ia iho. ʻOiaʻiʻo, ʻo ka hana i hoʻopili ʻia i ka
leka **factorial**, pono e hoʻokō hou ʻia i loko o ia hana.
No laila, pono e kāhea i ka hana factorial mai loko mai o ka
hana factorial ponoʻī. Ma ke ʻano he lula, e pale ʻo XOScript i kēia hana,
no ka pilikia o ka hāʻule ʻana i kekahi loop pau ʻole. No kēia kumu,
he mea nui ke kau i ka huaʻōlelo **kāhea-iā-ia-iho** ma mua o ka leka. Hana ʻia
kēia i ʻike ai ʻo XOScript ʻo kāu manaʻo
ka hoʻokō ʻana i ua hana like nei, a ʻaʻole ʻoe i hana hewa.

## Nā mea like me ka class

ʻOiai ʻaʻole hāʻawi ʻo xoscript i nā class, he mea maʻalahi loa ka hoʻohālike ʻana i ke ʻano
o ka class. E hoʻopani wale i ka leka hou.

```
>> Holoholona := Mea hou.
Holoholona i: ['hou'] hana: {
	<- iho hou hoʻomākaukau.
}.

Holoholona i: ['hoʻomākaukau'] hana: {
	ponoʻī leo := ['?'].
	ponoʻī wāwae  := 4.
}.
```

Ma ka ʻāpana pāʻālua ma luna, hana kākou i kekahi mea i kapa ʻia ʻo Animal.
He *palapala kiʻi* kēia mea no nā ʻano holoholona a pau
e like me nā ʻīlio a me nā pōpoki. Kākau ʻia ka mea makua Animal
me ka A nui e hōʻike ai he mea like me ka class kēia.
A laila, hoʻopani kākou i ka leka hou ma ke kākau ʻana i ko kākou method hou ponoʻī.
Ma kēia hihia, hoʻouna ia i kekahi leka hou iā iho, a ukali ʻia e ka leka
hoʻomākaukau. No ka mea pale ʻo xoscript i ke kāhea iā ia iho ma ke ʻano maʻamau, ʻaʻole kēia e
hoʻoulu i kekahi loop pau ʻole. Ma kahi o ia, e hoʻouna ia i ka leka hou i ka mea
makua (Mea) a loaʻa kekahi instance hou o Animal. No laila, hana kākou
i kekahi mea hou, i kūkulu ʻia ma luna o ka mea like a kākou i hana ai i ko kākou method hou.
He kūpono loa kēia. ʻĀnō, hoʻouna pū kākou i ka leka hoʻomākaukau; hōʻoia kēia
he mau waiwai maʻamau ko ka mea Animal no kona mau waiwai ʻano. Ma ke ʻano maʻamau,
ʻehā wāwae o kekahi holoholona a ʻaʻole ʻike ʻia ke kani (no laila ke kaha nīnau).
No ka hana ʻana i kekahi instance hou o ko kākou Animal, hiki iā kākou ke ʻōlelo wale:

```
>> a := Holoholona hou.
```

ʻĀnō, loaʻa iā kākou kekahi instance hou o Animal me ʻehā wāwae, kani i ʻike ʻole ʻia a me
kekahi method hoʻomākaukau. E like me nā ʻōlelo OOP ʻē aʻe, hiki nō iā kākou ke
hoʻonui i ko kākou Animal:

```
>> ʻĪlio := Holoholona hou.
ʻĪlio i: ['hoʻomākaukau'] hana: {
	iho hoʻomākaukau.
	ponoʻī leo := ['hae'].
}.
```

Hiki iā kākou ke hoʻāʻo maʻalahi i kēia ma ka hoʻohui ʻana i kekahi method kaula:

```
Holoholona i: ['kaula'] hana: {
	<- ponoʻī wāwae kaula + ponoʻī leo.
}.
```

E hoʻohui kākou i nā mea a pau:

@test13


ʻO ka hana ʻana i kekahi mea i hoʻonohonoho ʻia i kekahi kūlana mua, he pilikia
maʻamau ia. Inā paha pono e hana ʻia kekahi mea **Rectangle**,
e helu ai i ke anapuni a me ka ʻili. ʻO kekahi ʻano kākau hiki:


```
>> Huinahā-Lōʻihi := Mea hou.

Huinahā-Lōʻihi i: ['ʻili-laulā'] hana: {
	<- ponoʻī lōʻihi * ponoʻī laulā.
}.
```

Maopopo, he koina mua ka hoʻonohonoho ʻana i ka lōʻihi a me ka laulā. No ia
kumu, hiki ke hoʻohui ʻia nā leka **lōʻihi:** a me **width:**:


```
Huinahā-Lōʻihi i: ['length:'] hana: { :lōʻihi
	ponoʻī lōʻihi := lōʻihi.
}.

Huinahā-Lōʻihi i: ['width:'] hana: { :laulā
	ponoʻī laulā := laulā.
}.

```

Hiki ke hoʻohana ʻia kēia huinahā lōʻihi pēnei:


```
>> huinahā-lōʻihi := Huinahā-Lōʻihi hou length: 2, width: 3.
Huapuka kākau: huinahā-lōʻihi ʻili-laulā.
```

Akā naʻe, inā poina nā hoʻonohonoho mua o ka lōʻihi a me ka laulā,
e loaʻa kekahi leka hewa:

```
>> huinahā-lōʻihi := Huinahā-Lōʻihi hou.
Huapuka kākau: huinahā-lōʻihi ʻili-laulā.
```

e hoʻopuka i kēia hewa:

```
ʻAʻole ʻike ka kī:lōʻihi
```

No ka pale ʻana i kēia, ʻoi aku ka maikaʻi inā he lōʻihi a me ka laulā mua mau ko kekahi huinahā lōʻihi,
no ka laʻana 0. No laila, ma kēia
hihia, pono e **hoʻopani** i ka leka **hou**.

@test610

Inā hoʻopani kākou i ka leka hou, ke hoʻohālike nei kākou i kekahi **class**.

Ua piha ke ao o XOScript i nā mea like ʻole, i loaʻa
i kāu polokalamu mai ka hoʻomaka ʻana. Ma nā mokuna aʻe,
e kūkākūkā ʻia kēia mau mea kumu a pau.

## Nā kiʻi paʻa

Hiki iā ʻoe ke mālama i kekahi mea (me kona kūlana o kēia manawa) i ka disk me:

```
kaʻu-mea save-as: ['saved.bin'].
```

No ka hoʻouka hou ʻana i ka mea mai ka disk:

```
>> kaʻu-mea := Mea load-from: ['saved.bin'].
```

Hiki ke hoʻohana ʻia nā kiʻi paʻa (snapshots) e mālama ai i kekahi kūlana a i ʻole e hoʻomaikaʻi ai i ka wikiwiki.
ʻO ka hoʻouka ʻana i kekahi kiʻi paʻa, pale ia i ka lexing, ka parsing a me ka hoʻonohonoho ʻana i ka polokalamu.
Eia hou, ma ka wā e hiki mai ana, hiki ke hoʻolauna ʻia nā pōmaikaʻi wikiwiki hou aku
me nā kiʻi paʻa, e like me ka hoʻomaikaʻi ʻana i kekahi mau lauana a i ʻole ka ʻike ʻana a me ka
hoʻomaikaʻi ʻana i nā ala wela (hot paths).

{{warning}}
He hiʻona hoʻokolohua nā kiʻi paʻa; mai hoʻohana iā ia ma ka hana maoli (production).
No ka hoʻāla ʻana i nā hiʻona hoʻokolohua, e compile me -D EXPERIMENTS.
{{/warning}}


@test712

# Ka mea ʻOle

{{messages}}

Hōʻike ka mea ʻOle
i ka nele, a ʻoi aku ka pololei, i ka nele o ka ʻike. I kekahi
manawa, e loaʻa iā ʻoe kēia mea ma ke ʻano he pane i kekahi leka, inā
ʻo ka hopena he **mea ʻole**. ʻO ka nīnau nui loa
hiki iā ʻoe ke nīnau i ka mea **ʻOle**, ʻo ia: **ʻOle?**. ʻO ka
pane, ʻo ia mau nō ʻo **ʻOiaʻiʻo**.

```
Huapuka kākau: ʻOle ʻOle?.
```

hopena:

```
ʻOiaʻiʻo
```

ʻO kēlā me kēia mea ʻē aʻe ma waho o **ʻOle** e pane me **Wahaheʻe**. Ua like paha ka
ʻāpana pāʻālua ma luna me he mea akeakamai lā, akā he mau hoʻohana kūpono loa ko ka mea **ʻOle**.
No ka laʻana, e loaʻa iā ʻoe ka mea ʻOle ma ke ʻano he pane inā noi ʻoe i kekahi
lālā papa i loaʻa ʻole. Hiki nō hoʻi iā ʻoe ke hoʻohana i ka mea ʻOle
inā makemake ʻoe e hoʻolaha i kekahi loli, akā ʻaʻole makemake e hāʻawi i kekahi waiwai
i kēia manawa. Ma kahi o ia, **hoʻokau** wale ʻoe i ka waiwai kūikawā **ʻOle**. Ma
XOScript, ʻaʻole ʻae ʻia ka hoʻolaha ʻana i kekahi loli me ka waiwai ʻole, e like me:


```
>> waiwai.
```

Ma kahi o ia, pono ʻoe e kākau i kēia:

```
>> waiwai := ʻOle.
```

@api_None_base

# Nā Boolean

{{messages}}

ʻAʻole like me ka hapa nui o nā ʻōlelo papahana kaulana i ka manawa o ke kākau ʻana,
hoʻokahi wale nō mea ʻOiaʻiʻo a hoʻokahi wale nō mea Wahaheʻe
ma XOScript. No ka hoʻomaopopo ʻana, i kēlā me kēia manawa āu e kākau ai iā **ʻOiaʻiʻo**, ʻaʻole ia he
mea hou i hana ʻia. Ma kahi o ia, hoʻohana mau ʻoe i kekahi kuhikuhi. ʻO
ke ʻano o kēia, ke kākau ʻoe i kēia:

\>\> x := ʻOiaʻiʻo.

Kuhikuhi ʻo **x** i ka mea **ʻOiaʻiʻo**. Nānā nō hoʻi ka pāʻālua kūlana a me nā loop
i kēia kuhikuhi. Ma XOScript, ʻaʻole paʻa ke ʻano o **ʻOiaʻiʻo** a me **Wahaheʻe**.
ʻOiaʻiʻo, haʻalulu nui kekahi polokalamu XOScript i kekahi
ʻōlelo e like me kēia:

ʻOiaʻiʻo := Wahaheʻe.

ʻAʻole i wehewehe ʻia ka hopena o ia mau hana, akā he hana kūpono nō
ia a no laila ua ʻae ʻia ma ke ʻano kūhelu. Eia hou, aia kekahi mea Boolean,
ʻo ia ka mea kumu o **ʻOiaʻiʻo** a me **Wahaheʻe**, no ka mea ua lawe ʻia
lāua ʻelua mai ka mea kumu. Akā naʻe, ʻaʻohe hoʻohana kūpono o ka mea Boolean
ponoʻī.

## Nā pahele

E makaʻala i ka hoʻohana ʻana iā **a:** a me **a-i-ʻole:**

```
Huapuka kākau: (Wahaheʻe or: ʻOiaʻiʻo or: ʻOiaʻiʻo), laina-hou.
Huapuka kākau: (Wahaheʻe a-i-ʻole: ʻOiaʻiʻo, a-i-ʻole: ʻOiaʻiʻo), laina-hou.
```

Loaʻa

```
Wahaheʻe
ʻOiaʻiʻo
```
no ka mea hoʻokahi wale nō hoʻopaʻapaʻa o ka leka **a-i-ʻole:**. Hoʻouna ka leka mua
iā **a-i-ʻole:a-i-ʻole:** iā Wahaheʻe, ʻaʻole ia i loaʻa, no laila haʻalele ka mea i
ka leka a hoʻihoʻi iā ia iho (Wahaheʻe). Ma kekahi ʻaoʻao, ʻo ka laina ʻelua
hoʻouna iā **a-i-ʻole:** a ukali ʻia e kekahi **a-i-ʻole:** hou (me ka hoʻohana ʻana i kekahi hōʻailona kaulahao, ʻo ia hoʻi he koma: ,).


@api_Boolean_base

# Nā helu

{{messages}}

I kēlā me kēia manawa āu e kākau ai i kekahi helu, no ka laʻana 9, -10, a i ʻole 3,12, ma hope o ka
pale, e hoʻololi ʻo XOScript i kēia mau helu i kekahi mea **Helu**. Hiki
iā ʻoe ke hoʻouna i nā leka i kēia mea Helu, a i ʻole hiki iā ʻoe ke hoʻokau i ka helu
i kekahi loli a hoʻouna i nā leka ma hope:

```
10 pālua?

>> ʻumi-kālā := 10.
ʻumi-kālā pālua?

```

Kūpono nā ʻano kākau ʻelua. Pane ka mea Helu i nā leka
aʻe...

Maopopo wale ka hapa nui o kēia mau leka a hiki iā ʻoe ke hana i nā
hana makemakika a i ʻole nā hoʻohālikelike.

{{note}}
E hoʻomanaʻo, hiki iā ʻoe ke hoʻohana iā ≤ ≥ ≠ × a me ÷ ma kahi o ko lākou mau like ASCII.
He mea makemake pilikino kēia.
{{/note}}

ʻO ka ʻokoʻa ma waena o nā leka makemakika binary (+) a me
ko lākou mau ʻano keyword (hoʻohui-helu:), ʻo ia hoʻihoʻi ka mua i
kekahi helu hou, ʻo ia ka hopena o ka hana, akā me ka
lua, hoʻololi ʻia ka mea ponoʻī. Ua hōʻike ʻia kēia ma ka
laʻana aʻe:

@test597

Ma ka laʻana ma luna, b = 4 a a = 3. Me **hoʻohui-helu: 2**, hoʻonui ʻia ka waiwai
o a ma 2, akā hana ʻo **+ 3** i kekahi helu hou e
like me a + 3. Pēlā nō me nā hana makemakika ʻē aʻe, e laʻa me
ka hoʻonui ʻana. Ma ka hoʻohana ʻana i ka hōʻailona hoʻonui, e loaʻa iā ʻoe kekahi
mea hou ma ke ʻano he pane. Inā hoʻohana ʻoe i ka leka **hoʻonui-me:**,
e hoʻonui ʻoe i ka helu ponoʻī.

Me ka leka **mawaena:a:**, no ka laʻana ma: **Helu
mawaena: X a: Y**, e loaʻa iā ʻoe kekahi helu ma waena o X a me Y. Ma kēia
ʻano, hiki ke hoʻopuka ʻia kekahi helu kaulele:

```
>> a := Helu mawaena: 1 a: 10.
Huapuka kākau: a, laina-hou.
```

Mai ka mana 1.4, ua palekana ma ke ʻano cryptographic ka mīkini hoʻopuka helu kaulele i kūkulu ʻia i loko o xoscript,
e like me ko mākou ʻike maikaʻi loa.

Hiki iā ʻoe ke hoʻopili i kekahi **anakahi-helu** i kekahi helu, no ka laʻana, **6
apples**. ʻO kēlā me kēia leka i ʻike ʻole ʻia e kekahi
helu, e manaʻo ʻia he anakahi-helu. Hiki iā ʻoe ke kiʻi i ka anakahi-helu o
kekahi helu ma o ka leka anakahi-helu:

ʻO kekahi anakahi-helu, he mea Kikokikona ia i mālama ʻia me ka mea
Helu. Paʻi ʻia nō hoʻi ka anakahi-helu ma hope o ka helu ma kekahi
hana **kākau:**. Hiki ke hoʻohana ʻia nā anakahi-helu e hoʻohui ai i nā huina
ma nā kālā like ʻole, no ka laʻana. Ke hoʻohui ʻana i nā huina, hiki iā ʻoe ke noi
i nā anakahi-helu. Hōʻike ka laʻana polokalamu aʻe i kēia
loina ma ka hoʻohana ʻana i kekahi mīkini helu kālā mōʻaukala (no ka mea noho paʻa
ka uku hoʻololi!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Nā kaula

{{messages}}

I kēlā me kēia manawa e kau ʻia ai kekahi kikokikona ma waena o **nā poloka a me nā kaha puanaʻī** ['...'] ,
e hana ʻo XOScript i kekahi mea kaula hou nāu. Akā naʻe, e
hōʻoia i ka hoʻohana ʻana i nā kaha puanaʻī pololei. ʻOkoʻa ke kaha puanaʻī ma ka
hoʻomaka ʻana o ke kikokikona mai ka mea ma ka hopena (hiki ai iā ʻoe
ke hoʻohana i ke kaha puanaʻī hoʻokahi me ka pono ʻole e escape iā ia).

## UTF8

Loaʻa pinepine i nā kaula ma xoscript ke kikokikona i hoʻopāʻālua ʻia ma utf8. ʻOiai
hiki ma ka ʻenehana ke loaʻa ka maʻiʻo binary a i ʻole ka maʻiʻo utf8 ʻole i loko o
kekahi kaula, paipai ʻia ka hoʻohana ʻana i nā blob no ia mea. Hoʻolako ʻia nā blob
e ka plugin server (e nānā i ka mokuna ffi).
Ma ka laulā, hoʻolako ʻia nā blob/ffi
ma ke kumu plugin/paepae, no ka mea pili lākou i ka paepae
a me ka hoʻolālā (ffi/blobs). Hoʻāʻo ke kumu o ka ʻōlelo scripting e
noho kūʻokoʻa mai ka paepae e like me ka hiki.

## Ka hoʻololi ʻano

Hiki iā ʻoe ke hana i kekahi kope o kēlā me kēia mea
me kekahi ʻano ʻokoʻa ma ka hoʻohana ʻana i nā leka aʻe:

Leka | Hopena
------- | ------
helu  | Hoʻololi i kekahi helu
kaula  | Hoʻololi i kekahi kaula
boolean    | Hoʻololi i kekahi boolean
  
**Hoʻopili** ʻia nā lula aʻe:

leka  | ʻOle      | Boolean               | Helu                | Kikokikona      | ʻĒ aʻe              
-------- | --------- | --------           | --------              | --------  | --------
boolean     | Wahaheʻe     | n/a                | 0→Wahaheʻe ʻē aʻe→ʻOiaʻiʻo     | ʻOiaʻiʻo      | ʻOiaʻiʻo ka hapa nui
helu   | 0         | Wahaheʻe→0 ʻOiaʻiʻo→1 | n/a                       | ['n']→n | 1 ka hapa nui
kaula   | ['ʻOle']  | ['Wahaheʻe']/['ʻOiaʻiʻo'] | ['n']                 | n/a       | Ma muli o ka mea

## Ke kope ʻana

Hāʻawi mau ʻia nā waiwai ma XOScript **ma ke kuhikuhi**. Ma nā ʻōlelo ʻē aʻe,
pili ia i ke ʻano o ka waiwai; ma XOScript hoʻokahi wale nō ala,
ma ke kuhikuhi. ʻAʻole loa e hana ʻo XOScript i kekahi kope o kekahi waiwai. No ke kope ʻana i kekahi mea,
pono ʻoe e hoʻouna i ka leka **kope**. 

@test611

Ma ʻaneʻi, ua manaʻo paha ʻoe ʻo Dolly ka hopena, ma kahi
o Donny. Akā ʻaʻole pēlā, no ka mea kuhikuhi nā inoa ʻelua i ka
mea hoʻokahi. Ke hana ʻana me kekahi loop, loaʻa kekahi mea like:

@test612

ʻOiaʻiʻo, hoʻohana **mau** ʻo XOScript i nā kuhikuhi, no laila ma **:quantity**
hōʻike pū ka loop i hōʻike ʻia ma luna i ke kuhikuhi i ka lālā
o ka papa.

No ke kope ʻana i kekahi mea, pono ʻoe e hōʻike i kēia hana
**maopopo**:

@test613

Ma ka hoʻouna ʻana i ka leka unary **kope** i kekahi kaula, hoʻihoʻi ka mea
i kekahi kope o ua mea kaula like nei. Hiki ke kope ʻia nā mea Helu,
nā mea boolean, nā papa a me nā puke-wehewehe ma ke ʻano like.

Hiki nō hoʻi iā ʻoe ke wehewehe i kāu hoʻokō kope ponoʻī; he mea pono loa
kēia inā hana ʻoe i kāu mau mea ponoʻī. Hana ka hoʻokō maʻamau
o ke kope no kekahi papa i kekahi kope pāpaʻu; hana ia i kekahi
papa hou me nā lālā like.

@test614

Ma kēia hihia, hoʻohui ʻia ʻo 4 i ke kope wale nō.
Akā naʻe, no ka mea he pāpaʻu ke kope, like nā mea i loko o nā papa ʻelua.

@test615

No laila, inā pākuʻi kākou iā 2 i kēlā me kēia inoa ma ke kope, loli pū ka
papa kumu.

No ka hoʻoponopono ʻana i kēia, pono kākou e hana i kekahi **kope hohonu**. Hiki ke haku ʻia kekahi hana kope pēlā
no kekahi papa pēnei:

@test616

Eia hou, e nānā i ka leka kāhea-iā-ia-iho; pono e hoʻouna ʻia kēia leka
ma mua o ka leka kope.

He mea nui ke hoʻomanaʻo, ʻoiai ua like pinepine ke ʻano o ke kope o kekahi mea
me ka mea kumu, ʻaʻole loa ia e like maoli.
Wehewehe ka mea kumu i kekahi leka **equal:**,
hiki ke hoʻohana ʻia e hoʻohālikelike i ka ʻike pilikino o nā mea. E nānā i ka
laʻana aʻe:

@test617

## Ka hoʻololi kū ʻole

Hoʻohana ʻo XOScript i ka **hoʻololi kū ʻole** (implicit conversion) e hoʻololi ai i nā mea. No ka paʻi ʻana i kekahi
papa ma ka pale, e hoʻouna ʻo XOScript, no ka laʻana, i ka leka
*kaula* i loko i ka papa. He mea kōkua loa kēia, inā
makemake ʻoe e paʻi i kekahi papa ma ke ʻano he papa i hoʻokaʻawale ʻia me nā koma. Hiki ke
kākau hou ʻia ka leka *kaula*: 

@test620

@api_String_base
@api_Format_base


## Nā kaula server

Hoʻohui ʻia nā hiʻona Kaula aʻe e ka
plugin Server.

@api_String_server

# Nā hana

{{messages}}

Hiki iā ʻoe ke hōʻuluʻulu i ka pāʻālua ma waena o { a me }, a lilo ia i kekahi hana.
Ma xoscript, hoʻohana pū kākou i ka huaʻōlelo task i kekahi manawa a i ʻole
poloka pāʻālua wale nō.

Hiki iā ʻoe ke holo i kekahi hana ma ka hoʻouna ʻana i ka leka *hoʻomaka*.


```
{ Huapuka kākau: 123, laina-hou. } hoʻomaka.
```

Inā lawe kāu hana i nā hoʻopaʻapaʻa, e hoʻohana iā **hoʻopili:**.

```
{ :a Huapuka kākau: a, laina-hou. } hoʻopili: a.
```

E nānā pū i nā laʻana ma lalo nei.
Ma muli o ka hoʻolālā maʻalahi, hoʻokahi wale nō kiko hoʻihoʻi
o kekahi hana. No ka pale ʻana i ke kaumaha a i ʻole ka hoʻopūnana nui loa no nā
kūlana, hiki iā ʻoe ke hoʻohana i kekahi kaʻina-hana (ua like ia me ka hoʻohana ʻana i ka
hōʻailona hoʻonui me ka hoʻopaʻapaʻa 1):

```
{
  (a = 1) ʻoiaʻiʻo: { x := 1. }, hoʻōki.
  (a = 2) ʻoiaʻiʻo: { x := 2. }, hoʻōki.
} kaʻina-hana.
```

Ma kēia ʻano, ʻaʻole e loiloi ʻia (a = 2) inā a = 1.
Eia hou, ʻaʻole pono ʻoe i nā leka ʻoiaʻiʻo i hoʻopūnana ʻia ma kēia ʻano.
I kēlā me kēia manawa āu e ʻike ai iā ʻoe iho e hoʻopūnana ana i nā kūlana, e noʻonoʻo
i ka leka kaʻina-hana. Ua maʻalahi paha kāu pāʻālua
ke heluhelu.


Eia kekahi pahele nui:

```
{
	Wahaheʻe wahaheʻe: {
		Huapuka kākau: ['Hoʻopau i ka loop.'].
	}, hoʻōki.
	
	Huapuka kākau: ['Mai hōʻike mai iaʻu.'].

} kaʻina-hana.

```

Ma kēia hihia, e hōʻike ʻia ke kikokikona 'Dont show me'.
No ka mea hoʻouna ʻia ʻo **hoʻōki** iā Wahaheʻe. Inā makemake ʻoe e hoʻokō i
kekahi hoʻōki, pono e hoʻouna ʻia ma ke ʻano he leka iā **ʻOiaʻiʻo**.
 

```
{
	Wahaheʻe ʻaʻole-naʻe ʻoiaʻiʻo: {
		Huapuka kākau: ['Hoʻopau i ka loop.'].
	}, hoʻōki.
	
	Huapuka kākau: ['Mai hōʻike mai iaʻu.'].

} kaʻina-hana.

```

E hana e like me ka mea i manaʻo ʻia.

## Nā exception

Hiki ke mālama ʻia nā exception pēnei:

```
{ Kuleana 1 } hopu: { Kuleana 2 }, hoʻomaka.
```

Hiki nō hoʻi iā ʻoe ke hoʻoulu me ka manaʻo i kekahi hewa ma kāu polokalamu; a
ma ka hana ʻana pēlā, e hoʻāla i ka poloka mālama. Hana ʻia kēia ma ka hoʻouna ʻana i ka
leka **kuhi-hewa:** i ka hana o kēia manawa e like me ka mea i hōʻike ʻia ma ke
kiʻi aʻe:

```
{
kēia-hana kuhi-hewa: ['Auē nō!'].
} hopu: { :hewa-iki
Huapuka kākau: hewa-iki.
}, hoʻomaka.
```

## Ka hoʻokomo ʻana i nā waiwai

Hāʻawi ʻo XOScript i nā hana i ke koho e hoʻokomo i nā waiwai. ʻĀnō, e nānā
i ka hana ma lalo nei:

```
>> hoʻouna-ʻana := {
	Nūpepa iā: ponoʻī recipient.
}.
hoʻouna-ʻana kau: ['recipient']
waiwai: ['info@recipient.org'].
hoʻouna-ʻana hoʻomaka.
```


Hōʻike kēia kiʻi i kekahi hana noʻonoʻo, e hoʻouna ana i kekahi nūhou
i kekahi helu wahi leka uila a i ʻole **recipient**. Hiki ke hoʻokomo ʻia kēia mea loaʻa
i loko o ka hana, mai waho a ma mua o ka hoʻomaka ʻia ʻana o ka hana, ma ka hoʻouna ʻana i ka
leka **kau:waiwai:** i ka hana. Ma ka hana ʻana pēlā, hoʻonohonoho mua ʻia ka waiwai o
**recipient** i loko o ka hana. Hiki nō hoʻi ke hoʻololi ʻia kēia waiwai
a hiki ke holo hou ʻia ka hana. He ala kōkua kēia ke hoʻohana ʻana i nā
mea Task.

## Nā hana nele

ʻAʻole ʻae ʻia nā hana nele. Ma ke kumumanaʻo, penei ke ʻano o kekahi hana nele:
**{}**, akā manaʻo ʻo XOScript he hewa ʻōlelo kēia. Inā
makemake ʻoe e hoʻolaha i kekahi hana nele, hiki iā ʻoe ke hoʻohana i ka mea ʻOle:

```
>> kuleana := ʻOle.
```

ʻOiai ʻaʻole kēia he hana maoli, akā he mea ʻOle, hiki nō ke hoʻouna ʻia
kekahi leka hoʻomaka:

```
>> ka-pane := kuleana hoʻomaka.
```

ʻOiaʻiʻo, ua like kēia me:

```
>> ka-pane := ʻOle hoʻomaka.
```

No ka mea ʻaʻole ʻike ka mea **ʻOle** i ka leka **hoʻomaka**, e
hoʻihoʻi ia iā ia iho ma ke ʻano he pane, a ʻo ka pane hou nō ʻo **ʻOle**.
No laila, ʻaʻole pono kekahi hana nele. Ma muli o ka hoʻolālā
nani o ka ʻōlelo papahana XOScript, hiki iā ʻoe ke hoʻohana wale i ka mea ʻOle
no kēia.

## Ka pā loli

Ke pono kekahi Hana-helu i kekahi loli akā ʻaʻole hiki ke loaʻa,
e nānā ia i nā loli o ka Hana-helu nāna i **kāhea** iā ia,
a hoʻomau i ka nānā ʻana ma luna o ke kaulahao o nā Hana-helu.
Hoʻomau kēia kaʻina ʻimi a loaʻa ka loli.
Inā ʻaʻole nō i loaʻa ka loli, e ʻike ʻia kekahi leka hewa. Kapa ʻia kēia ala ʻimi ʻana i kekahi
loli ʻo ka **Pā loli** (Dynamic Scoping).

No ka hōʻike ʻana i kēia loina:

@test618

@api_Code_base

# Ka mea kumu

{{messages}}

ʻO ka mea i kapa ʻia ʻo **Mea**, ʻo ia ka mea kumu o nā mea a pau ma
XOScript a hāʻawi ia i nā hiʻona kumu o ka ʻōlelo. 

ʻO ka leka i hoʻouna pinepine loa ʻia,
ʻo ia ʻo **i:hana:**, e hoʻonui ana i nā hana o kekahi mea. Loaʻa kēia
leka i ka mea kumu, a nāna e hoʻopili i ka
hana i hōʻike ʻia i ka leka, a ma ka hana ʻana pēlā e hoʻonui ai i ka mea
i lawe ʻia mai.

## Nā method hopu-a-pau

Ma ke ʻano maʻamau, inā hoʻouna ʻoe i kekahi leka i kūlike ʻole me
kekahi method ma ka mea, haʻalele ʻia ia. Akā naʻe, hiki iā ʻoe ke hōʻike
i nā **method kupua** a i ʻole nā method **hopu-a-pau** e
kāhea ʻia inā ʻaʻole maopopo ka leka i ka mea.

ʻEhā method hopu-a-pau i loaʻa. Kūlike kēlā me kēia leka me
kekahi helu kikoʻī o nā hoʻopaʻapaʻa.

Leka hopu-a-pau    | Ka nui o nā hoʻopaʻapaʻa
-------------------- | -------------------
pane:             | 0
pane:a:         | 1
pane:a:a:     | 2
pane:a:a:a: | 3


@test619

## Nā leka ma ka papahana

Ma kahi o ka hoʻouna pololei ʻana i kekahi leka i kekahi mea, hiki nō ke
hoʻouna ʻia ma o kekahi loli. No ka hana ʻana pēlā, hoʻohana ʻoe i ka leka
**leka:nā-hoʻokomo:**. 

@test396

@api_Object_base

# Nā papa

{{messages}}

ʻElua ʻano hōʻiliʻili i ʻike ʻia e XOScript: nā *papa* a me nā *puke-wehewehe*.
ʻO nā **Papa**, he helu ʻana ia i nā mea ma kekahi *kaʻina paʻa*. ʻAʻohe
kaʻina o nā puke-wehewehe; ma kahi o ia, ua like lākou me kekahi papa kuhikuhi me kekahi kī (a i ʻole huaʻōlelo) a me kona
waiwai pili. Ua like nā papa me nā array (PHP, Java, C)
a me nā list (Python). Ua like nā puke-wehewehe me nā associative array (PHP) a i ʻole
nā dictionary (Python) ma nā ʻōlelo papahana ʻē aʻe. No ka hana ʻana i
kekahi Papa hou, e kākau:

```
>> fibonacci := Papa hou.
```

Hiki ke hoʻopiha ʻia kēia papa nele me ka hoʻohana ʻana iā **pākuʻi-hope:** :

```
fibonacci pākuʻi-hope: 0.
fibonacci pākuʻi-hope: 1.
fibonacci pākuʻi-hope: 1.
fibonacci pākuʻi-hope: 2.
fibonacci pākuʻi-hope: 3.
fibonacci pākuʻi-hope: 5.
fibonacci pākuʻi-hope: 8.
fibonacci pākuʻi-hope: 13.
```

Inā kākau kākou i ka papa i ka pale:

```
Huapuka kākau: fibonacci, laina-hou.
```

E ʻike kākou:

```
Papa ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Ma kahi o pākuʻi-hope, hiki nō hoʻi iā ʻoe ke hoʻohana iā ; e hoʻohui ai i nā lālā i kekahi papa:


```
>> fibonacci := Papa hou ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

He mau leka binary nā kiko koma (;) a pau e kau ana i kekahi
waiwai i loko o ka papa.

## Ke kaulahao ʻana

Inā paha he papa kāu e like me:

```
>> x := Papa hou ; 1 ; 2 ; 3.
```

Inā makemake ʻoe e holoi i ka lālā mua a me ka lālā hope, a laila ʻo kāu
leka:

```
x lawe-mua lawe-hope.
```

Minamina, ʻaʻole e hana pololei ke ʻano kākau i hala. Hoʻihoʻi ka
leka **lawe-mua** i ka lālā mua o ka papa, a ʻo ia hoʻi,
e lilo i ka mea e loaʻa ana ka leka **lawe-hope**. No laila, ʻaʻole hoʻouna ʻia ka
leka **lawe-hope** iā **x**, akā iā 1. ʻO kekahi
hoʻonā hiki i kēia pilikia, ʻo ia ka hana ʻana i ʻelua
ʻōlelo kaʻawale, e like me: 

```
x lawe-mua.
x lawe-hope.
```

Akā naʻe, ʻaʻole kūpono loa kēia, ʻoi loa ke pono ʻoe e
holoi i ʻoi aku ma mua o ʻelua lālā. No laila, hāʻawi ʻo XOScript i kekahi
kūkulu leka ʻē aʻe no ia mau ʻano kūlana. Ma nā
kūkulu leka **ʻē aʻe**, haʻalele ʻia nā pane o nā mea
a loaʻa hou iā ʻoe ka mea e loaʻa ana ma ke ʻano he pane, i kēlā me kēia manawa.
Hoʻomaka ʻia kekahi kūkulu leka **ʻē aʻe** ma ka hoʻouna ʻana i ka
leka **hana** i kekahi mea, a hiki ke hoʻopau ʻia ke kūkulu leka **ʻē aʻe**
ma ka hoʻouna ʻana i ka leka **ua-hana**. Ma ka
laʻana i hōʻike ʻia, hiki ke hoʻohana ʻia kēia pēnei:

```
>> x := Papa hou ; 1 ; 2 ; 3.
x hana lawe-mua lawe-hope ua-hana.
```

@api_List_collections

# Nā puke-wehewehe

{{messages}}

**He mau hōʻiliʻili ʻo Papa a me Puke-wehewehe. Akā naʻe, ʻaʻole like me kekahi
papa, **ʻaʻohe** kaʻina o kekahi puke-wehewehe. ʻO kekahi ʻokoʻa hou ma waena o lāua,
ʻo ia ua haku ʻia kekahi puke-wehewehe i nā pālua mea. Hana kekahi mea ma ke ʻano he komo (a i ʻole
huaʻōlelo kī) no ka ʻimi ʻana i ka mea ʻē aʻe. ʻO kekahi laʻana maikaʻi o kekahi
papa, he papa kumukūʻai, e like me:


```
>> papa-ʻai := Puke-wehewehe hou
	waiho: ['£5'] ma: ['pai ʻāpala'],
	waiho: ['£6'] ma: ['keke kāloke'],
	waiho: ['£3'] ma: ['fudge'].
```

E like me kekahi papa, hoʻohana ʻia ka leka waiho:ma:
e hoʻohui ai i kekahi mea i kekahi papa. ʻO ka ʻokoʻa, ʻaʻole like me
kekahi papa, hoʻopili ʻia ʻelua mea. ʻO ka mea mua, e like me
kekahi papa, ka mea āu e mālama ai i loko o kekahi papa. ʻO ka mea
ʻelua, ʻaʻole ia kona kūlana i loko o ka hōʻiliʻili, akā ʻo ke **komo**
e hiki ai ke kiʻi ʻia ka mea mua ma hope aku. I ka
pōkole, hana kekahi puke-wehewehe e like me kekahi puke wehewehe ʻōlelo; no laila, ma ka hoʻohana ʻana i ka huaʻōlelo kī
hiki ke loaʻa ke ʻano. No ka laʻana, no ke kiʻi ʻana mai ka
papa i haʻi ʻia ma luna i ke kumukūʻai o kekahi fudge:

```
>> price := papa-ʻai i: ['fudge'].
```

Hiki nō hoʻi iā ʻoe ke hoʻohana i ke ʻano kākau pōkole:

```
>> price := papa-ʻai ? ['fudge'].
```

Inā ʻaʻohe hakahaka o nā komo āu e hoʻohana ai e mālama i nā mea
(a ʻaʻole e paʻi me nā leka ʻē aʻe i wehewehe mua ʻia),
hiki nō ke hoʻohana ʻia ke ʻano kākau aʻe:

```
>> papa-ʻai := Puke-wehewehe hou
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

ʻAʻohe kānalua, ʻoi aku ka maoli o ka heluhelu ʻana i ke ʻano kākau ma luna.
No ke noi ʻana i ke kumukūʻai o kekahi
fudge, hiki ke hoʻohana ʻia ke ʻano kākau maʻalahi aʻe:

```
>> price := papa-ʻai fudge.
```

@api_Dict_collections

# Waihona

{{messages}}

Hāʻawi ka mea **Waihona** i ke komo kumu i ka ʻōnaehana waihona.
Hiki iā ʻoe ke hoʻohana i kēia mea e heluhelu i nā waihona holoʻokoʻa i loko o kekahi loli i
ka manawa hoʻokahi, a i ʻole e kākau i nā loli i nā waihona i ka manawa hoʻokahi. Kākoʻo ʻia nō hoʻi ka heluhelu ʻana
laina ma ka laina. ʻO kēia nā hana I/O waihona maʻamau loa
ma kekahi ʻōlelo scripting. Koi nā hana waihona kiʻekiʻe i ka
hoʻohana ʻana iā FFI ma o ka plugin server a i ʻole kekahi plugin IO kaʻawale.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Lā/Hola

{{messages}}

No ka hōʻike kūkulu ʻia o ka manawa a me ka lā, hoʻohana ʻo XOScript i ka
mea **Manawa**. Inā paʻi ʻia kekahi mea Manawa hou ma ka pale, hōʻike ʻia ka
lā a me ka hola o kēia manawa:

```
Huapuka kākau: Manawa hou, laina-hou.
```

Hiki paha ke loaʻa kekahi mea e like me:

```
2020-10-10 12:16:39
```

He maʻalahi nō hoʻi ka heluhelu ʻana i nā ʻāpana manawa pākahi. No laila, no
ka laʻana, inā pono e ʻike i ka makahiki o kēia manawa wale nō, hiki ke hoʻouna ʻia ka leka
**makahiki** i ka manawa, a ʻo ka pane he
mea Helu i loaʻa ka makahiki wale nō:

```
>> m := Manawa hou.
Huapuka kākau: m makahiki, laina-hou.
```

@api_Moment_system

# Polokalamu/StdOut

{{messages}}

Hōʻike ka mea Polokalamu i ka polokalamu e holo nei. Hāʻawi kēia mea
i nā hana e hoʻokō ai i nā kauoha ʻōnaehana, e hoʻokomo i nā polokalamu lalo,
e heluhelu i nā hoʻopaʻapaʻa a me nā mea hou aku. Nā hana a pau e pili ana i ka ʻōnaehana.

## StdOut

ʻO Huapuka ka mea hoʻopuka maʻamau. ʻElua ona method nui:
**kākau:** a me **laina-hou**. Hoʻohana ʻia ka leka kākau: e hoʻouna i kekahi kaula
i stdout; paʻi ka leka laina-hou i kekahi hua laina hou.
Ma kahi o **laina-hou**, hiki nō hoʻi iā ʻoe ke hoʻohana iā \\n.

Laʻana:

```
Huapuka kākau: ['Hello World'], laina-hou.
```

hopena:

```
Hello World
```

## Nā module/Plugin

Hiki ke hoʻonui ʻia ke ao o XOScript me nā mea ʻōnaehana hou, ma ka
hoʻokomo ʻana i nā module. Hiki ke hoʻohui ʻia kekahi mea ʻōnaehana hou i ke ao o
XOScript ma ke kau ʻana i ka waihona module (he waihona maʻamau me ka pākuʻina .so
) i loko o ka waihona mods. 

Ke hoʻouna ʻoe i kekahi leka i ka mea i hoʻolako ʻia ma o ka
module plugin, e hoʻouka ʻia ʻo ia e XOScript iā ia iho.

Hiki nō hoʻi iā ʻoe ke kākau i nā plugin ponoʻī. Kākau ʻia nā plugin ma ka
ʻōlelo papahana C. Hiki iā ʻoe ke loaʻa kekahi plugin laʻana ma ka pūʻolo
pāʻālua kumu ma lalo o src/plugins/example.


## Ka noʻonoʻo iho

Nui nā ala no ka ʻimi ʻana i ka ʻōnaehana
i ka wā e holo ana ka polokalamu. He mau method ko XOScript e
ʻike ai i nā mea e kū nei a me nā leka e pane ai kēia mau mea.
ʻO ka mua, hiki ke nīnau ʻia kēlā me kēia mea i kona **ʻano**,
akā hiki ke hoʻololi ʻia nā ʻano ma XOScript a no laila ʻaʻole hilinaʻi ʻia.

Hiki nō hoʻi ke nīnau i ka mea Polokalamu inā aia mua kekahi
mea i loko o ka polokalamu:

```
Polokalamu Pono-Hana ʻoiaʻiʻo: { ... }.
```

Inā he inoa mea
i haku ʻia i hoʻokahi hōʻailona wale nō, ʻoi aku ka maikaʻi e hoʻohana i ke
ʻano kākau aʻe e pale ai i ka huikau:

```
Polokalamu huli: ['X'], ʻoiaʻiʻo: { ... }.
```

Ma waho aʻe o ka nīnau ʻana e pili ana i nā mea, hiki nō ke nīnau i ka
mea Polokalamu e pili ana i nā leka. No ka laʻana, hiki ke nīnau ʻia inā ʻike ka
mea **Helu** i ka leka **mawaena:a:**, ma ke ʻano
i hōʻike ʻia ma lalo nei:

```
Polokalamu Number: ['between:and:'], laina-hou.
```

@api_Program_system

# server

{{messages}}

Hāʻawi ka plugin Server ma xoscript i nā hana e
hana ai i nā polokalamu ma ka ʻaoʻao server. No ka hoʻouka ʻana i ka plugin
server, e hoʻohana:

```
Server hoʻomākaukau.
```

No kou pono, paipai ʻia nō hoʻi ka hoʻouka ʻana i
nā waihona webtools.xo a me template.xo.

```
Polokalamu hoʻohana: ['webtools.xo'].
Polokalamu hoʻohana: ['template.xo'].

```

## Nā hoʻonohonoho server

Hiki iā ʻoe ke hoʻonohonoho i nā hoʻonohonoho server aʻe:

```
	# hāʻawi ʻia nā waiwai kumu
	# no laila inā ʻaʻole ʻoe e kau i kekahi mea, e hoʻohana ʻia
	# kēia mau waiwai...

	Polokalamu 
	hoʻonohonoho: ['max-postfields']
	waiwai: 40.

	Polokalamu 
	hoʻonohonoho: ['max-contentlength']
	waiwai: 2000000. # 2MB

	Polokalamu 
	hoʻonohonoho: ['max-time']
	waiwai: 5000. # 5sec

```

## Aloha honua

Eia kekahi polokalamu pūnaewele maʻalahi loa e hiki iā ʻoe ke hoʻohana me kekahi
server CGI maʻamau e like me Apache2, NGINX, OpenHTTPD a i ʻole kekahi server ʻē aʻe
kaulana.

```
#!/bin/xo

Server hoʻomākaukau.
Polokalamu hoʻohana: ['webtools.xo'].

>> pepa-pūnaewele := Palapala-Pūnaewele hou.

pepa-pūnaewele hoʻopuka: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Inā ʻaʻole ʻoe makemake e hoʻohana i ka mea Palapala-Pūnaewele, ua pono nō, akā
a laila pono ʻoe e kākau iho i nā poʻo HTTP:

```
#!/bin/xo
Huapuka kākau: ['Content-type: text/html; charset=utf-8 \n\n'], laina-hou.
Huapuka kākau: ['aloha honua!'], laina-hou.
``` 

## Noi

Hiki ke hoʻohana ʻia ka mea Noi-HTTP e kiʻi i ka ʻikepili GET/POST/COOKIE a me
UPLOAD:

```
>> noi-http  := Noi-HTTP hou.
>> search   := noi-http get: ['search']. # ?search=books
>> password := noi-http post: ['password']. # mai ka form
>> ua-koho-ʻia := noi-http get-papa: ['sel[]']. #?sel[]=1&sel[]=2
>> ua-koho-ʻia := noi-http post-papa: ['sel[]'].
>> kuki   := noi-http cookie: ['session-id'].
>> hoʻouka-ʻana   := noi-http upload: ['file'].
>> ala-manawa-pōkole := hoʻouka-ʻana ? 1.
>> inoa-waihona := hoʻouka-ʻana ? 0.
```

## Maxpost/length

ʻO ka nui loa maʻamau o nā kahua post, he 40, a ʻo ka lōʻihi maʻiʻo nui loa
maʻamau, he 2MB. No ka hoʻonohonoho ʻokoʻa ʻana no kēlā me kēia script:

```
Polokalamu hoʻonohonoho: ['max-contentlength'] waiwai: 1. 
Polokalamu hoʻonohonoho: ['max-postfields'] waiwai: 1. 
```

{{note}}
Inā ʻoi aku ka lōʻihi o ka maʻiʻo ma mua o ka nui loa, ua
pepehi ʻia ke kaʻina hana no ka mea ʻaʻole hiki iā mākou ke maopopo
ua palekana hou ka ukana.
{{/note}}

Hoʻoholo ka palena maxtime i ka manawa nui loa ma ms
no ka heluhelu ʻana i stdin/postdata.

```
Polokalamu hoʻonohonoho: ['max-time'] waiwai: 5000. # 5sec
```

Pili kēia i ka heluhelu I/O o ka post wale nō, e pale ana i nā
hoʻouka like me slowloris. Inā makemake maoli ʻoe e kaupalena i ka
manawa hoʻokō o kekahi hana, e hoʻohana iā Polokalamu palena-manawa:.

## Waihona ʻikepili

Hiki ke hoʻohana ʻia ka mea Database e nīnau iā MariaDB/MySQL.
No ka hoʻohui ʻana i kekahi waihona ʻikepili, e hana:

```
>> db := Maria-DB hou hoʻokipa: ['localhost'],
	inoa-mea-hoʻohana: ['xo'],
	ʻōlelo-huna: ['pass123'],
	inoa-waihona-ʻikepili: ['xobase'],
	hoʻohui-pū.

```

No ka hoʻokomo ʻana i kekahi moʻolelo (record), e hoʻohana:

```
>> nā-koina-huli := db nīnau: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], nā-koina: ( Papa hou ; ['abc'] ; 12.35 ; 6 ). # nā nīnau me nā koina

{  nā-koina-huli hoʻokō. db hoʻopaʻa. }
hopu: { :e db hoʻihoʻi-hope.  }, hoʻomaka.
```

E hoʻomanaʻo, hana ʻo xoscript me nā transaction *wale nō* a ʻaʻole loa e autocommit.
Inā ʻaʻole hiki ke hoʻopau ʻia ka autocommit, e loaʻa iā ʻoe kekahi hewa hoʻohui.
E hoʻohana mau i ka nakinaki palena (parameter binding) no nā nīnau; mai hoʻohui pololei loa i ka
mea i hoʻokomo ʻia e ka mea hoʻohana i ka SQL.

E kiʻi i ka id i hoʻokomo ʻia pēnei:

```
Huapuka kākau: ['UA HOʻOKOMO ʻIA: '] + nā-koina-huli insert-id, laina-hou. # insert id
```

No ke kiʻi ʻana i nā moʻolelo:

```
>> nā-koina-huli :=
db
	nīnau: ['SELECT * FROM book order by id desc limit 2'], 
	kiʻi: { :lālani-papa 
		Huapuka kākau: lālani-papa id + [' '] + lālani-papa description + [': '] + lālani-papa price, laina-hou.
	}. # kiʻi i nā lālani

```

## Nā kau (sessions)

No ka mau ʻana, hiki iā ʻoe ke mālama a kiʻi i ka ʻikepili mai kekahi mea kau.
ʻO ka mua, e hana i kekahi **Palapala-Pūnaewele** hou. Nakinaki ka mea Palapala-Pūnaewele
i ka noi, nā poʻo, ka HTML a me ke kau. No ka mea, i kēlā me kēia manawa āu e
kipa ai i kekahi pūnaewele me kāu polokalamu kele, ʻike wale ʻoe i ka HTML. Akā ua haku ʻia ka
Palapala-Pūnaewele holoʻokoʻa me nā **Poʻo** pū kekahi. No ka laʻana,
loaʻa i ka hapa nui o nā pane HTTP kekahi poʻo e like me: Content-type:text/html e
haʻi aku i ka polokalamu kele e hōʻike ʻia ka ʻikepili e hiki mai ana ma ke ʻano HTML
(a ʻaʻole e hoʻoiho ʻia e like me kekahi waihona, no ka laʻana). ʻO nā kau, he ala ia e
mālama ai i ka ʻikepili mea hoʻohana ma waena o nā noi. No ka mālama ʻana i kēia ʻikepili, pono kākou
e hoʻonohonoho i kekahi kuki (cookie); hoʻonohonoho ʻia kēia kuki ma o kekahi Poʻo. ʻO ia ke kumu
e hui pū ai nā mea a pau ma ka Palapala-Pūnaewele (no ka mea ʻo ia ka palapala
piha e loaʻa ana nā poʻo a me ka HTML a i ʻole ka ʻikepili ʻē aʻe).


```
# ʻO ka mua, hana mākou i kekahi Palapala-Pūnaewele hou
>> web := Palapala-Pūnaewele hou.

# ʻĀnō hoʻomaka mākou i kekahi kau, e hana kēia i kekahi Poʻo no kekahi kuki a
# hana i kekahi waihona e mālama ai i kāu ʻikepili, pili i kēlā kuki
>> kau-kēia := web hoʻomaka-kau.

# ʻĀnō hiki iā mākou ke mālama i ke kau-kēia e like me kekahi Puke-wehewehe
kau-kēia userid: 123.
```

No ka luku ʻana i ke kau (i ka wā e haʻalele ai):

```
web luku-kau.
```

## Nā poʻo

Hiki nō hoʻi iā ʻoe ke hoʻonohonoho i nā poʻo kaulana ʻē aʻe me ka Palapala-Pūnaewele.
No ka laʻana, inā makemake ʻoe e hoʻohuli i ka mea hoʻohana i kekahi URL ʻē aʻe:

```
web hele-i: ['/other.html'].
```

Ma lalo o ka uhi, hana pū kēia kauoha i ke poʻo HTTP e hoʻouna
pū ʻia me kāu ʻikepili ʻē aʻe a i ʻole HTML e kuhikuhi ai i ka polokalamu kele e hele
i ka helu wahi i hōʻike ʻia.

No ka hoʻohui ʻana i kekahi poʻo maʻamau ʻole:

```
web poʻo: ( 
	Poʻo-HTTP hou
	kī: ['Content-Length']
	waiwai: 400
).
```

No ka hōʻike ʻana i kekahi ʻaoʻao 404:

```
web ʻaʻole-loaʻa: ['Auē..'].
```


## Nā template

He maʻalahi loa ka ʻōnaehana template maʻamau. ʻAʻole pono ʻoe e aʻo i
kekahi syntax template hou. Eia hou, hōʻoia ka mīkini template i ka hoʻokaʻawale maoli
ma waena o ka hōʻike ʻana a me ka loiloi ʻoihana.

No ka hana ʻana i kekahi template mai kekahi waihona:

```
>> tpl := web kumu-hoʻohālike: ['templates/ux.tpl'].
```

Hoʻohana ka ʻōnaehana template i nā kaha. 
ʻEkolu ʻano kaha: nā kaha ʻoki, nā kaha kāpili a me
nā kaha wahi (slot). He maʻalahi loa ka manaʻo kumu: ʻoki ʻoe i nā
wahi i hōʻike ʻia e nā kaha ʻoki a hiki iā ʻoe ke kāpili iā lākou ma
nā wahi i hōʻike ʻia e nā kaha kāpili. Hiki iā ʻoe ke hoʻokomo i nā kaula i loko o
nā kaha wahi.

No laila, no ka laʻana, me ka template aʻe, e kau kākou i ka
pōhaku makamae i loko o ka pahu lako nani a hoʻohui i kekahi lepili kumukūʻai.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Hiki iā ʻoe ke hana i kēia pēnei:

```
>> gem := tpl ʻoki: ['gem'], kope.
gem price: 99.
tpl kāpili: gem ma: ['jewels'].
web hoʻopuka: tpl hoʻonani.
```

Hoʻokahe wale ka laina hope i ka template ma ke ʻano he kaula i ka mea kūʻai (client)
me nā poʻo HTTP e pono ai.

Hopena:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

No ka hāʻawi palekana ʻana i nā waihona i hoʻouka ʻia e ka mea hoʻohana, hiki iā ʻoe ke hilinaʻi iā passthru:

```
>> ua-hoʻouka-ʻia := ['smile.gif'].
Server hoʻoili: ua-hoʻouka-ʻia pākuʻina-mua: ['/uploads/images/'].
Polokalamu pau.
```

E hāʻawi kēia i ka maʻiʻo i hoʻouka ʻia e ka mea hoʻohana me ke ʻano
mime kūpono. Kākoʻo ʻia nā ʻano mime ma ka papa ʻae wale nō:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF a me SVG.
Hoʻouna ʻia nā waihona SVG, ZIP a me GZIP ma ke ʻano he hoʻoiho, no ka mea hiki i kekahi SVG
ke loaʻa nā script e holo ai ma kāu domain inā ʻaʻole.
Pale kēia method i nā hoʻouka TOCTOU, ka hele ʻana ma nā ala (path traversal), 
ka hoʻokō ʻana i ka pāʻālua ʻino (injection), nā hoʻouka symlink,
nā hoʻouka DDoS (palena waihona = 50MB), nā hoʻouka hoʻolohe malū (sniffing) a me
nā pilikia palekana ʻē aʻe he nui.


## JSON

No ka hoʻopāʻālua ʻana i kekahi mea ma ke ʻano JSON:

```
>> json := ( JSON jsonify: ( 
	Puke-wehewehe hou waiho: ( 
		Papa hou ; 1 ; 2 ; 3
	) ma: ['abc']
)).
```

No ka wehe pāʻālua ʻana i ka JSON i kekahi mea xoscript:

```
>> pw := ((JSON mea: json) abc ? 1).
```

Hōʻole ʻia ka JSON me ʻoi aku ma mua o 100 pae hoʻopūnana ma ke ʻano kūpono ʻole.

No ka hoʻopuka pololei ʻana i kekahi Puke-wehewehe ma ke ʻano json me nā poʻo pololei:

```
web json: pw.
```


## Regex

Hiki iā ʻoe ke hoʻohana i nā regular expression ma ka hana ʻana i kekahi lauana.
No ka laʻana, no ka hoʻokūlike ʻana i nā href a me nā target o nā loulou:

```
Lauana hou: ['href="([^"]+)" target="([^"]+)"'].
```

ʻĀnō, e hoʻopili i ka lauana i ke kaula kumuhana pēnei:

```
lauana-huli kūlike: kumuhana hana: { :m :x .... }
```

Laʻana piha:

```
>> kumuhana := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> lauana-huli := Lauana hou: ['href="([^"]+)" target="([^"]+)"'].
>> hualoaʻa  := lauana-huli kūlike: kumuhana hana: { :m :x
	Huapuka kākau: m, laina-hou.
	Huapuka kākau: x, laina-hou.
	<- ['XXX'].
}.
Huapuka kākau: hualoaʻa, laina-hou.
```

## Ka pūnaewele

E hoʻohana i ka mea Pūnaewele e hana i kekahi noi pūnaewele.
Hoʻouna mau ka mea Pūnaewele i kekahi noi POST, koe wale nō inā hoʻouna ʻoe iā ʻOle ma ke ʻano he
ʻikepili; a laila, e hoʻouna ia i kekahi noi GET.


```
Pūnaewele 
post: ʻOle 
iā: ['https://redbeanphp.com'].
```

## Ka hoʻopāʻālua huna

Hele pū mai ka plugin server me ka hoʻopāʻālua huna e pili ana iā XChaCha20 a me Argon2.

Laʻana:

```
>> ua-hūnā := Pahu-kūʻono hoʻohuna: ['hello'] kī: ['world'].
>> ua-wehe-ʻia := Pahu-kūʻono wehe-huna: ua-hūnā kī: ['world'].
```

## Nā token

No ka hoʻopuka ʻana i kekahi token palekana ma ke ʻano cryptographic me kekahi lōʻihi kikoʻī:

```
>> mytok := Pahu-kūʻono token: 40.
```

E hoʻopuka kēia i kekahi token o 40 hua.

## Ka hōʻano ʻana

Hiki iā ʻoe ke hōʻano i ka ʻikepili me ka mea Hōʻano, e like me ka hoʻopiha ʻana i ka hakahaka a i ʻole
ka hoʻohui ʻana i nā ʻole. Hoʻohana ia i ka syntax printf.

```
>> fmt := Hōʻano hou: ['%06.0f'].
fmt hoʻopili: 56. # hāʻawi i 000056
```

Hiki i kekahi hōʻano ke loaʻa hoʻokahi hoʻololi a pono ia e kūlike me ka waiwai,
inā ʻaʻole, e loaʻa iā ʻoe kekahi hewa:

- `hoʻopili:` me kekahi kaula: `%s`
- `hoʻopili:` me kekahi helu: `%f`, `%e`, `%g` a i ʻole `%a`
- `hoʻopili-helu-piha:` me kekahi helu: `%d`, `%i`, `%o`, `%u`, `%x` a i ʻole `%c`

He mau kaula nā waiwai mai kekahi noi. No ka hōʻano ʻana i kekahi ma ke ʻano he helu,
e hoʻololi mua iā ia:

```
fmt hoʻopili: (noi-http get: ['amount']) helu.
```

## Nā mea hoʻopāʻālua

Loaʻa kekahi mau mea hoʻopāʻālua a me nā mea wehe pāʻālua.
Hoʻomākaukau ka mea hoʻopāʻālua url i kekahi url no ka hoʻohana ʻana ma HTML ma ke ʻano he loulou:

```
['https://example.com?q='] + (Server url-hoʻopāʻālua: ['a=6&b=1 2']).
```

No ka hoʻokomo palekana ʻana i ka mea i hoʻokomo ʻia e ka mea hoʻohana i loko o kāu HTML me ka pilikia ʻole o nā
XSS injection, e hoʻohana mau:

```
Server html-hoʻopāʻālua: ['<harmless>'].
```

E hoʻomanaʻo, e hana mau ka mīkini template i ka hoʻopāʻālua html
inā kākau ʻoe i kekahi kaha wahi. No laila, inā hoʻohana ʻoe i ka ʻōnaehana template,
ʻaʻole pono ʻoe e hoʻohana i kēia.

## Ka hoʻouna leka

No ka hoʻouna ʻana i kekahi leka uila, e hoʻohana i ka waihona mailtools.xo.

Laʻana:

```
Server hoʻomākaukau.
Polokalamu hoʻohana: ['mailtools.xo'].

>> meli-html := Leka-uila-HTML hou.
>> img := meli-html hoʻopili-waihona: ( Waihona hou: ['myimage.png'] ).

meli-html
mea-hoʻouna: ['xo@xoscript.com'] inoa: ['xo'],
iā: ( Papa hou ; ['xo2@xoscript.com'] ),
kumuhana: ['xoxo'],
kino: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), hoʻouna.

```



## Ka hoʻopili ʻana

Me ka hoʻohana ʻana i ka leka loulou:, hiki iā ʻoe ke hoʻopili i kekahi waihona (library) o waho i
kāu polokalamu me ka hoʻohana ʻana iā libffi. No nā kikoʻī, e nānā i ka mokuna e pili ana iā ffi.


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

Hoʻolako ʻia ʻo FFI ma ke kumu paepae/plugin no ka mea
pili ia i ka hoʻolālā ʻōnaehana ma lalo, he mea ʻaʻole pono e hana ʻia e ke
kumu.
Hāʻawi ka plugin server i kekahi hoʻokō ffi/blob kūpono.
Ma ke ʻano maʻamau, hoʻohui ke kumu i ka paepae i manaʻo ʻia
ma o stdin/stdout, nā lawelawe i/o waihona i kaupalena ʻia a me ka shell (Polokalamu os).
Hoʻolako ʻia ka hoʻohui kōkua e ffi/blobs ma o nā plugin e kau ana i ka manaʻo
ma ka polokalamu e like me ka plugin server.

ʻO FFI, ʻo ia ʻo Foreign Function Interface. Hiki iā ʻoe ke hoʻohana i nā hana i kākau ʻia e nā poʻe ʻē aʻe ma
nā ʻōlelo papahana ʻokoʻa, i hoʻolako ʻia ma o nā waihona DLL, nā waihona SO, a i ʻole nā waihona Dylib. Hiki ke
loaʻa nā hana like ʻole, a nui loa nā hana i loaʻa ma o kēia ala.
E hoʻomaka kākou me kekahi laʻana:

```
Server loulou: (
 Papa hou ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Papa hou ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s hoʻokuʻu.
```

ʻO ka hopena o kēia pāʻālua, e ʻike ʻoe i kēia ma ka laina kauoha:
FFI has 3 letters.
ʻĀnō, ke noʻonoʻo nei paha ʻoe, "He nui loa kēia pāʻālua no kekahi mea maʻalahi loa."
ʻO koʻu manaʻo, ʻaʻole anei hiki iā kākou ke hoʻonā i kēia me kekahi kauoha Gui show? ʻAe, ʻoiaʻiʻo loa!
Akā ua manaʻo ʻia kēia he laʻana hōʻike.
Hoʻohana pinepine ʻia ʻo FFI no nā hana paʻakikī aʻe, akā ʻaʻole maikaʻi ia mau mea he
laʻana, no laila ua koho au i kekahi mea maʻalahi.

Nā hoʻopaʻapaʻa no ka method loulou:

- Hoʻopaʻapaʻa #1: Ka waihona DLL a i ʻole SO āu e makemake ai e hoʻohana.
- Hoʻopaʻapaʻa #2: Ka hana i loko o ia waihona āu e makemake ai e hoʻopili.
- Hoʻopaʻapaʻa #3: He papa me nā inoa o nā ʻano ʻikepili o nā hoʻopaʻapaʻa o ka hana.
- Hoʻopaʻapaʻa #4: Ka inoa o ke ʻano hoʻihoʻi o ka hana.
- Hoʻopaʻapaʻa #5: Ka inoa o ka mea āu e makemake ai e hoʻopili i kēia hana (inā ʻaʻole ia i loaʻa, e hana ʻia
ʻo ia iā ia iho).
- Hoʻopaʻapaʻa #6: Ka leka e hoʻopili ʻia ai kēia hana.

Ma ka laʻana ma luna, makemake kākou e hoʻopili i ka hana printf mai libc.so. Hiki iā ʻoe ke loaʻa nā inoa
ʻano ʻikepili ma ka palapala o ka lako polokalamu āu e hoʻopili nei. ʻO nā ʻano i loaʻa:
void, pointer, float, double, int, uint, char, uchar, intX, a me uintX,
kahi e hiki ai iā X ke 8, 16, 32, a i ʻole 64.

Kuhikuhi kēia mau ʻano i ka nui o nā byte e pono ai e mālama i ka ʻikepili. No printf, hoʻopili kākou i kekahi
mea hou i kapa ʻia ʻo Printf a me ka leka template:number:. Unuhi ʻoe i ka hana o waho
i ka ʻōlelo XOScript ma mua o ka hoʻohana ʻana iā ia. Manaʻo ka leka template:number: i kekahi
buffer me ke kikokikona template ma ke ʻano he palena mua. Hana kākou i kēia buffer me ka hoʻohana ʻana i kekahi mea Blob,
e hiki ai iā ʻoe ke hoʻokaʻawale lima i ka hoʻomanaʻo. Nāu ke kuleana e hoʻokuʻu i kēia hoʻomanaʻo ma hope
me ka leka hoʻokuʻu.

Hiki iā ʻoe ke hoʻopiha i kekahi blob hoʻomanaʻo ma nā ʻano like ʻole. Ma ko kākou laʻana, hoʻopiha kākou iā ia me ke kikokikona, no laila hoʻohana kākou i ka
leka utf8: (ʻo UTF-8 kekahi hoʻopāʻālua e hoʻololi ai i ke kikokikona i nā byte). Hiki nō hoʻi iā ʻoe ke hoʻopiha i kekahi blob me
bytes:, me ka hāʻawi ʻana i kekahi papa o nā waiwai byte. No ka heluhelu ʻana i ka maʻiʻo o kekahi blob, e hoʻohana iā mai:lōʻihi:.
E loaʻa hou iā ʻoe nā byte ma ke ʻano he papa. Hiki nō iā ʻoe ke hana i kekahi C-struct me kekahi Blob me ka hoʻohana ʻana i ka
leka struct:, me ka hāʻawi ʻana i kekahi kaʻina o nā ʻano C. Pono paha kēia ke kāhea ʻana i kekahi hana C
ma kekahi waihona lako polokalamu o waho e manaʻo ana i kekahi pointer i kekahi struct.

{warning}
Pono ʻoe e hoʻokuʻu iho i nā blob.
ʻAʻole hoʻomaʻemaʻe ʻia nā blob e ka garbage collector.
{/warning}

No ka mea hiki ke hoʻololi ʻia nā blob me nā hana o waho mai nā waihona (libraries), ʻaʻole
hiki ke hoʻomaʻemaʻe ʻia lākou e ka garbage collector iā lākou iho (hoʻohana mau ʻia paha lākou e
nā hana o waho a i ʻole makemake paha kēia mau hana o waho e hoʻokuʻu iā lākou
iho). No laila, pono ʻoe e hoʻokuʻu iho i nā blob inā pono.

No ka hoʻokuʻu ʻana i kekahi blob, e hoʻohana:

```
myblob hoʻokuʻu.
```

No ka hoʻokuʻu ʻana i kekahi struct, e hoʻohana:

```
mystruct hoʻokuʻu-struct hoʻokuʻu.
```

No laila, no kekahi struct, pono ʻoe e hoʻouna i ʻelua leka: hoʻokuʻu-struct a me hoʻokuʻu e
hoʻokuʻu ai i ka poloka hoʻomanaʻo.

@api_Blob_fficonnect
