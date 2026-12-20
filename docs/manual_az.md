# Əsaslar

{{messages}}


XOScript-ə xoş gəlmisiniz
XOScript layihəsinin məqsədi sadə və yoxlanıla bilən skript dili yaratmaqdır.
Sadə olmaq mütləq asan olmaq demək deyil.
Tanış bir proqramlaşdırma dilindən istifadə etmək XOScript-dən daha asan ola bilər.
Burada sadəlik başqa bir şey deməkdir:
dil və onun davranışı haqqında tam zehni model qura bilmək.

XOScript başınıza sığacaq şəkildə hazırlanıb.
Onun qrammatikası və anlayışlarının sayı qəsdən kiçik saxlanılıb.
Siniflər yoxdur; obyektləri birbaşa genişləndirmək olar.
Obyektlər istinadla ötürülür, surətçıxarma açıq şəkildə edilir,
funksiyaların isə yalnız bir çıxış nöqtəsi var.

Bu seçimlərin bəziləri geniş yayılmış dillərdən xeyli fərqlənir.
Məsələn, XOScript-də tip sistemi yoxdur və dinamik görünmə sahəsi (dynamic scoping) istifadə olunur.
Emal edilə bilməyən mesajlar istisna yaratmır, sadəcə nəzərə alınmır.
Bu seçimlərin nəticələri var və onların məqsədi səhvləri aradan qaldırmaq deyil.
Məqsəd dilin əsasında duran modeli kiçik və ardıcıl saxlamaqdır.

XOScript həmçinin lokallaşdırıla bilər; bu, biznes qaydalarını
təbii dildə ifadə etməyə və onları texniki olmayan maraqlı tərəflərlə bölüşməyə imkan verir.

Yoxlanıla bilənlik eyni fəlsəfənin reallaşdırmaya da tətbiq olunması deməkdir.
İcra mühiti C dilində yazılıb, kiçik, əllə yazılmış leksik analizator, sintaktik analizator və ağac gəzəni ilə.
Standart kitabxana və icra mühiti əsasən dilin strukturunu əks etdirir,
bu da XOScript kodu ilə onun reallaşdırılması arasındakı əlaqəni nisbətən birbaşa edir.

Testlər də sənədləşmə ilə sıx bağlıdır.
Hər metodun təlimata daxil edilə bilən uyğun testi olmalıdır;
bu, sənədləşməni reallaşdırma ilə uyğun saxlamağa kömək edir.

XOScript imkanlar və ya tanışlıq baxımından geniş yayılmış dillərlə
rəqabət aparmaq üçün nəzərdə tutulmayıb. O, başqa bir məqsədi araşdırır:
proqramçının bütövlükdə başa düşə biləcəyi proqramlaşdırma mühiti.

Ümid edirik ki, kiçik dil və kiçik
reallaşdırma proqram təminatını baytdan obyektə, sintaksisdən
icra mühitinə qədər başa düşməyi praktik edir və kodu
inamla yazmağa imkan verir, çünki həm skriptdə nə baş verdiyini,
həm də pərdə arxasında nə baş verdiyini başa düşürsünüz.

xoscript server quruluşunun arxitekturası
sadə, eyni zamanda çevikdir.

{{architecture.png}}

xoscript-i server dili kimi istifadə etmək üçün server
plaginini /mods/server adlı qovluğa quraşdırmalısınız. 

Bunun səbəbi odur ki, biz əsas dili
serverə xas funksionallıqdan ayırmağı üstün tuturuq,
məsələn, PHP və ya Python-dan fərqli olaraq. Əks halda hər kəsə heç bir
məqsəd olmadan hər şeyi bir yerdə göndərməli olardıq, bu isə sadəcə mənasızdır.
İstəsəniz, başqa modulları da quraşdıra bilərsiniz. Sistem çox
çevikdir.

Bundan əlavə, bəzi funksiyaları, məsələn, qəliblər və sessiyaların idarə olunmasını
skript dilinin özündə reallaşdırmaq daha yaxşıdır, buna görə də biz
rahatlığınız üçün əlavə olaraq template.xo və webtools.xo kitabxanalarını da təqdim edirik.
Bütün bunların səbəbi odur ki, xoscript-dən necə istifadə etmək istədiyinizi
bilmirik. Onu server tərəfində skript dili kimi,
eləcə də qrafik interfeyslər, quraşdırılmış cihazlar və ya sadəcə paket emalı üçün istifadə edə bilərsiniz.
Onu server tərəfində skript dili kimi istifadə etsəniz belə (bu, hazırda
əsas istifadə hallarından biridir), yenə də başqa qəlib mühərriki
və ya başqa sessiya idarəedicisi istifadə etmək istəyə bilərsiniz.
Bizimkini istifadə etməli olduğunuza qərar vermək bizə düşmür.

Bizim qəlib mühərrikimizdən istifadənin üstünlüklərindən biri isə odur ki,
qəliblər yaratmaq üçün əlavə sintaksis öyrənməli deyilsiniz.
xoscript ilə birlikdə gələn standart qəlib mühərriki təqdimat ilə məntiq arasında
100% ayrılıq tətbiq edir. Xüsusi qəlib sintaksisi əvəzinə
o, sadəcə çox çevik yer işarələri (slot marker) sistemindən istifadə edir.
Ətraflı məlumat üçün Server fəslinə baxın.

Qeyd edək ki, əgər standart qəlib mühərrikindən və ya
standart webtools-dan istifadə etmək istəmirsinizsə, təbii ki,
özünüzünkünü təqdim etməlisiniz.

Veb serverinizi chroot, jail və ya başqa növ sandbox daxilində işlədirsinizsə,
xo-nun asılılıqlarını da həmin mühitə quraşdırmalısınız; hansı kitabxanaların
lazım olduğunu ldd vasitəsilə görə bilərsiniz (Linux və ya BSD-nin manpage-inə baxın).
xo-skriptlərinizdə shell əmrlərindən istifadə etmək istəyirsinizsə, həmin mühitə
bir shell də (məsələn, bash və ya ksh) köçürün.

Onu da qeyd etmək istəyirik ki, geriyə uyğunluğa çox ciddi yanaşırıq.
Hətta 'version' adlı xüsusi geriyə uyğunluq imkanı da var.
Ümumiyyətlə, məqsədimiz kodunuzun əbədi işləməsidir. Beləliklə,
xoscript-in yeni versiyaları ilə uyğun qalmaq üçün kodunuzu heç vaxt
yeniləməli olmayacaqsınız. Məqsədimiz: bir dəfə yaz, əbədi işlət.

Bu təlimatın qalan hissəsi xoscript proqramlaşdırma dilinin ətraflı
izahına həsr olunub. Server skriptləri Server adlı fəsildə
müzakirə olunur. Təcrübəli proqram təminatı tərtibatçısısınızsa, bəzi fəsilləri
ötürmək istəyə bilərsiniz, çünki onların bəziləri bir qədər çox ətraflıdır və ya
ümumi proqramlaşdırma təcrübələrinə çox bənzəyir. Buna görə də artıq bir neçə
başqa proqramlaşdırma dili ilə təcrübəsi olanlar üçün
bu təlimata məlumat kitabçası kimi yanaşmaq daha yaxşıdır.

## Linux-da quraşdırma

apache2 və mariadb-ni yükləyin:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

xoscript-i yükləyin.
X-i düzgün versiya nömrəsi ilə əvəz edin!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Faylları webroot qovluğuna və /bin-ə köçürün:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

apache2 konfiqurasiyanızı redaktə edin:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Virtualhost-u bununla əvəz edin:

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

Test səhifəsi yaradın:

```
sudo nano /var/www/html/test.xo
```

və kiçik bir test proqramı yazın:

```
#!/bin/xo
Server hazırla.
Proqram istifadə-et: ['webtools.xo'].
>> veb := Veb-sənəd yeni.
veb çıxar: ['Hello World'].
```

apache2-yə proqramınızı CGI vasitəsilə icra etməyə icazə verin:

```
sudo chmod uog+x /var/www/html/test.xo
```

apache2-ni yenidən başladın:

```
sudo systemctl restart apache2
```

Brauzerdə test səhifənizə keçin:

```
http://localhost/test.xo
```

Bunu görməlisiniz:

```
Hello World
```


## OpenBSD-də quraşdırma

/etc/httpd.conf faylını redaktə edin və əlavə edin:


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

SSL istifadə etmək istəyirsinizsə:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Açar mübadiləsini kvant hücumlarına qarşı qorumaq üçün
mlkem şifrəsini seçin:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

xo binar faylını və modulları, eləcə də bütün asılılıqları
chroot-a əlavə edin (ldd ilə müəyyən edin).

## Nümunələri işlətmək


Paketdəki nümunə proqramlardan birini işlətmək üçün:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Məsələn, Linux-da FizzBuzz nümunəsini işlətmək üçün:

```
./example.sh fizzbuzz Linux
```

Eyni nümunəni OpenBSD-də işlətmək üçün:

```
./example.sh fizzbuzz OBSD
```

Nümunəni təmiz yığılma ilə işlətmək üçün:

```
./example.sh fizzbuzz OBSD clean
```

## Vahid testləri

Vahid testlərini işlətmək üçün:

```
./runtests.sh
```

Vahid testlərini yığmadan işlətmək üçün (yalnız testləşdirmə):

```
./runtests.sh nobuild
```

## Yığılma

Linux-da mənbə kodundan yığmaq üçün:

```
make clean
ISO="en" make
```

OpenBSD-də:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Server plaginini Linux-da yığmaq üçün:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Server plaginini OpenBSD-də yığmaq üçün:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Salam dünya

Fayl kompüterinizə köçürüldükdən sonra onu arxivdən çıxara
və aşağıdakı əmrlə xo-nu başlada bilərsiniz:

```
xo
```

XOScript-i işlətmək üçün proqramı -xo şəkilçisi əlavə edərək
(istəyə bağlı) fayl kimi saxlayın. Bundan əlavə, proqramınızın fayl adını
XOScript əmrindən sonra yazın:

```
xo myprogram.xo
```

Proqram faylınızı parametr kimi istifadə edərək XOScript əmrini
işlətdikdə xo proqram faylınızı oxuyacaq və icra edəcək.

{{note}}
Proqramınızı xo nişanının üzərinə sürükləməklə də başlada bilərsiniz.
{{/note}}

{{warning}}
Bəzi sistemlərdə əvvəlcədən xo-ya dinamik kitabxanaları
yükləmək icazəsi verməlisiniz.
{{/warning}}

Ənənəyə görə, hər yeni proqramlaşdırma dilində ilk proqram
dünyaya bir növ salam olmalıdır. XOScript-də belə bir
**Salam dünya** proqramı belə görünür:

@test598

Bu mətn bir fayla, məsələn, hello.xo faylına saxlanıldıqda, onu
aşağıdakı kimi icra etmək olar: .

xo hello.xo

Hello world


Proqramın nəticəsini yuxarıda göstərilən qara pəncərədə görə bilərsiniz.
Bu təlimat boyunca nəticəni göstərmək üçün eyni təsvirdən
istifadə olunacaq.

{{note}}
Çıxış böyük Ç hərfi ilə yazılır.
Ümumiyyətlə, obyektlər böyük hərflə başlayır,
əgər nümunə (instance) kimi çıxış etmirsə (öz metodları yoxdur,
yalnız verilənlər var). Bu, digər proqramlaşdırma dillərindəki
sinif və nümunə adlandırma qaydalarını əks etdirir.
{{/note}}


## Sintaksis 

XOScript *təmiz* *obyekt yönümlü* proqramlaşdırma dilidir. Bu o deməkdir
ki, xoscript hər şeyi obyekt kimi qəbul edir, buna görə də başqa
*verilənlər tipləri* yoxdur. XOScript-də yazılmış proqramda əslində üç əsas
gündəlik əməliyyat var: *mənimsətmə*, *mesaj göndərmə*
və *cavab vermə*. Obyektlər arasında mesaj mübadiləsi XOScript proqramının
əsas hissəsidir. Bu üç ayrı əməliyyat aşağıda
göstərilib:


Əməliyyat       | Nümunə
--------------- | --------
mənimsətmə      |  \>\> x := 1. 
unar mesajlar   | x cüt?.
binar mesaj     | 1 + 2.
açar söz mesajı | x başlanğıc: 0 uzunluq: 10.
cavab           | <- answer.  


Bu fəsil sizə XOScript dili haqqında ümumi təsəvvür verəcək
və onun əsas prinsiplərini təsvir edəcək. XOScript kiçik dildir və
üç əməliyyata (təsvirə baxın) əsaslanır; bunlar təxminən altı
qrammatik qaydaya çevrilir. Dili mənimsəmək üçün lazım olan
bundan ibarətdir.

Hər şey dərhal aydın olmasa, narahat olmayın: bütün tikinti
daşları növbəti fəsildə (3) araşdırılacaq və əsas qaydalar
təkrarlanacaq. Lakin bu fəsil əsasən dilə ümumi
giriş rolunu oynayır. Əsas prinsiplər qısaca
izah ediləcək və bir neçə uyğun nümunə ilə göstəriləcək. Çatışmayan
təfərrüatlar sonra açıqlanacaq.

XOScript-də şərhlər \# simvolu ilə başlayır. Buna görə də aşağıdakı sətir
nəzərə alınmayacaq:

```
# bu sadəcə şərhdir
```

## Dəyişənlər

Dəyişən mənimsətmək üçün
dəyişən elanı simvolundan istifadə edirsiniz: >>. Dəyişənin adı
bu işarələrdən başqa bütün işarələri ehtiva edə bilər: <-, :=, boşluqlar,
nöqtələr, vergüllər, iki nöqtələr, dırnaq işarələri [' '] və mötərizələr ().
Bundan əlavə, dəyişən bir neçə sətirdən ibarət ola bilməz. Nəzərə alın
ki, dəyişən rəqəm və ya mənfi işarəsi ilə başlaya bilməz.

Bunlar düzgün dəyişən nümunələridir:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollar'].
>> +plus := Doğru.
>> istifadəçi-şifrəsi := ['Pıss!'].
```

Yanlış dəyişənlərə nümunələr:


```
>> -123 := ['mənfi ədəd'].
>> password of istifadəçi := ['Məxfi'].
>> password.of:istifadəçi := ['Məxfi'].
>> ,x := 10.
```

{{note}}
Mətn literalında heç bir simvolu
(dırnaqlar, cüt dırnaqlar, mətn
sərhədləri daxil olmaqla) ekranlaşdırmağa
ehtiyac yoxdur, bu şərtlə ki, leksik
analizator üçün qeyri-müəyyənlik yaratmasın.
{{/note}}

Dəyişən elan edildikdən sonra ondan sərbəst istifadə etmək olar. Bu o deməkdir
ki, elan simvolundan yalnız dəyişəni ilk dəfə istifadə etdiyiniz
zaman (elan zamanı) istifadə etmək lazımdır.

Daha dəqiq desək, dəyişəninizə birdən-birə dəyər mənimsətməyə başlaya
bilməzsiniz *(x := 2)*, çünki əvvəlcə dəyişəni elan etməlisiniz *(\>\>
x := 2)*. Lakin elan edildikdən sonra onun dəyərini elan simvolundan
istifadə etmədən dəyişə bilərsiniz*(\>\> x := 2. x := 3.)*.

Qeyd edək ki, elan zamanı dəyişənə dəyər mənimsətmək məcburidir.
Digər proqramlaşdırma dillərindən fərqli olaraq, dəyişəni dəyərsiz
elan etməyə icazə verilmir. Hər dəyişəni açıq şəkildə ilkin dəyərə
bağlamaq vacibdir. Bununla belə, dəyişəni **Heç** obyekti ilə
ilkinləşdirə bilərsiniz. Bu halda dəyişən boş hesab
edilə bilər *(\>\> x := Heç.)*. Qısası, dəyişəni ilkin dəyər olmadan
elan etməyə icazə verilmir. Beləliklə,

```
>> x.
```

yanlışdır və səhv mesajı verəcək.

{{note}}
xoscript dəyişənlərin dinamik görünmə sahəsindən istifadə edir,
təfərrüatlar üçün Funksiyalar fəslinə baxın.
{{/note}}


## Literallar

XOScript hər şeyi obyekt kimi qəbul edir; yəni bütün ədədləri, mətnləri
və kod fraqmentlərini. 1, 2, 100, -999 və 1,234 kimi ədədlər
Ədəd obyektləridir. Tək dırnaq işarələri arasındakı bütün mətnlər Mətn
obyektləridir. Fiqurlu mötərizələr {...} arasında qruplaşdırılmış bütün kod fraqmentləri
Funksiya obyektləridir.

Literal         | Kök obyekt   | Nümunə
--------------- | ------------ | ----------
ədədlər         | Ədəd         | 1,2,3... 
mətnlər         | Mətn         | \['salam'\]
funksiya        | Funksiya     | { 1 + 2. }.
                
     
Ədədlər və mətnlər kimi obyektlər həmişə öz mənşəyini kök
obyektdən götürür. Məsələn, bütün ədədlər **Ədəd** obyektindən törəyir. Bütün
mətnlər **Mətn**-dən, bütün kod fraqmentləri isə **Funksiya**-dan törəyir. Öz
növbəsində, bütün bu obyektlər **Obyekt**-dən törəyir ki, bu da əslində
bütün obyektlərin kök obyektidir.


## Mesajlar

XOScript-də proqramlaşdırma əsasən
obyektlərə mesaj göndərmək deməkdir. Obyektə mesaj göndərməyin ümumi
yazılışı belədir:

```
<object> <message>
```

Məsələn, **2** ədədinin cüt ədəd olub-olmadığını öyrənmək üçün
**cüt?** mesajı **2** obyektinə göndərilir:

```
2 cüt?
```

Cavab **Doğru** olacaq (yenə də bir obyekt). Naməlum mesajlar
adətən obyektlər tərəfindən nəzərə alınmır; buna görə də səhv baş vermir. Bəzi obyektlər (məsələn,
ədədlər və ya mətnlər) naməlum mesaja əvvəlcədən müəyyən edilmiş şəkildə cavab verir
(bu barədə sonra daha ətraflı).

Obyekt üç növ mesaj qəbul edə bilər. 

Növ            | Arqumentlərin sayı
--------------- | -------------------
Unar            | 0      
Binar           | 1     
Açar söz        | 1+    


Birincisi, **unar
mesajlar** var (yuxarıdakı nümunəyə baxın), onların arqumenti yoxdur. İkincisi,
bir və ya bir neçə arqumenti olan **açar söz mesajları** var,
məsələn:

```
>> x := Ədəd arasında: 1 və: 10.
```

Bu halda **arasında:və:** mesajı **Ədəd**-ə göndərilir ki, bu da
bütün ədədlərin kök obyektidir. Nəticə 1 ilə 10 arasında təsadüfi
ədəd olacaq. Nəhayət, yalnız bir simvoldan və bir arqumentdən ibarət
**binar mesajlar** var:

```
2 + 3
```

Bu riyazi cəmə bənzəyir, amma əslində sadəcə başqa bir mesajdır.
**+** mesajı **3** arqumenti ilə **2**-yə göndərilir və bu,
**5** cavabını qaytaracaq. Binar mesajları iki nöqtəsiz yazmağa icazə verilir.

Binar mesajları zəncirvari yazmaq olar:

```
>> x := 3 + 2 - 1.
```

Bu fraqmentdə əvvəlcə **+ 2** **3** **Ədəd** obyektinə göndərilir,
nəticədə **5** Ədəd obyekti alınır, sonra isə bu ədədə **-1**
göndərilir. Diqqətli oxucular haqlı olaraq bu protokolun operatorların
adi riyazi ardıcıllığı ilə uyğunsuzluğunu görəcəklər.
XOScript mesaj sistemindəki ardıcıllıq naminə riyazi ardıcıllığı
nəzərə almır. Nəticədə bu cəm:

```
2 + 3 * 5 = 25
```

17 deyil.

Bu, qəsdən belədir. Ardıcıllığı dəyişmək üçün mötərizələrdən istifadə etmək olar:

```
2 + (3 * 5) = 17
```

Əksər obyektlər müəyyən bir mesaja cavab olaraq nəticə kimi özlərini
qaytarır. Bu faydalıdır, çünki obyektə növbəti mesaj göndərərək
onunla dialoqu davam etdirməyə imkan verir:

```
Çıxış yaz:
[' salam '] kəsib-düzəlt böyük-hərf.
```

```
SALAM
```

Burada **Mətn** obyektinə iki mesaj göndərilir: **kəsib-düzəlt**, ardınca
**böyük-hərf**.

Aşağıdakı fraqmentdə yeni mesajın gəldiyini göstərmək üçün vergüldən
istifadə etmək lazımdır. Əks halda XOScript çaşacaq.

```
Çıxış yaz: ['Hello!'], yeni-sətir.
```

Əvvəlcə qələm simvoluna **yaz:** mesajı, ardınca
**yeni-sətir** göndərilir. Vergül olmasa, XOScript düşünərdi ki,
**yeni-sətir**-i **Hello!** **mətn**-inə göndərmək istəyirsiniz, bu isə mənasız işdir.

Mesajların emal ardıcıllığı belədir: soldan sağa;
mötərizədəki mesajlardan başlayın, ardınca unar mesajlar. Sonra
binar mesajlar, sonda isə açar söz mesajları. Aşağıdakı nümunəyə
baxın:

```
Çıxış yaz: 0.5 yuvarlaqlaşdır + (2 - 1), yeni-sətir.
```

XOScript həmişə soldan sağa oxuyur: əvvəlcə **yaz:** mesajı
Çıxış-a göndərilir, ardınca **yeni-sətir** mesajı gəlir. Arqumentin
özündə də XOScript soldan sağa oxuyur, yəni əvvəlcə **0.5 yuvarlaqlaşdır**,
sonra **+**.

{{note}}
yeni-sətir mesajı mətnə yeni sətir simvolu əlavə edir.
Bu mesajın ingiliscə adı (stop) teleqraf sistemlərindən ilhamlanıb.
Teleqraf sistemlərindəki mesajlarda
cümlənin sonunu bildirmək üçün tez-tez STOP sözü istifadə olunurdu
(çünki durğu işarələri etibarsız və ya baha idi).
{{/note}}

Bundan əlavə, **yuvarlaqlaşdır** **+**-dan əvvəl gəlir, çünki o,
**unar mesajdır**. Mötərizələr olduğu üçün əvvəlcə **2 - 1**
hesablanır, sonra **1** **0.5 yuvarlaqlaşdır** nəticəsinə (1) əlavə olunur.

Bütün proses **2** nəticəsini verəcək ki, bu da yazılan
cavabdır. Vergüldən sonra yeni-sətir mesajı gəlir və kursoru
yeni sətrə keçirir. Əlbəttə, XOScript proqramlarının icra ardıcıllığını
tam başa düşməyin ən yaxşı yolu təcrübədir.

Qeyd etmək lazımdır ki, XOScript-də, bir çox digər proqramlaşdırma
dillərindən fərqli olaraq, boşluqlar sintaksisin əsas hissəsidir.
Xüsusilə binar mesajlarda boşluqlar müəyyən
çaşqınlıq yarada bilər. Binar mesajdan sonra həmişə boşluq qoyun.
Ədədi mesaja birbaşa yapışdıra bilməzsiniz, məsələn: 

```
3 + 2
```

bundan fərqlidir:

```
3 +2
```

Birinci nümunə (**3 + 2**) **3** ədədinə **+** mesajını
**2** ədədi arqumenti ilə göndərir. Bu halda
nəticə **5** olacaq. İkinci nümunədə (**3 +2**) isə
**3** ədədinə **+2** unar mesajı göndərilir. Kontekstdən
asılı olaraq bu, tamamilə fərqli nəticə verə bilər.

## Mövcud olmayan metodlar

Obyektə mesaj göndərmək həmin obyektə bu mesaj adı altında
bağlanmış funksiyanı çağırır. Başa düşülməyən bir mesaj
göndərsəniz, qəbul edən obyekt mesajınızı nəzərə almayacaq
və əvəzində sonrakı ünsiyyət üçün özünə istinad qaytaracaq.
Buna tolerant mesaj ötürülməsi deyilir.

Nümunə:

```
Çıxış yaz: Obyekt blah, yeni-sətir.
```

Bu, səhv verməyəcək. Sadəcə **Obyekt** mətnini çap edəcək.


## İdarəetmə axını

XOScript-də *dövrlər* və *if*-lər üçün ayrıca qrammatik qaydalara
ehtiyac yoxdur. if-ifadəsi sadəcə **Doğru** və ya **Yalan** obyektinə
göndərilən sadə **doğru:** və ya **yalan:** mesajıdır:

```
2 cüt? doğru: {
	Çıxış yaz: ['İki cüt ədəddir'], yeni-sətir.
}.
```
Əvvəlki nümunədə **doğru:** mesajı **Doğru**-ya göndərilir (2 cüt
ədəddirmi sualının cavabı). Arqument kimi əlavə bir
kod fraqmenti göndərilir: **Funksiya** obyekti. Bu funksiya ekrana
2-nin həqiqətən cüt ədəd olduğunu yazır.

*Dövr* üçün də ayrıca yazılış qaydalarına ehtiyac yoxdur. Kod
fraqmentini üç dəfə icra etmək üçün sadəcə həmin **Funksiya**-ya
**3** arqumenti ilə **\*** göndərin:

@test5

Bu kod fraqmentində **i** indeksdir. Yəni Funksiya ilk dəfə
icra olunanda **i** 0-a bərabərdir, növbəti dəfə icra olunanda **i** = 1 və
s.

Başqa bir nümunəyə baxaq. *kJ*-dan (kilocoul) *kkal*-a (kilokalori)
100 addımla çevirmə cədvəlini çap etmək lazım olduqda
düzgün yazılış aşağıdakı kimidir:

@test599

Burada cari sətrin nömrəsi **:line** parametrinə ötürülür.
Funksiyanın əvvəlində funksiya parametrləri
müəyyən edilir. İstifadə olunmayan parametrlər boş qalır (**Heç**). Parametrlər
həmişə funksiyanın əvvəlində, açılan fiqurlu mötərizədən dərhal sonra
yerləşdirilir və onlardan əvvəl iki nöqtə qoyulur.

**nə-qədər-ki:** mesajı *dövr* ilə *şərtin* birləşməsidir.
**nə-qədər-ki:** mesajı vasitəsilə iki funksiyanı əlaqələndirmək olar. Qəbul edən funksiya
iki nöqtədən sonrakı funksiya mənfi nəticə verənə qədər
işləməyə davam edəcək. Nümunə:

@test600

Yuxarıda göstərilən kod fraqmentində **x** **5**-dən kiçik olduğu müddətcə
**x**-ə **1** əlavə olunur. Bu artıq doğru olmadıqda, ikinci
funksiya **Yalan** cavabını verəcək və nəticədə birinci
funksiyanın icrası bitəcək. Qeyd edək ki, **x** funksiyadan kənarda
müəyyən edilib və qlobal dəyişəndir. Görünmə sahəsi qaydaları haqqında
ətraflı öyrənmək üçün Funksiyalar fəslinə baxın.

## Mətn interpolyasiyası

*kJ/kkal* siyahısını daha
səliqəli etmək olar. Siyahının aşağıdakı kimi olması daha yaxşıdır:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

İstədiyiniz nəticəni qəlibə çevirdikdə onun yazılışı
belə ola bilər:

```
number1 kJ ➞ number2 kcal
```

Bu o deməkdir ki, **number1** kJ-dəyəri, **number2** isə
kkal-dəyəri bildirir. XOScript-də mətn interpolyasiyası belə işləyir.
XOScript-də bunun üçün ayrıca qrammatik qaydalara ehtiyac yoxdur. Sadəcə
əvəz edilməli olan sözü, əvəzedici mətni arqument kimi verərək,
mətnə göndərin:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Nəticə:

```
100 kj ➞ 23.9 kcal
```

Bu əvəzetmə qaydası **mətn** obyektinin qəbul etdiyi hər
müəyyən edilməmiş mesaj üçün işləyir. **mətn** obyektinin tanımadığı
hər mesaj belə şərh olunacaq: *mesaj mətnini mesaj arqumentindəki
mətnlə əvəz et.* Proqramı aşağıdakı kimi uyğunlaşdıra
bilərsiniz:


@test601


Hansı mesajın əvəzedici kimi istifadə oluna biləcəyi və ya olunmayacağı
ilə bağlı çaşqınlığın qarşısını almaq üçün qəlibdə əvəz edilməli olan
mətn hissələri üçün &lt; &gt; kimi qəlib işarəsi
tətbiq etmək ən yaxşısıdır.

## Qaytarılan dəyərlər

Mesaja cavab vermək üçün qaytarma oxu
(*<-*) istifadə olunur. Aşağıdakı nümunə faiz hesablamaq üçün
tapşırığın necə yaradıldığını göstərir:

@test602

Tapşırıq müəyyən edilib **percentage** dəyişəninə mənimsədildikdən sonra
ona **100** və **7** arqumentləri ilə **tətbiq-et:və:** mesajı göndərilir.

Bu, tapşırığı **100** və **7**-yə tətbiq edərək icra edəcək, yəni 100-ün 7%-ni.
Qaytarma oxu vasitəsilə cavab tapşırıqdan əsas proqrama
qaytarılır.

## Genişləndirmə

Bu kod düzgün olsa da, onun bir çatışmazlığı var,
çünki arqumentlərin ardıcıllığını yadda saxlamaq lazımdır. Bəs niyə
bunu belə yazmayaq: *7 percent of: 100 *? Bu, daha çox
*təbii* görünərdi. Bunu mümkün etmək üçün **7**-nin valideyn obyektini,
yəni **Ədəd** obyektini elə uyğunlaşdırmalıyıq ki, o,
**percent of:** mesajını başa düşsün. Buna Ədəd obyektinə
**olanda:et:** göndərməklə nail olmaq olar, belə:

@test603

Bu halda faiz ədədin özü olduğuna görə özü-yə,
*özü* açar sözünə istinad edirik. Qısası, özü simvolu bunu bildirir: *bu
mesajı özümə göndər*.

# Obyektlər

{{messages}}

Mövcud obyektləri uyğunlaşdırmaq və genişləndirməkdən əlavə,
sadəcə **yeni** mesajını göndərərək özünüz də yeni obyektlər yarada bilərsiniz.
Tutaq ki, nömrələmə ardıcıllığına əməl edən hesab-faktura obyekti
yaratmaq istəyirsiniz; bu halda əvvəlcə sizə hesab-faktura obyekti lazımdır.

Hər obyektin başqa bir obyektdən törədiyini, o obyektin də öz
növbəsində son nəticədə bütün obyektlərin Object adlı kök obyektindən
yarandığını bildiyimiz üçün, yeni obyektinizin həmin digər obyektlərdən
hansının əsasında qurulacağını seçmək lazımdır. Yeni obyektiniz əsasında
qurulduğu obyektin, yəni **yeni** mesajının ilkin olaraq göndərildiyi
obyektin bütün xüsusiyyətlərini miras alır.

Bu nümunədə çox da çox miras xüsusiyyəti olmayan, kifayət qədər neytral
obyekt üstün tutulur. Bu seçimi asanlaşdırır, çünki bu halda yeni
obyekt kök obyektin özünə, yəni **Obyekt**-ə əsaslana bilər.
Nəzərdə tutulan hesab-faktura sisteminin yazılışı belə
olacaq:

@test604

Cari hesab-faktura nömrəsi obyektdə saxlanılır, buna görə də onun qarşısında
**öz** açar sözü yerləşdirilib. Buna *xüsusiyyət* deyilir;
ətraflı məlumat sonra veriləcək.

Bəzi müəssisələr ili hesab-faktura nömrələrinə daxil etməyi üstün tutur.
Bu halda əvvəlki hesab-faktura obyekti əsasında qurulmuş, lakin istifadəçisinə
müəyyən ili daxil etmək imkanı verən yeni hesab-faktura obyekti
yarada bilərsiniz:

@test605

**ədəd** mesajının reallaşdırılmasını yenidən yazmağa ehtiyac yoxdur,
çünki o, əvvəl yazılmış **hesab-faktura
obyektindən** miras alınır; nəticədə köhnə kod təkrar istifadə oluna bilər. XOScript-də
siniflər və onlarla bağlı digər anlayışlar yoxdur. Bu o deməkdir ki, obyektlər
yalnız başqa obyektlərdən miras ala bilər; buna həmçinin *prototip
irsiyyəti* deyilir.

İndi isə xüsusiyyətlərə qayıdaq. Obyekt xüsusiyyətlərinə yalnız
*obyekt iyerarxiyasının daxilindən* müraciət etmək olar, buna görə də bu xüsusiyyətlər
digər obyektlər tərəfindən görünmür.

Digər proqramlaşdırma dillərindən fərqli olaraq, obyektlərin bütün xüsusiyyətləri
yalnız həmin xüsusiyyəti yaratmış obyekt və ondan törəmiş obyektlər
üçün görünür. 

Geniş istifadə olunan üsullardan biri obyekti bir növ *çertyoj* kimi istifadə etməkdir;
məsələn, əvvəl müzakirə etdiyimiz hesab-fakturalarda belədir.
Digər yaxşı nümunə **Point**-dir. Tutaq ki, xəritədəki nöqtələrdən istifadə
edərək hesablamalar aparan kompüter proqramı yaradırsınız. Siz
x-koordinatı və y-koordinatı xüsusiyyətlərini ehtiva edən **Point** obyektini
hazırlaya bilərsiniz; bu xüsusiyyətlər mesajlar vasitəsilə xarici
aləmə təqdim olunacaq:

@test606

**=** mesajı **və:** mesajından istifadə edərək iki nöqtəni müqayisə edir.
Birinci müqayisə **Doğru** və ya **Yalan** ilə nəticələnir. Bunlar məntiqi
obyektlərdir. Doğru obyektinə **və:** mesajını göndərdikdə və iki
nöqtədən sonrakı arqument obyekti də **Doğru** olduqda, cavab olaraq
yenə **Doğru** alacaqsınız. Onlardan biri **Yalan** olduqda isə
**Yalan** cavabını alacaqsınız. Qeyd edək ki, bir nöqtə digərinin
koordinatlarını oxuya bilməz. Bu məlumatı soruşmaq üçün digər nöqtəyə
mesaj göndərmək lazımdır: **x-coordinate** və **y-coordinate**. Axı
artıq izah edildiyi kimi, xüsusiyyətləri yalnız obyekt ailəsinin
özünün daxilindən əldə etmək olar. 

Qeyd edək ki, burada nöqtələri müqayisə etmək üçün **=** mesajından
istifadə olunur. Eyni dərəcədə başqa mesaj da istifadə oluna bilərdi, məsələn:
**is:** və ya **equal:**, lakin bu halda **=** simvolunu təkrar istifadə
etmək münasib göründü.

## İrsiyyət

Obyektlər iyerarxiyası yaratmaq üçün əvvəl yazılmış kodu
təkrar istifadə edə bilərsiniz. Məsələn:

```
>> Heyvan := Obyekt yeni.
>> İt := Heyvan yeni.
>> PudelCinsi := İt yeni.
```

Bu halda **Dog** **Animal**-ın bütün davranışını və xüsusiyyətlərini
miras alır, **Animal** obyekti isə öz növbəsində bütün obyektlərin kök
obyekti olan **Obyekt**-in bütün davranışını miras alır.


## Üstələmə


Aşağıdakı nümunədə yeni növ siyahı yaradılır:
**Combination**; burada hər elementin unikal olması təmin edilir.
Siyahının funksiyaları irsiyyət vasitəsilə təkrar istifadə olunur:

@test607

Diqqət yetirin ki, ikinci **red** siyahıdan necə çıxarılır.

Bəzən obyektin davranışını üstələmək (override) lazım ola bilər.
Məsələn, ədədləri toplayarkən ölçü vahidlərini nəzərə almaq
lazım olduqda. Aşağıdakı nümunədə **Size** obyekti
yaradılır. Bu obyekt toplama zamanı əlavə olunan ədədin vahidini
nəzərə alan ədəd qaytarır. **Ədəd** obyekti söhbətin *düym*
və ya *fut* haqqında olduğunu yoxlayır. Proqram kodu
belə görünə bilər:

@test608

## Rekursiya

Əvvəlki nümunədə toplama **işarəsi** üstələnir. Qeyd edək
ki, son nəticədə yekun toplama yenə də aparılmalıdır və bu,
əslində aşağıdakı sətirdə baş verir:

```
>> cavab := özü + (ədəd x əmsal).
```

Bəs XOScript bu toplama **işarəsinin** toplamanın ilkin məntiqinə
aid olduğunu necə başa düşür?** Məsələn, başqa bir şərh belə
ola bilərdi ki, XOScript eyni mesajı eyni obyektə təkrar-təkrar
göndərəcək və bu da öz növbəsində **sonsuz dövrə** gətirib çıxaracaq. Aydındır ki,
məqsəd bu deyil. Obyektə tam eyni kodu icra edəcək mesaj
göndərdiyiniz anda XOScript bu halda alt səviyyədəki,
üstələnmiş mesajın nəzərdə tutulduğunu anlayacaq. Beləliklə,
proqramınız bu cür sonsuz dövrlərdən avtomatik qorunacaq.
Lakin həqiqətən cari funksiyadan eyni funksiyanı işlətmək
məqsədiniz varsa, əvvəlcə **rekursiv** mesajını göndərmək
lazım olacaq. Bu halda nəticə sonsuz dövr
olacaq. Bununla belə, rekursiv tapşırıqların faydalı tətbiqləri var;
məsələn, tutaq ki, verilmiş ədədin faktorialını hesablamaq istəyirsiniz.
Bu halda sadəcə Ədəd-ə **factorial** mesajını
əlavə edin:

@test609

Bu, rekursiya tələb edir. Əslində **factorial** mesajına bağlı olan
tapşırıq həmin funksiyanın daxilində yenidən icra olunmalıdır.
Yəni faktorial funksiyasını faktorial funksiyasının özünün
daxilindən çağırmaq lazımdır. Bir qayda olaraq, XOScript sonsuz dövrə
düşmək riskinə görə bunun qarşısını alacaq. Bu səbəbdən
mesajdan əvvəl **rekursiv** sözünü yazmaq vacibdir. Bu,
XOScript-ə eyni tapşırığı icra etmək niyyətində olduğunuzu və
səhv etmədiyinizi bildirmək üçün edilir.

## Sinifəbənzər obyektlər

xoscript siniflər təklif etməsə də, sinifəbənzər
davranışı təqlid etmək çox asandır. Sadəcə yeni mesajını üstələyin.

```
>> Heyvan := Obyekt yeni.
Heyvan olanda: ['yeni'] et: {
	<- özü yeni hazırla.
}.

Heyvan olanda: ['hazırla'] et: {
	öz səs := ['?'].
	öz ayaqlar  := 4.
}.
```

Yuxarıdakı kod fraqmentində Animal adlı obyekt yaradırıq.
Bu obyekt itlər və pişiklər kimi hər cür heyvan üçün
*çertyoj* rolunu oynayır. Valideyn obyekt Animal
bunun sinifəbənzər obyekt olduğunu bildirmək üçün böyük A ilə yazılır.
Sonra öz yeni-metodumuzu yazaraq yeni mesajını üstələyirik.
Bu halda o, özü-yə yeni mesajını, ardınca isə hazırla
mesajını göndərir. xoscript susmaya görə rekursiyanı blokladığı üçün bu,
sonsuz dövrə səbəb olmayacaq. Əvəzində yeni mesajını valideyn
obyektə (Obyekt) göndərəcək və nəticədə Animal-ın yeni nümunəsi yaranacaq. Yəni
yeni-metodumuzu yaratdığımız eyni obyekt əsasında yeni obyekt
yaradırıq. Bu tamamilə düzgündür. İndi həmçinin hazırla mesajını da göndəririk; bu,
Animal obyektinin xüsusiyyətləri üçün susmaya görə dəyərlərin olmasını təmin edir. Susmaya görə
heyvanın 4 ayağı var və səsi naməlumdur (buna görə də sual işarəsi).
Animal-ın yeni nümunəsini yaratmaq üçün sadəcə belə deyə bilərik:

```
>> a := Heyvan yeni.
```

İndi 4 ayaqlı, naməlum səsli və hazırla metodu olan yeni Animal
nümunəsi alırıq. Digər OOP dillərində olduğu kimi, Animal-ımızı
genişləndirə də bilərik:

```
>> İt := Heyvan yeni.
İt olanda: ['hazırla'] et: {
	özü hazırla.
	öz səs := ['hürür'].
}.
```

Bunu mətn metodu əlavə etməklə asanlıqla yoxlaya bilərik:

```
Heyvan olanda: ['mətn'] et: {
	<- öz ayaqlar mətn + öz səs.
}.
```

Hamısını bir yerə toplayaq:

@test13


Verilmiş ilkin vəziyyətdə olan obyekt yaratmaq tez-tez
rast gəlinən məsələdir. Tutaq ki, perimetri və sahəni hesablamaq
üçün **Rectangle** obyekti yaratmaq lazımdır. Mümkün yazılış belə olardı:


```
>> Düzbucaqlı := Obyekt yeni.

Düzbucaqlı olanda: ['sahə'] et: {
	<- öz uzunluq * öz en.
}.
```

Aydındır ki, uzunluğu və eni təyin etmək ilkin şərtdir. Bu
məqsədlə **uzunluq:** və **width:** mesajlarını əlavə etmək olar:


```
Düzbucaqlı olanda: ['length:'] et: { :uzunluq
	öz uzunluq := uzunluq.
}.

Düzbucaqlı olanda: ['width:'] et: { :en
	öz en := en.
}.

```

Bu düzbucaqlıdan sonra belə istifadə etmək olar:


```
>> yeniDüzbucaqlı := Düzbucaqlı yeni length: 2, width: 3.
Çıxış yaz: yeniDüzbucaqlı sahə.
```

Lakin uzunluq və enin ilkin təyinatı unudularsa,
səhv mesajı yaranacaq:

```
>> yeniDüzbucaqlı := Düzbucaqlı yeni.
Çıxış yaz: yeniDüzbucaqlı sahə.
```

aşağıdakı səhvi verəcək:

```
Açar tapılmadı:uzunluq
```

Bunun qarşısını almaq üçün düzbucaqlının həmişə ilkin uzunluğu
və eni olması, məsələn, 0, daha yaxşıdır. Beləliklə, bu
halda **yeni** mesajını **üstələmək** lazımdır.

@test610

yeni-mesajını üstələsək, əslində **sinfi** təqlid etmiş oluruq.

XOScript dünyası proqramınız üçün əvvəldən əlçatan olan
müxtəlif obyektlərlə doludur. Növbəti fəsillərdə
bütün bu əsas obyektlər müzakirə olunacaq.

## Snapşotlar

Obyekti (cari vəziyyəti ilə birlikdə) diskə belə saxlaya bilərsiniz:

```
obyektim save-as: ['saved.bin'].
```

Obyekti diskdən yenidən yükləmək üçün:

```
>> obyektim := Obyekt load-from: ['saved.bin'].
```

Snapşotlar müəyyən vəziyyəti saxlamaq və ya performansı yaxşılaşdırmaq üçün istifadə oluna bilər.
Snapşotun yüklənməsi leksik analizi, sintaktik analizi və tətbiqin qurulmasını aradan qaldırır.
Həmçinin gələcəkdə snapşotlarla əlavə performans üstünlükləri də təqdim oluna bilər,
məsələn, müəyyən şablonların optimallaşdırılması və ya tez-tez icra olunan yolların
aşkarlanması və optimallaşdırılması.

{{warning}}
Snapşotlar eksperimental imkandır, istehsal mühitində istifadə etməyin.
Eksperimental imkanları aktivləşdirmək üçün -D EXPERIMENTS ilə kompilyasiya edin.
{{/warning}}


@test712

# Heç obyekti

{{messages}}

Heç obyekti
boşluğu, daha doğrusu, məlumatın olmamasını təmsil edir.
Bəzən nəticə **heç nə** olduqda, bu obyekti mesaja cavab olaraq
alacaqsınız. **Heç** obyektinə verə biləcəyiniz ən əsas sual
budur: **Heç?**. Cavab
həmişə **Doğru** olacaq.

```
Çıxış yaz: Heç Heç?.
```

nəticə:

```
Doğru
```

**Heç**-dən başqa istənilən obyekt **Yalan** cavabını verəcək.
Yuxarıdakı kod fraqmenti bir qədər fəlsəfi görünə bilər, lakin **Heç**
obyektinin əlbəttə ki, son dərəcə praktik tətbiqləri var. Məsələn,
mövcud olmayan siyahı elementini soruşduqda cavab olaraq Heç obyektini
alacaqsınız. Dəyişən elan etmək istəyirsinizsə, amma hələ dəyər
təyin etmək istəmirsinizsə, Heç obyektindən də istifadə edə bilərsiniz.
Bunun əvəzinə sadəcə xüsusi **Heç** dəyərini **mənimsədirsiniz**.
XOScript-də dəyişəni dəyərsiz elan etməyə icazə verilmir, məsələn:


```
>> dəyər.
```

Bunun əvəzinə aşağıdakını yazmalısınız:

```
>> dəyər := Heç.
```

@api_None_base

# Məntiqi dəyərlər

{{messages}}

Bu mətnin yazıldığı vaxt ən populyar proqramlaşdırma dillərinin əksəriyyətindən fərqli olaraq,
XOScript yalnız bir Doğru obyekti və yalnız bir Yalan
obyekti təqdim edir. Aydınlaşdırmaq üçün: hər dəfə **Doğru** yazanda bu,
yeni obyektin yaradıldığı demək deyil. Əvəzində həmişə istinaddan istifadə edirsiniz. Bu
o deməkdir ki, aşağıdakını yazdıqda:

\>\> x := Doğru.

**x** **Doğru** obyektinə istinad edir. Şərti kod və dövrlər də
bu istinadı yoxlayır. XOScript-də **Doğru** və **Yalan**-ın mənası
sabit deyil. Əslində belə bir ifadə XOScript proqramını
yaxşıca silkələyir:

Doğru := Yalan.

Belə əməliyyatların nəticəsi müəyyən edilməyib, lakin bu, yenə də düzgün
əməliyyatdır və buna görə də formal olaraq icazəlidir. Bundan əlavə, həm **Doğru**, həm də
**Yalan**-ın kök obyekti olan Məntiqi obyekti var, çünki hər ikisi
kök obyektin törəmələridir. Lakin Məntiqi obyektinin özünün
heç bir praktik tətbiqi yoxdur.

## Tələlər

**və:** və **və-ya:** istifadə edərkən diqqətli olun

```
Çıxış yaz: (Yalan or: Doğru or: Doğru), yeni-sətir.
Çıxış yaz: (Yalan və-ya: Doğru, və-ya: Doğru), yeni-sətir.
```

Nəticə

```
Yalan
Doğru
```
çünki **və-ya:** mesajı yalnız 1 arqument qəbul edir. Birinci sətir
Yalan-a **və-ya:və-ya:** göndərir, bu isə mövcud deyil, buna görə obyekt
mesajı nəzərə almır və özünü (Yalan) qaytarır. Digər tərəfdən, ikinci sətir
**və-ya:**, ardınca isə daha bir **və-ya:** göndərir (zəncir simvolundan, yəni vergüldən istifadə etməklə: ,).


@api_Boolean_base

# Ədədlər

{{messages}}

Hər dəfə ədəd yazdığınızda, məsələn, 9, -10 və ya 3,12, pərdə
arxasında XOScript bu ədədləri **Ədəd** obyektinə çevirəcək. Bu
Ədəd obyektinə mesajlar göndərə bilərsiniz və ya ədədi
dəyişənə mənimsədib mesajları sonra göndərə bilərsiniz:

```
10 cüt?

>> onluq := 10.
onluq cüt?

```

Hər iki yazılış düzgündür. Ədəd obyekti aşağıdakı
mesajlara cavab verir...

Bu mesajların əksəriyyəti özü-özünü izah edir və riyazi əməliyyatlar
və ya müqayisələr aparmağa imkan verir.

{{note}}
Qeyd edək ki, ASCII qarşılıqları əvəzinə ≤ ≥ ≠ × və ÷ işarələrindən istifadə edə bilərsiniz.
Bu, zövq məsələsidir.
{{/note}}

Binar riyazi mesajlar (+) ilə onların açar söz variantları
(əlavə-et:) arasındakı fərq ondadır ki, birincisi əməliyyatın nəticəsi
olan yeni ədəd qaytarır, ikincisində isə obyektin özü
dəyişdirilir. Bu, aşağıdakı nümunədə
göstərilir:

@test597

Yuxarıdakı nümunədə b = 4 və a = 3-dür. **əlavə-et: 2** ilə a-nın
dəyəri 2 artırılır, **+ 3** isə a + 3-ə bərabər olan yeni ədəd
yaradır. Eyni qayda digər riyazi əməliyyatlara, məsələn,
vurmaya da aiddir. Vurma simvolundan istifadə etdikdə cavab olaraq
yeni obyekt alacaqsınız. **vur:** mesajından istifadə etdikdə isə
ədədin özünü vurmuş olacaqsınız.

**arasında:və:** mesajı ilə, məsələn: **Ədəd
arasında: X və: Y** yazılışında, X ilə Y arasında ədəd alacaqsınız. Bu
yolla istənilən təsadüfi ədəd yaratmaq olar:

```
>> a := Ədəd arasında: 1 və: 10.
Çıxış yaz: a, yeni-sətir.
```

1.4 versiyasından etibarən xoscript-in daxili təsadüfi ədəd generatoru
bildiyimiz qədəri ilə kriptoqrafik cəhətdən təhlükəsizdir.

Ədədə **təyinedici** qoşa bilərsiniz, məsələn, **6
apples**. Ədədin tanımadığı hər mesaj
təyinedici hesab ediləcək. Ədədin təyinedicisini
təyinedici mesajı vasitəsilə əldə edə bilərsiniz:

Təyinedici əslində Ədəd obyekti ilə birlikdə saxlanılan Mətn obyektidir.
Təyinedici həmçinin **yaz:** əmrində ədəddən sonra
çap olunur. Təyinedicilərdən, məsələn, qarışıq valyutalardakı
məbləğləri toplamaq üçün istifadə etmək olar. Məbləğləri toplayarkən
təyinediciləri soruşa bilərsiniz. Aşağıdakı proqram nümunəsi bu
prinsipi tarixi valyuta kalkulyatoru vasitəsilə göstərir (çünki məzənnə
kifayət qədər sabit qalır!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Mətnlər

{{messages}}

Hər dəfə mətn **bloklar və dırnaq işarələri** ['...'] arasında yerləşdirildikdə,
XOScript sizin üçün yeni mətn obyekti yaradacaq. Lakin
düzgün dırnaq işarələrindən istifadə etdiyinizə əmin olun. Mətnin
əvvəlindəki dırnaq işarəsi sonundakından fərqlənir (bu, tək dırnağı
ekranlaşdırmadan istifadə etməyə imkan verir).

## UTF8

xoscript-də mətnlər adətən utf8 ilə kodlaşdırılmış mətn ehtiva edir. Texniki
cəhətdən mətndə binar və ya utf8 olmayan məzmun saxlamaq mümkün olsa da,
bunun üçün blob-lardan istifadə etmək tövsiyə olunur. Blob-lar
server plagini tərəfindən təqdim olunur (ffi fəslinə baxın).
Ümumiyyətlə, blob-lar/ffi plagin/platforma əsasında
təqdim olunur, çünki onlar platforma və arxitektura ilə
bağlıdır (ffi/blob-lar). Skript dilinin nüvəsi mümkün qədər
platformadan asılı olmamağa çalışır.

## Tip çevrilməsi

Aşağıdakı mesajlardan istifadə edərək hər obyektin fərqli tipdə
surətini yarada bilərsiniz:

Mesaj   | Nəticə
------- | ------
ədəd    | Ədədə çevirir
mətn    | Mətnə çevirir
məntiqi | Məntiqi dəyərə çevirir
  
Aşağıdakı qaydalar **tətbiq olunur**:

mesaj    | Heç       | Məntiqi            | Ədəd                  | Mətn      | Digər              
-------- | --------- | --------           | --------              | --------  | --------
məntiqi  | Yalan     | yoxdur             | 0→Yalan qalan→Doğru   | Doğru     | Əsasən Doğru
ədəd     | 0         | Yalan→0 Doğru→1 | yoxdur                    | ['n']→n | Əsasən 1
mətn     | ['Heç']   | ['Yalan']/['Doğru'] | ['n']                | yoxdur    | Asılıdır

## Surətçıxarma

XOScript-də dəyərlər həmişə **istinadla** ötürülür. Digər dillərdə
bu, dəyərin tipindən asılıdır, XOScript-də isə yalnız bir yol var:
istinadla. XOScript heç vaxt dəyərin surətini çıxarmır. Obyektin surətini çıxarmaq üçün
**surət** mesajını göndərməlisiniz. 

@test611

Burada nəticənin Donny əvəzinə Dolly olacağını gözləyə bilərdiniz.
Lakin belə deyil, çünki hər iki ad eyni obyektə istinad
edir. Dövrlə işləyərkən də buna bənzər bir şey baş verir:

@test612

Əslində XOScript **həmişə** istinadlardan istifadə edir, buna görə də **:quantity**-də
yuxarıda göstərilən dövr də siyahıdakı elementə istinadı
bildirir.

Obyektin surətini çıxarmaq üçün bu əməliyyatı
**açıq şəkildə** göstərməlisiniz:

@test613

Mətnə **surət** unar mesajını göndərməklə obyekt
həmin mətn obyektinin surətini qaytarır. Ədəd obyektlərinin,
məntiqi obyektlərin, siyahıların və lüğətlərin surətini də eyni yolla çıxarmaq olar.

Öz surət reallaşdırmanızı da müəyyən edə bilərsiniz; öz obyektlərinizi
yaratdıqda bu, hətta zəruridir. Siyahı üçün surətin susmaya görə
reallaşdırılması dayaz surət çıxarır, yəni eyni elementlərlə
yeni siyahı yaradır.

@test614

Bu halda 4 yalnız surətə əlavə olunur.
Lakin surət dayaz olduğu üçün hər iki siyahıdakı obyektlər
eynidir.

@test615

Yəni surətdəki hər ada 2 əlavə etsək, ilkin
siyahı da dəyişəcək.

Bunu düzəltmək üçün **dərin surət** çıxarmalıyıq. Siyahı üçün belə
surətçıxarma əməliyyatı aşağıdakı kimi qurula bilər:

@test616

Həmçinin rekursiv mesajına diqqət yetirin; bu mesajı surət mesajından
əvvəl göndərmək lazımdır.

Yadda saxlamaq vacibdir ki, obyektin surəti çox vaxt ilkin obyektlə
eyni görünsə də, əslində heç vaxt eyni olmayacaq. Kök obyekt
obyektlərin eyniliyini müqayisə etmək üçün istifadə oluna bilən
**equal:** mesajını müəyyən edir. Aşağıdakı nümunəyə
baxın:

@test617

## Gizli çevrilmə

XOScript obyektləri çevirmək üçün **gizli çevrilmədən** istifadə edir. Məsələn,
siyahını ekrana çap etmək üçün XOScript daxildə siyahıya
*mətn* mesajını göndərəcək. Siyahını vergüllə ayrılmış siyahı kimi
çap etmək istədikdə bu çox faydalı ola bilər.
*mətn* mesajını üstələmək olar: 

@test620

@api_String_base
@api_Format_base


## Server mətnləri

Aşağıdakı Mətn imkanları Server plagini tərəfindən
əlavə olunur.

@api_String_server

# Funksiyalar

{{messages}}

Kodu { və } arasında qruplaşdıra bilərsiniz, o zaman o, funksiyaya çevrilir.
xoscript-də bəzən tapşırıq və ya sadəcə
kod bloku terminindən də istifadə edirik.

Funksiyanı *başlat* mesajını göndərərək işlədə bilərsiniz.


```
{ Çıxış yaz: 123, yeni-sətir. } başlat.
```

Funksiyanız arqumentlər qəbul edirsə, **tətbiq-et:** istifadə edin.

```
{ :a Çıxış yaz: a, yeni-sətir. } tətbiq-et: a.
```

Aşağıdakı nümunələrə də baxın.
Sadə arxitektura sayəsində funksiyanın yalnız
bir qaytarma nöqtəsi ola bilər. Şərtlərdə artıq yükün və ya həddindən artıq
iç-içəliyin qarşısını almaq üçün prosedurdan istifadə edə bilərsiniz (bu,
1 arqumenti ilə vurma işarəsindən istifadə etməklə eynidir):

```
{
  (a = 1) doğru: { x := 1. }, kəs.
  (a = 2) doğru: { x := 2. }, kəs.
} prosedur.
```

Bu yolla a = 1 olduqda (a = 2) hesablanmayacaq.
Həmçinin bu yolla iç-içə doğru-mesajlarına ehtiyac qalmır.
Hər dəfə şərtləri iç-içə yazdığınızı gördükdə
prosedur mesajını xatırlayın. Bu, kodunuzu
oxumağı asanlaşdıra bilər.


Budur, vacib bir tələ:

```
{
	Yalan yalan: {
		Çıxış yaz: ['Dövrü bitir.'].
	}, kəs.
	
	Çıxış yaz: ['Məni göstərmə.'].

} prosedur.

```

Bu halda 'Dont show me' mətni göstəriləcək.
Çünki **kəs** Yalan-a göndərilir. kəs-i icra etmək
istəyirsinizsə, o, **Doğru**-ya mesaj kimi göndərilməlidir.
 

```
{
	Yalan deyil doğru: {
		Çıxış yaz: ['Dövrü bitir.'].
	}, kəs.
	
	Çıxış yaz: ['Məni göstərmə.'].

} prosedur.

```

Gözlənildiyi kimi işləyəcək.

## İstisnalar

İstisnaları belə emal etmək olar:

```
{ İş 1 } tut: { İş 2 }, başlat.
```

Proqramınızda qəsdən səhv də yarada və
bununla da emaledici bloku işə sala bilərsiniz. Bu, növbəti
təsvirdə göstərildiyi kimi, cari tapşırığa **səhv:** mesajını
göndərməklə edilir:

```
{
bu-tapşırıq səhv: ['Vay-vay!'].
} tut: { :yanlışlıq
Çıxış yaz: yanlışlıq.
}, başlat.
```

## Dəyərlərin ötürülməsi

XOScript tapşırıqlara dəyər ötürmək (inject) imkanı verir. İndi
aşağıdakı tapşırığa baxın:

```
>> göndəriş := {
	Bülleten alana: öz recipient.
}.
göndəriş təyin-et: ['recipient']
dəyər: ['info@recipient.org'].
göndəriş başlat.
```


Bu təsvir e-poçt ünvanına və ya **alana** xəbər bülleteni göndərən
təxəyyüli tapşırığı göstərir. Bu alanı tapşırıq başlamazdan əvvəl,
kənardan tapşırığa **təyin-et:dəyər:** mesajını göndərməklə
ötürmək olar. Bununla da **recipient** dəyəri tapşırıqda
əvvəlcədən təyin olunur. Bu dəyəri dəyişdirmək və sonra tapşırığı
yenidən işlətmək də olar. Bu, Tapşırıq obyektlərindən istifadə edərkən
faydalı üsuldur.

## Boş funksiyalar

Boş tapşırıqlara icazə verilmir. Nəzəri olaraq boş tapşırıq belə
görünərdi: **{}**, lakin XOScript bunu dil səhvi kimi qəbul edir. Boş
tapşırıq elan etmək istəyirsinizsə, Heç obyektindən istifadə edə bilərsiniz:

```
>> tapşırıq := Heç.
```

Bu, həqiqi tapşırıq deyil, Heç obyekti olsa da, ona yenə də
başlat mesajı göndərmək olar:

```
>> cavab := tapşırıq başlat.
```

Əslində bu, aşağıdakı ilə eynidir:

```
>> cavab := Heç başlat.
```

**Heç** obyekti **başlat** mesajını tanımadığı üçün cavab olaraq
özünü qaytaracaq və cavab yenə də **Heç** olacaq.
Beləliklə, boş tapşırığa ehtiyac yoxdur. XOScript proqramlaşdırma dilinin
zərif dizaynı sayəsində bunun üçün sadəcə Heç obyektindən
istifadə edə bilərsiniz.

## Dinamik görünmə sahəsi

Funksiyaya dəyişən lazım olduqda, amma onu tapa bilmədikdə,
o, özünü **çağırmış** Funksiyanın dəyişənlərini yoxlayacaq
və Funksiyalar zənciri boyunca yuxarı doğru yoxlamağa davam edəcək.
Bu axtarış prosesi dəyişən tapılana qədər davam edir.
Dəyişən yenə də tapılmasa, səhv mesajı görünəcək. Dəyişənin bu cür
axtarılması üsuluna **Dinamik görünmə sahəsi** (Dynamic Scoping) deyilir.

Bu prinsipi göstərmək üçün:

@test618

@api_Code_base

# Kök obyekt

{{messages}}

**Obyekt** adlı obyekt XOScript-də bütün obyektlərin kök obyektidir
və dilin əsas imkanlarını təqdim edir. 

Ən tez-tez göndərilən mesaj
**olanda:et:** mesajıdır; o, obyektin funksionallığını genişləndirir. Bu
mesajı kök obyekt qəbul edir, o da göstərilən tapşırığı mesaja
bağlayır və bununla da törəmə obyekti
genişləndirir.

## Hamısını tutan metodlar

Adətən obyektdəki heç bir metoda uyğun gəlməyən mesaj göndərsəniz,
o, nəzərə alınmır. Lakin obyekt mesajı başa düşmədikdə çağırılacaq
**sehrli metodlar** və ya **hamısını tutan** (catch-all) metodlar
adlanan metodları müəyyən edə bilərsiniz.

4 hamısını tutan metod mövcuddur. Hər mesaj müəyyən
sayda arqumentə uyğun gəlir.

Hamısını tutan mesaj | Arqumentlərin sayı
-------------------- | -------------------
cavab-ver:           | 0
cavab-ver:və:        | 1
cavab-ver:və:və:     | 2
cavab-ver:və:və:və:  | 3


@test619

## Proqram vasitəsilə mesajlar

Mesajı obyektə birbaşa göndərmək əvəzinə onu dəyişən vasitəsilə
də göndərmək olar. Bunun üçün
**mesaj:arqumentlər:** mesajından istifadə edirsiniz. 

@test396

@api_Object_base

# Siyahılar

{{messages}}

XOScript iki növ kolleksiya tanıyır: *siyahılar* və *lüğətlər*.
**Siyahılar** obyektlərin *sabit ardıcıllıqla* sadalanmasıdır. Lüğətlərin
ardıcıllığı yoxdur, əvəzində onlar açar (və ya termin) və ona
uyğun dəyərdən ibarət izahlı cədvələ bənzəyir. Siyahılar massivlərlə (PHP, Java, C)
və siyahılarla (Python) müqayisə oluna bilər. Lüğətlər digər proqramlaşdırma dillərindəki
assosiativ massivlərlə (PHP) və ya lüğətlərlə (Python) müqayisə oluna bilər. Yeni
Siyahı yaratmaq üçün yazın:

```
>> fibonacci := Siyahı yeni.
```

Bu boş siyahını **sona-əlavə-et:** vasitəsilə doldurmaq olar:

```
fibonacci sona-əlavə-et: 0.
fibonacci sona-əlavə-et: 1.
fibonacci sona-əlavə-et: 1.
fibonacci sona-əlavə-et: 2.
fibonacci sona-əlavə-et: 3.
fibonacci sona-əlavə-et: 5.
fibonacci sona-əlavə-et: 8.
fibonacci sona-əlavə-et: 13.
```

Siyahını ekrana yazsaq:

```
Çıxış yaz: fibonacci, yeni-sətir.
```

Görəcəyik:

```
Siyahı ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

sona-əlavə-et əvəzinə siyahıya element əlavə etmək üçün ; işarəsindən də istifadə edə bilərsiniz:


```
>> fibonacci := Siyahı yeni ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Nöqtəli vergüllərin (;) hamısı siyahıya dəyər yerləşdirən
binar mesajlardır.

## Zəncirləmə

Tutaq ki, belə bir siyahınız var:

```
>> x := Siyahı yeni ; 1 ; 2 ; 3.
```

Birinci və sonuncu elementi silmək istəsəniz, mesajınız
belə olardı:

```
x birincini-götür sonuncunu-götür.
```

Təəssüf ki, əvvəlki yazılış düzgün işləməyəcək.
**birincini-götür** mesajı siyahının birinci elementini qaytarır və bu element
öz növbəsində **sonuncunu-götür** mesajının qəbuledicisi olacaq. Yəni
**sonuncunu-götür** mesajı **x**-ə deyil, 1-yə göndərilir. Bu
problemin mümkün həlli iki ayrı cümlə yaratmaq olardı,
məsələn: 

```
x birincini-götür.
x sonuncunu-götür.
```

Lakin bu, xüsusilə ikidən çox elementi silmək lazım olduqda,
olduqca əlverişsizdir. Buna görə də XOScript belə vəziyyətlər üçün
alternativ mesaj strukturu təklif edir.
**Alternativ** mesaj strukturlarında obyektlərin cavabları nəzərə alınmır
və cavab olaraq hər dəfə qəbul edən obyekti geri alırsınız.
**Alternativ** mesaj strukturu obyektə **et** mesajını göndərməklə
başlanır, **alternativ** mesaj strukturu isə **hazır**
mesajını göndərməklə bitirilə bilər. Göstərilən nümunədə
bu, aşağıdakı kimi tətbiq oluna bilər:

```
>> x := Siyahı yeni ; 1 ; 2 ; 3.
x et birincini-götür sonuncunu-götür hazır.
```

@api_List_collections

# Lüğətlər

{{messages}}

**Həm Siyahı, həm də Lüğət kolleksiyalardır. Lakin siyahıdan
fərqli olaraq lüğətin ardıcıllığı **yoxdur**. İkisi arasındakı digər fərq
lüğətin obyekt cütlərindən ibarət olmasıdır. Bir obyekt digər obyekti
axtarmaq üçün giriş (və ya açar söz) rolunu oynayır. Belə
siyahıya yaxşı nümunə qiymət siyahısıdır, məsələn:


```
>> menyu := Lüğət yeni
	qoy: ['£5'] yerə: ['alma piroqu'],
	qoy: ['£6'] yerə: ['yerkökü tortu'],
	qoy: ['£3'] yerə: ['fudge'].
```

Siyahıda olduğu kimi, siyahıya obyekt əlavə etmək üçün qoy:yerə:
mesajından istifadə olunur. Fərq ondadır ki, siyahıdan fərqli olaraq
iki obyekt bir-birinə bağlanır. Birinci obyekt, siyahıda olduğu
kimi, siyahıda saxlayacağınız obyektdir. İkinci
obyekt onun kolleksiyadakı mövqeyi deyil, əvvəlki obyekti sonradan
əldə etməyə imkan verən **girişdir**.
Qısası, lüğət bir az sözlük kimi işləyir; yəni açar sözdən istifadə
edərək mənanı tapmaq olar. Məsələn, yuxarıda göstərilən
siyahıdan fudge-un qiymətini əldə etmək üçün:

```
>> price := menyu yerdə: ['fudge'].
```

Qısa yazılışdan da istifadə edə bilərsiniz:

```
>> price := menyu ? ['fudge'].
```

Obyektləri saxlamaq üçün istifadə etdiyiniz girişlərdə boşluq yoxdursa
(və onlar digər əvvəlcədən müəyyən edilmiş mesajlarla toqquşmursa),
növbəti yazılışdan da istifadə etmək olar:

```
>> menyu := Lüğət yeni
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Şübhəsiz ki, yuxarıdakı yazılış bir qədər daha təbii oxunur.
Fudge-un qiymətini soruşmaq üçün
aşağıdakı sadələşdirilmiş yazılışdan istifadə etmək olar:

```
>> price := menyu fudge.
```

@api_Dict_collections

# Fayl

{{messages}}

**Fayl** obyekti fayl sisteminə əsas giriş imkanı verir.
Bu obyektdən bütün faylları bir dəfəyə dəyişənə oxumaq
və ya dəyişənləri bir dəfəyə fayllara yazmaq üçün istifadə edə bilərsiniz. Sətir-sətir oxuma
da dəstəklənir. Bunlar skript dilində ən çox rast gəlinən fayl giriş/çıxış
əməliyyatlarıdır. Qabaqcıl fayl əməliyyatları server plagini və ya ayrıca IO plagini
vasitəsilə FFI-dən istifadə tələb edir.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Tarix/Vaxt

{{messages}}

Vaxt və tarixin strukturlaşdırılmış təsviri üçün XOScript
**An** obyektindən istifadə edir. Yeni An obyekti ekrana çap olunduqda
cari tarix və vaxt göstərilir:

```
Çıxış yaz: An yeni, yeni-sətir.
```

Nəticə təxminən belə ola bilər:

```
2020-10-10 12:16:39
```

Vaxtın ayrı-ayrı komponentlərini oxumaq da asandır. Məsələn,
yalnız cari ili bilmək lazımdırsa, ana
**il** mesajını göndərmək olar və cavab olaraq yalnız ili
ehtiva edən Ədəd obyekti alınacaq:

```
>> m := An yeni.
Çıxış yaz: m il, yeni-sətir.
```

@api_Moment_system

# Proqram/StdOut

{{messages}}

Proqram obyekti hazırda işləyən tətbiqi təmsil edir. Bu obyekt
sistem əmrlərini icra etmək, alt proqramları daxil etmək,
arqumentləri oxumaq və s. üçün funksionallıq təklif edir. Sistemlə bağlı bütün funksiyalar.

## StdOut

Çıxış standart çıxış obyektidir. Onun əsasən iki metodu var:
**yaz:** və **yeni-sətir**. yaz: mesajı mətni stdout-a göndərmək üçün
istifadə olunur, yeni-sətir mesajı isə yeni sətir simvolu çap edir.
**yeni-sətir** əvəzinə \\n işarəsindən də istifadə edə bilərsiniz.

Nümunə:

```
Çıxış yaz: ['Hello World'], yeni-sətir.
```

nəticə:

```
Hello World
```

## Modullar/Plaginlər

XOScript dünyasını modullar quraşdırmaqla yeni sistem obyektləri ilə
genişləndirmək olar. Modul faylını (adətən .so şəkilçili
fayl) mods qovluğuna yerləşdirməklə XOScript dünyasına yeni sistem
obyekti əlavə etmək olar. 

Plagin modulu vasitəsilə əlçatan edilən obyektə mesaj göndərdikdə
o, XOScript tərəfindən avtomatik yüklənəcək.

Plaginləri özünüz də yaza bilərsiniz. Plaginlər C proqramlaşdırma
dilində yazılır. Nümunə plagini mənbə kodu paketində
src/plugins/example qovluğunda tapa bilərsiniz.


## Refleksiya

Proqramın icrası zamanı sistemi araşdırmağın
müxtəlif yolları var. XOScript hansı obyektlərin mövcud olduğunu və bu obyektlərin
hansı mesajlara cavab verdiyini müəyyən etmək üçün bir neçə metoda malikdir.
Birincisi, hər obyektdən onun hansı **növ** olduğunu soruşmaq olar,
lakin XOScript-də növlər dəyişkəndir və buna görə də etibarsızdır.

Proqram obyektindən verilmiş obyektin proqramda artıq
mövcud olub-olmadığını soruşmaq da mümkündür:

```
Proqram Alət doğru: { ... }.
```

Obyektin adı tək
simvoldan ibarət olduqda, çaşqınlığın qarşısını almaq üçün aşağıdakı
yazılışdan istifadə etmək ən yaxşısıdır:

```
Proqram tap: ['X'], doğru: { ... }.
```

Obyektlər haqqında soruşmaqla yanaşı, Proqram obyektindən
mesajlar haqqında da soruşmaq mümkündür. Məsələn, ondan
**Ədəd** obyektinin **arasında:və:** mesajını bilib-bilmədiyini
aşağıda göstərildiyi kimi soruşmaq olar:

```
Proqram Number: ['between:and:'], yeni-sətir.
```

@api_Program_system

# server

{{messages}}

xoscript-dəki Server plagini server tərəfi tətbiqlər yaratmaq
üçün funksionallıq təklif edir. Server plaginini
yükləmək üçün istifadə edin:

```
Server hazırla.
```

Rahatlıq üçün webtools.xo və template.xo fayllarını da
yükləmək tövsiyə olunur.

```
Proqram istifadə-et: ['webtools.xo'].
Proqram istifadə-et: ['template.xo'].

```

## Server parametrləri

Aşağıdakı server parametrlərini təyin edə bilərsiniz:

```
	# standart dəyərlər verilib,
	# yəni heç nə təyin etməsəniz, bu
	# dəyərlər istifadə olunur...

	Proqram 
	parametr: ['max-postfields']
	dəyər: 40.

	Proqram 
	parametr: ['max-contentlength']
	dəyər: 2000000. # 2MB

	Proqram 
	parametr: ['max-time']
	dəyər: 5000. # 5sec

```

## Salam dünya

Budur, Apache2, NGINX, OpenHTTPD və ya hər hansı digər tanınmış server kimi
standart CGI serveri ilə istifadə edə biləcəyiniz çox sadə veb
proqram.

```
#!/bin/xo

Server hazırla.
Proqram istifadə-et: ['webtools.xo'].

>> veb-səhifə := Veb-sənəd yeni.

veb-səhifə çıxar: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Veb-sənəd obyektindən istifadə etmək istəmirsinizsə, problem deyil, lakin
o zaman HTTP başlıqlarını özünüz yazmalısınız:

```
#!/bin/xo
Çıxış yaz: ['Content-type: text/html; charset=utf-8 \n\n'], yeni-sətir.
Çıxış yaz: ['salam dünya!'], yeni-sətir.
``` 

## Sorğu

HTTP-Sorğu obyektindən GET/POST/COOKIE və
UPLOAD verilənlərini əldə etmək üçün istifadə etmək olar:

```
>> http-sorğu  := HTTP-Sorğu yeni.
>> search   := http-sorğu get: ['search']. # ?search=books
>> password := http-sorğu post: ['password']. # formdan
>> seçilənlər := http-sorğu get-siyahı: ['sel[]']. #?sel[]=1&sel[]=2
>> seçilənlər := http-sorğu post-siyahı: ['sel[]'].
>> kuki   := http-sorğu cookie: ['session-id'].
>> yükləmə   := http-sorğu upload: ['file'].
>> müvəqqətiYol := yükləmə ? 1.
>> faylAdı := yükləmə ? 0.
```

## Maxpost/length

Susmaya görə maksimum post sahələrinin sayı 40, maksimum məzmun
uzunluğu isə 2MB-dır. Hər skript üçün ayrıca fərqli konfiqurasiya etmək üçün:

```
Proqram parametr: ['max-contentlength'] dəyər: 1. 
Proqram parametr: ['max-postfields'] dəyər: 1. 
```

{{note}}
Məzmun uzunluğu maksimumu aşarsa,
proses dayandırılır, çünki artıq faydalı
yükün təhlükəsiz olduğuna əmin ola bilmirik.
{{/note}}

maxtime limiti stdin/postdata oxunması üçün maksimum vaxtı
ms ilə müəyyən edir.

```
Proqram parametr: ['max-time'] dəyər: 5000. # 5sec
```

Bu, yalnız post-un I/O oxunmasına aiddir və slowloris tipli
hücumların qarşısını alır. Hər hansı əməliyyatın icra vaxtını həqiqətən
məhdudlaşdırmaq istəyirsinizsə, Proqram zəngli-saat: istifadə edin.

## Verilənlər bazası

Database obyektindən MariaDB/MySQL sorğuları üçün istifadə etmək olar.
Verilənlər bazasına qoşulmaq üçün:

```
>> vb := Maria-DB yeni host: ['localhost'],
	istifadəçi: ['xo'],
	parol: ['pass123'],
	baza-adı: ['xobase'],
	qoşul.

```

Yazı əlavə etmək üçün istifadə edin:

```
>> axtarış-parametrləri := vb sorğu: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametrlər: ( Siyahı yeni ; ['abc'] ; 12.35 ; 6 ). # parametrli sorğular

{  axtarış-parametrləri icra-et. vb təsdiqlə. }
tut: { :e vb geri-qaytar.  }, başlat.
```

Qeyd edək ki, xoscript *yalnız* tranzaksiyalarla işləyir və heç vaxt avtomatik commit etmir.
Avtomatik commit söndürülə bilmirsə, qoşulma səhvi alacaqsınız.
Sorğularda həmişə parametr bağlamadan istifadə edin, istifadəçi girişini heç vaxt birbaşa
SQL-ə əlavə etməyin.

Əlavə olunmuş id-ni belə əldə edin:

```
Çıxış yaz: ['ƏLAVƏ OLUNDU: '] + axtarış-parametrləri insert-id, yeni-sətir. # əlavə edilən id
```

Yazıları gətirmək üçün:

```
>> axtarış-parametrləri :=
vb
	sorğu: ['SELECT * FROM book order by id desc limit 2'], 
	gətir: { :sıra 
		Çıxış yaz: sıra id + [' '] + sıra description + [': '] + sıra price, yeni-sətir.
	}. # sətirlərin gətirilməsi

```

## Sessiyalar

Verilənləri qorumaq üçün onları sessiya obyektində saxlaya və oradan gətirə bilərsiniz.
Əvvəlcə yeni **Veb-sənəd** yaradın. Veb-sənəd obyekti sorğunu,
başlıqları, HTML-i və sessiyanı bir yerə bağlayır. Bunun səbəbi odur ki, brauzerinizlə
veb sayta daxil olduqda yalnız HTML-i görürsünüz. Lakin
bütöv Veb-sənəd həm də **Başlıqlardan** ibarətdir. Məsələn,
əksər HTTP cavablarına brauzerə sonrakı verilənlərin HTML kimi göstərilməli
olduğunu (və ya, məsələn, fayl kimi yüklənməli olduğunu) bildirən
Content-type:text/html kimi başlıq daxildir. Sessiyalar sorğular arasında
istifadəçi verilənlərini saxlamaq üsuludur. Bu verilənləri izləmək üçün
cookie təyin etməliyik, bu cookie də Başlıq vasitəsilə təyin olunur. Buna görə də
hər şey Veb-sənəddə birləşir (çünki o, həm başlıqları, həm də HTML-i və ya digər
verilənləri ehtiva edən tam sənəddir).


```
# Əvvəlcə yeni Veb-sənəd nüsxəsi yaradırıq
>> veb := Veb-sənəd yeni.

# İndi seans başladırıq; bu, kuki üçün Başlıq və
# həmin kuki ilə əlaqəli, verilənlərinizi saxlayan fayl yaradacaq
>> seans := veb sessiyanı-başlat.

# İndi seansa Lüğət kimi davrana bilərik
seans userid: 123.
```

Sessiyanı məhv etmək üçün (sistemdən çıxarkən):

```
veb sessiyanı-məhv-et.
```

## Başlıqlar

Veb-sənəd həmçinin digər tanınmış başlıqları təyin etməyə imkan verir.
Məsələn, istifadəçini başqa URL-ə yönləndirmək istəyirsinizsə:

```
veb keç: ['/other.html'].
```

Pərdə arxasında bu əmr həm də digər verilənləriniz və ya HTML ilə birlikdə
göndəriləcək HTTP başlığını yaradır ki, brauzerə göstərilən hədəf
ünvanına keçməyi bildirsin.

Xüsusi başlıq əlavə etmək üçün:

```
veb başlıq: ( 
	HTTP-Başlığı yeni
	açar: ['Content-Length']
	dəyər: 400
).
```

404 səhifəsini göstərmək üçün:

```
veb tapılmadı: ['Ayy..'].
```


## Qəliblər

Standart qəlib sistemi çox sadədir. Yeni qəlib sintaksisi
öyrənməli deyilsiniz. Həmçinin qəlib mühərriki təqdimat ilə biznes məntiqi
arasında həqiqi ayrılığı təmin edir.

Fayldan qəlib yaratmaq üçün:

```
>> tpl := veb qəlib: ['templates/ux.tpl'].
```

Qəlib sistemi işarələrdən istifadə edir. 
Üç növ işarə var: kəsmə işarələri, yapışdırma işarələri və
yer (slot) işarələri. Əsas ideya çox sadədir: kəsmə işarələri ilə
müəyyən edilmiş sahələri kəsib çıxarırsınız və onları yapışdırma işarələri ilə
müəyyən edilmiş sahələrə yapışdıra bilərsiniz. Yer işarələrinə mətnlər
yerləşdirə bilərsiniz.

Məsələn, aşağıdakı qəlibi götürək; qiymətli daşı zərgərlik
qutusuna qoyaq və qiymət etiketi əlavə edək.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Bunu belə edə bilərsiniz:

```
>> gem := tpl kəs: ['gem'], surət.
gem price: 99.
tpl yapışdır: gem yerə: ['jewels'].
veb çıxar: tpl səliqələ.
```

Son sətir sadəcə qəlibi mətn kimi lazımi HTTP başlıqları ilə
birlikdə müştəriyə göndərir.

Nəticə:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

İstifadəçilərin yüklədiyi faylları təhlükəsiz təqdim etmək üçün passthru-ya etibar edə bilərsiniz:

```
>> yüklənən := ['smile.gif'].
Server ötür: yüklənən prefiks: ['/uploads/images/'].
Proqram son.
```

Bu, istifadəçinin yüklədiyi məzmunu müvafiq
mime tipi ilə təqdim edəcək. Yalnız ağ siyahıdakı mime tipləri dəstəklənir:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF və SVG.
SVG, ZIP və GZIP faylları yükləmə kimi göndərilir, çünki SVG
əks halda domeninizdə işə düşəcək skriptlər ehtiva edə bilər.
Bu metod TOCTOU hücumlarının, yol keçidi (path traversal) hücumlarının,
zərərli kodun icrasının (inyeksiya), symlink hücumlarının,
DDoS hücumlarının (fayl limiti = 50MB), dinləmə (sniffing) hücumlarının və
digər müxtəlif təhlükəsizlik problemlərinin qarşısını alır.


## JSON

Obyekti JSON kimi kodlaşdırmaq üçün:

```
>> json := ( JSON jsonify: ( 
	Lüğət yeni qoy: ( 
		Siyahı yeni ; 1 ; 2 ; 3
	) yerə: ['abc']
)).
```

JSON-u xoscript obyektinə dekodlaşdırmaq üçün:

```
>> dict := ((JSON obyekt: json) abc ? 1).
```

100 səviyyədən çox iç-içəliyi olan JSON yanlış kimi rədd edilir.

Lüğəti düzgün başlıqlarla birbaşa json kimi çıxarmaq üçün:

```
veb json: dict.
```


## Regex

Şablon yaratmaqla requlyar ifadələrdən istifadə edə bilərsiniz.
Məsələn, hiperkeçidlərin href-lərini və target-lərini tapmaq üçün:

```
Şablon yeni: ['href="([^"]+)" target="([^"]+)"'].
```

İndi şablonu mövzu mətninə belə tətbiq edin:

```
naxış uyğunluq: mövzu et: { :m :x .... }
```

Tam nümunə:

```
>> mövzu := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> naxış := Şablon yeni: ['href="([^"]+)" target="([^"]+)"'].
>> yekun  := naxış uyğunluq: mövzu et: { :m :x
	Çıxış yaz: m, yeni-sətir.
	Çıxış yaz: x, yeni-sətir.
	<- ['XXX'].
}.
Çıxış yaz: yekun, yeni-sətir.
```

## Şəbəkə

Veb sorğusu yerinə yetirmək üçün Şəbəkə obyektindən istifadə edin.
Şəbəkə obyekti həmişə POST sorğusu göndərir, yalnız verilənlər kimi
Heç göndərsəniz, GET sorğusu göndərəcək.


```
Şəbəkə 
post: Heç 
ünvan: ['https://redbeanphp.com'].
```

## Şifrələmə

Server plagini XChaCha20 və Argon2 əsaslı şifrələmə ilə gəlir.

Nümunə:

```
>> şifrəli := Seyf şifrələ: ['hello'] açar: ['world'].
>> deşifrəEdilmiş := Seyf şifrəni-aç: şifrəli açar: ['world'].
```

## Tokenlər

Müəyyən uzunluqda kriptoqrafik cəhətdən təhlükəsiz token yaratmaq üçün:

```
>> nişanəm := Seyf token: 40.
```

Bu, 40 simvolluq token yaradacaq.

## Formatlama

Format obyekti verilənləri formatlamağa imkan verir, məsələn, doldurma
və ya sıfırlar əlavə etmək. O, printf sintaksisindən istifadə edir.

```
>> fmt := Format yeni: ['%06.0f'].
fmt tətbiq-et: 56. # 000056 verir
```

Format bir çevirmə ehtiva edə bilər və o, dəyərə uyğun olmalıdır,
əks halda səhv alırsınız:

- `tətbiq-et:` mətnlə: `%s`
- `tətbiq-et:` ədədlə: `%f`, `%e`, `%g` və ya `%a`
- `tətbiq-et-tam:` ədədlə: `%d`, `%i`, `%o`, `%u`, `%x` və ya `%c`

Sorğudan gələn dəyərlər mətnlərdir. Onlardan birini ədəd kimi formatlamaq üçün
əvvəlcə onu çevirin:

```
fmt tətbiq-et: (http-sorğu get: ['amount']) ədəd.
```

## Kodlayıcılar

Bir neçə kodlayıcı və dekodlayıcı mövcuddur.
url kodlayıcısı url-i HTML-də keçid kimi istifadə üçün hazırlayır:

```
['https://example.com?q='] + (Server url-kodla: ['a=6&b=1 2']).
```

İstifadəçi girişini XSS inyeksiyaları riski olmadan HTML-inizə
təhlükəsiz yerləşdirmək üçün həmişə istifadə edin:

```
Server html-kodla: ['<harmless>'].
```

Qeyd edək ki, yer işarəsinə yazdığınız zaman qəlib mühərriki həmişə html
kodlaşdırması aparır. Yəni qəlib sistemindən istifadə edirsinizsə,
bundan istifadə etməyə ehtiyac yoxdur.

## Poçt göndərmə

Məktub göndərmək üçün mailtools.xo kitabxanasından istifadə edin.

Nümunə:

```
Server hazırla.
Proqram istifadə-et: ['mailtools.xo'].

>> e-məktub := HTML-E-poçt yeni.
>> img := e-məktub qoş: ( Fayl yeni: ['myimage.png'] ).

e-məktub
göndərən: ['xo@xoscript.com'] ad: ['xo'],
alana: ( Siyahı yeni ; ['xo2@xoscript.com'] ),
mövzu: ['xoxo'],
gövdə: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), göndər.

```



## Bağlama

bağla: mesajından istifadə edərək libffi vasitəsilə proqramınıza xarici
kitabxana bağlaya bilərsiniz. Təfərrüatlar üçün ffi haqqında fəslə baxın.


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

FFI platforma/plagin əsasında təqdim olunur, çünki o,
əsas sistem arxitekturası ilə bağlıdır, nüvənin isə bunu
etməməsi nəzərdə tutulub.
Server plagini uyğun ffi/blob reallaşdırması təklif edir.
Susmaya görə nüvə hədəf platforma ilə
stdin/stdout, məhdud fayl i/o xidmətləri və shell (Proqram sistem:) vasitəsilə əlaqə qurur.
Əlavə inteqrasiya ffi/blob-lar tərəfindən server plagini kimi tətbiqyönümlü
plaginlər vasitəsilə təmin olunur.

FFI Foreign Function Interface (xarici funksiya interfeysi) deməkdir. O, başqalarının
fərqli proqramlaşdırma dillərində yazdığı və DLL faylları, SO faylları və ya Dylib faylları vasitəsilə təqdim olunan funksionallıqdan istifadə etməyə imkan verir. Bunlar
müxtəlif funksiyalar ola bilər və bu üsulla çox geniş funksionallıq əlçatandır.
Bir nümunə ilə başlayaq:

```
Server bağla: (
 Siyahı yeni ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Siyahı yeni ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s azad-et.
```

Bu kodun nəticəsi olaraq komanda sətrində aşağıdakını görəcəksiniz:
FFI has 3 letters.
İndi yəqin ki, düşünürsünüz: "Bu qədər sadə bir şey üçün çox kod yazılıb."
Yəni bunu sadəcə Gui show əmri ilə həll edə bilməzdikmi? Cavab qəti şəkildə bəli!
Lakin bu, izahedici nümunə kimi nəzərdə tutulub.
FFI adətən daha mürəkkəb tapşırıqlar üçün istifadə olunur, lakin onlar yaxşı
nümunə olmur, buna görə də sadə bir şey seçdim.

bağla metodunun arqumentləri:

- Arqument #1: İstifadə etmək istədiyiniz DLL və ya SO faylı.
- Arqument #2: Həmin faylda bağlamaq istədiyiniz funksiya.
- Arqument #3: Funksiyanın arqumentlərinin verilənlər tiplərinin adlarından ibarət siyahı.
- Arqument #4: Funksiyanın qaytarma tipinin adı.
- Arqument #5: Bu funksiyanı bağlamaq istədiyiniz obyektin adı (mövcud deyilsə,
avtomatik yaradılacaq).
- Arqument #6: Bu funksiyanın bağlanmalı olduğu mesaj.

Yuxarıdakı nümunədə libc.so-dan printf funksiyasını bağlamaq istəyirik. Verilənlər
tiplərinin adlarını bağladığınız proqram təminatının sənədlərində tapa bilərsiniz. Mövcud tiplər:
void, pointer, float, double, int, uint, char, uchar, intX və uintX;
burada X 8, 16, 32 və ya 64 ola bilər.

Bu tiplər verilənləri saxlamaq üçün lazım olan baytların sayına aiddir. printf üçün
Printf adlı yeni obyektə və template:number: mesajına bağlanırıq. Xarici
funksiyanı istifadə etməzdən əvvəl onu XOScript dialektinə çevirirsiniz. template:number: mesajı
birinci parametr kimi qəlib mətni olan bufer gözləyir. Bu buferi
yaddaşı əllə ayırmağa imkan verən Blob obyekti ilə yaradırıq. Bu yaddaşı
sonradan azad-et mesajı ilə azad etmək sizin məsuliyyətinizdir.

Yaddaş blob-unu müxtəlif yollarla doldura bilərsiniz. Nümunəmizdə onu mətnlə doldururuq, buna görə də
utf8: mesajından istifadə edirik (UTF-8 mətni baytlara çevirmək üçün kodlaşdırmadır). Blob-u
bayt dəyərlərinin siyahısını ötürərək bytes: ilə də doldura bilərsiniz. Blob-un məzmununu oxumaq üçün başlanğıc:uzunluq: istifadə edin.
Baytları siyahı şəklində geri alacaqsınız. Hətta C tiplərinin ardıcıllığını ötürərək
struct: mesajı ilə Blob vasitəsilə C-struct yarada bilərsiniz. Bu, struct-a göstərici
gözləyən xarici proqram kitabxanasındakı C funksiyasını çağırarkən lazım ola bilər.

{warning}
Blob-ları özünüz azad etməlisiniz.
Blob-lar zibil toplayıcısı tərəfindən təmizlənmir.
{/warning}

Blob-lar kitabxanalardakı xarici funksiyalarla mübadilə oluna bildiyi üçün
onlar avtomatik olaraq zibil toplayıcısı tərəfindən təmizlənə bilməz (onlar xarici
funksiyalar tərəfindən istifadədə qala bilər və ya həmin xarici funksiyalar onları
özləri azad etmək istəyə bilər). Buna görə də lazım olduqda blob-ları özünüz azad etməlisiniz.

Blob-u azad etmək üçün istifadə edin:

```
blobum azad-et.
```

Struct-ı azad etmək üçün istifadə edin:

```
structum struct-azad-et azad-et.
```

Yəni struct üçün yaddaş blokunu boşaltmaq üçün iki mesaj göndərməlisiniz:
struct-azad-et və azad-et.

@api_Blob_fficonnect
