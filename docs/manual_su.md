# Dasar-dasar

> **Manual ieu ditarjamahkeun sacara otomatis. Jalma anu nyarios sareng nyerat basa ieu kedah mariksa kasalahanana.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Wilujeng sumping di XOScript
Proyék XOScript boga tujuan nyieun basa skrip anu basajan tur bisa diaudit.
Basajan teu salawasna hartina gampang.
Basa pamrograman anu geus biasa dipaké bisa jadi leuwih gampang dipaké tibatan XOScript.
Di dieu, basajan hartina hal anu béda:
bisa ngawangun gambaran méntal anu lengkep ngeunaan basa jeung paripolahna.

XOScript dirarancang sangkan bisa diémutan sagemblengna dina sirah.
Tata basana jeung jumlah konsépna dihaja dijieun leutik.
Teu aya kelas; obyék bisa dilegaan sacara langsung.
Obyék dikirimkeun ku rujukan, nyalin kudu dilakukeun sacara éksplisit,
jeung fungsi ngan boga hiji titik kaluar.

Sababaraha pilihan ieu béda pisan jeung basa-basa anu umum.
Contona, XOScript teu boga sistem tipe, sarta maké dynamic scoping.
Pesen anu teu bisa diolah bakal dipaliré, lain ngahasilkeun exception.
Pilihan-pilihan ieu aya akibatna, sarta lain dimaksudkeun pikeun ngaleungitkeun kasalahan.
Tujuanana nyaéta ngajaga modél dasar basa tetep leutik tur konsistén.

XOScript ogé bisa dilokalisasi, ku kituna aturan bisnis bisa ditepikeun
dina basa alami sarta bisa dibagikeun ka pihak-pihak anu teu boga latar téknis.

Bisa diaudit hartina nerapkeun filosofi anu sarua kana implementasina.
Runtime ditulis dina C, kalawan lexer, parser, jeung tree walker leutik anu ditulis ku leungeun.
Perpustakaan standar jeung runtime sabagéan gedé nuturkeun struktur basa,
ku kituna hubungan antara kode XOScript jeung implementasina rélatif langsung.

Tés ogé raket patalina jeung dokuméntasi.
Unggal métode kudu boga tés anu bisa diasupkeun kana manual,
pikeun ngabantu ngajaga dokuméntasi tetep saluyu jeung implementasina.

XOScript teu dimaksudkeun pikeun bersaing jeung basa-basa umum dina hal
fitur atawa kabiasaan. XOScript ngajajah tujuan anu béda:
lingkungan pamrograman anu bisa dipikaharti sagemblengna ku saurang developer.

Harepanana, basa anu leutik jeung implementasi anu leutik
ngajadikeun praktis pikeun ngarti software
ti bait nepi ka obyék, ti sintaksis nepi ka runtime, sarta nulis kode kalawan
yakin, sabab anjeun ngarti naon anu lumangsung dina
skrip jeung naon anu lumangsung di jero sistemna.

Arsitéktur susunan server xoscript
téh basajan, tapi luwes.

{{architecture.png}}

Pikeun maké xoscript salaku basa server, anjeun kudu masang
plugin server dina folder anu ngaranna /mods/server. 

Ieu téh sabab kami resep
misahkeun inti basa tina fungsionalitas husus server,
béda jeung, contona, PHP atawa Python. Upami henteu, kami kudu ngirimkeun
sagala rupa hal anu teu perlu ka saréréa, anu téh pikaseurieun.
Anjeun ogé bisa masang modul séjén upami hoyong. Sistemna luwes
pisan.

Sajaba ti éta, sababaraha fungsi leuwih hadé diimplementasikeun dina basa skrip
sorangan, saperti templating jeung pangaturan sési, ku kituna kami ogé
nyadiakeun perpustakaan template.xo jeung webtools.xo pikeun kamudahan anjeun.
Alesan pikeun sakabéh ieu nyaéta kami teu nyaho kumaha anjeun hoyong
maké xoscript. Anjeun bisa maké éta salaku basa skrip sisi server,
tapi ogé pikeun GUI, alat embedded, atawa ngan ukur ngolah batch.
Sanajan anjeun maké éta salaku basa skrip sisi server (anu
ayeuna mangrupa salah sahiji kagunaan utama), anjeun bisa waé hoyong
maké mesin template anu béda atawa pangatur sési anu béda.
Saha kami nepi ka nangtukeun yén anjeun kudu maké nu kami?

Salah sahiji kaunggulan maké mesin template kami sorangan nyaéta
anjeun teu kudu diajar sintaksis tambahan pikeun nyieun template.
Mesin template baku anu kaasup dina xoscript ngagunakeun 100%
pamisahan antara tampilan jeung logika. Tibatan sintaksis template
husus, éta ngan saukur maké sistem tanda slot anu luwes pisan.
Pikeun inpormasi leuwih lengkep, tingali bab Server.

Perhatikeun yén, upami anjeun teu hoyong maké mesin template baku atawa
webtools baku, tangtu waé anjeun kudu nyadiakeun
nu anjeun sorangan.

Upami anjeun ngajalankeun webserver dina chroot, jail atawa jenis sandbox séjénna,
anjeun ogé kudu masang dependensi xo dina lingkungan éta; anjeun bisa
ningali perpustakaan mana anu diperlukeun ku cara maké ldd (tingali manpage Linux atawa BSD).
Upami anjeun hoyong maké paréntah shell dina skrip xo anjeun, salin ogé hiji shell
(saperti bash atawa ksh) ka lingkungan ieu.

Kami ogé hoyong nyatet yén kami nganggap serius pisan kacocogan ka tukang.
Malah aya fitur husus pikeun kacocogan ka tukang anu disebut
'version'. Sacara umum, tujuan kami nyaéta sangkan kode anjeun jalan salilana. Ku kituna, anjeun
moal kudu ngamutahirkeun kode anjeun sangkan tetep cocog jeung vérsi-vérsi anyar
xoscript. Tujuan kami: tulis sakali, jalan salilana.

Sésa manual ieu didédikasikeun pikeun ngajelaskeun basa pamrograman
xoscript sacara rinci. Skrip server dibahas dina bab
anu disebut Server. Upami anjeun developer software anu geus pangalaman, anjeun bisa waé
ngaliwat sababaraha bab, sabab sababaraha di antarana rada rinci teuing atawa
sarupa pisan jeung prakték pamrograman umum. Ku kituna, pikeun anjeun
anu geus boga pangalaman ku sababaraha basa pamrograman séjén,
leuwih hadé nganggap manual ieu salaku pituduh rujukan.

## Nyetél di Linux

Undeur apache2 jeung mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Undeur xoscript.
Ganti X ku nomer vérsi anu bener!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Salin berkas-berkasna ka webroot jeung /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Édit konfigurasi apache2 anjeun:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Ganti Virtualhost ku:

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

Jieun kaca tés:

```
sudo nano /var/www/html/test.xo
```

tur tulis program tés leutik:

```
#!/bin/xo
Server siapkeun.
Program paké: ['webtools.xo'].
>> wéb := Dokumén-Wéb anyar.
wéb kaluarkeun: ['Hello World'].
```

Idinan apache2 ngajalankeun program anjeun ngaliwatan CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Mimitian deui apache2:

```
sudo systemctl restart apache2
```

Buka kaca tés anjeun dina browser:

```
http://localhost/test.xo
```

Anjeun kudu ningali:

```
Hello World
```


## Nyetél di OpenBSD

Édit /etc/httpd.conf, tambahkeun:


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

Upami anjeun hoyong maké SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Pikeun ngajaga pertukaran konci tina serangan komputer kuantum,
pilih cipher mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Tambahkeun binér xo jeung mods, kitu ogé sakabéh dependensina dina
chroot (pariksa ku ldd).

## Ngajalankeun conto


Pikeun ngajalankeun salah sahiji conto program dina pakét:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Contona, pikeun ngajalankeun conto FizzBuzz di Linux:

```
./example.sh fizzbuzz Linux
```

Pikeun ngajalankeun conto anu sarua di OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Pikeun ngajalankeun conto kalawan build anu beresih:

```
./example.sh fizzbuzz OBSD clean
```

## Tés unit

Pikeun ngajalankeun tés unit:

```
./runtests.sh
```

Pikeun ngajalankeun tés unit tanpa ngawangun (ngan ukur nguji):

```
./runtests.sh nobuild
```

## Ngawangun

Pikeun ngawangun tina kode sumber di Linux:

```
make clean
ISO="en" make
```

Di OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Pikeun ngawangun plugin server di Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Pikeun ngawangun plugin server di OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Hello world

Sanggeus diundeur ka komputer anjeun, anjeun bisa ngékstrak berkasna
sarta ngamimitian xo ku cara maké paréntah ieu:

```
xo
```

Pikeun ngajalankeun XOScript, simpen programna salaku berkas kalawan nambahkeun
ahiran -xo (opsional). Sajaba ti éta, tuliskeun ngaran berkas program anjeun
sanggeus paréntah XOScript:

```
xo myprogram.xo
```

Lamun anjeun ngajalankeun paréntah XOScript bari maké berkas program anjeun salaku
paraméter, xo bakal maca tur ngajalankeun berkas program anjeun.

{{note}}
Anjeun ogé bisa ngamimitian program anjeun ku cara nyérédna kana ikon xo.
{{/note}}

{{warning}}
Dina sababaraha sistem anjeun kudu méré idin ka xo pikeun ngamuat
perpustakaan dinamis heula.
{{/warning}}

Numutkeun tradisi, program munggaran dina unggal basa pamrograman
anyar kudu mangrupa salam ka dunya. Dina XOScript, program
**Hello world** saperti kitu katingalina kieu:

@test598

Lamun téks ieu disimpen kana hiji berkas, contona hello.xo, éta bisa dijalankeun
saperti kieu: .

xo hello.xo

Hello world


Anjeun bisa ningali kaluaran program dina jandéla hideung di luhur.
Sapanjang manual ieu, tampilan anu sarua bakal dipaké pikeun némbongkeun
kaluaran.

{{note}}
Kaluaran ditulis ku hurup K gedé.
Sacara umum, obyék dimimitian ku hurup gedé,
iwal lamun éta dipaké salaku instance (teu boga métode
sorangan, ngan data). Ieu nuturkeun konvénsi kelas jeung instance
dina basa pamrograman séjén.
{{/note}}


## Sintaksis 

XOScript mangrupa basa pamrograman anu *murni* *berorientasi obyék*. Ieu hartina
yén xoscript nganggap sagalana téh obyék, ku kituna teu aya
*tipe data* séjén. Dina dasarna aya tilu tindakan rutin dasar
dina program anu ditulis dina XOScript: *napelkeun nilai*, *ngirim pesen*
jeung *ngajawab*. Silih tukeur pesen antara obyék mangrupa bagian konci tina
program XOScript. Tilu tindakan rutin éta digambarkeun
di handap:


Tindakan        | Conto
--------------- | --------
napelkeun nilai |  \>\> x := 1. 
pesen unary     | x genep?.
pesen binér     | 1 + 2.
pesen keyword   | x tina: 0 panjang: 10.
jawaban         | <- answer.  


Bab ieu bakal méré gambaran umum ngeunaan basa XOScript
sarta ngajelaskeun prinsip-prinsip dasarna. XOScript téh basa leutik anu
diadegkeun dina tilu tindakan (tingali gambaran) anu ditarjamahkeun jadi
kira-kira genep aturan tata basa. Ngan sakitu anu diperlukeun pikeun ngawasa
basa ieu.

Ulah hariwang upami hal-hal teu langsung jelas pikeun anjeun: sakabéh unsur
dasarna bakal dibahas dina bab salajengna (3) sarta aturan-aturan dasarna bakal
diulang deui. Tapi, bab ieu utamana dimaksudkeun salaku bubuka umum
ka basa ieu. Prinsip-prinsip dasarna bakal dijelaskeun sakeudeung
sarta digambarkeun ku sababaraha conto anu relevan. Rincian anu
can kasebut bakal dijelaskeun engké.

Koméntar dina XOScript dimimitian ku simbol \#. Ku kituna baris di handap ieu
bakal dipaliré:

```
# ieu ngan saukur koméntar
```

## Variabel

Pikeun napelkeun
variabel, anjeun maké simbol déklarasi variabel: >>. Ngaran
variabel bisa ngandung sakabéh tanda iwal: <-, :=, spasi,
titik, koma, titik dua, tanda kutip [' '], jeung kurung ().
Sajaba ti éta, variabel teu bisa diwangun ku sababaraha baris. Perhatikeun
yén variabel teu bisa dimimitian ku angka atawa tanda minus.

Ieu conto-conto variabel anu valid:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolar'].
>> +plus := Bener.
>> kecap-sandi-pamaké := ['Sssst!'].
```

Conto variabel anu teu valid:


```
>> -123 := ['angka négatif'].
>> password of pamaké := ['Rusiah'].
>> password.of:pamaké := ['Rusiah'].
>> ,x := 10.
```

{{note}}
Anjeun teu kudu ngaloloskeun (escape) karakter naon waé
(kaasup tanda kutip, tanda kutip ganda, wates
string) dina
literal string salila éta henteu
ngabalukarkeun ambiguitas pikeun lexer.
{{/note}}

Sanggeus variabel dinyatakeun, éta bisa dipaké sacara bébas. Ieu hartina
yén simbol déklarasi ngan perlu dipaké dina kali munggaran
anjeun maké variabel éta (déklarasina).

Leuwih husus, anjeun teu bisa ujug-ujug méré nilai ka
variabel anjeun *(x := 2)*, sabab anjeun kudu nyatakeun variabelna heula *(\>\>
x := 2)*. Tapi, sanggeus dinyatakeun anjeun diidinan ngarobah nilaina
tanpa maké simbol déklarasi *(\>\> x := 2. x := 3.)*.

Perhatikeun yén méré nilai ka variabel dina waktu nyatakeun téh
wajib. Béda jeung basa pamrograman séjén, anjeun teu diidinan
nyatakeun variabel tanpa nilai. Penting pikeun sacara éksplisit ngabeungkeut
unggal variabel kana nilai awal. Sanajan kitu, anjeun bébas ngamimitian
variabel ku obyék **Kosong**. Dina hal ieu, variabelna bisa
dianggap kosong *(\>\> x := Kosong.)*. Singketna, nyatakeun
variabel tanpa nilai awal teu diidinan. Ku kituna,

```
>> x.
```

teu valid sarta bakal méré pesen kasalahan.

{{note}}
xoscript maké dynamic scoping pikeun variabel; pikeun
rinciana tingali bab Fungsi.
{{/note}}


## Literal

XOScript nganggap sagalana téh obyék; nyaéta, sakabéh angka, string
jeung potongan kode. Angka, saperti 1, 2, 100, -999 jeung 1,234 mangrupa
obyék Angka. Sakabéh téks di antara tanda kutip tunggal mangrupa obyék
Téks. Sakabéh potongan kode anu dikelompokkeun di antara kurung kurawal {...} mangrupa
obyék Fungsi.

Literal         | Obyék akar   | Conto
--------------- | ------------ | ----------
angka           | Angka        | 1,2,3... 
string          | Téks         | \['hello'\]
fungsi          | Fungsi       | { 1 + 2. }.
                
     
Obyék saperti angka jeung string salawasna asalna tina hiji obyék
akar. Contona, sakabéh angka diturunkeun tina obyék **Angka**. Sakabéh
string diturunkeun tina **Téks** jeung sakabéh potongan kode tina **Fungsi**. Saterusna,
sakabéh obyék ieu asalna tina **Obyek**, anu saéstuna mangrupa
obyék akar tina sakabéh obyék.


## Pesen

Pamrograman dina XOScript dasarna hartina
ngirim pesen ka obyék. Notasi umum pikeun ngirim pesen ka
hiji obyék nyaéta saperti kieu:

```
<object> <message>
```

Pikeun mikanyaho naha angka **2**, contona, mangrupa angka genep, pesen
**genep?** dikirim ka obyék **2**:

```
2 genep?
```

Jawabanna bakal **Bener** (deui, hiji obyék). Pesen anu teu dipikawanoh
biasana dipaliré ku obyék; ku kituna moal aya kasalahan. Sababaraha obyék (contona,
angka atawa string) ngaréspon pesen anu teu dipikawanoh ku cara anu geus ditangtukeun
(leuwih lengkep ngeunaan ieu engké).

Hiji obyék bisa narima tilu rupa pesen. 

Jenis           | Jumlah argumén
--------------- | -------------------
Unary           | 0      
Binér           | 1     
Keyword         | 1+    


Kahiji, aya **pesen
unary**, tingali conto di luhur, anu teu boga argumén. Kadua,
aya **pesen keyword**, anu boga hiji atawa sababaraha argumén,
contona:

```
>> x := Angka antara: 1 jeung: 10.
```

Dina hal ieu pesen **antara:jeung:** dikirim ka **Angka**, anu
mangrupa obyék akar tina sakabéh angka. Hasilna bakal mangrupa angka acak
antara 1 jeung 10. Ahirna, aya **pesen binér**, anu ngan boga
hiji karakter jeung hiji argumén:

```
2 + 3
```

Ieu katingalina saperti itungan matematika, tapi saéstuna ngan pesen séjén. 
Pesen **+** dikirim ka **2**, kalawan argumén **3** anu bakal mulangkeun
jawaban **5**. Pesen binér diidinan ditulis tanpa titik dua.

Pesen binér bisa dirantékeun:

```
>> x := 3 + 2 - 1.
```

Dina potongan ieu **+ 2** mimiti dikirim ka obyék **Angka** **3**, anu
ngahasilkeun obyék Angka **5**, sanggeus éta **-1** dikirim ka angka
ieu. Pamaca anu taliti bener lamun merhatikeun béda anu
dipidangkeun ku protokol ieu dibandingkeun jeung urutan operator matematika anu
biasa. XOScript malire urutan matematika demi
konsisténsi dina sistem pesenna. Akibatna, itungan:

```
2 + 3 * 5 = 25
```

lain 17.

Ieu téh dihaja. Kurung bisa dipaké pikeun ngarobah urutanana:

```
2 + (3 * 5) = 17
```

Sabagéan gedé obyék mulangkeun dirina sorangan salaku hasil tina
pesen anu tangtu. Ieu mangpaat sabab ngadorong dialog saterusna jeung obyék
ieu ku cara ngirim pesen salajengna:

```
Kaluaran tulis:
[' halo '] pangkas hurup-gedé.
```

```
HALO
```

Di dieu, dua pesen dikirim ka obyék **Téks**: **pangkas**, dituturkeun
ku **hurup-gedé**.

Dina potongan di handap, maké koma téh perlu pikeun nunjukkeun
yén aya pesen anyar anu datang. Upami henteu, XOScript bakal bingung.

```
Kaluaran tulis: ['Hello!'], baris-anyar.
```

Kahiji, pesen **tulis:** dikirim ka simbol pensil dituturkeun ku
**baris-anyar**. Tanpa koma, XOScript bakal nyangka yén anjeun hoyong ngirim
**baris-anyar** ka **téks** **Hello!**, hiji pagawéan anu sia-sia.

Urutan ngolah pesen nyaéta saperti kieu: ti kénca ka katuhu;
mimitian ku pesen dina kurung, dituturkeun ku pesen unary. Salajengna,
pesen binér, sarta ahirna pesen keyword. Tingali conto
di handap:

```
Kaluaran tulis: 0.5 buleudkeun + (2 - 1), baris-anyar.
```

XOScript salawasna maca ti kénca ka katuhu: kahiji, pesen **tulis:**
dikirim ka Kaluaran sarta dituturkeun ku pesen **baris-anyar**. Di jero
argumén sorangan, XOScript maca ti kénca ka katuhu, ku kituna **0.5 buleudkeun**
heula, tuluy **+**.

{{note}}
Pesen baris-anyar nambahkeun karakter baris anyar kana string.
Ngaran pesen ieu (stop dina basa Inggris) diilhaman ku sistem telegraf.
Pesen dina sistem telegraf 
sering maké kecap STOP pikeun nandaan tungtung kalimah
(sabab tanda baca teu bisa diandelkeun atawa mahal).
{{/note}}

Sajaba ti éta, **buleudkeun** leuwih diutamakeun tibatan **+**, sabab éta mangrupa
**pesen unary**. Kusabab aya kurung, **2 - 1** diitung
heula, sanggeus éta **1** ditambahkeun kana hasil **0.5 buleudkeun** (1).

Sakabéh prosés bakal méré hasil **2**, anu ogé mangrupa jawaban
anu ditulis. Sanggeus koma dituturkeun ku pesen baris-anyar, anu mindahkeun kursor
ka baris anyar. Tangtu waé, cara pangalusna pikeun ngarti sagemblengna urutan
program XOScript nyaéta ku latihan.

Perlu dicatet yén dina XOScript, béda jeung loba basa pamrograman
séjén, spasi mangrupa bagian dasar tina sintaksisna. Utamana
dina pesen binér, spasi bisa ngabalukarkeun sababaraha
kabingung. Salawasna paké spasi sanggeus pesen binér. Anjeun teu bisa
langsung napelkeun angka kana pesenna, contona: 

```
3 + 2
```

béda jeung 

```
3 +2
```

Conto kahiji (**3 + 2**) ngirim
pesen **+** ka angka **3**, kalawan argumén angka **2**. Hasilna,
dina hal ieu, bakal **5**. Dina conto kadua (**3 +2**),
pesen unary **+2** dikirim ka angka **3**. Gumantung kana
kontéksna, éta bisa ngahasilkeun hasil anu béda pisan.

## Métode anu teu aya

Ngirim pesen ka obyék ngajalankeun fungsi anu geus
ditempelkeun kana obyék ieu dina ngaran pesen éta. Lamun anjeun ngirim pesen
anu teu dipikaharti, obyék anu narima bakal malire pesen anjeun
sarta mulangkeun rujukan ka dirina sorangan pikeun komunikasi salajengna.
Ieu disebut tolerant message passing (ngirim pesen anu toléran).

Conto:

```
Kaluaran tulis: Obyek blah, baris-anyar.
```

Ieu moal méré kasalahan. Éta ngan saukur bakal nyitak téks **Obyek**.


## Aliran Kontrol

Dina XOScript teu perlu aturan tata basa anu misah pikeun *loop* jeung
*if*. Pernyataan if ngan saukur pesen **bener:** atawa **salah:**
ka obyék **Bener** atawa obyék **Salah**:

```
2 genep? bener: {
	Kaluaran tulis: ['Dua téh angka genap'], baris-anyar.
}.
```
Dina conto saméméhna, pesen **bener:** dikirim ka **Bener**, (jawaban
kana patarosan: naha 2 mangrupa angka genep?) Salaku argumén, aya potongan
kode tambahan anu dikirim babarengan: hiji obyék **Fungsi**. Fungsi ieu nulis dina
layar yén 2 téh, saéstuna, angka genep.

Ogé teu perlu aturan nulis anu misah pikeun *loop*. Pikeun
ngajalankeun hiji potongan kode tilu kali, cukup kirim **\*** kalawan argumén
**3** ka **Fungsi** éta:

@test5

Dina potongan kode ieu **i** nyaéta indéksna. Ku kituna, dina kali munggaran Fungsi
dijalankeun, **i** sarua jeung 0, dina kali salajengna dijalankeun, **i** = 1 jeung
saterusna.

Hayu urang tingali conto séjén. Lamun hiji tabel konvérsi kudu
dicitak tina *kJ* (kilojoule) ka *kcal* (kilokalori) kalawan léngkah 100,
tingali di handap pikeun notasi anu bener:

@test599

Di dieu, nomer baris ayeuna dikirimkeun ka paraméter
**:line**. Dina awal fungsi, paraméter-paraméter fungsi
ditetepkeun. Paraméter anu teu dipaké tetep kosong (**Kosong**). Paraméter
salawasna disimpen dina awal fungsi, langsung sanggeus kurung kurawal
pambuka, sarta dimimitian ku titik dua.

Pesen **salila:** mangrupa gabungan tina *loop* jeung *kondisi*.
Dua fungsi bisa dihubungkeun maké pesen **salila:**. Fungsi anu narima
bakal terus jalan nepi ka fungsi sanggeus titik dua méré hasil
négatif. Conto:

@test600

Dina potongan kode di luhur **1** ditambahkeun kana **x** salila
**x** kurang ti **5**. Lamun ieu geus teu kitu deui, fungsi
kadua bakal ngajawab **Salah**, akibatna, palaksanaan
fungsi kahiji bakal eureun. Perhatikeun yén **x** geus ditetepkeun di luar
fungsi sarta mangrupa variabel global. Pikeun diajar leuwih lengkep ngeunaan aturan scoping,
tingali bab ngeunaan Fungsi.

## Interpolasi string

Daptar *kJ/kcal* bisa dijieun leuwih
rapih. Leuwih hadé, daptarna saperti kieu:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Lamun anjeun ngarobah kaluaran anu dipikahayang jadi template, notasina
bisa jadi:

```
number1 kJ ➞ number2 kcal
```

Ieu hartina **number1** ngagambarkeun nilai kJ jeung **number2** pikeun
nilai kcal. Kieu cara interpolasi string jalan dina XOScript. Teu
perlu aturan tata basa anu misah pikeun ieu dina XOScript. Cukup kirim
kecap anu kudu diganti ka téksna kalawan téks gaganti salaku
argumén:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Hasilna:

```
100 kj ➞ 23.9 kcal
```

Aturan substitusi ieu lumaku pikeun unggal pesen anu teu ditetepkeun anu ditarima
ku obyék **téks**. Unggal pesen anu teu dipikawanoh ku obyék
**téks** bakal diinterpretasikeun saperti kieu: *ganti téks
pesen ku téks dina argumén pesen.* Anjeun bisa nyaluyukeun
program saperti kieu:


@test601


Pikeun nyingkahan kabingung ngeunaan pesen mana anu bisa atawa teu bisa dipaké salaku
gaganti, leuwih hadé ngawanohkeun tanda template saperti &lt; &gt;
pikeun bagian-bagian téks dina template anu
kudu diganti.

## Nilai balikan

Pikeun ngajawab pesen, panah balik
(*<-*) dipaké. Conto di handap ngagambarkeun cara nyieun hiji tugas
pikeun ngitung persentase:

@test602

Sanggeus tugasna ditetepkeun sarta dipasihkeun ka variabel **percentage**,
pesen **larapkeun:jeung:** dikirim kalawan argumén **100** jeung **7**.

Ieu bakal ngajalankeun tugas anu dilarapkeun kana **100** jeung **7**, nyaéta, 7% tina 100.
Ku maké panah balik, jawabanna dipulangkeun tina tugas ka
program utama.

## Ngalegaan

Sanajan kode ieu valid, éta boga kakurangan
sabab urutan argumén kudu diinget. Ku kituna, naha henteu
nulis saperti kieu: *7 percent of: 100 *? Éta bakal katingali leuwih
*alami*. Pikeun ngamungkinkeun ieu, urang kudu nyaluyukeun obyék indung tina
**7**, nyaéta obyék **Angka**, sangkan éta ngarti
pesen **percent of:**. Ieu bisa dihontal ku cara ngirim **nalika:lakukeun:** ka
obyék Angka, saperti kieu:

@test603

Kusabab persentase, dina hal ieu, nyaéta angka éta sorangan, urang ngarujuk ka diri,
kecap konci *diri*. Singketna, simbol diri hartina: *kirim pesen
ieu ka kuring-sorangan*. 

# Obyék

{{messages}}

Salian ti nyaluyukeun jeung ngalegaan obyék anu geus aya, anjeun ogé bisa nyieun
obyék anyar sorangan ngan saukur ku cara ngirim pesen **anyar**. Upamana anjeun
hoyong nyieun obyék faktur anu maksakeun urutan
panomeran; dina hal éta, anjeun mimitina butuh obyék faktur.

Kusabab unggal obyék diturunkeun tina obyék séjén, anu saterusna
ahirna asalna tina obyék akar tina sakabéh obyék anu disebut Obyek,
kudu dipilih dina obyék séjén mana
obyék anyar anjeun bakal diadegkeun. Obyék anyar anjeun ngawariskeun sakabéh sipat
obyék anu jadi dasarna, nyaéta obyék anu
mimitina dikirim pesen **anyar**.

Dina conto ieu, obyék anu rada nétral leuwih dipikahayang, anu teu boga
loba teuing sipat warisan. Ieu méré pilihan anu gampang, sabab dina
hal éta obyék anyar bisa didasarkeun kana obyék akar sorangan, nyaéta
**Obyek**. Notasi sistem faktur anu dimaksud bakal saperti
kieu:

@test604

Nomer faktur ayeuna disimpen dina obyék, éta sababna aya
kecap konci **milik** anu disimpen di hareupeunana. Ieu disebut *sipat* (property);
rincian leuwih lengkep bakal dituturkeun.

Sababaraha usaha leuwih resep tataun diasupkeun kana nomer
faktur. Dina hal ieu, anjeun bisa nyieun obyék faktur anyar anu diadegkeun dina
obyék faktur saméméhna, tapi anu méré kasempetan ka pamakéna pikeun
ngasupkeun taun anu tangtu:

@test605

Teu perlu nulis deui implementasi pikeun pesen **angka**,
sabab éta diwariskeun tina **obyék faktur** anu geus ditulis
saméméhna; akibatna, kode heubeul bisa dipaké deui. XOScript teu boga konsép
saperti kelas jeung konsép-konsép séjén anu patali. Ieu hartina obyék
ngan bisa ngawariskeun tina obyék séjén, anu ogé dipikawanoh salaku *pewarisan
prototipe* (prototypical inheritance).

Ayeuna, urang balik deui ka sipat. Sipat obyék ngan bisa diaksés
ti *jero hirarki obyék*, ku kituna sipat-sipat ieu
teu bisa katingali ku obyék séjén.

Béda jeung basa pamrograman séjén, sakabéh sipat obyék
ngan bisa katingali ku obyék anu nyieun sipat éta jeung ku
obyék turunanana. 

Téhnik anu umum dipaké nyaéta maké obyék salaku jenis *cétak biru*,
saperti, contona, dina hal faktur anu dibahas saméméhna.
Conto séjén anu hadé nyaéta **Point**. Upamana anjeun nyieun
program komputer anu ngitung maké titik-titik dina peta. Anjeun
bisa ngembangkeun obyék **Point** anu ngandung sipat
koordinat x jeung koordinat y, anu bakal disadiakeun pikeun
dunya luar ngaliwatan pesen:

@test606

Pesen **=** ngabandingkeun dua titik maké pesen **jeung:**. 
Babandingan kahiji ngahasilkeun **Bener** atawa **Salah**. Ieu téh obyék
boolean. Lamun anjeun ngirim pesen **jeung:** ka obyék Bener, sarta
obyék argumén sanggeus titik dua ogé **Bener**, mangka anjeun bakal
narima deui jawaban **Bener**. Lamun salah sahijina **Salah**, anjeun bakal
narima jawaban **Salah**. Perhatikeun yén hiji titik teu bisa maca koordinat
titik séjén. Perlu ngirim pesen ka titik séjén pikeun ménta
data ieu: **x-coordinate** jeung **y-coordinate**. Sabab, saperti anu geus
dijelaskeun, sipat ngan bisa dicokot ti jero
kulawarga obyék sorangan. 

Perhatikeun yén pesen **=** dipaké di dieu pikeun ngalakukeun babandingan
titik. Sarua waé, pesen séjén bisa dipaké, saperti:
**is:** atawa **equal:**, tapi maké deui karakter **=** katingalina
merenah dina hal ieu.

## Pewarisan

Anjeun bisa maké deui kode anu geus ditulis saméméhna pikeun nyieun hirarki
obyék. Contona:

```
>> Sato := Obyek anyar.
>> Anjing := Sato anyar.
>> Pudel := Anjing anyar.
```

Dina hal ieu, **Dog** ngawariskeun sakabéh paripolah jeung sipat
**Animal**, sarta saterusna, obyék **Animal** ngawariskeun sakabéh paripolah
**Obyek**, obyék akar tina sakabéh obyék.


## Overriding (nimpa)


Dina conto di handap, jenis daptar anyar dijieun:
**Combination**, anu unggal unsurna dijamin unik. 
Fungsi-fungsi daptar dipaké deui ngaliwatan pewarisan:

@test607

Perhatikeun kumaha **red** anu kadua teu diasupkeun kana daptar.

Kadang-kadang, bisa jadi perlu nimpa paripolah hiji obyék.
Contona, lamun nambahkeun angka jeung satuan ukuran kudu
diperhatikeun. Dina conto di handap, obyék **Size**
dijieun. Obyék ieu mulangkeun angka anu, salila panambahan, merhatikeun
satuan tina angka anu rék ditambahkeun. Obyék **Angka**
mariksa naha éta ngeunaan *inci* atawa *suku*. Kode programna
bisa saperti kieu:

@test608

## Rékursi

Dina conto saméméhna, **tanda** tambah ditimpa. Perhatikeun
yén ahirna panambahan pamungkas tetep kudu dilakukeun, anu saéstuna
lumangsung dina baris di handap:

```
>> jawaban := diri + (angka x faktor).
```

Ayeuna, kumaha XOScript ngarti yén **tanda** tambah ieu ngarujuk kana
logika panambahan anu asli?** Contona, interpretasi séjén
bisa jadi XOScript bakal terus-terusan ngirim pesen anu sarua ka obyék
anu sarua, anu saterusna bakal ngahasilkeun **loop anu teu aya tungtungna**. Jelas,
ieu lain anu dimaksud. Pas anjeun ngirim pesen ka obyék,
anu bakal ngajalankeun kode anu persis sarua, XOScript bakal sadar,
dina hal ieu, yén anu dimaksud nyaéta pesen dasar anu ditimpa. Ku kituna, 
program anjeun sacara otomatis bakal dijaga tina loop teu aya tungtungna
saperti kieu. Tapi, lamun tujuan anjeun saéstuna ngajalankeun fungsi anu sarua ti
fungsi ayeuna, perlu heula ngirim pesen
**rékursif**. Dina hal ieu, hasilna bakal loop anu teu aya
tungtungna. Sanajan kitu, aya kagunaan anu mangpaat pikeun tugas rékursif, contona,
upamana anjeun hoyong ngitung faktorial tina hiji
angka. Dina hal éta, cukup tambahkeun pesen **factorial** ka
Angka:

@test609

Ieu merlukeun rékursi. Saéstuna, tugas anu dihubungkeun jeung
pesen **factorial** kudu dijalankeun deui di jero fungsi éta.
Ku kituna, perlu nyauran fungsi factorial ti jero
fungsi factorial sorangan. Sacara aturan, XOScript bakal nyegah rutin ieu,
kusabab résiko asup kana loop anu teu aya tungtungna. Ku sabab éta,
penting pikeun nempatkeun kecap **rékursif** saméméh pesenna. Ieu
dilakukeun sangkan XOScript sadar yén éta téh
niat anjeun pikeun ngajalankeun tugas anu sarua, sarta anjeun teu nyieun kasalahan.

## Obyék Saperti Kelas

Sanajan xoscript teu nyadiakeun kelas, niru paripolah
saperti kelas téh gampang pisan. Cukup timpa pesen anyar.

```
>> Sato := Obyek anyar.
Sato nalika: ['anyar'] lakukeun: {
	<- diri anyar siapkeun.
}.

Sato nalika: ['siapkeun'] lakukeun: {
	milik sora := ['?'].
	milik suku  := 4.
}.
```

Dina potongan kode di luhur, urang nyieun obyék anu disebut Animal.
Obyék ieu dipaké salaku *cétak biru* pikeun sagala rupa sato
saperti anjing jeung ucing. Obyék indung Animal ditulis
ku hurup A gedé pikeun nunjukkeun yén ieu obyék saperti kelas.
Salajengna urang nimpa pesen anyar ku cara nulis métode anyar sorangan.
Dina hal ieu, éta ngirim pesen anyar ka diri, dituturkeun ku pesen
init. Kusabab xoscript sacara baku meungpeuk rékursi, ieu moal ngabalukarkeun
loop anu teu aya tungtungna. Tibatan kitu, éta bakal ngirim pesen anyar ka obyék
indung (Obyek), anu ngahasilkeun instance anyar tina Animal. Ku kituna urang nyieun
obyék anyar, dumasar kana obyék anu sarua anu ku urang dijieun métode anyarna.
Ieu sagemblengna valid. Ayeuna urang ogé ngirim pesen init; ieu mastikeun
yén obyék Animal boga nilai baku pikeun sipat-sipatna. Sacara baku
sato boga 4 suku jeung sorana teu dipikanyaho (ku kituna aya tanda tanya).
Pikeun nyieun instance anyar tina Animal urang, urang cukup nyebutkeun:

```
>> a := Sato anyar.
```

Ayeuna urang meunang instance anyar tina Animal kalawan 4 suku, sora anu teu dipikanyaho jeung
métode init. Sarua jeung dina basa OOP séjén, urang ogé bisa
ngalegaan Animal urang:

```
>> Anjing := Sato anyar.
Anjing nalika: ['siapkeun'] lakukeun: {
	diri siapkeun.
	milik sora := ['ngagogog'].
}.
```

Urang bisa nguji ieu kalawan gampang ku cara nambahkeun métode téks:

```
Sato nalika: ['téks'] lakukeun: {
	<- milik suku téks + milik sora.
}.
```

Hayu urang gabungkeun sadayana:

@test13


Nyieun obyék anu disetél dina kaayaan awal anu tangtu mangrupa
masalah anu sering kapanggih. Upamana obyék **Rectangle** kudu dijieun,
pikeun ngitung kuriling jeung legana. Notasi anu mungkin nyaéta:


```
>> PersegiPanjang := Obyek anyar.

PersegiPanjang nalika: ['legana'] lakukeun: {
	<- milik panjang * milik rubak.
}.
```

Jelas, nangtukeun panjang jeung rubak téh sarat. Pikeun
kaperluan éta, pesen **panjang:** jeung **width:** bisa ditambahkeun:


```
PersegiPanjang nalika: ['length:'] lakukeun: { :panjang
	milik panjang := panjang.
}.

PersegiPanjang nalika: ['width:'] lakukeun: { :rubak
	milik rubak := rubak.
}.

```

Persagi panjang ieu saterusna bisa dipaké saperti kieu:


```
>> persegiPanjang := PersegiPanjang anyar length: 2, width: 3.
Kaluaran tulis: persegiPanjang legana.
```

Tapi, lamun setélan awal panjang jeung rubak kapohoan,
pesen kasalahan bakal muncul:

```
>> persegiPanjang := PersegiPanjang anyar.
Kaluaran tulis: persegiPanjang legana.
```

bakal ngahasilkeun kasalahan ieu:

```
Konci henteu kapendak:panjang
```

Pikeun nyegah ieu, leuwih hadé persagi panjang
salawasna boga panjang jeung rubak awal, contona 0. Ku kituna, dina
hal ieu, perlu **nimpa** pesen **anyar**.

@test610

Lamun urang nimpa pesen anyar, urang dasarna niru hiji **kelas**.

Dunya XOScript pinuh ku rupa-rupa obyék, anu
sadia pikeun program anjeun ti mimiti. Dina bab-bab salajengna,
sakabéh obyék inti ieu bakal dibahas.

## Snapshot

Anjeun bisa nyimpen obyék (babarengan jeung kaayaanana ayeuna) ka disk ku:

```
obyekKuring save-as: ['saved.bin'].
```

Pikeun ngamuat deui obyék tina disk:

```
>> obyekKuring := Obyek load-from: ['saved.bin'].
```

Snapshot bisa dipaké pikeun nyimpen kaayaan anu tangtu atawa pikeun ningkatkeun kinerja.
Ngamuat snapshot ngaliwat lexing, parsing jeung nyetél aplikasi.
Ogé, ka hareupna, kauntungan kinerja tambahan bisa diwanohkeun
ku snapshot, saperti optimasi pola-pola anu tangtu atawa deteksi jeung
optimasi hot path.

{{warning}}
Snapshot mangrupa fitur ékspérimén, ulah dipaké dina produksi.
Pikeun ngaktipkeun fitur ékspérimén, kompilasi ku -D EXPERIMENTS.
{{/warning}}


@test712

# Obyék Kosong

{{messages}}

Obyék Kosong
ngagambarkeun kakosongan, atawa leuwih hadé deui, henteu ayana inpormasi. 
Kadang-kadang, anjeun bakal narima obyék ieu salaku jawaban kana pesen, dina
hal hasilna **teu aya nanaon**. Patarosan anu paling penting anu
bisa anjeun tanyakeun ka obyék **Kosong** nyaéta: **Kosong?**. 
Jawabanna salawasna **Bener**.

```
Kaluaran tulis: Kosong Kosong?.
```

hasil:

```
Bener
```

Obyék naon waé salian ti **Kosong** bakal ngajawab **Salah**. 
Potongan kode di luhur bisa katingali rada filosofis, tapi obyék **Kosong**
pasti boga kagunaan anu praktis pisan. Contona, anjeun
bakal narima obyék Kosong salaku jawaban lamun anjeun ménta
unsur daptar anu teu aya. Anjeun ogé bisa maké obyék Kosong
lamun anjeun hoyong nyatakeun variabel, tapi can hoyong nangtukeun nilaina.
Tibatan kitu, anjeun ngan saukur **napelkeun** nilai husus **Kosong**. Dina
XOScript teu diidinan nyatakeun variabel tanpa nilai, saperti:


```
>> nilai.
```

Tibatan kitu, anjeun kudu nulis kieu:

```
>> nilai := Kosong.
```

@api_None_base

# Boolean

{{messages}}

Béda jeung sabagéan gedé basa pamrograman populér dina waktu ieu ditulis,
XOScript ngan nyadiakeun hiji obyék Bener jeung hiji obyék Salah
wungkul. Pikeun ngajelaskeun, unggal anjeun nulis **Bener**, éta lain hartina
obyék anyar dijieun. Tibatan kitu, anjeun salawasna maké rujukan. Ieu
hartina lamun anjeun nulis kieu:

\>\> x := Bener.

**x** ngarujuk ka obyék **Bener**. Kode kondisional jeung loop ogé
mariksa rujukan ieu. Dina XOScript, harti **Bener** jeung **Salah**
teu tetep. Saéstuna, program XOScript bakal kaganggu pisan ku
pernyataan saperti kieu:

Bener := Salah.

Hasil tina tindakan saperti kitu teu ditetepkeun, tapi éta tetep mangrupa
tindakan anu valid ku kituna sacara formal diidinan. Sajaba ti éta, aya obyék
Boolean, anu mangrupa obyék akar tina **Bener** jeung **Salah**, sabab duanana
mangrupa turunan tina obyék akar éta. Tapi, obyék Boolean sorangan
teu boga kagunaan praktis.

## Hal-hal anu kudu diwaspadaan

Sing ati-ati dina maké **jeung:** jeung **atawa:**

```
Kaluaran tulis: (Salah or: Bener or: Bener), baris-anyar.
Kaluaran tulis: (Salah atawa: Bener, atawa: Bener), baris-anyar.
```

Ngahasilkeun

```
Salah
Bener
```
sabab pesen **atawa:** ngan narima 1 argumén. Pesen kahiji
ngirim **atawa:atawa:** ka Salah, anu teu aya, ku kituna obyékna malire
pesen éta sarta mulangkeun dirina sorangan (Salah). Di sisi séjén, baris kadua
ngirim **atawa:** dituturkeun ku **atawa:** séjén (maké simbol ranté, nyaéta koma: ,).


@api_Boolean_base

# Angka

{{messages}}

Unggal anjeun nulis angka, contona 9, -10, atawa 3,12, di tukangeun
layar XOScript bakal ngarobah angka-angka ieu jadi obyék **Angka**. Anjeun
bisa ngirim pesen ka obyék Angka ieu, atawa anjeun bisa napelkeun angkana
ka variabel sarta ngirim pesen sanggeusna:

```
10 genep?

>> sapuluhan := 10.
sapuluhan genep?

```

Duanana notasi valid. Obyék Angka ngaréspon pesen-pesen
di handap ieu...

Sabagéan gedé pesen ieu geus jelas ku sorangan sarta ngamungkinkeun anjeun ngalakukeun
operasi atawa babandingan matematika.

{{note}}
Perhatikeun yén anjeun bisa maké ≤ ≥ ≠ × jeung ÷ salaku gaganti pasangan ASCII-na.
Ieu mah gumantung kana karesep.
{{/note}}

Béda antara pesen matematika binér (+) jeung
variasi keyword-na (tambah:) nyaéta anu kahiji bakal mulangkeun
angka anyar, anu mangrupa hasil operasi, sedengkeun ku anu
kadua obyékna sorangan bakal dirobah. Ieu digambarkeun dina
conto di handap:

@test597

Dina conto di luhur, b = 4 jeung a = 3. Ku **tambah: 2** nilai
a ditambahan 2, sedengkeun **+ 3** nyieun angka anyar anu
sarua jeung a + 3. Hal anu sarua lumaku pikeun prosés matematika séjén, contona,
perkalian. Ku maké simbol perkalian, anjeun bakal narima
obyék anyar salaku jawaban. Lamun anjeun maké pesen **kalikeun-ku:**,
anjeun bakal ngalikeun angka éta sorangan.

Ku pesen **antara:jeung:**, contona dina: **Angka
antara: X jeung: Y**, anjeun bakal meunang angka antara X jeung Y. Ku
cara ieu, angka acak naon waé bisa dijieun:

```
>> a := Angka antara: 1 jeung: 10.
Kaluaran tulis: a, baris-anyar.
```

Mimiti vérsi 1.4, generator angka acak anu diwangun dina xoscript
aman sacara kriptografis sajauh anu kami terang.

Anjeun bisa napelkeun **satuan-angka** (qualifier) kana hiji angka, contona, **6
apel**. Unggal pesen anu teu dipikawanoh ku hiji
angka bakal dianggap satuan-angka. Anjeun bisa nyokot satuan-angka tina
hiji angka ku cara maké pesen satuan-angka:

Satuan-angka dasarna mangrupa obyék Téks anu disimpen babarengan jeung obyék
Angka. Satuan-angka ogé dicitak sanggeus angkana dina paréntah
**tulis:**. Satuan-angka bisa dipaké, contona, pikeun nambahkeun jumlah
dina mata uang campuran. Nalika nambahkeun jumlah-jumlah éta, anjeun bisa nanyakeun
satuan-angkana. Conto program di handap ngagambarkeun prinsip
ieu ku cara maké kalkulator mata uang sajarah (sabab kurs
tukerna tetep rada stabil!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# String

{{messages}}

Unggal hiji téks disimpen di antara **blok jeung tanda kutip** ['...'] ,
XOScript bakal nyieun obyék string anyar pikeun anjeun. Tapi, pastikeun
maké tanda kutip anu bener. Tanda kutip dina
awal téks béda jeung anu di tungtung (ieu ngamungkinkeun anjeun
maké tanda kutip tunggal tanpa kudu ngaloloskeunana).

## UTF8

String dina xoscript biasana ngandung téks anu disandikeun ku utf8. Sanajan
sacara téknis mungkin boga eusi binér atawa non-utf8 dina
string, disarankeun maké blob pikeun éta. Blob
disadiakeun ku plugin server (tingali bab ffi).
Sacara umum blob/ffi disadiakeun
dumasar kana plugin/platform, sabab éta patali jeung platform
jeung arsitéktur (ffi/blob). Inti basa skrip nyobian
tetep teu gumantung kana platform sabisa-bisa.

## Casting (ngarobah tipe)

Anjeun bisa nyieun salinan tina unggal obyék
kalawan tipe anu béda ku cara maké pesen-pesen di handap:

Pesen   | Hasil
------- | ------
angka   | Ngarobah jadi angka
téks    | Ngarobah jadi string
boolean | Ngarobah jadi boolean
  
Aturan-aturan di handap **lumaku**:

pesen    | Kosong    | Boolean            | Angka                 | Téks      | Séjénna            
-------- | --------- | --------           | --------              | --------  | --------
boolean  | Salah     | t/a                | 0→Salah séjénna→Bener | Bener     | Lolobana Bener
angka    | 0         | Salah→0 Bener→1 | t/a                      | ['n']→n | Lolobana 1
téks     | ['Kosong'] | ['Salah']/['Bener'] | ['n']               | t/a       | Gumantung

## Nyalin

Nilai dina XOScript salawasna dikirimkeun **ku rujukan**. Dina basa séjén
éta gumantung kana tipe nilaina, dina XOScript ngan aya hiji cara,
ku rujukan. XOScript teu pernah nyieun salinan tina hiji nilai. Pikeun nyalin obyék,
anjeun kudu ngirim pesen **salin**. 

@test611

Di dieu, anjeun bisa waé ngarepkeun kaluaranna bakal Dolly, lain
Donny. Tapi, teu kitu, sabab duanana ngaran ngarujuk ka obyék
anu sarua. Nalika digawé ku loop, hal anu sarupa lumangsung:

@test612

Saéstuna, XOScript **salawasna** maké rujukan, ku kituna dina **:quantity**
loop anu digambarkeun di luhur ogé nunjukkeun rujukan ka unsur
dina daptar.

Pikeun nyalin obyék, anjeun kudu nangtukeun tindakan ieu
sacara **éksplisit**:

@test613

Ku cara ngirim pesen unary **salin** ka hiji string, obyékna
mulangkeun salinan tina obyék string anu sarua. Bisa nyalin obyék Angka,
obyék boolean, daptar jeung kamus ku cara anu sarua.

Anjeun ogé bisa nangtukeun implementasi salin anjeun sorangan; ieu malah
perlu lamun anjeun nyieun obyék sorangan. Implementasi
baku salin pikeun daptar nyieun salinan déét (shallow copy); éta nyieun
daptar anyar kalawan unsur-unsur anu sarua.

@test614

Dina hal ieu, 4 ngan ditambahkeun kana salinanana.
Tapi, kusabab salinanana déét, obyék-obyék dina duanana daptar
téh sarua.

@test615

Ku kituna lamun urang nambahkeun 2 kana unggal ngaran dina salinan, daptar
aslina ogé kapangaruhan.

Pikeun ngungkulan ieu urang kudu nyieun **salinan jero** (deep copy). Tindakan nyalin saperti kitu
pikeun daptar bisa disusun saperti kieu:

@test616

Ogé, perhatikeun pesen rékursif; pesen ieu perlu
dikirim saméméh pesen salin.

Penting pikeun diinget yén sanajan salinan hiji obyék
sering katingali sarua jeung aslina, éta saéstuna
moal pernah sarua. Obyék akar nangtukeun pesen **equal:**,
anu bisa dipaké pikeun ngabandingkeun idéntitas obyék. Tingali
conto di handap:

@test617

## Konvérsi Implisit

XOScript maké **konvérsi implisit** pikeun ngarobah obyék. Pikeun nyitak
daptar dina layar, XOScript, contona, bakal ngirim pesen
*téks* sacara internal ka daptar éta. Ieu bisa mangpaat pisan, lamun
anjeun hoyong nyitak daptar salaku daptar anu dipisahkeun ku koma. 
Pesen *téks* bisa ditimpa: 

@test620

@api_String_base
@api_Format_base


## String server

Fitur-fitur String di handap ditambahkeun ku
plugin Server.

@api_String_server

# Fungsi

{{messages}}

Anjeun bisa ngelompokkeun kode di antara { jeung }, éta saterusna jadi fungsi.
Dina xoscript urang ogé kadang maké istilah tugas atawa ngan saukur
blok kode.

Anjeun bisa ngajalankeun fungsi ku cara ngirim pesen *jalankeun*.


```
{ Kaluaran tulis: 123, baris-anyar. } jalankeun.
```

Lamun fungsi anjeun narima argumén, paké **larapkeun:**.

```
{ :a Kaluaran tulis: a, baris-anyar. } larapkeun: a.
```

Tingali ogé conto-conto di handap.
Kusabab arsitékturna anu basajan, fungsi ngan bisa boga
hiji titik balik. Pikeun nyingkahan beban tambahan atawa nesting anu kaleuleuwihi pikeun
kondisi, anjeun bisa maké prosedur (anu sarua jeung maké 
tanda kali kalawan argumén 1):

```
{
  (a = 1) bener: { x := 1. }, eureunkeun.
  (a = 2) bener: { x := 2. }, eureunkeun.
} prosedur.
```

Ku cara ieu, (a = 2) moal dievaluasi lamun a = 1.
Ogé, ku cara ieu anjeun teu butuh pesen bener anu dinested.
Iraha waé anjeun mendakan diri anjeun ngumpulkeun kondisi dina kondisi, émut
kana pesen prosedur. Éta bisa ngajadikeun kode anjeun
leuwih gampang dibaca.


Ieu hiji hal penting anu kudu diwaspadaan:

```
{
	Salah salah: {
		Kaluaran tulis: ['Réngsékeun loop.'].
	}, eureunkeun.
	
	Kaluaran tulis: ['Ulah témbongkeun abdi.'].

} prosedur.

```

Dina hal ieu, téks 'Dont show me' bakal ditémbongkeun.
Sabab **eureunkeun** dikirim ka Salah. Lamun anjeun hoyong ngajalankeun
eureunkeun, éta kudu dikirim salaku pesen ka **Bener**.
 

```
{
	Salah lain bener: {
		Kaluaran tulis: ['Réngsékeun loop.'].
	}, eureunkeun.
	
	Kaluaran tulis: ['Ulah témbongkeun abdi.'].

} prosedur.

```

Bakal jalan saperti anu diharepkeun.

## Exception

Exception bisa diurus saperti kieu:

```
{ Tugas 1 } tangkep: { Tugas 2 }, jalankeun.
```

Anjeun ogé bisa ngahaja ngabalukarkeun kasalahan dina program anjeun; sarta
ku cara éta, ngaktipkeun blok panangan (handler). Ieu dilakukeun ku cara ngirim
pesen **kasalahan:** ka tugas ayeuna saperti anu ditémbongkeun dina
gambaran salajengna ieu:

```
{
tugas-ieu kasalahan: ['Waduh!'].
} tangkep: { :kakeliruan
Kaluaran tulis: kakeliruan.
}, jalankeun.
```

## Nyuntikkeun nilai

XOScript nyadiakeun pilihan pikeun tugas pikeun nyuntikkeun nilai. Ayeuna, tingali
tugas di handap:

```
>> pangiriman := {
	Buletin ka: milik recipient.
}.
pangiriman atur: ['recipient']
nilai: ['info@recipient.org'].
pangiriman jalankeun.
```


Gambaran ieu nampilkeun tugas imajinér, anu ngirim buletin
ka alamat surélék atawa **recipient** (panampi). Panampi ieu bisa disuntikkeun
kana tugas, ti luar sarta saméméh tugasna dimimitian, ku cara ngirim
pesen **atur:nilai:** ka tugas éta. Ku cara éta, nilai
**recipient** disetél heula kana tugas. Nilai ieu ogé bisa dirobah
sarta tugasna saterusna bisa dijalankeun deui. Ieu métode anu mangpaat nalika maké
obyék Task.

## Fungsi Kosong

Tugas kosong teu diidinan. Sacara téori tugas kosong bakal katingali saperti
kieu: **{}**, tapi XOScript nganggap ieu salaku kasalahan basa. Lamun anjeun
hoyong nyatakeun tugas kosong, anjeun bisa maké obyék Kosong:

```
>> tugas := Kosong.
```

Sanajan ieu lain tugas anu nyata, tapi obyék Kosong, pesen jalankeun
tetep bisa dikirim:

```
>> jawaban := tugas jalankeun.
```

Saéstuna ieu sarua jeung:

```
>> jawaban := Kosong jalankeun.
```

Kusabab obyék **Kosong** teu mikawanoh pesen **jalankeun**, éta
bakal mulangkeun dirina sorangan salaku jawaban, ku kituna jawabanna deui **Kosong**.
Ku kituna, teu perlu boga tugas kosong. Kusabab rarancang anu éndah
tina basa pamrograman XOScript, anjeun cukup maké obyék Kosong
pikeun ieu.

## Dynamic Scoping

Lamun hiji Fungsi butuh variabel tapi teu bisa mendakanana,
éta bakal mariksa variabel-variabel tina Fungsi anu **nyauran**-na,
sarta terus mariksa ka luhur sapanjang ranté Fungsi.
Prosés pamilarian ieu terus lumangsung nepi ka variabelna kapanggih.
Lamun variabelna tetep teu kapanggih, pesen kasalahan bakal muncul. Cara milarian
variabel saperti kieu disebut **Dynamic Scoping**.

Pikeun ngagambarkeun prinsip ieu:

@test618

@api_Code_base

# Obyék Akar

{{messages}}

Obyék anu ngaranna **Obyek** mangrupa obyék akar tina sakabéh obyék dina
XOScript sarta nyadiakeun fitur-fitur inti basa. 

Pesen anu paling sering dikirim
nyaéta **nalika:lakukeun:**, anu ngalegaan fungsionalitas hiji obyék. Pesen
ieu ditarima ku obyék akar, anu saterusna ngahubungkeun
tugas anu ditangtukeun kana pesen éta, sarta ku cara éta ngalegaan obyék
turunanana.

## Métode catch-all

Biasana lamun anjeun ngirim pesen anu teu cocog jeung
métode dina obyék, éta bakal dipaliré. Tapi, anjeun bisa nangtukeun
anu disebut **métode magis** atawa métode **catch-all** anu bakal
disauran lamun pesenna teu dipikaharti ku obyék.

Aya 4 métode catch-all anu sadia. Unggal pesen cocog jeung
jumlah argumén anu tangtu.

Pesen catch-all      | Jumlah argumén
-------------------- | -------------------
jawab:               | 0
jawab:jeung:         | 1
jawab:jeung:jeung:   | 2
jawab:jeung:jeung:jeung: | 3


@test619

## Pesen programatik

Tibatan ngirim pesen langsung ka obyék, éta ogé bisa
dikirim ngaliwatan variabel. Pikeun ngalakukeun éta, anjeun maké pesen
**pesen:argumén:**. 

@test396

@api_Object_base

# Daptar

{{messages}}

XOScript mikawanoh dua jenis koléksi: *daptar* jeung *kamus*.
**Daptar** nyaéta runtuyan obyék dina *urutan anu tetep*. Kamus teu
boga urutan; tibatan kitu, éta sarupa jeung katerangan anu ngawengku konci (atawa
istilah) jeung nilai anu saluyu. Daptar bisa dibandingkeun jeung array (PHP, Java, C)
jeung list (Python). Kamus bisa dibandingkeun jeung associative array (PHP) atawa
dictionary (Python) dina basa pamrograman séjén. Pikeun nyieun
Daptar anyar, tulis:

```
>> fibonacci := Daptar anyar.
```

Daptar kosong ieu bisa dieusian maké **tambah-di-tungtung:** :

```
fibonacci tambah-di-tungtung: 0.
fibonacci tambah-di-tungtung: 1.
fibonacci tambah-di-tungtung: 1.
fibonacci tambah-di-tungtung: 2.
fibonacci tambah-di-tungtung: 3.
fibonacci tambah-di-tungtung: 5.
fibonacci tambah-di-tungtung: 8.
fibonacci tambah-di-tungtung: 13.
```

Lamun urang nulis daptar éta ka layar:

```
Kaluaran tulis: fibonacci, baris-anyar.
```

Urang bakal ningali:

```
Daptar ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Salaku gaganti tambah-di-tungtung, anjeun ogé bisa maké ; pikeun nambahkeun unsur kana daptar:


```
>> fibonacci := Daptar anyar ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Titik koma (;) téh sakabéhna pesen binér anu nempatkeun
nilai kana daptar.

## Ngarantékeun

Upamana anjeun boga daptar saperti:

```
>> x := Daptar anyar ; 1 ; 2 ; 3.
```

Lamun anjeun hoyong mupus unsur kahiji jeung pamungkas, mangka
pesen anjeun bakal:

```
x cokot-kahiji cokot-pamungkas.
```

Hanjakal, notasi saméméhna moal jalan kalawan bener. 
Pesen **cokot-kahiji** mulangkeun unsur kahiji tina daptar, anu
saterusna bakal jadi panarima pesen **cokot-pamungkas**. Ku kituna,
pesen **cokot-pamungkas** lain dikirim ka **x**, tapi ka 1. 
Solusi anu mungkin pikeun masalah ieu nyaéta nyieun dua kalimah
anu misah, saperti: 

```
x cokot-kahiji.
x cokot-pamungkas.
```

Tapi, ieu rada teu praktis, utamana lamun anjeun kudu
mupus leuwih ti dua unsur. Ku sabab éta, XOScript nyadiakeun
struktur pesen alternatif pikeun kaayaan-kaayaan saperti kieu. Dina
struktur pesen **alternatif**, jawaban-jawaban obyék dipaliré
sarta anjeun bakal salawasna meunang deui obyék anu narima salaku jawaban.
Struktur pesen **alternatif** dimimitian ku cara ngirim
pesen **lakukeun** ka hiji obyék, sarta struktur pesen **alternatif**
bisa diakhiran ku cara ngirim pesen **réngsé**. Dina
conto anu digambarkeun, ieu bisa dilarapkeun saperti kieu:

```
>> x := Daptar anyar ; 1 ; 2 ; 3.
x lakukeun cokot-kahiji cokot-pamungkas réngsé.
```

@api_List_collections

# Kamus

{{messages}}

**Daptar jeung Kamus duanana mangrupa koléksi. Tapi, béda jeung
daptar, kamus **teu boga** urutan. Béda séjén antara duanana
nyaéta kamus diwangun ku pasangan obyék. Hiji obyék dipaké salaku éntri (atawa
kecap konci) pikeun milarian obyék séjénna. Conto anu hadé tina
daptar saperti kitu nyaéta daptar harga, saperti:


```
>> menu := Kamus anyar
	teundeun: ['£5'] di: ['pai apel'],
	teundeun: ['£6'] di: ['kuéh wortel'],
	teundeun: ['£3'] di: ['fudge'].
```

Sarupa jeung daptar, pesen teundeun:di:
dipaké pikeun nambahkeun obyék kana daptar. Bédana nyaéta, béda jeung
daptar, dua obyék dihubungkeun. Obyék kahiji, sarupa
jeung daptar, nyaéta obyék anu bakal anjeun simpen dina daptar. Obyék
kadua lain posisina dina koléksi, tapi **éntri**
anu ngamungkinkeun obyék saméméhna dicokot deui engké. 
Singketna, kamus jalan rada saperti kamus basa; ku kituna, ku maké kecap konci
hartina bisa kapanggih. Contona, pikeun nyokot tina
daptar di luhur harga hiji fudge:

```
>> price := menu di: ['fudge'].
```

Anjeun ogé bisa maké notasi singget:

```
>> price := menu ? ['fudge'].
```

Lamun éntri anu anjeun paké pikeun nyimpen obyék teu ngandung spasi
(sarta teu tabrakan jeung pesen-pesen séjén anu geus ditetepkeun),
notasi salajengna ogé bisa dipaké:

```
>> menu := Kamus anyar
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Teu ragu deui yén notasi di luhur kabaca rada leuwih alami.
Pikeun ménta harga hiji
fudge, notasi anu disederhanakeun di handap bisa dipaké:

```
>> price := menu fudge.
```

@api_Dict_collections

# Berkas

{{messages}}

Obyék **Berkas** nyadiakeun aksés dasar ka sistem berkas.
Anjeun bisa maké obyék ieu pikeun maca sakabéh berkas kana variabel
sakaligus, atawa nulis variabel ka berkas sakaligus. Maca baris demi baris
ogé dirojong. Ieu téh operasi I/O berkas anu paling umum
dina basa skrip. Operasi berkas anu leuwih maju merlukeun
pamakéan FFI ngaliwatan plugin server atawa plugin IO anu misah.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Tanggal/Waktu

{{messages}}

Pikeun gambaran tanggal jeung waktu anu terstruktur, XOScript maké
obyék **Waktu**. Lamun obyék Waktu anyar dicitak dina layar,
tanggal jeung waktu ayeuna ditémbongkeun:

```
Kaluaran tulis: Waktu anyar, baris-anyar.
```

Bisa ngahasilkeun hal saperti:

```
2020-10-10 12:16:39
```

Ogé gampang pikeun maca komponén-komponén waktu masing-masing. Ku kituna,
contona, lamun ngan perlu nyaho taun ayeuna, pesen
**taun** bisa dikirim ka obyék waktu éta, sarta saterusna, balesanana bakal mangrupa
obyék Angka anu ngan ngandung taunna:

```
>> m := Waktu anyar.
Kaluaran tulis: m taun, baris-anyar.
```

@api_Moment_system

# Program/StdOut

{{messages}}

Obyék Program ngagambarkeun aplikasi anu keur jalan ayeuna. Obyék ieu
nyadiakeun fungsionalitas pikeun ngajalankeun paréntah sistem, ngasupkeun sub-program,
maca argumén jeung sajabana. Sakabéh fungsi anu patali jeung sistem.

## StdOut

Kaluaran nyaéta obyék kaluaran standar. Dasarna éta boga dua métode:
**tulis:** jeung **baris-anyar**. Pesen tulis: dipaké pikeun ngirim string
ka stdout, pesen baris-anyar nyitak karakter baris anyar.
Salaku gaganti **baris-anyar**, anjeun ogé bisa maké \\n.

Conto:

```
Kaluaran tulis: ['Hello World'], baris-anyar.
```

hasil:

```
Hello World
```

## Modul/Plugin

Dunya XOScript bisa dilegaan ku obyék sistem anyar, ku cara
masang modul. Obyék sistem anyar bisa ditambahkeun kana dunya
XOScript ku cara nempatkeun berkas modulna (biasana berkas kalawan ahiran .so
) kana folder mods. 

Lamun anjeun ngirim pesen ka obyék anu disadiakeun ngaliwatan
modul plugin, éta bakal sacara otomatis dimuat ku XOScript.

Anjeun ogé bisa nulis plugin sorangan. Plugin ditulis dina
Basa Pamrograman C. Anjeun bisa mendakan conto plugin dina pakét kode
sumber di src/plugins/example.


## Réfléksi

Aya rupa-rupa cara pikeun ngajajah
sistem salila program dijalankeun. XOScript boga sababaraha métode pikeun
ngadeteksi obyék mana anu aya sarta ka pesen mana obyék-obyék ieu
ngaréspon. Kahiji, unggal obyék bisa ditanya naon **tipe**-na,
tapi tipe dina XOScript gampang dirobah ku kituna teu bisa diandelkeun.

Ogé mungkin pikeun nanya ka obyék Program naha hiji
obyék anu tangtu geus aya dina program:

```
Program Alat bener: { ... }.
```

Lamun ngaran obyékna
diwangun ku ngan hiji simbol, leuwih hadé maké
notasi di handap pikeun nyingkahan kabingung:

```
Program téangan: ['X'], bener: { ... }.
```

Salian ti nanya ngeunaan obyék, ogé mungkin pikeun nanya ka
obyék Program ngeunaan pesen. Contona, bisa ditanya naha
obyék **Angka** nyaho pesen **antara:jeung:**, ku cara
saperti anu digambarkeun di handap:

```
Program Number: ['between:and:'], baris-anyar.
```

@api_Program_system

# server

{{messages}}

Plugin Server dina xoscript nyadiakeun fungsionalitas pikeun
nyieun aplikasi sisi server. Pikeun ngamuat plugin
server, paké:

```
Server siapkeun.
```

Pikeun kamudahan anjeun, ogé disarankeun pikeun ngamuat
berkas webtools.xo jeung template.xo.

```
Program paké: ['webtools.xo'].
Program paké: ['template.xo'].

```

## Setélan Server

Anjeun bisa nyetél setélan server di handap ieu:

```
	# nilai standar geus disayogikeun
	# jadi lamun anjeun teu ngatur nanaon, ieu
	# nilai-nilai anu dipaké...

	Program 
	setélan: ['max-postfields']
	nilai: 40.

	Program 
	setélan: ['max-contentlength']
	nilai: 2000000. # 2MB

	Program 
	setélan: ['max-time']
	nilai: 5000. # 5sec

```

## Hello World

Ieu program wéb anu basajan pisan anu bisa anjeun paké jeung
server CGI standar saperti Apache2, NGINX, OpenHTTPD atawa server séjén
anu geus kawéntar.

```
#!/bin/xo

Server siapkeun.
Program paké: ['webtools.xo'].

>> dok-wéb := Dokumén-Wéb anyar.

dok-wéb kaluarkeun: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Lamun anjeun teu hoyong maké obyék Dokumén-Wéb, teu nanaon, tapi
mangka anjeun kudu nulis lulugu HTTP sorangan:

```
#!/bin/xo
Kaluaran tulis: ['Content-type: text/html; charset=utf-8 \n\n'], baris-anyar.
Kaluaran tulis: ['halo dunya!'], baris-anyar.
``` 

## Paménta

Obyék Paménta-HTTP bisa dipaké pikeun meunangkeun data GET/POST/COOKIE jeung
UPLOAD:

```
>> pamundut-http  := Paménta-HTTP anyar.
>> search   := pamundut-http get: ['search']. # ?search=books
>> password := pamundut-http post: ['password']. # tina formulir
>> dipilih := pamundut-http get-daptar: ['sel[]']. #?sel[]=1&sel[]=2
>> dipilih := pamundut-http post-daptar: ['sel[]'].
>> kuki   := pamundut-http cookie: ['session-id'].
>> unggahan   := pamundut-http upload: ['file'].
>> jalursamentawis := unggahan ? 1.
>> ngaranberkas := unggahan ? 0.
```

## Maxpost/length

Jumlah maksimum widang post baku nyaéta 40 sarta panjang eusi
maksimum baku nyaéta 2MB. Pikeun ngonpigurasi béda pikeun unggal skrip:

```
Program setélan: ['max-contentlength'] nilai: 1. 
Program setélan: ['max-postfields'] nilai: 1. 
```

{{note}}
Lamun panjang eusi ngaleuwihan maksimum,
prosésna dipaéhan sabab urang teu bisa yakin deui
yén payload-na masih aman.
{{/note}}

Wates maxtime nangtukeun waktu maksimum dina ms
pikeun maca stdin/postdata.

```
Program setélan: ['max-time'] nilai: 5000. # 5sec
```

Ieu ngan lumaku pikeun maca I/O tina post, pikeun nyegah
serangan saperti slowloris. Lamun anjeun saéstuna hoyong ngawatesan
waktu palaksanaan operasi naon waé, paké wates-waktu: Program.

## Basis data

Obyék Database bisa dipaké pikeun ngajalankeun kueri ka MariaDB/MySQL.
Pikeun nyambung ka basis data, lakukeun:

```
>> bd := Maria-DB anyar hos: ['localhost'],
	ngaran-pamaké: ['xo'],
	sandi: ['pass123'],
	ngaran-basis-data: ['xobase'],
	sambungkeun.

```

Pikeun nyelapkeun rékaman, paké:

```
>> paraméter-panéangan := bd kueri: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], paraméter: ( Daptar anyar ; ['abc'] ; 12.35 ; 6 ). # kueri maké paraméter

{  paraméter-panéangan laksanakeun. bd tetepkeun. }
tangkep: { :e bd bolaykeun.  }, jalankeun.
```

Perhatikeun yén xoscript *ngan* digawé ku transaksi sarta teu pernah autocommit.
Lamun autocommit teu bisa dipareuman, anjeun bakal meunang kasalahan sambungan.
Salawasna paké parameter binding pikeun kueri, ulah pernah nambahkeun asupan pamaké langsung
kana SQL.

Cokot id anu diselapkeun saperti kieu:

```
Kaluaran tulis: ['DISELAPKEUN: '] + paraméter-panéangan insert-id, baris-anyar. # insert id
```

Pikeun nyokot rékaman:

```
>> paraméter-panéangan :=
bd
	kueri: ['SELECT * FROM book order by id desc limit 2'], 
	cokot: { :jajaran 
		Kaluaran tulis: jajaran id + [' '] + jajaran description + [': '] + jajaran price, baris-anyar.
	}. # nyokot jajaran

```

## Sési

Pikeun persistensi anjeun bisa nyimpen jeung nyokot data tina obyék sési.
Mimiti jieun **Dokumén-Wéb** anyar. Obyék Dokumén-Wéb ngahijikeun
paménta, lulugu, HTML jeung sési. Ieu téh sabab, iraha waé anjeun
nganjang ka situs wéb ku browser anjeun, anjeun ngan ningali HTML-na. Tapi
sakabéh Dokumén-Wéb ogé diwangun ku **Lulugu** (header). Contona,
sabagéan gedé réspon HTTP ngawengku lulugu saperti: Content-type:text/html pikeun
ngabéjaan browser yén data anu nuturkeun kudu ditampilkeun salaku HTML
(lain diundeur saperti berkas, contona). Sési mangrupa cara pikeun
nyimpen data pamaké antara paménta-paménta. Pikeun nyatet data ieu urang kudu
nyetél cookie, cookie ieu ogé disetél ngaliwatan Lulugu. Éta sababna
sagalana ngumpul dina Dokumén-Wéb (sabab éta mangrupa dokumén lengkep
anu ngandung lulugu jeung HTML atawa data séjén).


```
# Mimiti urang nyieun instans Dokumén Wéb anyar
>> wéb := Dokumén-Wéb anyar.

# Ayeuna urang ngamimitian sési, ieu bakal nyieun Lulugu pikeun kuki jeung
# nyieun berkas pikeun nyimpen data anjeun, nu patali jeung kuki éta
>> sési-wéb := wéb mimitian-sési.

# Ayeuna urang bisa ngarawat sési-wéb saperti Kamus
sési-wéb userid: 123.
```

Pikeun ngancurkeun sési (nalika kaluar log):

```
wéb ancurkeun-sési.
```

## Lulugu

Dokumén-Wéb ogé ngamungkinkeun anjeun nyetél lulugu-lulugu séjén anu kawéntar.
Contona, lamun anjeun hoyong ngalihkeun pamaké ka URL séjén:

```
wéb angkat-ka: ['/other.html'].
```

Di jero sistemna, paréntah ieu ogé ngahasilkeun lulugu HTTP pikeun dikirim
babarengan jeung data séjén atawa HTML anjeun pikeun maréntahkeun browser angkat
ka alamat tujuan anu ditangtukeun.

Pikeun nambahkeun lulugu husus:

```
wéb lulugu: ( 
	Lulugu-HTTP anyar
	konci-lulugu: ['Content-Length']
	nilai: 400
).
```

Pikeun némbongkeun kaca 404:

```
wéb teu-kapendak: ['Adudu..'].
```


## Template

Sistem template baku basajan pisan. Anjeun teu kudu diajar
sintaksis template anyar. Ogé, mesin template mastikeun pamisahan anu nyata
antara tampilan jeung logika bisnis.

Pikeun nyieun template tina berkas:

```
>> tpl := wéb citakan: ['templates/ux.tpl'].
```

Sistem template maké tanda (marker). 
Aya tilu jenis tanda: tanda potong, tanda témpél jeung
tanda slot. Ide dasarna basajan pisan: anjeun motong
wewengkon anu ditandaan ku tanda potong sarta anjeun bisa némpélkeunana di
wewengkon anu ditandaan ku tanda témpél. Anjeun bisa nyuntikkeun string kana
tanda slot.

Ku kituna, contona, dibéré template di handap, hayu urang nempatkeun
permata dina kotak perhiasan sarta nambahkeun labél harga.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Anjeun bisa ngalakukeun ieu saperti kieu:

```
>> gem := tpl potong: ['gem'], salin.
gem price: 99.
tpl témpélkeun: gem di: ['jewels'].
wéb kaluarkeun: tpl rapihkeun.
```

Baris pamungkas ngan saukur ngirimkeun template salaku string ka klien
babarengan jeung lulugu HTTP anu diperlukeun.

Hasilna:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Pikeun nyadiakeun berkas anu diunggah ku pamaké sacara aman, anjeun bisa ngandelkeun passthru:

```
>> diunggah := ['smile.gif'].
Server teruskeun: diunggah awalan: ['/uploads/images/'].
Program réngsékeun.
```

Ieu bakal nyadiakeun eusi anu diunggah ku pamaké kalawan tipe mime
anu luyu. Ngan tipe mime anu aya dina daptar bodas anu dirojong:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF jeung SVG.
Berkas SVG, ZIP jeung GZIP dikirim salaku undeuran, sabab SVG
bisa ngandung skrip anu upami henteu bakal jalan dina domain anjeun.
Métode ieu nyegah serangan TOCTOU, path traversal, 
palaksanaan kode jahat (injection), serangan symlink,
serangan DDoS (wates berkas = 50MB), serangan sniffing jeung 
rupa-rupa masalah kaamanan séjén.


## JSON

Pikeun ngodekeun obyék jadi JSON:

```
>> data-json := ( JSON jsonify: ( 
	Kamus anyar teundeun: ( 
		Daptar anyar ; 1 ; 2 ; 3
	) di: ['abc']
)).
```

Pikeun ngadékode JSON jadi obyék xoscript:

```
>> kms := ((JSON obyek: data-json) abc ? 1).
```

JSON kalawan leuwih ti 100 tingkat nesting ditolak salaku teu valid.

Pikeun langsung ngaluarkeun Kamus salaku json kalawan lulugu anu bener:

```
wéb json: kms.
```


## Regex

Anjeun bisa maké ekspresi régulér ku cara nyieun pola.
Contona, pikeun nyocogkeun href jeung target tina hyperlink:

```
Pola anyar: ['href="([^"]+)" target="([^"]+)"'].
```

Ayeuna, larapkeun pola kana string jejer saperti kieu:

```
pola-téangan cocog: jejer lakukeun: { :m :x .... }
```

Conto lengkep:

```
>> jejer := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> pola-téangan := Pola anyar: ['href="([^"]+)" target="([^"]+)"'].
>> hasilna  := pola-téangan cocog: jejer lakukeun: { :m :x
	Kaluaran tulis: m, baris-anyar.
	Kaluaran tulis: x, baris-anyar.
	<- ['XXX'].
}.
Kaluaran tulis: hasilna, baris-anyar.
```

## Jaringan

Paké obyék Jaringan pikeun ngalakukeun paménta wéb.
Obyék Jaringan salawasna ngirim paménta POST, iwal lamun anjeun ngirim Kosong salaku
data, mangka éta bakal ngirim paménta GET.


```
Jaringan 
post: Kosong 
ka: ['https://redbeanphp.com'].
```

## Énkripsi

Plugin server dilengkepan ku énkripsi dumasar XChaCha20 jeung Argon2.

Conto:

```
>> dienkripsi := Brankas énkripsi: ['hello'] konci: ['world'].
>> didekripsi := Brankas dékripsi: dienkripsi konci: ['world'].
```

## Token

Pikeun ngahasilkeun token anu aman sacara kriptografis kalawan panjang anu tangtu:

```
>> tokénKuring := Brankas token: 40.
```

Ieu bakal ngahasilkeun token 40 karakter.

## Pormat

Obyék Format ngamungkinkeun anjeun ngaformat data, saperti padding atawa
nambahkeun nol. Éta maké sintaksis printf.

```
>> fmt := Format anyar: ['%06.0f'].
fmt larapkeun: 56. # méré 000056
```

Hiji format bisa ngandung hiji konvérsi sarta éta kudu cocog jeung nilaina,
upami henteu anjeun bakal meunang kasalahan:

- `larapkeun:` kalawan string: `%s`
- `larapkeun:` kalawan angka: `%f`, `%e`, `%g` atawa `%a`
- `larapkeun-wilangan-buleud:` kalawan angka: `%d`, `%i`, `%o`, `%u`, `%x` atawa `%c`

Nilai tina paménta mangrupa string. Pikeun ngaformat salah sahijina salaku angka,
robah heula:

```
fmt larapkeun: (pamundut-http get: ['amount']) angka.
```

## Encoder

Sababaraha encoder jeung decoder sadia.
Encoder url nyiapkeun url pikeun dipaké dina HTML salaku tautan:

```
['https://example.com?q='] + (Server url-énkode: ['a=6&b=1 2']).
```

Pikeun nyuntikkeun asupan pamaké kana HTML anjeun sacara aman tanpa résiko
injeksi XSS, salawasna paké:

```
Server html-énkode: ['<harmless>'].
```

Perhatikeun yén mesin template salawasna bakal ngalakukeun html encoding
lamun anjeun nulis kana tanda slot. Ku kituna, lamun anjeun maké sistem template
anjeun teu kudu maké ieu.

## Ngirim surélék

Pikeun ngirim surélék, paké perpustakaan mailtools.xo.

Conto:

```
Server siapkeun.
Program paké: ['mailtools.xo'].

>> surat-é := Surélék-HTML anyar.
>> img := surat-é lampirkeun: ( Berkas anyar: ['myimage.png'] ).

surat-é
pangirim: ['xo@xoscript.com'] ngaran: ['xo'],
ka: ( Daptar anyar ; ['xo2@xoscript.com'] ),
jejer: ['xoxo'],
awak: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), kirim.

```



## Nautkeun

Ku maké pesen tautkeun: anjeun bisa nautkeun perpustakaan éksternal kana
program anjeun maké libffi. Pikeun rinciana tingali bab ngeunaan ffi.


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

FFI disadiakeun dumasar kana platform/plugin sabab éta
patali jeung arsitéktur sistem dasarna, hal anu
teu kuduna dilakukeun ku inti.
Plugin server nyadiakeun implementasi ffi/blob anu saluyu.
Sacara baku inti nyambung ka platform tujuan
ngaliwatan stdin/stdout, layanan i/o berkas anu terbatas jeung shell (Program sistem:).
Integrasi tambahan disadiakeun ku ffi/blob ngaliwatan plugin anu
museur kana aplikasi saperti plugin server.

FFI singgetan tina Foreign Function Interface. Éta ngamungkinkeun anjeun maké fungsionalitas anu ditulis ku batur dina
basa pamrograman séjén, anu disadiakeun ngaliwatan berkas DLL, berkas SO, atawa berkas Dylib. Ieu bisa
mangrupa rupa-rupa fungsi, sarta aya rupa-rupa fungsionalitas anu lega pisan anu sadia ngaliwatan métode ieu.
Hayu urang mimitian ku conto:

```
Server tautkeun: (
 Daptar anyar ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Daptar anyar ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s bébaskeun.
```

Hasil tina kode ieu nyaéta anjeun bakal ningali ieu dina garis paréntah:
FFI has 3 letters.
Ayeuna, anjeun meureun mikir, "Éta téh loba pisan kode pikeun hal anu basajan kitu."
Maksudna, naha urang teu bisa ngan ngaréngsékeun ieu ku paréntah Gui show? Jawabanna, tangtu bisa!
Tapi ieu dimaksudkeun salaku conto ilustrasi.
FFI biasana dipaké pikeun tugas-tugas anu leuwih rumit, tapi éta teu jadi
conto anu hadé, ku kituna kuring milih hal anu basajan.

Argumén pikeun métode tautkeun:

- Argumén #1: Berkas DLL atawa SO anu hoyong anjeun paké.
- Argumén #2: Fungsi dina berkas éta anu hoyong anjeun tautkeun.
- Argumén #3: Daptar kalawan ngaran-ngaran tipe data tina argumén fungsi.
- Argumén #4: Ngaran tipe balikan fungsi.
- Argumén #5: Ngaran obyék anu hoyong anjeun tautkeun kana fungsi ieu (lamun teu aya, éta bakal dijieun
sacara otomatis).
- Argumén #6: Pesen anu kudu ditautkeun kana fungsi ieu.

Dina conto di luhur, urang hoyong nautkeun fungsi printf tina libc.so. Anjeun bisa mendakan ngaran
tipe data dina dokuméntasi software anu ku anjeun ditautkeun. Tipe anu sadia nyaéta:
void, pointer, float, double, int, uint, char, uchar, intX, jeung uintX,
dimana X bisa 8, 16, 32, atawa 64.

Tipe-tipe ieu ngarujuk kana jumlah bait anu diperlukeun pikeun nyimpen data. Pikeun printf, urang nautkeun ka
obyék anyar anu disebut Printf jeung pesen template:number:. Anjeun narjamahkeun fungsi
éksternal kana dialék XOScript saméméh maké éta. Pesen template:number: ngarepkeun
panyangga (buffer) kalawan téks template salaku paraméter kahijina. Urang nyieun panyangga ieu maké obyék Blob, anu
ngamungkinkeun anjeun ngalokasikeun mémori sacara manual. Anjeun tanggung jawab pikeun ngabébaskeun mémori ieu sanggeusna
ku pesen bébaskeun.

Anjeun bisa ngeusian blob mémori ku rupa-rupa cara. Dina conto urang, urang ngeusianana ku téks, ku kituna urang maké
pesen utf8: (UTF-8 mangrupa sandi pikeun ngarobah téks jadi bait). Anjeun ogé bisa ngeusian blob ku
bytes:, kalawan méré daptar nilai bait. Pikeun maca eusi blob, paké tina:panjang:.
Anjeun bakal meunang deui bait-baitna salaku daptar. Anjeun malah bisa nyieun C-struct ku Blob maké
pesen struct:, kalawan méré runtuyan tipe C. Ieu bisa jadi perlu nalika nyauran fungsi C
dina perpustakaan software éksternal anu ngarepkeun pointer ka hiji struct.

{warning}
Anjeun kudu ngabébaskeun blob sorangan.
Blob teu dibersihkeun ku garbage collector.
{/warning}

Kusabab blob bisa ditukeurkeun jeung fungsi éksternal tina perpustakaan,
éta teu bisa dibersihkeun ku garbage collector sacara otomatis (éta bisa tetep dipaké ku 
fungsi éksternal atawa fungsi éksternal ieu bisa waé hoyong ngabébaskeunana
sorangan). Ku sabab éta anjeun kudu ngabébaskeun blob sorangan lamun perlu.

Pikeun ngabébaskeun blob, paké:

```
blobKuring bébaskeun.
```

Pikeun ngabébaskeun struct, paké:

```
strukturKuring bébaskeun-struct bébaskeun.
```

Ku kituna pikeun struct, anjeun kudu ngirim dua pesen: bébaskeun-struct jeung bébaskeun pikeun
ngabébaskeun blok mémori.

@api_Blob_fficonnect
