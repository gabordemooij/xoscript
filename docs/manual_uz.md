# Asoslar

{{messages}}


XOScript'ga xush kelibsiz
XOScript loyihasining maqsadi sodda va tekshirib boʻladigan skript tilini yaratishdir.
Sodda degani har doim oson degani emas.
Tanish dasturlash tilidan foydalanish XOScript'dan osonroq boʻlishi mumkin.
Bu yerda soddalik boshqa narsani anglatadi:
til va uning xatti-harakati haqida toʻliq tasavvur hosil qila olish.

XOScript boshingizga sigʻadigan qilib yaratilgan.
Uning grammatikasi va tushunchalari soni ataylab kichik qilingan.
Sinflar yoʻq; obyektlarni toʻgʻridan-toʻgʻri kengaytirish mumkin.
Obyektlar havola orqali uzatiladi, nusxa olish aniq koʻrsatiladi,
funksiyalarning esa faqat bitta chiqish nuqtasi bor.

Bu tanlovlarning baʼzilari keng tarqalgan tillardan sezilarli farq qiladi.
Masalan, XOScript'da turlar tizimi yoʻq va u dinamik koʻrinish sohasidan foydalanadi.
Qayta ishlab boʻlmaydigan xabarlar istisno keltirib chiqarmaydi, balki eʼtiborsiz qoldiriladi.
Bu tanlovlarning oqibatlari bor va ular xatolarni yoʻqotish uchun moʻljallanmagan.
Ularning maqsadi tilning asosiy modelini kichik va izchil saqlashdir.

XOScript'ni mahalliylashtirish ham mumkin, bu esa biznes
qoidalarini tabiiy tilda ifodalash va ularni texnik boʻlmagan manfaatdor tomonlar bilan baham koʻrish imkonini beradi.

Tekshirib boʻlishlik xuddi shu falsafani amalga oshirishga ham qoʻllashni anglatadi.
Ishlash muhiti C tilida yozilgan, unda kichik, qoʻlda yozilgan lekser, parser va daraxt boʻylab yuruvchi bor.
Standart kutubxona va ishlash muhiti asosan tilning tuzilishini aks ettiradi,
shuning uchun XOScript kodi bilan uning amalga oshirilishi orasidagi bogʻliqlik nisbatan toʻgʻridan-toʻgʻri.

Testlar ham hujjatlar bilan chambarchas bogʻliq.
Har bir metodning qoʻllanmaga kiritilishi mumkin boʻlgan oʻz testi boʻlishi kerak,
bu hujjatlarni amalga oshirish bilan mos holda saqlashga yordam beradi.

XOScript imkoniyatlar yoki tanishlik jihatidan keng tarqalgan
tillar bilan raqobatlashish uchun moʻljallanmagan. U boshqa maqsadni oʻrganadi:
dasturchi butunligicha tushuna oladigan dasturlash muhiti.

Umid shuki, kichik til va kichik
amalga oshirish dasturiy taʼminotni
baytdan obyektgacha, sintaksisdan ishlash muhitigacha tushunishni amalda mumkin qiladi va
skriptda nima sodir boʻlishini ham, ichkarida nima sodir boʻlishini ham
tushunganingiz uchun kodni ishonch bilan yozish imkonini beradi.

xoscript server tizimining arxitekturasi
sodda, ammo moslashuvchan.

{{architecture.png}}

xoscript'dan server tili sifatida foydalanish uchun
server plaginini /mods/server nomli papkaga oʻrnatishingiz kerak.

Buning sababi shundaki, biz asosiy tilni
serverga xos funksiyalardan ajratishni afzal koʻramiz,
masalan, PHP yoki Python'dan farqli ravishda. Aks holda hammaga
hech qanday maqsadsiz butun boshli “oshxona lavabosini” yetkazib berishimiz kerak boʻlardi, bu esa shunchaki bemaʼnilik.
Agar xohlasangiz, boshqa modullarni ham oʻrnatishingiz mumkin. Tizim juda
moslashuvchan.

Bundan tashqari, baʼzi funksiyalarni, masalan, qoliplash va seanslarni boshqarishni
skript tilining oʻzida amalga oshirish yaxshiroq, shuning uchun qulaylik uchun
qoʻshimcha ravishda template.xo va webtools.xo kutubxonalarini ham yetkazib beramiz.
Bularning barchasining sababi shundaki, biz xoscript'dan qanday
foydalanmoqchi ekanligingizni bilmaymiz. Uni server tomonidagi skript tili sifatida,
shuningdek, grafik interfeyslar, oʻrnatilgan qurilmalar yoki shunchaki paketli ishlov berish uchun ishlatishingiz mumkin.
Hatto uni server tomonidagi skript tili sifatida ishlatsangiz ham (bu
hozirda asosiy qoʻllanish holatlaridan biri), baribir
boshqa qolip mexanizmi yoki boshqa seans boshqaruvchisidan foydalanishni xohlashingiz mumkin.
Biz kim boʻlibmizki, sizga bizniki bilan ishlashni buyursak?

Shunga qaramay, oʻzimizning qolip mexanizmimizdan foydalanishning afzalliklaridan biri shuki,
qoliplar yaratish uchun qoʻshimcha sintaksis oʻrganishingiz shart emas.
xoscript bilan birga keladigan standart qolip mexanizmi taqdimot va mantiqni
100% ajratadi. Maxsus qolip sintaksisi oʻrniga
u shunchaki juda moslashuvchan oʻrin belgilari tizimidan foydalanadi.
Batafsil maʼlumot uchun Server bobiga qarang.

Shuni yodda tutingki, agar standart qolip mexanizmi yoki
standart webtools'dan foydalanishni xohlamasangiz, oʻzingiznikini taqdim etishingiz
kerakligi oʻz-oʻzidan tushunarli.

Agar veb-serveringizni chroot, jail yoki boshqa turdagi qum qutisida ishga tushirsangiz,
xo'ning bogʻliqliklarini ham shu muhitga oʻrnatishingiz kerak; qaysi
kutubxonalar kerakligini ldd yordamida bilib olishingiz mumkin (Linux yoki BSD qoʻllanma sahifasiga qarang).
Agar xo-skriptlaringizda shell buyruqlaridan foydalanmoqchi boʻlsangiz, bu muhitga
shell'ni ham (masalan, bash yoki ksh) nusxalang.

Shuni ham taʼkidlamoqchimizki, biz orqaga moslikka juda jiddiy qaraymiz.
Hatto 'version' deb ataladigan maxsus orqaga moslik imkoniyati ham
mavjud. Umuman olganda, biz kodingiz abadiy ishlashini maqsad qilamiz. Shunday qilib,
xoscript'ning yangi versiyalariga mos qolish uchun kodingizni hech qachon
yangilashingiz shart boʻlmaydi. Maqsadimiz: bir marta yoz, abadiy ishlat.

Ushbu qoʻllanmaning qolgan qismi xoscript dasturlash tilini
batafsil tushuntirishga bagʻishlangan. Server skriptlari Server deb nomlangan
bobda koʻrib chiqiladi. Agar siz tajribali dasturchi boʻlsangiz,
baʼzi boblarni oʻtkazib yuborishingiz mumkin, chunki ularning baʼzilari biroz ortiqcha batafsil yoki
umumiy dasturlash amaliyotiga juda oʻxshash. Shuning uchun boshqa bir nechta dasturlash tillarida
allaqachon tajribasi borlar bu qoʻllanmaga
maʼlumotnoma sifatida qaragani maʼqul.

## Linux'da oʻrnatish

apache2 va mariadb'ni yuklab oling:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

xoscript'ni yuklab oling.
X ni toʻgʻri versiya raqami bilan almashtiring!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Fayllarni webroot va /bin ga nusxalang:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

apache2 sozlamalarini tahrirlang:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost'ni quyidagi bilan almashtiring:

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

Sinov sahifasini yarating:

```
sudo nano /var/www/html/test.xo
```

va kichik sinov dasturini yozing:

```
#!/bin/xo
Server ishga-tushir.
Dastur foydalanish: ['webtools.xo'].
>> veb := Veb-hujjat yangi.
veb chiqar: ['Hello World'].
```

apache2 ga dasturingizni CGI orqali bajarishga ruxsat bering:

```
sudo chmod uog+x /var/www/html/test.xo
```

apache2 ni qayta ishga tushiring:

```
sudo systemctl restart apache2
```

Brauzerda sinov sahifangizga oʻting:

```
http://localhost/test.xo
```

Siz quyidagini koʻrishingiz kerak:

```
Hello World
```


## OpenBSD'da oʻrnatish

/etc/httpd.conf faylini tahrirlang va quyidagini qoʻshing:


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

Agar SSL'dan foydalanmoqchi boʻlsangiz:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Kalit almashinuvini kvant hujumlaridan himoya qilish uchun
mlkem shifrini tanlang:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

xo binar faylini va mods'ni, shuningdek, barcha bogʻliqliklarni
chroot ichiga qoʻshing (ldd yordamida aniqlang).

## Misollarni ishga tushirish


Paketdagi misol dasturlardan birini ishga tushirish uchun:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Masalan, Linux'da FizzBuzz misolini ishga tushirish uchun:

```
./example.sh fizzbuzz Linux
```

Xuddi shu misolni OpenBSD'da ishga tushirish uchun:

```
./example.sh fizzbuzz OBSD
```

Misolni toza yigʻish bilan ishga tushirish uchun:

```
./example.sh fizzbuzz OBSD clean
```

## Birlik testlari

Birlik testlarini ishga tushirish uchun:

```
./runtests.sh
```

Birlik testlarini yigʻmasdan (faqat sinash) ishga tushirish uchun:

```
./runtests.sh nobuild
```

## Yigʻish

Linux'da manba kodidan yigʻish uchun:

```
make clean
ISO="en" make
```

OpenBSD'da:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Linux'da server plaginini yigʻish uchun:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

OpenBSD'da server plaginini yigʻish uchun:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Salom dunyo

Fayl kompyuteringizga koʻchirilgandan soʻng, uni arxivdan chiqarib,
quyidagi buyruq yordamida xo'ni ishga tushirishingiz mumkin:

```
xo
```

XOScript'ni ishga tushirish uchun dasturni -xo qoʻshimchasi bilan
fayl sifatida saqlang (ixtiyoriy). Bundan tashqari, XOScript buyrugʻidan keyin
dasturingiz fayli nomini kiriting:

```
xo myprogram.xo
```

XOScript buyrugʻini dastur faylingizni parametr sifatida berib
ishga tushirganingizda, xo dastur faylingizni oʻqiydi va bajaradi.

{{note}}
Dasturingizni xo belgisiga sudrab tashlash orqali ham ishga tushirishingiz mumkin.
{{/note}}

{{warning}}
Baʼzi tizimlarda xo'ga dinamik kutubxonalarni yuklash uchun
oldindan ruxsat berishingiz kerak.
{{/warning}}

Anʼanaga koʻra, har qanday yangi dasturlash tilidagi birinchi dastur
dunyoga qandaydir salom boʻlishi kerak. XOScript'da bunday
**Hello world** dasturi quyidagicha koʻrinadi:

@test598

Bu matn faylga, masalan, hello.xo ga saqlangach, uni quyidagicha
bajarish mumkin: .

xo hello.xo

Hello world


Dastur natijasini yuqorida koʻrsatilgan qora oynada koʻrishingiz mumkin.
Ushbu qoʻllanma davomida natijani koʻrsatish uchun xuddi shu koʻrinish
qoʻllaniladi.

{{note}}
Chiqish katta C harfi bilan yoziladi.
Umuman olganda, obyektlar katta harf bilan boshlanadi,
agar u nusxa vazifasini bajarmasa (oʻzining
metodlari yoʻq, faqat maʼlumotlari bor). Bu boshqa dasturlash tillaridagi
sinf va nusxa kelishuvlarini aks ettiradi.
{{/note}}


## Sintaksis

XOScript *sof* *obyektga yoʻnaltirilgan* dasturlash tilidir. Bu shuni anglatadiki,
xoscript hamma narsani obyekt deb biladi, shuning uchun boshqa
*maʼlumot turlari* yoʻq. XOScript'da yozilgan dasturda asosan uchta
oddiy amal bor: *qiymat berish*, *xabar yuborish*
va *javob berish*. Obyektlar oʻrtasida xabar almashish XOScript dasturining
asosiy qismidir. Ushbu uchta alohida amal quyida
koʻrsatilgan:


Amal            | Misol
--------------- | --------
qiymat berish   |  \>\> x := 1. 
unar xabarlar   | x juft?.
binar xabar     | 1 + 2.
kalit soʻzli xabar | x boshlab: 0 uzunlik: 10.
javob           | <- answer.  


Ushbu bob sizga XOScript tili haqida umumiy tasavvur beradi
va uning asosiy tamoyillarini tavsiflaydi. XOScript kichik til boʻlib,
uchta amalga (rasmga qarang) asoslangan, ular taxminan oltita
grammatika qoidasiga aylanadi. Tilni oʻzlashtirish uchun shuning oʻzi
yetarli.

Agar narsalar darhol tushunarli boʻlmasa, xavotir olmang: barcha qurilish
toshlari keyingi bobda (3) koʻrib chiqiladi va asosiy qoidalar
takrorlanadi. Joriy bob esa asosan tilga umumiy
kirish vazifasini bajaradi. Asosiy tamoyillar qisqacha
tushuntiriladi va bir nechta tegishli misollar bilan koʻrsatiladi. Yetishmayotgan
tafsilotlar keyinroq bayon qilinadi.

XOScript'dagi izohlar \# belgisi bilan boshlanadi. Shuning uchun quyidagi qator
eʼtiborsiz qoldiriladi:

```
# bu shunchaki izoh
```

## Oʻzgaruvchilar

Oʻzgaruvchiga qiymat berish uchun
oʻzgaruvchini eʼlon qilish belgisidan foydalanasiz: >>. Oʻzgaruvchi nomi
quyidagilardan tashqari barcha belgilarni oʻz ichiga olishi mumkin: <-, :=, boʻsh joylar,
nuqtalar, vergullar, ikki nuqtalar, qoʻshtirnoqlar [' '] va qavslar ().
Bundan tashqari, oʻzgaruvchi bir necha qatordan iborat boʻlishi mumkin emas. Shuni yodda tutingki,
oʻzgaruvchi raqam yoki minus belgisi bilan boshlanishi mumkin emas.

Quyidagilar toʻgʻri oʻzgaruvchilarga misollar:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Rost.
>> foydalanuvchi-paroli := ['Pssst!'].
```

Notoʻgʻri oʻzgaruvchilarga misollar:


```
>> -123 := ['manfiy son'].
>> password of foydalanuvchi := ['Maxfiy'].
>> password.of:foydalanuvchi := ['Maxfiy'].
>> ,x := 10.
```

{{note}}
Matn literalida hech qanday belgini
(jumladan, birtirnoq, qoʻshtirnoq, matn
chegaralarini) ekranlash shart emas,
agar bu lekser uchun
noaniqlik tugʻdirmasa.
{{/note}}

Oʻzgaruvchi eʼlon qilingandan soʻng uni erkin ishlatish mumkin. Bu shuni anglatadiki,
eʼlon qilish belgisini faqat oʻzgaruvchini birinchi marta ishlatganingizda
(eʼlon qilishda) qoʻllash kerak.

Aniqroq aytganda, oʻzgaruvchingizga shunchaki qiymat bera boshlay olmaysiz
*(x := 2)*, chunki avval oʻzgaruvchini eʼlon qilishingiz kerak *(\>\>
x := 2)*. Biroq eʼlon qilingandan keyin uning qiymatini
eʼlon qilish belgisisiz oʻzgartirishingiz mumkin*(\>\> x := 2. x := 3.)*.

Eʼtibor bering, eʼlon qilish paytida oʻzgaruvchiga qiymat berish majburiy.
Boshqa dasturlash tillaridan farqli oʻlaroq, oʻzgaruvchini qiymatsiz
eʼlon qilishga ruxsat berilmaydi. Har bir oʻzgaruvchini boshlangʻich qiymatga
aniq bogʻlash zarur. Shunga qaramay, oʻzgaruvchini
**Hech** obyekti bilan boshlashingiz mumkin. Bu holda oʻzgaruvchini
boʻsh deb hisoblash mumkin *(\>\> x := Hech.)*. Qisqasi, oʻzgaruvchini
boshlangʻich qiymatsiz eʼlon qilishga ruxsat berilmaydi. Demak,

```
>> x.
```

notoʻgʻri va xato xabarini beradi.

{{note}}
xoscript oʻzgaruvchilarning dinamik koʻrinish sohasidan foydalanadi,
tafsilotlar uchun Funksiyalar bobiga qarang.
{{/note}}


## Literallar

XOScript hamma narsani obyekt deb biladi; yaʼni barcha sonlar, matnlar
va kod parchalari. 1, 2, 100, -999 va 1,234 kabi sonlar
Son obyektlaridir. Birtirnoqlar orasidagi barcha matnlar Matn
obyektlaridir. Jingalak qavslar {...} ichiga guruhlangan barcha kod parchalari
Funksiya obyektlaridir.

Literal         | Ildiz obyekt | Misol
--------------- | ------------ | ----------
sonlar          | Son          | 1,2,3... 
matnlar         | Matn         | \['hello'\]
funksiya        | Funksiya     | { 1 + 2. }.
                
     
Sonlar va matnlar kabi obyektlar har doim oʻz kelib chiqishini ildiz
obyektdan oladi. Masalan, barcha sonlar **Son** obyektidan kelib chiqadi. Barcha
matnlar **Matn** dan, barcha kod parchalari esa **Funksiya** dan kelib chiqadi. Oʻz
navbatida, bu obyektlarning barchasi **Obyekt** dan kelib chiqadi, u esa aslida
barcha obyektlarning ildiz obyektidir.


## Xabarlar

XOScript'da dasturlash asosan
obyektlarga xabar yuborishni anglatadi. Obyektga xabar yuborishning umumiy yozuvi
quyidagicha:

```
<object> <message>
```

Masalan, **2** soni juftmi yoki yoʻqligini bilish uchun
**2** obyektiga **juft?** xabari yuboriladi:

```
2 juft?
```

Javob **Rost** boʻladi (bu ham obyekt). Nomaʼlum xabarlar
odatda obyektlar tomonidan eʼtiborsiz qoldiriladi; shuning uchun xato yuz bermaydi. Baʼzi obyektlar (masalan,
sonlar yoki matnlar) nomaʼlum xabarga oldindan belgilangan tarzda javob beradi
(bu haqda keyinroq).

Obyekt uch xil xabar qabul qilishi mumkin.

Tur             | Argumentlar soni
--------------- | -------------------
Unar            | 0      
Binar           | 1     
Kalit soʻzli    | 1+    


Birinchidan, argumentsiz **unar
xabarlar** bor, yuqoridagi misolga qarang. Ikkinchidan,
bir yoki bir nechta argumentga ega **kalit soʻzli xabarlar** bor,
masalan:

```
>> x := Son orasida: 1 bilan: 10.
```

Bu holda **orasida:bilan:** xabari barcha sonlarning ildiz obyekti boʻlgan **Son** ga
yuboriladi. Natija 1 dan 10 gacha boʻlgan tasodifiy son
boʻladi. Nihoyat, faqat bitta belgi va bitta argumentga ega
**binar xabarlar** bor:

```
2 + 3
```

Bu matematik yigʻindiga oʻxshaydi, lekin aslida bu shunchaki yana bir xabar.
**+** xabari **2** ga **3** argumenti bilan yuboriladi va u
**5** javobini qaytaradi. Binar xabarlarni ikki nuqtasiz yozishga ruxsat beriladi.

Binar xabarlarni zanjir qilib yozish mumkin:

```
>> x := 3 + 2 - 1.
```

Bu parchada avval **+ 2** **Son** obyekti **3** ga yuboriladi, natijada
**5** Son obyekti hosil boʻladi, shundan soʻng bu songa **-1** yuboriladi.
Sinchkov oʻquvchilar bu protokolning operatorlarning anʼanaviy matematik
tartibiga nisbatan nomuvofiqligini toʻgʻri payqashadi.
XOScript xabar tizimidagi izchillik foydasiga matematik tartibni
eʼtiborsiz qoldiradi. Natijada quyidagi yigʻindi:

```
2 + 3 * 5 = 25
```

17 emas.

Bu ataylab shunday qilingan. Tartibni oʻzgartirish uchun qavslardan foydalanish mumkin:

```
2 + (3 * 5) = 17
```

Koʻpchilik obyektlar maʼlum bir xabarga javoban natija sifatida oʻzlarini
qaytaradi. Bu foydali, chunki bu obyekt bilan keyingi xabar yuborish orqali
muloqotni davom ettirishga undaydi:

```
Chiqish yozish:
[' salom '] qirqish bosh-harflar.
```

```
SALOM
```

Bu yerda **Matn** obyektiga ikkita xabar yuboriladi: **qirqish**, undan keyin
**bosh-harflar**.

Quyidagi parchada yangi xabar kelayotganini koʻrsatish uchun vergul
ishlatish zarur. Aks holda XOScript chalkashib ketadi.

```
Chiqish yozish: ['Hello!'], yangi-qator.
```

Avval qalam belgisiga **yozish:** xabari yuboriladi, undan keyin
**yangi-qator**. Vergul boʻlmaganda XOScript siz **yangi-qator** ni
**matn** **Hello!** ga yubormoqchisiz deb oʻylardi, bu esa befoyda ish.

Xabarlarni qayta ishlash tartibi quyidagicha: chapdan oʻngga;
avval qavs ichidagi xabarlar, keyin unar xabarlar. Soʻngra
binar xabarlar va oxirida kalit soʻzli xabarlar. Quyidagi misolga
qarang:

```
Chiqish yozish: 0.5 yaxlitlash + (2 - 1), yangi-qator.
```

XOScript har doim chapdan oʻngga oʻqiydi: avval **yozish:** xabari
Chiqish ga yuboriladi va undan keyin **yangi-qator** xabari keladi. Argumentning
oʻzi ichida ham XOScript chapdan oʻngga oʻqiydi, shuning uchun avval **0.5 yaxlitlash**,
keyin **+**.

{{note}}
yangi-qator xabari matnga yangi qator belgisini qoʻshadi.
Bu xabar nomi telegraf tizimlaridan ilhomlangan.
Telegraf tizimlaridagi xabarlarda
gap oxirini belgilash uchun koʻpincha STOP soʻzi ishlatilgan
(chunki tinish belgilari ishonchsiz yoki qimmat edi).
{{/note}}

Bundan tashqari, **yaxlitlash** **+** dan ustun turadi, chunki u
**unar xabar**. Qavslar tufayli avval **2 - 1** hisoblanadi,
shundan soʻng **0.5 yaxlitlash** natijasiga (1) **1** qoʻshiladi.

Butun jarayon **2** natijasini beradi, bu yozilgan javob ham boʻladi.
Verguldan keyin yangi-qator xabari keladi, u kursorni
yangi qatorga oʻtkazadi. Albatta, XOScript dasturlarining bajarilish
tartibini toʻliq tushunishning eng yaxshi yoʻli amaliyotdir.

Shuni taʼkidlash joizki, XOScript'da koʻplab boshqa dasturlash
tillaridan farqli oʻlaroq, boʻsh joylar sintaksisning asosiy qismidir. Ayniqsa,
binar xabarlarda boʻsh joylar biroz chalkashlik tugʻdirishi mumkin.
Binar xabardan keyin har doim boʻsh joy qoldiring. Sonni xabarga
toʻgʻridan-toʻgʻri yopishtira olmaysiz, masalan:

```
3 + 2
```

quyidagidan farq qiladi

```
3 +2
```

Birinchi misol (**3 + 2**) **3** soniga
**+** xabarini **2** soni argumenti bilan yuboradi. Bu holda
natija **5** boʻladi. Ikkinchi misolda (**3 +2**)
**3** soniga **+2** unar xabari yuboriladi. Kontekstga qarab
bu butunlay boshqacha natija berishi mumkin.

## Mavjud boʻlmagan metodlar

Obyektga xabar yuborish shu obyektga oʻsha xabar nomi ostida biriktirilgan
funksiyani chaqiradi. Agar tushunilmaydigan xabar yuborsangiz,
qabul qiluvchi obyekt xabaringizni eʼtiborsiz qoldiradi
va keyingi muloqot uchun oʻziga havolani qaytaradi.
Bu bagʻrikeng xabar uzatish deb ataladi.

Misol:

```
Chiqish yozish: Obyekt blah, yangi-qator.
```

Bu xato bermaydi. U shunchaki **Obyekt** matnini chiqaradi.


## Boshqaruv oqimi

XOScript'da *sikllar* va *shartlar* uchun alohida grammatika qoidalariga
ehtiyoj yoʻq. Shart ifodasi shunchaki **Rost** obyektiga yoki **Yolgʻon** obyektiga
yuborilgan oddiy **rost-boʻlsa:** yoki **yolgʻon-boʻlsa:** xabaridir:

```
2 juft? rost-boʻlsa: {
	Chiqish yozish: ['Ikki juft son'], yangi-qator.
}.
```
Oldingi misolda **rost-boʻlsa:** xabari **Rost** ga yuboriladi (2 juft sonmi?
degan savolga javob). Argument sifatida qoʻshimcha
kod parchasi ham yuboriladi: **Funksiya** obyekti. Bu funksiya ekranga
2 haqiqatan ham juft son ekanligini yozadi.

*Sikl* uchun ham alohida yozish qoidalari kerak emas. Kod parchasini
uch marta bajarish uchun shunchaki shu **Funksiya** ga **3** argumenti bilan
**\*** yuboring:

@test5

Bu kod parchasida **i** indeksdir. Shunday qilib, Funksiya birinchi marta
bajarilganda **i** 0 ga teng, keyingi safar bajarilganda **i** = 1 va
hokazo.

Yana bir misolni koʻrib chiqaylik. *kJ* (kilojoul) dan *kcal* (kilokaloriya) ga
100 qadam bilan oʻtkazish jadvalini chop etish kerak boʻlsa,
toʻgʻri yozuvni quyida koʻring:

@test599

Bu yerda joriy qator raqami **:line** parametriga uzatiladi.
Funksiya boshida funksiya parametrlari
aniqlanadi. Ishlatilmagan parametrlar boʻsh qoladi (**Hech**). Parametrlar
har doim funksiya boshida, boshlovchi jingalak qavsdan
darhol keyin joylashtiriladi va oldidan ikki nuqta qoʻyiladi.

**hozircha:** xabari *sikl* va *shart* ning birikmasidir.
**hozircha:** xabari yordamida ikkita funksiyani bogʻlash mumkin. Qabul qiluvchi funksiya
ikki nuqtadan keyingi funksiya salbiy natija bermaguncha
ishlashda davom etadi. Misol:

@test600

Yuqorida koʻrsatilgan kod parchasida **x** **5** dan kichik ekan,
**x** ga **1** qoʻshiladi. Bu shart bajarilmay qolganda, ikkinchi
funksiya **Yolgʻon** javobini beradi, natijada birinchi funksiyaning
bajarilishi tugaydi. Eʼtibor bering, **x** funksiyadan tashqarida aniqlangan
va global oʻzgaruvchidir. Koʻrinish sohasi qoidalari haqida koʻproq bilish uchun
Funksiyalar haqidagi bobga qarang.

## Matn interpolyatsiyasi

*kJ/kcal* roʻyxatini koʻrinishliroq qilish
mumkin. Roʻyxat quyidagicha boʻlgani maʼqul:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Afzal koʻrilgan natijani qolipga aylantirsangiz, uning yozuvi
quyidagicha boʻlishi mumkin:

```
number1 kJ ➞ number2 kcal
```

Bu shuni anglatadiki, **number1** kJ qiymatini, **number2** esa
kcal qiymatini bildiradi. XOScript'da matn interpolyatsiyasi shunday ishlaydi.
Buning uchun XOScript'da alohida grammatika qoidalari kerak emas. Shunchaki
almashtirilishi kerak boʻlgan soʻzni almashtiruvchi matn argumenti bilan
matnga yuboring:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Natija:

```
100 kj ➞ 23.9 kcal
```

Bu almashtirish qoidasi **matn** obyekti qabul qilgan har bir
aniqlanmagan xabar uchun ishlaydi. **matn** obyekti tanimagan har bir xabar
quyidagicha talqin qilinadi: *xabar matnini xabar argumentidagi matn bilan
almashtir.* Dasturni quyidagicha
moslashtirishingiz mumkin:


@test601


Qaysi xabarni almashtirish uchun ishlatish mumkin yoki mumkin emasligi haqida
chalkashlikka yoʻl qoʻymaslik uchun, qolipdagi almashtirilishi kerak boʻlgan
matn boʻlaklari uchun &lt; &gt; kabi qolip belgisini
kiritgan maʼqul.

## Qaytariladigan qiymatlar

Xabarga javob berish uchun qaytarish strelkasi
(*<-*) ishlatiladi. Quyidagi misol foizni hisoblash vazifasini
qanday yaratishni koʻrsatadi:

@test602

Vazifa aniqlanib, **percentage** oʻzgaruvchisiga berilgandan soʻng,
unga **100** va **7** argumentlari bilan **qoʻllash:va:** xabari yuboriladi.

Bu vazifani **100** va **7** ga qoʻllab bajaradi, yaʼni 100 ning 7% ini hisoblaydi.
Qaytarish strelkasi yordamida javob vazifadan asosiy dasturga
qaytariladi.

## Kengaytirish

Bu kod toʻgʻri boʻlsa-da, uning kamchiligi bor,
chunki argumentlar tartibini eslab qolish kerak. Xoʻsh, nega uni
bunday yozmaslik kerak: *7 percent of: 100 *? Bu ancha
*tabiiyroq* koʻrinardi. Buni amalga oshirish uchun **7** ning ota obyektini,
yaʼni **Son** obyektini, u **percent of:** xabarini tushunadigan qilib
moslashtirishimiz kerak. Bunga Son obyektiga **kelganda:bajar:** yuborish orqali
erishish mumkin, mana bunday:

@test603

Bu holda foiz sonning oʻzi boʻlgani uchun biz oʻzi ga,
yaʼni *oʻzi* kalit soʻziga murojaat qilamiz. Qisqasi, oʻzi belgisi quyidagini anglatadi: *bu
xabarni oʻzimga yubor*.

# Obyektlar

{{messages}}

Mavjud obyektlarni sozlash va kengaytirishdan tashqari, shunchaki **yangi**
xabarini yuborib, oʻzingiz yangi obyektlar ham yaratishingiz mumkin. Faraz qilaylik,
raqamlash ketma-ketligiga rioya qilinishini taʼminlaydigan hisob-faktura obyektini
yaratmoqchisiz; bu holda avval sizga hisob-faktura obyekti kerak boʻladi.

Har bir obyekt boshqa obyektdan kelib chiqishini, u esa oʻz navbatida
oxir-oqibat Obyekt deb ataladigan barcha obyektlarning ildiz obyektidan kelib chiqishini bilgan holda,
yangi obyektingiz shu boshqa obyektlarning qaysi biriga asoslanishini
tanlash kerak. Yangi obyektingiz oʻzi asoslangan obyektning,
yaʼni **yangi** xabari dastlab yuborilgan obyektning barcha xususiyatlarini meros qilib oladi.

Bu misolda unchalik koʻp meros xususiyatlari boʻlmagan, ancha neytral obyekt
afzal. Bu tanlovni osonlashtiradi, chunki bu holda
yangi obyektni ildiz obyektning oʻziga, yaʼni
**Obyekt** ga asoslash mumkin. Moʻljallangan hisob-faktura tizimining yozuvi
quyidagicha boʻladi:

@test604

Joriy hisob-faktura raqami obyektda saqlanadi, shuning uchun uning oldiga
**oʻzining** kalit soʻzi qoʻyilgan. Bu *xususiyat* deb ataladi;
batafsil maʼlumot keyinroq beriladi.

Baʼzi korxonalar hisob-faktura raqamlariga yilni kiritishni afzal koʻradi.
Bu holda avvalgi hisob-faktura obyektiga asoslangan, lekin foydalanuvchiga
maʼlum bir yilni kiritish imkonini beradigan yangi hisob-faktura obyektini
yaratishingiz mumkin:

@test605

**son** xabarining amalga oshirilishini qayta yozishga hojat yoʻq,
chunki u avval yozilgan **hisob-faktura
obyekti** dan meros qilib olingan; natijada eski koddan qayta foydalanish mumkin. XOScript'da
sinflar va ularga bogʻliq boshqa tushunchalar yoʻq. Bu shuni anglatadiki, obyektlar
faqat boshqa obyektlardan meros olishi mumkin, bu *prototipli
meros* deb ham ataladi.

Endi xususiyatlarga qaytaylik. Obyekt xususiyatlariga faqat
*obyektlar ierarxiyasi ichidan* murojaat qilish mumkin, shuning uchun bu xususiyatlarni
boshqa obyektlar koʻra olmaydi.

Boshqa dasturlash tillaridan farqli oʻlaroq, obyektlarning barcha xususiyatlari
faqat xususiyatni yaratgan obyektga va undan
hosil qilingan obyektlarga koʻrinadi.

Keng qoʻllaniladigan usullardan biri obyektni oʻziga xos *andoza chizma* sifatida ishlatishdir,
masalan, yuqorida koʻrib chiqilgan hisob-fakturalarda shunday.
Yana bir yaxshi misol **Point** dir. Aytaylik, xaritadagi nuqtalar yordamida
hisob-kitob qiladigan kompyuter dasturini yaratyapsiz. Siz
x-koordinata va y-koordinata xususiyatlarini oʻz ichiga olgan **Point** obyektini
ishlab chiqishingiz mumkin, ular tashqi dunyoga xabarlar orqali
taqdim etiladi:

@test606

**=** xabari ikki nuqtani **va:** xabari yordamida taqqoslaydi.
Birinchi taqqoslash **Rost** yoki **Yolgʻon** natijasini beradi. Bular mantiqiy
obyektlardir. Rost obyektiga **va:** xabarini yuborsangiz va
ikki nuqtadan keyingi argument obyekti ham **Rost** boʻlsa,
javob sifatida yana **Rost** olasiz. Ulardan biri **Yolgʻon** boʻlsa,
**Yolgʻon** javobini olasiz. Eʼtibor bering, bir nuqta boshqasining koordinatalarini
oʻqiy olmaydi. Bu maʼlumotlarni soʻrash uchun boshqa nuqtaga xabar yuborish
zarur: **x-coordinate** va **y-coordinate**. Axir, yuqorida
tushuntirilganidek, xususiyatlarni faqat obyektlar oilasining
oʻzi ichidan olish mumkin.

Eʼtibor bering, bu yerda nuqtalarni taqqoslash uchun **=** xabari ishlatilgan.
Xuddi shunday boshqa xabarni ham ishlatish mumkin edi, masalan:
**is:** yoki **equal:**, ammo bu holda **=** belgisidan qayta foydalanish
oʻrinli tuyuldi.

## Meros

Obyektlar ierarxiyasini yaratish uchun avval yozilgan koddan
qayta foydalanishingiz mumkin. Masalan:

```
>> Hayvon := Obyekt yangi.
>> It := Hayvon yangi.
>> Pudel := It yangi.
```

Bu holda **Dog** **Animal** ning barcha xatti-harakatlari va xususiyatlarini
meros qilib oladi, oʻz navbatida **Animal** obyekti barcha obyektlarning
ildiz obyekti boʻlgan **Obyekt** ning barcha xatti-harakatlarini meros qilib oladi.


## Qayta aniqlash


Quyidagi misolda roʻyxatning yangi turi yaratiladi:
**Combination**, unda har bir element yagona boʻlishi taʼminlanadi.
Roʻyxat funksiyalaridan meros orqali qayta foydalaniladi:

@test607

Ikkinchi **red** roʻyxatdan qanday chiqarib tashlanganiga eʼtibor bering.

Baʼzan obyektning xatti-harakatini qayta aniqlash kerak boʻlishi mumkin.
Masalan, sonlarni qoʻshishda oʻlchov birliklarini hisobga olish kerak boʻlganda.
Quyidagi misolda **Size** obyekti
yaratiladi. Bu obyekt qoʻshish paytida qoʻshiladigan sonning birligini
hisobga oladigan sonni qaytaradi. **Son** obyekti
gap *dyuym* yoki *fut* haqida ekanligini tekshiradi. Dastur kodi
quyidagiga oʻxshash boʻlishi mumkin:

@test608

## Rekursiya

Oldingi misolda plyus **belgisi** qayta aniqlangan. Eʼtibor bering,
oxir-oqibat yakuniy qoʻshish baribir bajarilishi kerak, bu aslida
quyidagi qatorda sodir boʻladi:

```
>> yechim := oʻzi + (son x koeffitsiyent).
```

Xoʻsh, XOScript bu plyus **belgisi** qoʻshishning asl mantiqiga
ishora qilishini qanday tushunadi?** Masalan, boshqa talqin
XOScript bir xil xabarni bir xil obyektga qayta-qayta yuboradi,
bu esa oʻz navbatida **cheksiz sikl** ga olib keladi, degan boʻlishi mumkin. Albatta,
niyat bu emas. Obyektga aynan bir xil kodni bajaradigan
xabar yuborishingiz bilanoq, XOScript bu holda
asosdagi, qayta aniqlangan xabar nazarda tutilganini tushunadi. Shunday qilib,
dasturingiz bunday cheksiz sikllardan avtomatik ravishda himoyalanadi.
Biroq agar haqiqatan ham joriy funksiyadan oʻsha funksiyani ishga tushirish
maqsadingiz boʻlsa, avval **rekursiv** xabarini yuborishingiz
zarur. Bu holda natija cheksiz
sikl boʻladi. Shunga qaramay, rekursiv vazifalarning foydali qoʻllanishlari bor,
masalan, berilgan sonning faktorialini hisoblamoqchi boʻlsangiz.
Bu holda Son ga shunchaki **factorial** xabarini
qoʻshing:

@test609

Bu rekursiyani talab qiladi. Aslida **factorial** xabariga bogʻlangan
vazifa oʻsha funksiya ichida yana bajarilishi kerak.
Demak, faktorial funksiyasini faktorial funksiyasining oʻzi ichidan
chaqirish zarur. Qoida tariqasida, XOScript cheksiz siklga tushib qolish
xavfi tufayli bunga yoʻl qoʻymaydi. Shu sababli
xabar oldidan **rekursiv** soʻzini qoʻyish juda muhim. Bu
XOScript'ga siz ataylab aynan shu vazifani bajarmoqchi
ekanligingizni va xato qilmaganingizni bildirish uchun qilinadi.

## Sinfga oʻxshash obyektlar

xoscript sinflarni taklif qilmasa-da, sinfga oʻxshash
xatti-harakatni taqlid qilish juda oson. Shunchaki yangi xabarini qayta aniqlang.

```
>> Hayvon := Obyekt yangi.
Hayvon kelganda: ['yangi'] bajar: {
	<- oʻzi yangi ishga-tushir.
}.

Hayvon kelganda: ['ishga-tushir'] bajar: {
	oʻzining ovoz := ['?'].
	oʻzining oyoqlar  := 4.
}.
```

Yuqoridagi kod parchasida Animal deb ataladigan obyekt yaratamiz.
Bu obyekt itlar va mushuklar kabi barcha turdagi hayvonlar uchun
*andoza chizma* vazifasini bajaradi. Animal ota obyekti
bu sinfga oʻxshash obyekt ekanligini bildirish uchun katta A harfi bilan yozilgan.
Soʻngra oʻzimizning yangi-metodimizni yozib, yangi xabarini qayta aniqlaymiz.
Bu holda u oʻzi ga yangi xabarini, undan keyin
init xabarini yuboradi. xoscript sukut boʻyicha rekursiyani bloklagani uchun bu
cheksiz siklga olib kelmaydi. Aksincha, u yangi xabarini ota
obyektga (Obyekt) yuboradi va natijada Animal ning yangi nusxasi hosil boʻladi. Shunday qilib, biz
yangi-metodimizni yaratgan obyektning oʻziga asoslangan yangi obyekt yaratamiz.
Bu mutlaqo toʻgʻri. Endi init xabarini ham yuboramiz, bu
Animal obyektining xususiyatlari uchun standart qiymatlarga ega boʻlishini taʼminlaydi. Sukut boʻyicha
hayvonning 4 ta oyogʻi bor va ovozi nomaʼlum (shuning uchun soʻroq belgisi).
Animal ning yangi nusxasini yaratish uchun shunchaki shunday deyishimiz mumkin:

```
>> a := Hayvon yangi.
```

Endi 4 ta oyoqli, ovozi nomaʼlum va
init metodiga ega yangi Animal nusxasini olamiz. Boshqa OOP tillaridagi kabi
Animal ni kengaytirishimiz ham mumkin:

```
>> It := Hayvon yangi.
It kelganda: ['ishga-tushir'] bajar: {
	oʻzi ishga-tushir.
	oʻzining ovoz := ['vovullaydi'].
}.
```

Buni matn metodini qoʻshish orqali osongina sinab koʻrishimiz mumkin:

```
Hayvon kelganda: ['matn'] bajar: {
	<- oʻzining oyoqlar matn + oʻzining ovoz.
}.
```

Hammasini birlashtiraylik:

@test13


Berilgan boshlangʻich holatga oʻrnatilgan obyekt yaratish
tez-tez uchraydigan muammodir. Faraz qilaylik, perimetr va yuzani hisoblash uchun
**Rectangle** obyektini yaratish kerak. Mumkin boʻlgan yozuv:


```
>> Toʻrtburchak := Obyekt yangi.

Toʻrtburchak kelganda: ['yuza'] bajar: {
	<- oʻzining uzunlik * oʻzining kenglik.
}.
```

Albatta, uzunlik va kenglikni belgilash oldindan zarur shart. Shu
maqsadda **length:** va **width:** xabarlarini qoʻshish mumkin:


```
Toʻrtburchak kelganda: ['length:'] bajar: { :uzunlik
	oʻzining uzunlik := uzunlik.
}.

Toʻrtburchak kelganda: ['width:'] bajar: { :kenglik
	oʻzining kenglik := kenglik.
}.

```

Keyin bu toʻrtburchakdan quyidagicha foydalanish mumkin:


```
>> toʻrtburchak := Toʻrtburchak yangi length: 2, width: 3.
Chiqish yozish: toʻrtburchak yuza.
```

Biroq, agar uzunlik va kenglikning boshlangʻich qiymatlari unutilsa,
xato xabari paydo boʻladi:

```
>> toʻrtburchak := Toʻrtburchak yangi.
Chiqish yozish: toʻrtburchak yuza.
```

quyidagi xatoni beradi:

```
Kalit topilmadi:uzunlik
```

Buning oldini olish uchun toʻrtburchakning har doim boshlangʻich
uzunligi va kengligi, masalan, 0 boʻlgani maʼqul. Demak, bu
holda **yangi** xabarini **qayta aniqlash** zarur.

@test610

Agar yangi-xabarini qayta aniqlasak, aslida **sinf** ga taqlid qilgan boʻlamiz.

XOScript dunyosi dasturingizga boshidanoq mavjud boʻlgan
turli-tuman obyektlar bilan toʻla. Keyingi boblarda
bu asosiy obyektlarning barchasi koʻrib chiqiladi.

## Suratlar

Obyektni (joriy holati bilan birga) diskka quyidagicha saqlashingiz mumkin:

```
obyektim save-as: ['saved.bin'].
```

Obyektni diskdan qayta yuklash uchun:

```
>> obyektim := Obyekt load-from: ['saved.bin'].
```

Suratlardan maʼlum bir holatni saqlash yoki unumdorlikni oshirish uchun foydalanish mumkin.
Suratni yuklash leksik tahlil, sintaktik tahlil va ilovani sozlashdan qochish imkonini beradi.
Shuningdek, kelajakda suratlar bilan qoʻshimcha unumdorlik afzalliklari
joriy etilishi mumkin, masalan, maʼlum andozalarni optimallashtirish yoki
koʻp ishlatiladigan yoʻllarni aniqlash va optimallashtirish.

{{warning}}
Suratlar tajribaviy imkoniyat, uni ishlab chiqarishda ishlatmang.
Tajribaviy imkoniyatlarni yoqish uchun -D EXPERIMENTS bilan kompilyatsiya qiling.
{{/warning}}


@test712

# Hech obyekti

{{messages}}

Hech obyekti
boʻshliqni, toʻgʻrirogʻi, maʼlumotning yoʻqligini ifodalaydi.
Baʼzan natija **hech narsa** boʻlgan hollarda bu obyektni xabarga javob
sifatida olasiz. **Hech** obyektiga berishingiz mumkin boʻlgan eng muhim savol
bu: **Hech?**. Javob
har doim **Rost** boʻladi.

```
Chiqish yozish: Hech Hech?.
```

natija:

```
Rost
```

**Hech** dan boshqa har qanday obyekt **Yolgʻon** deb javob beradi.
Yuqoridagi kod parchasi biroz falsafiy tuyulishi mumkin, ammo **Hech**
obyektining juda amaliy qoʻllanishlari bor. Masalan,
mavjud boʻlmagan roʻyxat elementini soʻrasangiz, javob sifatida Hech obyektini
olasiz. Shuningdek, oʻzgaruvchini eʼlon qilmoqchi boʻlsangiz-u, lekin hali
qiymatini koʻrsatishni xohlamasangiz, Hech obyektidan foydalanishingiz mumkin.
Buning oʻrniga unga shunchaki maxsus **Hech** qiymatini **berasiz**.
XOScript'da oʻzgaruvchini qiymatsiz eʼlon qilishga ruxsat berilmaydi, masalan:


```
>> qiymat.
```

Buning oʻrniga quyidagini yozishingiz kerak:

```
>> qiymat := Hech.
```

@api_None_base

# Mantiqiy qiymatlar

{{messages}}

Ushbu matn yozilgan paytdagi eng mashhur dasturlash tillarining koʻpchiligidan farqli oʻlaroq,
XOScript faqat bitta yagona Rost obyekti va bitta yagona Yolgʻon
obyektini taqdim etadi. Aniqroq aytganda, har safar **Rost** deb yozganingizda,
bu yangi obyekt yaratilganini anglatmaydi. Aksincha, siz har doim havoladan foydalanasiz. Bu
shuni anglatadiki, quyidagini yozganingizda:

\>\> x := Rost.

**x** **Rost** obyektiga ishora qiladi. Shartli kod va sikllar ham
shu havolani tekshiradi. XOScript'da **Rost** va **Yolgʻon** maʼnosi
qatʼiy belgilanmagan. Aslida XOScript dasturi quyidagi kabi
ifodadan ancha larzaga keladi:

Rost := Yolgʻon.

Bunday amallarning natijasi aniqlanmagan, ammo bu toʻgʻri
amal boʻlib qoladi va shuning uchun rasman ruxsat etilgan. Bundan tashqari,
**Rost** ham, **Yolgʻon** ham ildiz obyektdan hosil boʻlganligi sababli,
ularning ikkalasining ildiz obyekti boʻlgan Boolean obyekti mavjud.
Biroq Boolean obyektining oʻzi hech qanday amaliy qoʻllanishga ega emas.

## Nozik jihatlar

**va:** va **yoki:** dan foydalanishda ehtiyot boʻling

```
Chiqish yozish: (Yolgʻon or: Rost or: Rost), yangi-qator.
Chiqish yozish: (Yolgʻon yoki: Rost, yoki: Rost), yangi-qator.
```

Natija

```
Yolgʻon
Rost
```
chunki **yoki:** xabari faqat 1 ta argument oladi. Birinchi qator
Yolgʻon ga **yoki:yoki:** ni yuboradi, bunday xabar mavjud emas, shuning uchun obyekt
xabarni eʼtiborsiz qoldiradi va oʻzini (Yolgʻon) qaytaradi. Boshqa tomondan, ikkinchi qator
**yoki:** ni, undan keyin yana bir **yoki:** ni yuboradi (zanjir belgisi, yaʼni vergul: , yordamida).


@api_Boolean_base

# Sonlar

{{messages}}

Har safar son yozganingizda, masalan, 9, -10 yoki 3,12, ichkarida
XOScript bu sonlarni **Son** obyektiga aylantiradi. Siz
bu Son obyektiga xabar yuborishingiz yoki sonni
oʻzgaruvchiga berib, keyin xabar yuborishingiz mumkin:

```
10 juft?

>> oʻnlik := 10.
oʻnlik juft?

```

Ikkala yozuv ham toʻgʻri. Son obyekti quyidagi
xabarlarga javob beradi...

Bu xabarlarning aksariyati oʻz-oʻzidan tushunarli boʻlib, sizga
matematik amallar yoki taqqoslashlarni bajarish imkonini beradi.

{{note}}
Eʼtibor bering, ASCII muqobillari oʻrniga ≤ ≥ ≠ × va ÷ dan foydalanishingiz mumkin.
Bu didga bogʻliq masala.
{{/note}}

Binar matematik xabarlar (+) va
ularning kalit soʻzli variantlari (qoʻshish:) orasidagi farq shundaki, birinchisi
amal natijasi boʻlgan yangi sonni qaytaradi, ikkinchisida esa
obyektning oʻzi oʻzgartiriladi. Bu quyidagi misolda
koʻrsatilgan:

@test597

Yuqoridagi misolda b = 4 va a = 3. **qoʻshish: 2** bilan a ning qiymati
2 ga oshiriladi, **+ 3** esa a + 3 ga teng yangi son
yaratadi. Xuddi shu narsa boshqa matematik amallarga, masalan,
koʻpaytirishga ham tegishli. Koʻpaytirish belgisidan foydalansangiz,
javob sifatida yangi obyekt olasiz. **koʻpaytirish:** xabaridan
foydalansangiz, sonning oʻzini koʻpaytirasiz.

**orasida:bilan:** xabari bilan, masalan: **Son
orasida: X bilan: Y** da, X va Y orasidagi sonni olasiz. Shu
tarzda istalgan tasodifiy sonni hosil qilish mumkin:

```
>> a := Son orasida: 1 bilan: 10.
Chiqish yozish: a, yangi-qator.
```

1.4 versiyasidan boshlab xoscript'dagi oʻrnatilgan tasodifiy sonlar generatori
bilishimizcha kriptografik jihatdan xavfsiz.

Songa **oʻlchov-birligi** biriktirishingiz mumkin, masalan, **6
olma**. Son tanimagan har bir xabar
oʻlchov birligi deb hisoblanadi. Sonning oʻlchov birligini
oʻlchov-birligi xabari yordamida olishingiz mumkin:

Oʻlchov birligi aslida Son obyekti bilan birga saqlanadigan Matn
obyektidir. Oʻlchov birligi **yozish:** amalida sondan keyin
chop etiladi. Oʻlchov birliklaridan, masalan, aralash valyutalardagi summalarni
qoʻshish uchun foydalanish mumkin. Summalarni qoʻshishda
oʻlchov birliklarini soʻrashingiz mumkin. Quyidagi dastur misoli bu
tamoyilni tarixiy valyuta kalkulyatori yordamida koʻrsatadi (chunki ayirboshlash
kursi ancha barqaror boʻlib qoladi!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Matnlar

{{messages}}

Har safar matn **kvadrat qavslar va qoʻshtirnoqlar** ['...'] orasiga joylashtirilganda,
XOScript siz uchun yangi matn obyektini yaratadi. Biroq
toʻgʻri qoʻshtirnoqlardan foydalanayotganingizga ishonch hosil qiling. Matn boshidagi
qoʻshtirnoq oxiridagisidan farq qiladi (bu sizga
birtirnoqni ekranlamasdan ishlatish imkonini beradi).

## UTF8

xoscript'dagi matnlar odatda utf8 kodlashdagi matnni oʻz ichiga oladi. Garchi
texnik jihatdan matnda binar yoki utf8 boʻlmagan mazmun boʻlishi mumkin boʻlsa-da,
buning uchun blob'lardan foydalanish tavsiya etiladi. Blob'lar
server plagini tomonidan taqdim etiladi (ffi bobiga qarang).
Umuman olganda blob/ffi
plagin/platforma asosida taqdim etiladi, chunki ular platforma
va arxitekturaga bogʻliq (ffi/blob). Skript tilining yadrosi
iloji boricha platformadan mustaqil qolishga harakat qiladi.

## Turni oʻzgartirish

Quyidagi xabarlar yordamida har bir obyektning
boshqa turdagi nusxasini yaratishingiz mumkin:

Xabar   | Natija
------- | ------
son     | Songa aylantiradi
matn    | Matnga aylantiradi
mantiqiy | Mantiqiy qiymatga aylantiradi
  
Quyidagi qoidalar **amal qiladi**:

xabar    | Hech      | Mantiqiy           | Son                   | Matn      | Boshqa              
-------- | --------- | --------           | --------              | --------  | --------
mantiqiy | Yolgʻon   | yoʻq               | 0→Yolgʻon aks holda→Rost | Rost   | Koʻpincha Rost
son      | 0         | Yolgʻon→0 Rost→1 | yoʻq                    | ['n']→n | Koʻpincha 1
matn     | ['Hech']  | ['Yolgʻon']/['Rost'] | ['n']               | yoʻq      | Holatga bogʻliq

## Nusxa olish

XOScript'da qiymatlar har doim **havola orqali** uzatiladi. Boshqa tillarda
bu qiymat turiga bogʻliq, XOScript'da esa faqat bitta usul bor:
havola orqali. XOScript hech qachon qiymatdan nusxa olmaydi. Obyektdan nusxa olish uchun
**nusxa** xabarini yuborishingiz kerak.

@test611

Bu yerda natija Donny emas, Dolly boʻladi deb kutgan boʻlishingiz
mumkin. Biroq bunday emas, chunki ikkala nom ham bir xil
obyektga ishora qiladi. Sikl bilan ishlaganda ham shunga oʻxshash narsa yuz beradi:

@test612

Aslida XOScript **har doim** havolalardan foydalanadi, shuning uchun **:quantity** da
yuqorida koʻrsatilgan sikl ham roʻyxatdagi elementga havolani
bildiradi.

Obyektdan nusxa olish uchun bu amalni
**aniq** koʻrsatishingiz kerak:

@test613

Matnga **nusxa** unar xabarini yuborish orqali obyekt
oʻsha matn obyektining nusxasini qaytaradi. Xuddi shu tarzda Son
obyektlari, mantiqiy obyektlar, roʻyxatlar va lugʻatlardan nusxa olish mumkin.

Nusxa olishning oʻz amalga oshirilishingizni ham aniqlashingiz mumkin, agar
oʻz obyektlaringizni yaratsangiz, bu hatto zarurat hisoblanadi. Roʻyxat uchun
nusxa olishning standart amalga oshirilishi sayoz nusxa yaratadi, yaʼni
xuddi shu elementlarga ega yangi roʻyxat hosil qiladi.

@test614

Bu holda 4 faqat nusxaga qoʻshiladi.
Biroq nusxa sayoz boʻlgani uchun ikkala roʻyxatdagi obyektlar
bir xil.

@test615

Demak, agar nusxadagi har bir nomga 2 ni qoʻshsak, asl
roʻyxat ham oʻzgaradi.

Buni tuzatish uchun **chuqur nusxa** yaratishimiz kerak. Roʻyxat uchun bunday nusxa olish
amalini quyidagicha tuzish mumkin:

@test616

Shuningdek, rekursiv xabariga eʼtibor bering, bu xabarni
nusxa xabaridan oldin yuborish zarur.

Shuni yodda tutish muhimki, obyekt nusxasi koʻpincha
asl nusxaga tashqi koʻrinishdan oʻxshash boʻlsa-da, aslida u
hech qachon oʻsha obyektning oʻzi boʻlmaydi. Ildiz obyekt obyektlarning
aynanligini taqqoslash uchun ishlatilishi mumkin boʻlgan **equal:** xabarini
aniqlaydi. Quyidagi misolga
qarang:

@test617

## Yashirin aylantirish

XOScript obyektlarni aylantirish uchun **yashirin aylantirish** dan foydalanadi. Masalan,
roʻyxatni ekranga chiqarish uchun XOScript roʻyxatga ichki ravishda
*matn* xabarini yuboradi. Bu, masalan, roʻyxatni vergul bilan
ajratilgan roʻyxat sifatida chiqarmoqchi boʻlsangiz, juda foydali boʻlishi mumkin.
*matn* xabarini qayta yozish mumkin:

@test620

@api_String_base
@api_Format_base


## Server matnlari

Quyidagi Matn imkoniyatlari
Server plagini tomonidan qoʻshiladi.

@api_String_server

# Funksiyalar

{{messages}}

Kodni { va } orasiga guruhlashingiz mumkin, shunda u funksiyaga aylanadi.
xoscript'da baʼzan vazifa yoki shunchaki
kod bloki atamasi ham ishlatiladi.

Funksiyani *ishga-tushirish* xabarini yuborib ishga tushirishingiz mumkin.


```
{ Chiqish yozish: 123, yangi-qator. } ishga-tushirish.
```

Agar funksiyangiz argumentlar qabul qilsa, **qoʻllash:** dan foydalaning.

```
{ :a Chiqish yozish: a, yangi-qator. } qoʻllash: a.
```

Quyidagi misollarga ham qarang.
Soddalashtirilgan arxitektura tufayli funksiyaning faqat
bitta qaytish nuqtasi boʻlishi mumkin. Shartlar uchun ortiqcha yuklama yoki haddan tashqari
ichma-ich joylashuvdan qochish uchun protseduradan foydalanishingiz mumkin (bu
1 argumentli koʻpaytirish belgisidan foydalanish bilan bir xil):

```
{
  (a = 1) rost-boʻlsa: { x := 1. }, uzish.
  (a = 2) rost-boʻlsa: { x := 2. }, uzish.
} protsedura.
```

Shu tarzda, agar a = 1 boʻlsa, (a = 2) hisoblanmaydi.
Bundan tashqari, bu usulda ichma-ich rost-xabarlari kerak boʻlmaydi.
Har safar shartlarni ichma-ich joylashtirayotganingizni sezsangiz,
protsedura xabarini eslang. Bu kodingizni
oʻqishni osonlashtirishi mumkin.


Mana bitta muhim nozik jihat:

```
{
	Yolgʻon yolgʻon-boʻlsa: {
		Chiqish yozish: ['Siklni tugat.'].
	}, uzish.
	
	Chiqish yozish: ['Meni koʻrsatma.'].

} protsedura.

```

Bu holda 'Dont show me' matni koʻrsatiladi.
Chunki **uzish** Yolgʻon ga yuboriladi. Agar uzishni bajarmoqchi
boʻlsangiz, u **Rost** ga xabar sifatida yuborilishi kerak.
 

```
{
	Yolgʻon teskari rost-boʻlsa: {
		Chiqish yozish: ['Siklni tugat.'].
	}, uzish.
	
	Chiqish yozish: ['Meni koʻrsatma.'].

} protsedura.

```

Kutilganidek ishlaydi.

## Istisnolar

Istisnolarni quyidagicha qayta ishlash mumkin:

```
{ Vazifa 1 } ushlash: { Vazifa 2 }, ishga-tushirish.
```

Shuningdek, dasturingizda ataylab xato keltirib chiqarishingiz va
shu orqali ishlov beruvchi blokni faollashtirishingiz mumkin. Bu
keyingi misolda koʻrsatilganidek, joriy vazifaga **xato:** xabarini yuborish
orqali amalga oshiriladi:

```
{
shu-vazifa xato: ['Ana xolos!'].
} ushlash: { :adashish
Chiqish yozish: adashish.
}, ishga-tushirish.
```

## Qiymatlarni kiritish

XOScript vazifalarga qiymatlarni kiritish imkoniyatini beradi. Endi
quyidagi vazifaga qarang:

```
>> joʻnatish := {
	Axborotnoma qabul-qiluvchiga: oʻzining recipient.
}.
joʻnatish oʻrnatish: ['recipient']
qiymat: ['info@recipient.org'].
joʻnatish ishga-tushirish.
```


Bu misolda elektron pochta manziliga yoki **recipient** ga axborot byulleteni
yuboradigan xayoliy vazifa keltirilgan. Bu qabul qiluvchini
vazifaga tashqaridan va vazifa ishga tushirilishidan oldin
vazifaga **oʻrnatish:qiymat:** xabarini yuborish orqali kiritish mumkin. Shu orqali
**recipient** qiymati vazifaga oldindan oʻrnatiladi. Bu qiymatni oʻzgartirib,
vazifani yana ishga tushirish ham mumkin. Bu Task obyektlaridan
foydalanishda foydali usul.

## Boʻsh funksiyalar

Boʻsh vazifalarga ruxsat berilmaydi. Nazariy jihatdan boʻsh vazifa
shunday koʻrinardi: **{}**, ammo XOScript buni til xatosi deb biladi. Agar
boʻsh vazifa eʼlon qilmoqchi boʻlsangiz, Hech obyektidan foydalanishingiz mumkin:

```
>> vazifa := Hech.
```

Bu haqiqiy vazifa emas, balki Hech obyekti boʻlsa-da, unga baribir
ishga-tushirish xabarini yuborish mumkin:

```
>> yechim := vazifa ishga-tushirish.
```

Aslida bu quyidagi bilan bir xil:

```
>> yechim := Hech ishga-tushirish.
```

**Hech** obyekti **ishga-tushirish** xabarini tanimagani uchun u
javob sifatida oʻzini qaytaradi va javob yana **Hech** boʻlib qoladi.
Shunday qilib, boʻsh vazifaga ehtiyoj yoʻq. XOScript dasturlash tilining
nafis dizayni tufayli buning uchun shunchaki Hech
obyektidan foydalanishingiz mumkin.

## Dinamik koʻrinish sohasi

Funksiyaga oʻzgaruvchi kerak boʻlsa-yu, uni topa olmasa,
u oʻzini **chaqirgan** Funksiyaning oʻzgaruvchilarini tekshiradi
va Funksiyalar zanjiri boʻylab yuqoriga qarab tekshirishda davom etadi.
Bu qidiruv jarayoni oʻzgaruvchi topilguncha davom etadi.
Agar oʻzgaruvchi baribir topilmasa, xato xabari paydo boʻladi. Oʻzgaruvchini
qidirishning bu usuli **Dinamik koʻrinish sohasi** deb ataladi.

Bu tamoyilni koʻrsatish uchun:

@test618

@api_Code_base

# Ildiz obyekt

{{messages}}

**Obyekt** deb nomlangan obyekt XOScript'dagi barcha obyektlarning
ildiz obyekti boʻlib, tilning asosiy imkoniyatlarini taqdim etadi.

Eng koʻp yuboriladigan xabar
**kelganda:bajar:** boʻlib, u obyektning funksionalligini kengaytiradi. Bu
xabarni ildiz obyekt qabul qiladi, u esa oʻz navbatida
koʻrsatilgan vazifani xabarga bogʻlaydi va shu orqali hosila
obyektni kengaytiradi.

## Hammasini ushlovchi metodlar

Odatda obyektdagi metodga mos kelmaydigan xabar yuborsangiz,
u eʼtiborsiz qoldiriladi. Biroq siz obyekt xabarni tushunmaganda
chaqiriladigan **sehrli metodlar** yoki **hammasini ushlovchi** metodlar
deb ataladigan metodlarni belgilashingiz mumkin.

4 ta hammasini ushlovchi metod mavjud. Har bir xabar
maʼlum sondagi argumentlarga mos keladi.

Hammasini ushlovchi xabar | Argumentlar soni
-------------------- | -------------------
javob:               | 0
javob:va:            | 1
javob:va:va:         | 2
javob:va:va:va:      | 3


@test619

## Dasturiy xabarlar

Xabarni toʻgʻridan-toʻgʻri obyektga yuborish oʻrniga uni
oʻzgaruvchi orqali ham yuborish mumkin. Buning uchun
**xabar:argumentlar:** xabaridan foydalanasiz.

@test396

@api_Object_base

# Roʻyxatlar

{{messages}}

XOScript ikki turdagi toʻplamlarni biladi: *roʻyxatlar* va *lugʻatlar*.
**Roʻyxatlar** obyektlarning *qatʼiy tartibdagi* sanab oʻtilishidir. Lugʻatlarda
tartib yoʻq, aksincha, ular kalit (yoki atama) va unga
mos qiymatdan iborat izohlar jadvaliga oʻxshaydi. Roʻyxatlar massivlarga (PHP, Java, C)
va roʻyxatlarga (Python) oʻxshaydi. Lugʻatlar boshqa dasturlash tillaridagi
assotsiativ massivlarga (PHP) yoki lugʻatlarga (Python) oʻxshaydi. Yangi
Roʻyxat yaratish uchun quyidagini yozing:

```
>> fibonacci := Roʻyxat yangi.
```

Bu boʻsh roʻyxatni **oxiriga-qoʻshish:** yordamida toʻldirish mumkin:

```
fibonacci oxiriga-qoʻshish: 0.
fibonacci oxiriga-qoʻshish: 1.
fibonacci oxiriga-qoʻshish: 1.
fibonacci oxiriga-qoʻshish: 2.
fibonacci oxiriga-qoʻshish: 3.
fibonacci oxiriga-qoʻshish: 5.
fibonacci oxiriga-qoʻshish: 8.
fibonacci oxiriga-qoʻshish: 13.
```

Agar roʻyxatni ekranga yozsak:

```
Chiqish yozish: fibonacci, yangi-qator.
```

Quyidagini koʻramiz:

```
Roʻyxat ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

oxiriga-qoʻshish oʻrniga roʻyxatga elementlar qoʻshish uchun ; dan ham foydalanishingiz mumkin:


```
>> fibonacci := Roʻyxat yangi ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Nuqtali vergullarning (;) barchasi roʻyxatga
qiymat qoʻyadigan binar xabarlardir.

## Zanjir

Faraz qilaylik, sizda quyidagi kabi roʻyxat bor:

```
>> x := Roʻyxat yangi ; 1 ; 2 ; 3.
```

Agar birinchi va oxirgi elementni oʻchirmoqchi boʻlsangiz,
xabaringiz quyidagicha boʻlardi:

```
x birinchisini-olish oxirgisini-olish.
```

Afsuski, oldingi yozuv toʻgʻri ishlamaydi.
**birinchisini-olish** xabari roʻyxatning birinchi elementini qaytaradi, u esa
oʻz navbatida **oxirgisini-olish** xabarining qabul qiluvchisiga aylanadi. Shunday qilib,
**oxirgisini-olish** xabari **x** ga emas, balki 1 ga yuboriladi. Bu muammoning
mumkin boʻlgan yechimi ikkita alohida gap tuzish
boʻlardi, masalan:

```
x birinchisini-olish.
x oxirgisini-olish.
```

Biroq bu ancha noqulay, ayniqsa ikkitadan ortiq elementni
oʻchirish kerak boʻlganda. Shuning uchun XOScript bunday vaziyatlar uchun
muqobil xabar tuzilmasini taklif qiladi.
**Muqobil** xabar tuzilmalarida obyektlarning javoblari eʼtiborsiz qoldiriladi
va siz har safar javob sifatida qabul qiluvchi obyektni qaytarib olasiz.
**Muqobil** xabar tuzilmasi obyektga **zanjir-boshi** xabarini yuborish orqali
boshlanadi va **muqobil** xabar
tuzilmasini **zanjir-oxiri** xabarini yuborish orqali tugatish mumkin. Koʻrsatilgan
misolda buni quyidagicha qoʻllash mumkin:

```
>> x := Roʻyxat yangi ; 1 ; 2 ; 3.
x zanjir-boshi birinchisini-olish oxirgisini-olish zanjir-oxiri.
```

@api_List_collections

# Lugʻatlar

{{messages}}

**Roʻyxat ham, Lugʻat ham toʻplamlardir. Biroq roʻyxatdan
farqli oʻlaroq, lugʻatda **tartib yoʻq**. Ikkalasi orasidagi yana bir farq
shundaki, lugʻat obyekt juftliklaridan iborat. Bir obyekt boshqa obyektni
qidirish uchun kalit (yoki kalit soʻz) vazifasini bajaradi. Bunday
roʻyxatga yaxshi misol narxlar roʻyxatidir, masalan:


```
>> menyu := Lugʻat yangi
	qoʻyish: ['£5'] kalit: ['olma pirogi'],
	qoʻyish: ['£6'] kalit: ['sabzi torti'],
	qoʻyish: ['£3'] kalit: ['fudge'].
```

Roʻyxatdagi kabi, roʻyxatga obyekt qoʻshish uchun qoʻyish:kalit:
xabari ishlatiladi. Farqi shundaki, roʻyxatdan farqli oʻlaroq,
ikkita obyekt bogʻlanadi. Birinchi obyekt, roʻyxatdagi
kabi, roʻyxatda saqlaydigan obyektingizdir. Ikkinchi
obyekt uning toʻplamdagi oʻrni emas, balki oldingi obyektni
keyinroq olish imkonini beradigan **kalit** dir.
Qisqasi, lugʻat xuddi lugʻat kitobi kabi ishlaydi; yaʼni kalit soʻz yordamida
maʼnoni topish mumkin. Masalan, yuqorida
keltirilgan roʻyxatdan fadj narxini olish uchun:

```
>> price := menyu oʻrnida: ['fudge'].
```

Qisqa yozuvdan ham foydalanishingiz mumkin:

```
>> price := menyu ? ['fudge'].
```

Agar obyektlarni saqlash uchun ishlatadigan kalitlaringizda boʻsh joy boʻlmasa
(va boshqa oldindan belgilangan xabarlar bilan toʻqnashmasa),
quyidagi yozuvdan ham foydalanish mumkin:

```
>> menyu := Lugʻat yangi
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Shubhasiz, yuqoridagi yozuv biroz tabiiyroq oʻqiladi.
Fadj narxini soʻrash uchun
quyidagi soddalashtirilgan yozuvdan foydalanish mumkin:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Fayl

{{messages}}

**Fayl** obyekti fayl tizimiga asosiy kirishni taqdim etadi.
Bu obyektdan butun fayllarni bir yoʻla oʻzgaruvchiga oʻqish
yoki oʻzgaruvchilarni bir yoʻla fayllarga yozish uchun foydalanishingiz mumkin. Qatorma-qator oʻqish
ham qoʻllab-quvvatlanadi. Bular skript tilidagi eng keng tarqalgan fayl kiritish/chiqarish
amallaridir. Murakkab fayl amallari server plagini yoki alohida IO plagini orqali
FFI dan foydalanishni talab qiladi.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Sana/Vaqt

{{messages}}

Vaqt va sanani tuzilmaviy ifodalash uchun XOScript
**Lahza** obyektidan foydalanadi. Yangi Lahza obyekti ekranga chiqarilsa,
joriy sana va vaqt koʻrsatiladi:

```
Chiqish yozish: Lahza yangi, yangi-qator.
```

Natija taxminan quyidagicha boʻlishi mumkin:

```
2020-10-10 12:16:39
```

Vaqtning alohida tarkibiy qismlarini oʻqib olish ham oson. Masalan,
agar faqat joriy yilni bilish kerak boʻlsa, lahzaga
**yil** xabarini yuborish mumkin va oʻz navbatida javob faqat yilni
oʻz ichiga olgan Son obyekti boʻladi:

```
>> m := Lahza yangi.
Chiqish yozish: m yil, yangi-qator.
```

@api_Moment_system

# Dastur/StdOut

{{messages}}

Dastur obyekti hozir ishlayotgan ilovani ifodalaydi. Bu obyekt
tizim buyruqlarini bajarish, quyi dasturlarni qoʻshish,
argumentlarni oʻqish va boshqa imkoniyatlarni taqdim etadi. Tizimga oid barcha funksiyalar.

## StdOut

Chiqish standart chiqish obyektidir. Uning asosan ikkita metodi bor:
**yozish:** va **yangi-qator**. yozish: xabari matnni stdout ga
yuborish uchun ishlatiladi, yangi-qator xabari esa yangi qator belgisini chiqaradi.
**yangi-qator** oʻrniga \\n dan ham foydalanishingiz mumkin.

Misol:

```
Chiqish yozish: ['Hello World'], yangi-qator.
```

natija:

```
Hello World
```

## Modullar/Plaginlar

XOScript dunyosini modullarni oʻrnatish orqali yangi tizim obyektlari bilan
kengaytirish mumkin. Modul faylini (odatda .so qoʻshimchali fayl)
mods papkasiga joylashtirish orqali XOScript dunyosiga yangi tizim obyektini
qoʻshish mumkin.

Plagin moduli orqali taqdim etilgan obyektga xabar yuborganingizda,
u XOScript tomonidan avtomatik ravishda yuklanadi.

Plaginlarni oʻzingiz ham yozishingiz mumkin. Plaginlar C dasturlash
tilida yoziladi. Misol plaginini manba kodi paketida
src/plugins/example ostida topishingiz mumkin.


## Refleksiya

Dastur bajarilishi davomida tizimni oʻrganishning
turli usullari mavjud. XOScript'da qaysi obyektlar mavjudligini va bu obyektlar
qaysi xabarlarga javob berishini aniqlash uchun bir nechta metod bor. Birinchidan,
har bir obyektdan uning **tur** i qanday ekanligini soʻrash mumkin,
biroq XOScript'dagi turlar oʻzgaruvchan va shuning uchun ishonchsiz.

Shuningdek, Dastur obyektidan maʼlum bir obyekt
dasturda allaqachon mavjudmi yoki yoʻqligini soʻrash mumkin:

```
Dastur Asbob rost-boʻlsa: { ... }.
```

Agar obyekt
nomi bitta belgidan iborat boʻlsa, chalkashlikning oldini olish uchun
quyidagi yozuvdan foydalangan maʼqul:

```
Dastur topish: ['X'], rost-boʻlsa: { ... }.
```

Obyektlar haqida soʻrashdan tashqari, Dastur obyektidan
xabarlar haqida ham soʻrash mumkin. Masalan, undan
**Son** obyekti **orasida:bilan:** xabarini biladimi yoki yoʻqligini
quyida koʻrsatilgan tarzda soʻrash mumkin:

```
Dastur Number: ['between:and:'], yangi-qator.
```

@api_Program_system

# server

{{messages}}

xoscript'dagi Server plagini server tomonidagi ilovalarni
yaratish imkoniyatlarini taqdim etadi. Server
plaginini yuklash uchun quyidagidan foydalaning:

```
Server ishga-tushir.
```

Qulaylik uchun webtools.xo va template.xo fayllarini ham
yuklash tavsiya etiladi.

```
Dastur foydalanish: ['webtools.xo'].
Dastur foydalanish: ['template.xo'].

```

## Server sozlamalari

Quyidagi server sozlamalarini belgilashingiz mumkin:

```
	# sukut boʻyicha qiymatlar berilgan
	# shuning uchun hech narsa oʻrnatmasangiz, shu
	# qiymatlar ishlatiladi...

	Dastur 
	sozlama: ['max-postfields']
	qiymat: 40.

	Dastur 
	sozlama: ['max-contentlength']
	qiymat: 2000000. # 2MB

	Dastur 
	sozlama: ['max-time']
	qiymat: 5000. # 5sec

```

## Salom dunyo

Mana Apache2, NGINX, OpenHTTPD yoki boshqa har qanday
mashhur server kabi standart CGI server bilan ishlatishingiz mumkin boʻlgan
juda oddiy veb-dastur.

```
#!/bin/xo

Server ishga-tushir.
Dastur foydalanish: ['webtools.xo'].

>> veb-sahifa := Veb-hujjat yangi.

veb-sahifa chiqar: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Agar Veb-hujjat obyektidan foydalanishni xohlamasangiz, bu ham mayli, lekin
unda HTTP sarlavhalarini oʻzingiz yozishingiz kerak:

```
#!/bin/xo
Chiqish yozish: ['Content-type: text/html; charset=utf-8 \n\n'], yangi-qator.
Chiqish yozish: ['salom dunyo!'], yangi-qator.
``` 

## Soʻrov

HTTP-Soʻrov obyektidan GET/POST/COOKIE va
UPLOAD maʼlumotlarini olish uchun foydalanish mumkin:

```
>> http-soʻrov  := HTTP-Soʻrov yangi.
>> search   := http-soʻrov get: ['search']. # ?search=books
>> password := http-soʻrov post: ['password']. # formadan
>> tanlanganlar := http-soʻrov get-roʻyxat: ['sel[]']. #?sel[]=1&sel[]=2
>> tanlanganlar := http-soʻrov post-roʻyxat: ['sel[]'].
>> kuki   := http-soʻrov cookie: ['session-id'].
>> yuklanma   := http-soʻrov upload: ['file'].
>> vaqtinchalik-yoʻl := yuklanma ? 1.
>> fayl-nomi := yuklanma ? 0.
```

## Maxpost/length

POST maydonlarining standart maksimal soni 40, mazmunning standart maksimal
uzunligi esa 2MB. Har bir skript uchun alohida sozlash uchun:

```
Dastur sozlama: ['max-contentlength'] qiymat: 1. 
Dastur sozlama: ['max-postfields'] qiymat: 1. 
```

{{note}}
Agar mazmun uzunligi maksimaldan oshsa,
jarayon toʻxtatiladi, chunki biz endi
yuklamaning xavfsizligiga ishonch hosil qila olmaymiz.
{{/note}}

maxtime chegarasi stdin/postdata ni oʻqish uchun
maksimal vaqtni ms da belgilaydi.

```
Dastur sozlama: ['max-time'] qiymat: 5000. # 5sec
```

Bu faqat POST maʼlumotlarini kiritish/chiqarish orqali oʻqishga taalluqli boʻlib,
slowloris kabi hujumlarning oldini oladi. Agar haqiqatan ham har qanday amalning
bajarilish vaqtini cheklamoqchi boʻlsangiz, Dastur vaqt-chegarasi: dan foydalaning.

## Maʼlumotlar bazasi

Database obyektidan MariaDB/MySQL ga soʻrov yuborish uchun foydalanish mumkin.
Maʼlumotlar bazasiga ulanish uchun:

```
>> mb := Maria-DB yangi xost: ['localhost'],
	foydalanuvchi-nomi: ['xo'],
	parol: ['pass123'],
	baza-nomi: ['xobase'],
	ulanish.

```

Yozuv qoʻshish uchun quyidagidan foydalaning:

```
>> qidiruv-parametrlari := mb soʻrov: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametrlar: ( Roʻyxat yangi ; ['abc'] ; 12.35 ; 6 ). # parametrlangan soʻrovlar

{  qidiruv-parametrlari bajarish. mb tasdiqlash. }
ushlash: { :e mb ortga-qaytarish.  }, ishga-tushirish.
```

Eʼtibor bering, xoscript *faqat* tranzaksiyalar bilan ishlaydi va hech qachon avtomatik tasdiqlamaydi.
Agar autocommit'ni oʻchirib boʻlmasa, ulanish xatosini olasiz.
Soʻrovlar uchun har doim parametrlarni bogʻlashdan foydalaning, foydalanuvchi kiritgan maʼlumotlarni hech qachon
SQL ga toʻgʻridan-toʻgʻri qoʻshmang.

Qoʻshilgan id ni quyidagicha oling:

```
Chiqish yozish: ['QOʻSHILDI: '] + qidiruv-parametrlari insert-id, yangi-qator. # kiritilgan id
```

Yozuvlarni olish uchun:

```
>> qidiruv-parametrlari :=
mb
	soʻrov: ['SELECT * FROM book order by id desc limit 2'], 
	olish: { :jadval-qatori 
		Chiqish yozish: jadval-qatori id + [' '] + jadval-qatori description + [': '] + jadval-qatori price, yangi-qator.
	}. # qatorlarni olish

```

## Seanslar

Maʼlumotlarni saqlab qolish uchun seans obyektida maʼlumotlarni saqlashingiz va olishingiz mumkin.
Avval yangi **Veb-hujjat** yarating. Veb-hujjat obyekti
soʻrov, sarlavhalar, HTML va seansni birlashtiradi. Buning sababi shundaki, brauzeringiz bilan
veb-saytga kirganingizda faqat HTML ni koʻrasiz. Lekin
butun Veb-hujjat **Sarlavhalar** dan ham iborat. Masalan,
koʻpchilik HTTP javoblari brauzerga keyingi maʼlumotlarni HTML sifatida koʻrsatish
(va, masalan, fayl kabi yuklab olmaslik) kerakligini bildirish uchun Content-type:text/html
kabi sarlavhani oʻz ichiga oladi. Seanslar soʻrovlar orasida foydalanuvchi maʼlumotlarini
saqlash usulidir. Bu maʼlumotlarni kuzatib borish uchun cookie
oʻrnatishimiz kerak, bu cookie ham Sarlavha orqali oʻrnatiladi. Shuning uchun
hamma narsa Veb-hujjatda birlashadi (chunki u sarlavhalarni ham, HTML yoki boshqa maʼlumotlarni ham
oʻz ichiga olgan toʻliq hujjatdir).


```
# Avval yangi Veb-hujjat nusxasini yaratamiz
>> veb := Veb-hujjat yangi.

# Endi seansni boshlaymiz, bu cookie uchun Sarlavha yaratadi va
# shu cookie bilan bogʻlangan maʼlumotlaringizni saqlash uchun fayl yaratadi
>> sessiya := veb seansni-boshla.

# Endi sessiya obyektini lugʻat kabi ishlatishimiz mumkin
sessiya userid: 123.
```

Seansni yoʻq qilish uchun (tizimdan chiqishda):

```
veb seansni-yoʻq-qil.
```

## Sarlavhalar

Veb-hujjat boshqa mashhur sarlavhalarni oʻrnatishga ham imkon beradi.
Masalan, foydalanuvchini boshqa URL ga yoʻnaltirmoqchi boʻlsangiz:

```
veb oʻt: ['/other.html'].
```

Ichkarida bu buyruq brauzerga koʻrsatilgan manzilga oʻtishni
buyurish uchun boshqa maʼlumotlaringiz yoki HTML bilan birga
yuboriladigan HTTP sarlavhasini ham hosil qiladi.

Maxsus sarlavha qoʻshish uchun:

```
veb sarlavha: ( 
	HTTP-Sarlavha yangi
	kalit: ['Content-Length']
	qiymat: 400
).
```

404-sahifani koʻrsatish uchun:

```
veb topilmadi: ['VOY..'].
```


## Qoliplar

Standart qolip tizimi juda oddiy. Yangi qolip sintaksisini
oʻrganishingiz shart emas. Bundan tashqari, qolip mexanizmi taqdimot va biznes mantiqi
orasida haqiqiy ajratishni taʼminlaydi.

Fayldan qolip yaratish uchun:

```
>> tpl := veb qolip: ['templates/ux.tpl'].
```

Qolip tizimi belgilardan foydalanadi.
Belgilarning uch turi bor: kesish belgilari, joylashtirish belgilari va
oʻrin belgilari. Asosiy gʻoya juda oddiy: kesish belgilari bilan belgilangan
sohalarni kesib olasiz va ularni joylashtirish belgilari bilan belgilangan
sohalarga joylashtirishingiz mumkin. Oʻrin belgilariga matnlarni
kiritishingiz mumkin.

Masalan, quyidagi qolip berilgan boʻlsin, keling,
qimmatbaho toshni zargarlik qutisiga solib, narx yorligʻini qoʻshaylik.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Buni quyidagicha qilishingiz mumkin:

```
>> gem := tpl kes: ['gem'], nusxa.
gem price: 99.
tpl joylashtir: gem kalit: ['jewels'].
veb chiqar: tpl tartibla.
```

Oxirgi qator shunchaki qolipni matn sifatida kerakli HTTP sarlavhalari bilan
birga mijozga yuboradi.

Natija:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Foydalanuvchilar yuklagan fayllarni xavfsiz taqdim etish uchun passthru'ga tayanishingiz mumkin:

```
>> yuklangan := ['smile.gif'].
Server oʻtkazish: yuklangan prefiks: ['/uploads/images/'].
Dastur tugatish.
```

Bu foydalanuvchi yuklagan mazmunni tegishli
mime turi bilan taqdim etadi. Faqat oq roʻyxatdagi mime turlari qoʻllab-quvvatlanadi:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF va SVG.
SVG, ZIP va GZIP fayllari yuklab olish sifatida yuboriladi, chunki SVG
aks holda domeningizda ishga tushadigan skriptlarni oʻz ichiga olishi mumkin.
Bu usul TOCTOU-hujumlari, yoʻl boʻylab chetlab oʻtish,
zararli kodni bajarish (inyeksiya), symlink hujumlari,
DDoS hujumlari (fayl chegarasi = 50MB), tinglash hujumlari va
boshqa turli xavfsizlik muammolarining oldini oladi.


## JSON

Obyektni JSON sifatida kodlash uchun:

```
>> json := ( JSON jsonify: ( 
	Lugʻat yangi qoʻyish: ( 
		Roʻyxat yangi ; 1 ; 2 ; 3
	) kalit: ['abc']
)).
```

JSON ni xoscript obyektiga dekodlash uchun:

```
>> dict := ((JSON obyekt: json) abc ? 1).
```

100 dan ortiq ichma-ich darajaga ega JSON notoʻgʻri deb rad etiladi.

Lugʻatni toʻgʻri sarlavhalar bilan toʻgʻridan-toʻgʻri json sifatida chiqarish uchun:

```
veb json: dict.
```


## Regex

Andoza yaratish orqali muntazam ifodalardan foydalanishingiz mumkin.
Masalan, giperhavolalarning href va target qiymatlarini moslashtirish uchun:

```
Andoza yangi: ['href="([^"]+)" target="([^"]+)"'].
```

Endi andozani mavzu matniga quyidagicha qoʻllang:

```
naqsh moslik: mavzu bajar: { :m :x .... }
```

Toʻliq misol:

```
>> mavzu := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> naqsh := Andoza yangi: ['href="([^"]+)" target="([^"]+)"'].
>> natijasi  := naqsh moslik: mavzu bajar: { :m :x
	Chiqish yozish: m, yangi-qator.
	Chiqish yozish: x, yangi-qator.
	<- ['XXX'].
}.
Chiqish yozish: natijasi, yangi-qator.
```

## Tarmoq

Veb-soʻrov bajarish uchun Tarmoq obyektidan foydalaning.
Tarmoq obyekti har doim POST soʻrovini yuboradi, agar maʼlumot sifatida
Hech ni yubormasangiz; unda u GET soʻrovini yuboradi.


```
Tarmoq 
post: Hech 
manzilga: ['https://redbeanphp.com'].
```

## Shifrlash

Server plagini XChaCha20 va Argon2 asosidagi shifrlash bilan birga keladi.

Misol:

```
>> shifrlangan := Seyf shifrlash: ['hello'] kalit: ['world'].
>> shifri-ochilgan := Seyf shifrni-ochish: shifrlangan kalit: ['world'].
```

## Tokenlar

Maʼlum uzunlikdagi kriptografik jihatdan xavfsiz token yaratish uchun:

```
>> tokenim := Seyf token: 40.
```

Bu 40 belgidan iborat token yaratadi.

## Formatlash

Format obyekti maʼlumotlarni formatlash, masalan, toʻldirish yoki
nollar qoʻshish imkonini beradi. U printf sintaksisidan foydalanadi.

```
>> fmt := Format yangi: ['%06.0f'].
fmt qoʻllash: 56. # 000056 beradi
```

Format bitta aylantirishni oʻz ichiga olishi mumkin va u qiymatga mos kelishi kerak,
aks holda xato olasiz:

- `qoʻllash:` matn bilan: `%s`
- `qoʻllash:` son bilan: `%f`, `%e`, `%g` yoki `%a`
- `qoʻllash-butun:` son bilan: `%d`, `%i`, `%o`, `%u`, `%x` yoki `%c`

Soʻrovdan kelgan qiymatlar matnlardir. Ulardan birini son sifatida formatlash uchun
avval uni aylantiring:

```
fmt qoʻllash: (http-soʻrov get: ['amount']) son.
```

## Kodlovchilar

Bir nechta kodlovchi va dekodlovchilar mavjud.
url kodlovchisi url'ni HTML da havola sifatida ishlatishga tayyorlaydi:

```
['https://example.com?q='] + (Server url-kodlash: ['a=6&b=1 2']).
```

Foydalanuvchi kiritgan maʼlumotlarni XSS inyeksiyalari xavfisiz
HTML ga xavfsiz kiritish uchun har doim quyidagidan foydalaning:

```
Server html-kodlash: ['<harmless>'].
```

Eʼtibor bering, oʻrin belgisiga yozsangiz, qolip mexanizmi har doim html kodlashni
bajaradi. Shuning uchun qolip tizimidan foydalansangiz,
buni ishlatishingiz shart emas.

## Pochta yuborish

Xat yuborish uchun mailtools.xo kutubxonasidan foydalaning.

Misol:

```
Server ishga-tushir.
Dastur foydalanish: ['mailtools.xo'].

>> e-pochta := HTML-Elektron-pochta yangi.
>> img := e-pochta biriktir: ( Fayl yangi: ['myimage.png'] ).

e-pochta
yuboruvchi: ['xo@xoscript.com'] nom: ['xo'],
qabul-qiluvchiga: ( Roʻyxat yangi ; ['xo2@xoscript.com'] ),
mavzu: ['xoxo'],
tana: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), yubor.

```



## Bogʻlash

bogʻlash: xabari yordamida libffi orqali tashqi kutubxonani
dasturingizga bogʻlashingiz mumkin. Tafsilotlar uchun ffi haqidagi bobga qarang.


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

FFI platforma/plagin asosida taqdim etiladi, chunki u
asosdagi tizim arxitekturasiga bogʻlanadi, yadro esa buni
qilmasligi kerak.
Server plagini talablarga mos ffi/blob amalga oshirilishini taklif qiladi.
Sukut boʻyicha yadro maqsadli platformaga
stdin/stdout, cheklangan fayl kiritish/chiqarish xizmatlari va shell (Dastur tizim:) orqali ulanadi.
Qoʻshimcha integratsiya ffi/blob'lar tomonidan server plagini kabi
ilovaga yoʻnaltirilgan plaginlar orqali taqdim etiladi.

FFI Foreign Function Interface (Tashqi funksiyalar interfeysi) degani. U boshqalar
turli dasturlash tillarida yozgan va DLL fayllari, SO fayllari yoki Dylib fayllari orqali taqdim etilgan funksionallikdan foydalanish imkonini beradi. Bular
turli xil funksiyalar boʻlishi mumkin va bu usul orqali juda keng funksionallik mavjud.
Keling, misoldan boshlaylik:

```
Server bogʻlash: (
 Roʻyxat yangi ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Roʻyxat yangi ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s boʻshatish.
```

Bu kodning natijasi shuki, buyruq satrida quyidagini koʻrasiz:
FFI has 3 letters.
Endi, ehtimol, “Shunchalik oddiy narsa uchun bu juda koʻp kod-ku”, deb oʻylayotgandirsiz.
Axir buni shunchaki Gui show buyrugʻi bilan hal qilsa boʻlmasmidi? Javob: albatta, boʻlardi!
Lekin bu koʻrgazmali misol sifatida moʻljallangan.
FFI odatda murakkabroq vazifalar uchun ishlatiladi, lekin ulardan yaxshi
misol chiqmaydi, shuning uchun men oddiy narsani tanladim.

bogʻlash metodining argumentlari:

- 1-argument: Foydalanmoqchi boʻlgan DLL yoki SO fayli.
- 2-argument: Oʻsha fayldagi bogʻlamoqchi boʻlgan funksiya.
- 3-argument: Funksiya argumentlarining maʼlumot turlari nomlari roʻyxati.
- 4-argument: Funksiyaning qaytarish turi nomi.
- 5-argument: Bu funksiyani bogʻlamoqchi boʻlgan obyekt nomi (agar u mavjud boʻlmasa,
avtomatik ravishda yaratiladi).
- 6-argument: Bu funksiya bogʻlanishi kerak boʻlgan xabar.

Yuqoridagi misolda biz libc.so dan printf funksiyasini bogʻlamoqchimiz. Maʼlumot
turlari nomlarini siz bogʻlanayotgan dasturiy taʼminot hujjatlarida topishingiz mumkin. Mavjud turlar:
void, pointer, float, double, int, uint, char, uchar, intX va uintX,
bu yerda X 8, 16, 32 yoki 64 boʻlishi mumkin.

Bu turlar maʼlumotni saqlash uchun zarur boʻlgan baytlar soniga ishora qiladi. printf uchun biz
Printf deb ataladigan yangi obyektga va template:number: xabariga bogʻlayapmiz. Tashqi
funksiyani ishlatishdan oldin uni XOScript dialektiga tarjima qilasiz. template:number: xabari
birinchi parametr sifatida qolip matnini oʻz ichiga olgan buferni kutadi. Bu buferni
xotirani qoʻlda ajratish imkonini beradigan Blob obyekti yordamida yaratamiz. Keyinchalik bu xotirani
boʻshatish xabari bilan boʻshatish sizning zimmangizda.

Xotira blob'ini turli usullar bilan toʻldirishingiz mumkin. Bizning misolimizda uni matn bilan toʻldiramiz, shuning uchun
utf8: xabaridan foydalanamiz (UTF-8 matnni baytlarga aylantirish uchun kodlash). Blob'ni
bayt qiymatlari roʻyxatini berib, bytes: bilan ham toʻldirishingiz mumkin. Blob mazmunini oʻqish uchun boshlab:uzunlik: dan foydalaning.
Baytlarni roʻyxat sifatida qaytarib olasiz. Hatto
struct: xabariga C turlari ketma-ketligini berib, Blob yordamida C-struct ham yaratishingiz mumkin. Bu
tashqi dasturiy kutubxonadagi struct'ga koʻrsatkich kutadigan C funksiyasini
chaqirishda zarur boʻlishi mumkin.

{warning}
Blob'larni oʻzingiz boʻshatishingiz kerak.
Blob'lar axlat yigʻuvchi tomonidan tozalanmaydi.
{/warning}

Blob'lar kutubxonalardagi tashqi funksiyalar bilan almashinishi mumkin boʻlgani uchun
ularni avtomatik ravishda axlat sifatida yigʻib boʻlmaydi (ular tashqi funksiyalar tomonidan
ishlatilishda qolishi yoki bu tashqi funksiyalar ularni oʻzlari boʻshatmoqchi
boʻlishi mumkin). Shuning uchun kerak boʻlsa, blob'larni oʻzingiz boʻshatishingiz kerak.

Blob'ni boʻshatish uchun quyidagidan foydalaning:

```
blobim boʻshatish.
```

Struct'ni boʻshatish uchun quyidagidan foydalaning:

```
structim struct-boʻshatish boʻshatish.
```

Demak, struct uchun xotira blokini boʻshatish uchun ikkita xabar yuborishingiz kerak:
struct-boʻshatish va boʻshatish.

@api_Blob_fficonnect
