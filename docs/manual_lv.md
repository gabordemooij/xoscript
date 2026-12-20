# Pamati

{{messages}}


Laipni lūdzam XOScript
XOScript projekta mērķis ir izveidot skriptu valodu, kas ir vienkārša un auditējama.
Vienkārša ne vienmēr nozīmē viegla.
Pazīstamu programmēšanas valodu var būt vieglāk lietot nekā XOScript.
Šeit vienkāršība nozīmē ko citu:
spēju izveidot pilnīgu mentālo modeli par valodu un tās uzvedību.

XOScript ir veidota tā, lai tā ietilptu jūsu galvā.
Tās gramatika un jēdzienu skaits ir apzināti neliels.
Klašu nav; objektus var paplašināt tieši.
Objekti tiek nodoti pēc atsauces, kopēšana ir tieša,
un funkcijām ir viens izejas punkts.

Dažas no šīm izvēlēm būtiski atšķiras no plaši izplatītajām valodām.
Piemēram, XOScript nav tipu sistēmas, un tā izmanto dinamisko redzamības apgabalu.
Ziņojumi, kurus nevar apstrādāt, tiek ignorēti, nevis izraisa izņēmumu.
Šīm izvēlēm ir sekas, un to mērķis nav novērst kļūdas.
To mērķis ir saglabāt valodas pamatā esošo modeli mazu un konsekventu.

XOScript var arī lokalizēt, kas ļauj izteikt biznesa
noteikumus dabiskā valodā un, iespējams, dalīties ar tiem ar netehniskām ieinteresētajām pusēm.

Auditējamība nozīmē to pašu filozofiju piemērot arī realizācijai.
Izpildes vide ir rakstīta C valodā, ar nelielu, ar roku rakstītu leksisko analizatoru, parsētāju un koka apstaigātāju.
Standarta bibliotēka un izpildes vide lielā mērā atspoguļo valodas struktūru,
tāpēc saikne starp XOScript kodu un tā realizāciju ir salīdzinoši tieša.

Arī testi ir cieši saistīti ar dokumentāciju.
Katrai metodei jābūt saistītam testam, ko var iekļaut rokasgrāmatā,
tādējādi palīdzot uzturēt dokumentāciju saskaņā ar realizāciju.

XOScript nav paredzēta, lai konkurētu ar plaši izplatītajām valodām
iespēju vai pazīstamības ziņā. Tā pēta citu mērķi:
programmēšanas vidi, ko izstrādātājs var izprast kopumā.

Cerība ir tāda, ka maza valoda un maza
realizācija ļauj praktiski izprast programmatūru
no baita līdz objektam, no sintakses līdz izpildes videi, un rakstīt kodu
ar pārliecību, jo jūs saprotat gan to, kas notiek
skriptā, gan to, kas notiek zem pārsega.

xoscript servera uzstādījuma arhitektūra
ir vienkārša, tomēr elastīga.

{{architecture.png}}

Lai izmantotu xoscript kā servera valodu, jums jāinstalē
servera spraudnis mapē ar nosaukumu /mods/server. 

Tas ir tāpēc, ka mums patīk
nodalīt valodas kodolu no servera specifiskās funkcionalitātes,
atšķirībā, piemēram, no PHP vai Python. Citādi mums visiem bez jebkāda mērķa
būtu jāpiegādā viss, kas vien iespējams, un tas ir vienkārši muļķīgi.
Ja vēlaties, varat instalēt arī citus moduļus. Sistēma ir ļoti
elastīga.

Turklāt dažas funkcijas labāk realizēt pašā skriptu valodā,
piemēram, veidnes un sesiju apstrādi, tāpēc jūsu ērtībai mēs papildus
piegādājam bibliotēkas template.xo un webtools.xo.
Tā visa iemesls ir tas, ka mēs nezinām, kā jūs vēlaties
izmantot xoscript. To var izmantot kā servera puses skriptu valodu,
bet arī grafiskajām saskarnēm, iegultām ierīcēm vai vienkārši pakešapstrādei.
Pat ja izmantojat to kā servera puses skriptu valodu (kas
pašlaik ir viens no galvenajiem lietojuma gadījumiem), jūs tomēr varētu vēlēties
izmantot citu veidņu dzinēju vai citu sesiju apstrādātāju.
Kas mēs tādi esam, lai noteiktu, ka jums jāizmanto mūsējie?

Tomēr viena no mūsu veidņu dzinēja izmantošanas priekšrocībām ir tā, ka
jums nav jāapgūst papildu sintakse, lai izveidotu veidnes.
Noklusējuma veidņu dzinējs, kas tiek piegādāts kopā ar xoscript, nodrošina 100%
nodalījumu starp attēlojumu un loģiku. Īpašas veidņu sintakses vietā
tas vienkārši izmanto ļoti elastīgu vietu marķieru sistēmu.
Plašāku informāciju skatiet nodaļā Serveris.

Ņemiet vērā, ka, ja nevēlaties izmantot noklusējuma veidņu dzinēju vai
noklusējuma webtools, pats par sevi saprotams, ka jums jānodrošina
savi.

Ja jūsu tīmekļa serveris darbojas chroot, jail vai citā smilškastes veidā,
jums šajā vidē jāinstalē arī xo atkarības; kuras bibliotēkas
ir nepieciešamas, varat noskaidrot ar ldd (skatiet Linux vai BSD rokasgrāmatas lapu).
Ja vēlaties savos xo skriptos izmantot čaulas komandas, nokopējiet šajā vidē arī čaulu
(piemēram, bash vai ksh).

Vēlamies arī atzīmēt, ka atpakaļsaderību uztveram ļoti nopietni.
Ir pat īpaša atpakaļsaderības iespēja ar nosaukumu
'version'. Kopumā mūsu mērķis ir panākt, lai jūsu kods darbotos mūžīgi. Tātad jums
nekad nebūs jāatjaunina savs kods, lai saglabātu saderību ar jaunākām xoscript
versijām. Mūsu mērķis ir: uzraksti vienreiz, darbini mūžīgi.

Pārējā šīs rokasgrāmatas daļa ir veltīta detalizētam programmēšanas
valodas xoscript skaidrojumam. Servera skriptēšana ir aplūkota nodaļā
ar nosaukumu Serveris. Ja esat pieredzējis programmatūras izstrādātājs, jūs, iespējams,
vēlēsities izlaist dažas nodaļas, jo dažas no tām ir pārāk detalizētas vai
ļoti līdzīgas vispārējai programmēšanas praksei. Tāpēc tiem no jums,
kuriem jau ir pieredze ar vairākām citām programmēšanas valodām,
labāk izmantot šo rokasgrāmatu kā uzziņu ceļvedi.

## Uzstādīšana Linux

Lejupielādējiet apache2 un mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Lejupielādējiet xoscript.
Aizstājiet X ar pareizo versijas numuru!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Nokopējiet failus tīmekļa saknes direktorijā un /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Rediģējiet apache2 konfigurāciju:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Aizstājiet Virtualhost ar:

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

Izveidojiet testa lapu:

```
sudo nano /var/www/html/test.xo
```

un uzrakstiet nelielu testa programmu:

```
#!/bin/xo
Server inicializēt.
Programma izmantot: ['webtools.xo'].
>> lapa := Tīmekļa-dokuments jauns.
lapa izvadīt: ['Hello World'].
```

Atļaujiet apache2 izpildīt jūsu programmu, izmantojot CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Restartējiet apache2:

```
sudo systemctl restart apache2
```

Atveriet savu testa lapu pārlūkprogrammā:

```
http://localhost/test.xo
```

Jums vajadzētu redzēt:

```
Hello World
```


## Uzstādīšana OpenBSD

Rediģējiet /etc/httpd.conf un pievienojiet:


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

Ja vēlaties izmantot SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Lai aizsargātu atslēgu apmaiņu pret kvantu datoriem,
izvēlieties mlkem šifru:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Pievienojiet chroot vidē xo bināro failu un moduļus, kā arī visas atkarības
(noskaidrojiet ar ldd).

## Piemēru palaišana


Lai palaistu kādu no pakotnē iekļautajām piemēru programmām:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Piemēram, lai palaistu FizzBuzz piemēru operētājsistēmā Linux:

```
./example.sh fizzbuzz Linux
```

Lai palaistu to pašu piemēru operētājsistēmā OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Lai palaistu piemēru ar tīru būvējumu:

```
./example.sh fizzbuzz OBSD clean
```

## Vienībtesti

Lai palaistu vienībtestus:

```
./runtests.sh
```

Lai palaistu vienībtestus bez būvēšanas (tikai testēšana):

```
./runtests.sh nobuild
```

## Būvēšana

Lai būvētu no pirmkoda operētājsistēmā Linux:

```
make clean
ISO="en" make
```

Operētājsistēmā OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Lai būvētu servera spraudni operētājsistēmā Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Lai būvētu servera spraudni operētājsistēmā OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Sveika, pasaule

Kad fails ir pārsūtīts uz jūsu datoru, varat to izpakot
un palaist xo ar šādu komandu:

```
xo
```

Lai palaistu XOScript programmu, saglabājiet to failā, pievienojot sufiksu -xo
(nav obligāti). Turklāt aiz XOScript komandas ierakstiet
savas programmas faila nosaukumu:

```
xo myprogram.xo
```

Kad palaižat XOScript komandu un kā parametru norādāt savu programmas
failu, xo nolasīs un izpildīs jūsu programmas failu.

{{note}}
Programmu var palaist arī, ievelkot to uz xo piktogrammas.
{{/note}}

{{warning}}
Dažās sistēmās jums iepriekš jāatļauj xo ielādēt dinamiskās
bibliotēkas.
{{/warning}}

Tradīcija nosaka, ka pirmajai programmai jebkurā jaunā programmēšanas
valodā jābūt sava veida sveicienam pasaulei. XOScript valodā šāda
**Hello world** programma izskatās šādi:

@test598

Kad šis teksts ir saglabāts failā, piemēram, hello.xo, to var izpildīt
šādi: .

xo hello.xo

Hello world


Programmas izvadi varat redzēt iepriekš parādītajā melnajā logā.
Visā šajā rokasgrāmatā izvades parādīšanai tiks izmantots
tas pats attēlojums.

{{note}}
Izvade tiek rakstīts ar lielo burtu I.
Parasti objekti sākas ar lielo burtu,
ja vien tas nedarbojas kā instance (tam nav savu
metožu, tikai dati). Tas atspoguļo klases un instances
konvencijas citās programmēšanas valodās.
{{/note}}


## Sintakse 

XOScript ir *tīri* *objektorientēta* programmēšanas valoda. Tas nozīmē,
ka xoscript visu uztver kā objektu, tāpēc citu
*datu tipu* nav. XOScript rakstītā programmā būtībā ir trīs pamata
ikdienas darbības: *piešķiršana*, *ziņojumu sūtīšana*
un *atbildēšana*. Ziņojumu apmaiņa starp objektiem ir XOScript programmas
galvenā daļa. Šīs trīs atsevišķās ikdienas darbības ir ilustrētas
tālāk:


Darbība         | Piemērs
--------------- | --------
piešķiršana     |  \>\> x := 1. 
unārie ziņojumi | x pāra?.
binārs ziņojums | 1 + 2.
atslēgvārdu ziņojums | x no: 0 garums: 10.
atbilde         | <- answer.  


Šī nodaļa sniegs jums vispārēju priekšstatu par valodu XOScript
un apraksta tās pamatprincipus. XOScript ir maza valoda, kas
balstīta uz trim darbībām (skatiet ilustrāciju), kuras pārtop
aptuveni sešos gramatikas noteikumos. Tas ir viss, kas nepieciešams, lai apgūtu
valodu.

Neuztraucieties, ja ne viss jums uzreiz ir skaidrs: visi būvelementi
tiks aplūkoti nākamajā nodaļā (3), un pamatnoteikumi tiks
atkārtoti. Tomēr šī nodaļa galvenokārt kalpo kā vispārējs
ievads valodā. Pamatprincipi tiks īsi
izskaidroti un ilustrēti ar vairākiem atbilstošiem piemēriem. Visas trūkstošās
detaļas tiks izklāstītas vēlāk.

Komentāri XOScript valodā sākas ar simbolu \#. Tātad šī rinda
tiks ignorēta:

```
# šis ir tikai komentārs
```

## Mainīgie

Lai piešķirtu
mainīgo, izmanto mainīgā deklarēšanas simbolu: >>. Mainīgā nosaukumā
var būt visas zīmes, izņemot: <-, :=, atstarpes,
punktus, komatus, kolus, pēdiņas [' '] un iekavas ().
Turklāt mainīgais nevar aizņemt vairākas rindas. Lūdzu, ņemiet vērā,
ka mainīgais nevar sākties ar ciparu vai mīnusa zīmi.

Šie ir derīgu mainīgo piemēri:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dolārs'].
>> +plus := Patiess.
>> lietotāja-slepenvārds := ['Pst!'].
```

Nederīgi mainīgie ir, piemēram:


```
>> -123 := ['negatīvs skaitlis'].
>> password of lietotāja := ['Slepeni'].
>> password.of:lietotāja := ['Slepeni'].
>> ,x := 10.
```

{{note}}
Teksta literālī jums nav jāatsoļo neviena rakstzīme
(ieskaitot vienpēdiņas, dubultpēdiņas un virknes
robežas), ja vien tas nerada
neviennozīmību leksiskajam analizatoram.
{{/note}}

Kad mainīgais ir deklarēts, to var brīvi izmantot. Tas nozīmē,
ka deklarēšanas simbols jāizmanto tikai pirmo reizi,
kad izmantojat mainīgo (deklarācijā).

Precīzāk sakot, jūs nevarat vienkārši sākt piešķirt vērtību
savam mainīgajam *(x := 2)*, jo vispirms mainīgais ir jādeklarē *(\>\>
x := 2)*. Tomēr, kad mainīgais ir deklarēts, jūs drīkstat mainīt tā vērtību,
neizmantojot deklarēšanas simbolu*(\>\> x := 2. x := 3.)*.

Ņemiet vērā, ka deklarēšanas brīdī mainīgajam obligāti jāpiešķir vērtība.
Pretēji citām programmēšanas valodām jūs nedrīkstat
deklarēt mainīgo bez vērtības. Ir būtiski katru mainīgo tieši
piesaistīt sākotnējai vērtībai. Tomēr droši varat inicializēt
mainīgo ar objektu **Nekas**. Šādā gadījumā mainīgo var
uzskatīt par tukšu *(\>\> x := Nekas.)*. Īsumā, deklarēt
mainīgo bez sākotnējās vērtības nav atļauts. Tātad

```
>> x.
```

ir nederīgs un izraisīs kļūdas ziņojumu.

{{note}}
xoscript izmanto mainīgo dinamisko redzamības apgabalu;
sīkāku informāciju skatiet nodaļā Funkcijas.
{{/note}}


## Literāļi

XOScript visu uztver kā objektu, t. i., visus skaitļus, tekstus
un koda fragmentus. Skaitļi, piemēram, 1, 2, 100, -999 un 1,234, ir
Skaitlis objekti. Visi teksti starp vienpēdiņām ir Teksts
objekti. Visi koda fragmenti, kas sagrupēti starp figūriekavām {...}, ir
Funkcija objekti.

Literālis       | Saknes objekts | Piemērs
--------------- | ------------ | ----------
skaitļi         | Skaitlis     | 1,2,3... 
teksti          | Teksts       | \['hello'\]
funkcija        | Funkcija     | { 1 + 2. }.
                
     
Tādi objekti kā skaitļi un teksti vienmēr cēlušies no saknes
objekta. Piemēram, visi skaitļi ir atvasināti no objekta **Skaitlis**. Visi
teksti ir atvasināti no **Teksts** un visi koda fragmenti no **Funkcija**. Savukārt
visi šie objekti cēlušies no **Objekts**, kas faktiski ir visu objektu
saknes objekts.


## Ziņojumi

Programmēšana XOScript valodā būtībā nozīmē
ziņojumu sūtīšanu objektiem. Vispārējais pieraksts ziņojuma sūtīšanai
objektam ir šāds:

```
<object> <message>
```

Lai noskaidrotu, vai, piemēram, skaitlis **2** ir pāra skaitlis,
objektam **2** tiek nosūtīts ziņojums **pāra?**:

```
2 pāra?
```

Atbilde būs **Patiess** (atkal objekts). Nezināmus ziņojumus objekti
parasti ignorē, tāpēc kļūda neradīsies. Daži objekti (piemēram,
skaitļi vai teksti) uz nezināmu ziņojumu reaģē iepriekš noteiktā veidā
(vairāk par to vēlāk).

Objekts var saņemt trīs veidu ziņojumus. 

Veids           | Argumentu skaits
--------------- | -------------------
Unārs           | 0      
Binārs          | 1     
Atslēgvārdu     | 1+    


Pirmkārt, ir **unārie
ziņojumi** (skatiet piemēru iepriekš), kuriem nav argumentu. Otrkārt,
ir **atslēgvārdu ziņojumi**, kuriem ir viens vai vairāki argumenti,
piemēram:

```
>> x := Skaitlis starp: 1 un: 10.
```

Šajā gadījumā ziņojums **starp:un:** tiek nosūtīts objektam **Skaitlis**, kas
ir visu skaitļu saknes objekts. Rezultāts būs nejaušs skaitlis
no 1 līdz 10. Visbeidzot, ir **binārie ziņojumi**, kuriem ir
tikai viena rakstzīme un viens arguments:

```
2 + 3
```

Tas izskatās pēc matemātiskas summas, bet patiesībā tas ir vienkārši vēl viens ziņojums.
Ziņojums **+** tiek nosūtīts objektam **2** ar argumentu **3**, un tas atgriezīs
atbildi **5**. Bināros ziņojumus drīkst rakstīt bez kola.

Bināros ziņojumus var savirknēt:

```
>> x := 3 + 2 - 1.
```

Šajā fragmentā **+ 2** vispirms tiek nosūtīts objektam **Skaitlis** **3**, kas
dod objektu Skaitlis **5**, pēc tam šim skaitlim tiek nosūtīts **-1**.
Vērīgi lasītāji pamatoti pamanīs neatbilstību, ko
šis protokols uzrāda attiecībā pret ierasto matemātisko operatoru
secību. XOScript ignorē matemātisko secību par labu
savas ziņojumu sistēmas konsekvencei. Tā rezultātā summa:

```
2 + 3 * 5 = 25
```

nevis 17.

Tā ir paredzēts. Secību var mainīt ar iekavām:

```
2 + (3 * 5) = 17
```

Lielākā daļa objektu, atbildot uz kādu ziņojumu, kā rezultātu atgriež paši sevi.
Tas ir noderīgi, jo mudina turpināt dialogu ar šo
objektu, nosūtot tam nākamo ziņojumu:

```
Izvade rakstīt:
[' sveiki '] apgriezt lielie-burti.
```

```
SVEIKI
```

Šeit objektam **Teksts** tiek nosūtīti divi ziņojumi: **apgriezt**, pēc tam
**lielie-burti**.

Nākamajā fragmentā komats ir nepieciešams, lai norādītu,
ka seko jauns ziņojums. Citādi XOScript apjuks.

```
Izvade rakstīt: ['Hello!'], jauna-rinda.
```

Vispirms zīmuļa simbolam tiek nosūtīts ziņojums **rakstīt:**, pēc tam
**jauna-rinda**. Bez komata XOScript domātu, ka vēlaties nosūtīt
**jauna-rinda** objektam **teksts** **Hello!**, kas būtu bezjēdzīgs pasākums.

Ziņojumu apstrādes secība ir šāda: no kreisās uz labo;
sāk ar ziņojumiem iekavās, pēc tam unārie ziņojumi. Tālāk
binārie ziņojumi un beigās atslēgvārdu ziņojumi. Skatiet piemēru
tālāk:

```
Izvade rakstīt: 0.5 noapaļot + (2 - 1), jauna-rinda.
```

XOScript vienmēr lasa no kreisās uz labo: vispirms ziņojums **rakstīt:**
tiek nosūtīts objektam Izvade, un tam seko ziņojums **jauna-rinda**. Arī pašā
argumentā XOScript lasa no kreisās uz labo, tātad vispirms **0.5 noapaļot**,
pēc tam **+**.

{{note}}
Ziņojums jauna-rinda pievieno tekstam jaunas rindas rakstzīmi.
Angļu nosaukums stop ir iedvesmots no telegrāfa sistēmām.
Telegrāfa ziņojumos 
teikuma beigu atzīmēšanai bieži izmantoja vārdu STOP
(jo pieturzīmes bija neuzticamas vai dārgas).
{{/note}}

Turklāt **noapaļot** ir prioritāte pār **+**, jo tas ir
**unārs ziņojums**. Iekavu dēļ vispirms tiek aprēķināts **2 - 1**,
pēc tam **1** tiek pieskaitīts **0.5 noapaļot** rezultātam (1).

Viss process dos rezultātu **2**, kas ir arī uzrakstītā
atbilde. Pēc komata seko ziņojums jauna-rinda, kas pārvieto kursoru
uz jaunu rindu. Protams, labākais veids, kā pilnībā izprast XOScript programmu
izpildes secību, ir prakse.

Ir vērts atzīmēt, ka XOScript valodā, pretēji daudzām citām programmēšanas
valodām, atstarpes ir būtiska sintakses daļa. Jo īpaši
binārajos ziņojumos atstarpes var radīt zināmu
apjukumu. Pēc binārā ziņojuma vienmēr lietojiet atstarpi. Skaitli nevar
tieši pievienot ziņojumam, piemēram: 

```
3 + 2
```

atšķiras no 

```
3 +2
```

Pirmais piemērs (**3 + 2**) nosūta
ziņojumu **+** skaitlim **3** ar argumentu skaitli **2**.
Rezultāts šajā gadījumā būs **5**. Otrajā piemērā (**3 +2**)
skaitlim **3** tiek nosūtīts unārais ziņojums **+2**. Atkarībā no
konteksta tas var dot pavisam citu rezultātu.

## Neeksistējošas metodes

Ziņojuma nosūtīšana objektam izsauc funkciju, kas ir
piesaistīta šim objektam ar šo ziņojuma nosaukumu. Ja nosūtāt ziņojumu,
kas netiek saprasts, saņēmējs objekts jūsu ziņojumu ignorēs
un tā vietā atgriezīs atsauci uz sevi turpmākai saziņai.
To sauc par iecietīgu ziņojumu nodošanu.

Piemērs:

```
Izvade rakstīt: Objekts blah, jauna-rinda.
```

Tas neizraisīs kļūdu. Tas vienkārši izdrukās tekstu **Objekts**.


## Vadības plūsma

XOScript valodā nav vajadzīgi atsevišķi gramatikas noteikumi *cikliem* un
*nosacījumiem*. If priekšraksts ir vienkārši ziņojums **patiess:** vai **aplams:**,
kas nosūtīts objektam **Patiess** vai objektam **Aplams**:

```
2 pāra? patiess: {
	Izvade rakstīt: ['Divi ir pāra skaitlis'], jauna-rinda.
}.
```
Iepriekšējā piemērā ziņojums **patiess:** tiek nosūtīts objektam **Patiess** (tā ir
atbilde uz jautājumu: vai 2 ir pāra skaitlis?). Kā arguments līdzi tiek nosūtīts
papildu koda fragments: objekts **Funkcija**. Šī funkcija uzraksta
uz ekrāna, ka 2 patiešām ir pāra skaitlis.

Arī *cikliem* nav vajadzīgi atsevišķi rakstības noteikumi. Lai
izpildītu koda fragmentu trīs reizes, vienkārši nosūtiet **\*** ar argumentu
**3** šim objektam **Funkcija**:

@test5

Šajā koda fragmentā **i** ir indekss. Tātad pirmajā reizē, kad Funkcija
tiek izpildīta, **i** ir 0, nākamajā izpildes reizē **i** = 1, un
tā tālāk.

Aplūkosim vēl vienu piemēru. Ja jāizdrukā pārrēķina tabula
no *kJ* (kilodžouliem) uz *kcal* (kilokalorijām) ar soli 100,
pareizais pieraksts ir šāds:

@test599

Šeit pašreizējās rindas numurs tiek nodots parametram
**:line**. Funkcijas sākumā tiek definēti funkcijas parametri.
Neizmantotie parametri paliek tukši (**Nekas**). Parametri
vienmēr tiek novietoti funkcijas sākumā, tieši aiz atverošās
figūriekavas, un pirms tiem ir kols.

Ziņojums **kamēr:** ir *cikla* un *nosacījuma* kombinācija.
Divas funkcijas var savienot, izmantojot ziņojumu **kamēr:**. Saņēmēja funkcija
turpinās darboties, līdz funkcija aiz kola dos negatīvu
rezultātu. Piemērs:

@test600

Iepriekš ilustrētajā koda fragmentā **x** tiek pieskaitīts **1**, kamēr
**x** ir mazāks par **5**. Kad tas vairs nav spēkā, otrā
funkcija atbildēs ar **Aplams**, un līdz ar to pirmās funkcijas izpilde
beigsies. Ņemiet vērā, ka **x** ir definēts ārpus
funkcijas un ir globāls mainīgais. Lai uzzinātu vairāk par redzamības apgabala noteikumiem,
skatiet nodaļu par funkcijām.

## Teksta interpolācija

*kJ/kcal* sarakstu varētu padarīt
pievilcīgāku. Vēlams, lai saraksts izskatītos šādi:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Ja vēlamo izvadi pārveidojat par veidni, tās pieraksts
varētu būt:

```
number1 kJ ➞ number2 kcal
```

Tas nozīmē, ka **number1** apzīmē kJ vērtību un **number2**
kcal vērtību. Tā XOScript valodā darbojas teksta interpolācija. XOScript
tam nav vajadzīgi atsevišķi gramatikas noteikumi. Vienkārši nosūtiet
tekstam vārdu, kas jāaizstāj, ar aizstājējtekstu
kā argumentu:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

Rezultāts:

```
100 kj ➞ 23.9 kcal
```

Šis aizstāšanas noteikums darbojas katram nedefinētam ziņojumam, ko saņem
objekts **teksts**. Katrs ziņojums, ko objekts **teksts**
neatpazīst, tiks interpretēts šādi: *aizstāt ziņojuma
tekstu ar tekstu, kas ir ziņojuma argumentā.* Programmu var
pielāgot šādi:


@test601


Lai izvairītos no neskaidrībām par to, kuru ziņojumu var vai nevar izmantot kā
aizstājamo, vislabāk ieviest veidnes marķieri, piemēram, &lt; &gt;,
tiem teksta fragmentiem veidnē, kas
jāaizstāj.

## Atgriežamās vērtības

Lai atbildētu uz ziņojumu, izmanto atgriešanas bultu
(*<-*). Nākamais piemērs ilustrē, kā izveidot uzdevumu
procentu aprēķināšanai:

@test602

Kad uzdevums ir definēts un piešķirts mainīgajam **percentage**,
tiek nosūtīts ziņojums **lietot:un:** ar argumentiem **100** un **7**.

Tas izpildīs uzdevumu, piemērojot to skaitļiem **100** un **7**, t. i., 7% no 100.
Ar atgriešanas bultu atbilde no uzdevuma tiek atgriezta
galvenajai programmai.

## Paplašināšana

Lai gan šis kods ir derīgs, tam ir trūkums,
jo jāatceras argumentu secība. Kāpēc gan neuzrakstīt
to šādi: *7 percent of: 100 *? Tas izskatītos daudz
*dabiskāk*. Lai tas būtu iespējams, mums jāpielāgo objekta **7**
vecākobjekts, t. i., objekts **Skaitlis**, lai tas saprastu
ziņojumu **percent of:**. To var panākt, nosūtot **kad:darīt:**
objektam Skaitlis, šādi:

@test603

Tā kā procentuālā vērtība šajā gadījumā ir pats skaitlis, mēs atsaucamies uz pats,
atslēgvārdu *pats*. Īsumā, simbols pats nozīmē: *nosūtīt šo
ziņojumu sev pašam*.

# Objekti

{{messages}}

Papildus esošo objektu pielāgošanai un paplašināšanai jūs varat arī paši izveidot
jaunus objektus, vienkārši nosūtot ziņojumu **jauns**. Pieņemsim, ka
vēlaties izveidot rēķina objektu, kas nodrošina numerācijas
secību; šādā gadījumā jums vispirms būs nepieciešams rēķina objekts.

Zinot, ka katrs objekts ir atvasināts no cita objekta, kas savukārt
galu galā cēlies no visu objektu saknes objekta ar nosaukumu Objekts,
ir jāizvēlas, uz kura no šiem citiem objektiem jūsu
jaunais objekts tiks balstīts. Jūsu jaunais objekts manto visas īpašības
objektam, uz kura tas ir balstīts, t. i., tam, kuram sākotnēji tika
nosūtīts ziņojums **jauns**.

Šajā piemērā priekšroka tiek dota diezgan neitrālam objektam, kuram nav pārāk
daudz mantotu īpašību. Tas padara izvēli vieglu, jo šādā gadījumā
jauno objektu var balstīt uz pašu saknes objektu, t. i.,
**Objekts**. Iecerētās rēķinu sistēmas pieraksts tad būs
šāds:

@test604

Pašreizējais rēķina numurs tiek glabāts objektā, tāpēc tā priekšā ir
novietots atslēgvārds **savs**. To sauc par *īpašību*;
sīkāka informācija sekos.

Daži uzņēmumi dod priekšroku tam, lai rēķinu numuros būtu iekļauts gads.
Šādā gadījumā varat izveidot jaunu rēķina objektu, kas balstīts uz
iepriekšējo rēķina objektu, bet kas tā lietotājam piedāvā iespēju
ievadīt noteiktu gadu:

@test605

Realizācija ziņojumam **skaitlis** nav jāraksta
atkārtoti, jo tā tiek mantota no iepriekš uzrakstītā **rēķina
objekta**; līdz ar to veco kodu var izmantot atkārtoti. XOScript nav tādu jēdzienu
kā klases un citi saistīti jēdzieni. Tas nozīmē, ka objekti var
mantot tikai no citiem objektiem; to sauc arī par *prototipisko
mantošanu*.

Tagad atgriezīsimies pie īpašībām. Objekta īpašībām var piekļūt tikai
*no objektu hierarhijas iekšienes*, tāpēc citi objekti šīs īpašības
nevar uztvert.

Pretēji citām programmēšanas valodām visas objektu īpašības ir
redzamas tikai objektam, kas īpašību ir izveidojis, un
atvasinātajiem objektiem. 

Bieži izmantots paņēmiens ir objekta izmantošana kā sava veida *projekts*,
kā tas ir, piemēram, iepriekš aplūkoto rēķinu gadījumā.
Vēl viens labs piemērs ir **Point**. Pieņemsim, ka jūs veidojat
datorprogrammu, kas veic aprēķinus, izmantojot punktus kartē. Jūs
varat izstrādāt objektu **Point** ar īpašībām
x koordināta un y koordināta, kas ārējai pasaulei būs pieejamas
ar ziņojumu palīdzību:

@test606

Ziņojums **=** salīdzina abus punktus, izmantojot ziņojumu **un:**.
Pirmā salīdzinājuma rezultāts ir **Patiess** vai **Aplams**. Tie ir loģiskie
objekti. Ja nosūtāt ziņojumu **un:** objektam Patiess un
argumenta objekts aiz kola arī ir **Patiess**, tad kā atbildi
atkal saņemsiet **Patiess**. Ja kāds no tiem ir **Aplams**, jūs
saņemsiet atbildi **Aplams**. Ņemiet vērā, ka viens punkts nevar nolasīt otra
punkta koordinātas. Ir nepieciešams nosūtīt ziņojumu otram punktam, lai pieprasītu
šos datus: **x-coordinate** un **y-coordinate**. Galu galā, kā jau
tika paskaidrots, īpašības var iegūt tikai no pašas
objektu saimes iekšienes. 

Ņemiet vērā, ka šeit punktu salīdzināšanai tiek izmantots ziņojums **=**.
Tāpat varēja izmantot citu ziņojumu, piemēram,
**is:** vai **equal:**, tomēr šajā gadījumā rakstzīmes **=** atkārtota izmantošana šķita
piemērota.

## Mantošana

Iepriekš uzrakstītu kodu varat izmantot atkārtoti, lai izveidotu objektu
hierarhiju. Piemēram:

```
>> Dzīvnieks := Objekts jauns.
>> Suns := Dzīvnieks jauns.
>> Pūdelis := Suns jauns.
```

Šajā gadījumā **Dog** manto visu objekta **Animal** uzvedību un
īpašības, un savukārt objekts **Animal** manto visu uzvedību no
**Objekts**, visu objektu saknes objekta.


## Pārdefinēšana


Nākamajā piemērā tiek izveidots jauns saraksta veids:
**Combination**, kurā tiek nodrošināts, ka katrs elements ir unikāls.
Saraksta funkcijas tiek izmantotas atkārtoti, pateicoties mantošanai:

@test607

Ievērojiet, ka otrais **red** sarakstā netiek iekļauts.

Reizēm var būt nepieciešams pārdefinēt objekta uzvedību.
Piemēram, saskaitot skaitļus, ja jāņem vērā mērvienības.
Nākamajā piemērā tiek izveidots objekts **Size**.
Šis objekts atgriež skaitli, kas saskaitīšanas laikā ņem
vērā pieskaitāmā skaitļa mērvienību. Objekts **Skaitlis**
pārbauda, vai runa ir par *collām* vai *pēdām*. Programmas kods
varētu izskatīties šādi:

@test608

## Rekursija

Iepriekšējā piemērā tiek pārdefinēta plusa **zīme**. Ņemiet vērā,
ka galu galā pašai saskaitīšanai tomēr ir jānotiek, un tas faktiski
notiek nākamajā rindā:

```
>> atrisinājums := pats + (skaitlis x koeficients).
```

Kā tad XOScript saprot, ka šī plusa **zīme** attiecas uz
sākotnējo saskaitīšanas loģiku?** Piemēram, cita interpretācija
varētu būt tāda, ka XOScript atkārtoti sūtīs to pašu ziņojumu tam pašam
objektam, kas savukārt novestu pie **bezgalīga cikla**. Skaidrs,
ka tas nav nodoms. Tiklīdz jūs nosūtāt objektam ziņojumu,
kas izpildītu tieši to pašu kodu, XOScript sapratīs,
ka šajā gadījumā ir domāts pamatā esošais, pārdefinētais ziņojums. Tādējādi jūsu
programma automātiski tiks pasargāta no šāda veida bezgalīgiem
cikliem. Tomēr, ja jūsu mērķis patiešām ir izpildīt to pašu funkciju no
pašreizējās funkcijas, vispirms būs jānosūta ziņojums
**rekursīvs**. Šādā gadījumā rezultāts būs bezgalīgs
cikls. Tomēr rekursīviem uzdevumiem ir noderīgi pielietojumi,
piemēram, pieņemsim, ka vēlaties aprēķināt dotā skaitļa faktoriālu.
Šādā gadījumā vienkārši pievienojiet objektam Skaitlis ziņojumu **factorial**:

@test609

Tas prasa rekursiju. Faktiski uzdevums, kas ir saistīts ar
ziņojumu **factorial**, ir jāizpilda atkārtoti šīs pašas funkcijas iekšienē.
Tātad faktoriāla funkcija ir jāizsauc no pašas faktoriāla
funkcijas. Parasti XOScript šādu rīcību novērš,
jo pastāv risks nonākt bezgalīgā ciklā. Šī iemesla dēļ
ir būtiski pirms ziņojuma likt vārdu **rekursīvs**. Tas
tiek darīts, lai XOScript zinātu, ka jūsu
nodoms ir izpildīt to pašu uzdevumu un ka jūs neesat kļūdījies.

## Klasēm līdzīgi objekti

Lai gan xoscript nepiedāvā klases, klasēm līdzīgas uzvedības
atdarināšana ir triviāla. Vienkārši pārdefinējiet ziņojumu jauns.

```
>> Dzīvnieks := Objekts jauns.
Dzīvnieks kad: ['jauns'] darīt: {
	<- pats jauns inicializēt.
}.

Dzīvnieks kad: ['inicializēt'] darīt: {
	savs skaņa := ['?'].
	savs kājas  := 4.
}.
```

Iepriekš redzamajā koda fragmentā mēs izveidojam objektu ar nosaukumu Animal.
Šis objekts kalpo kā *projekts* visu veidu dzīvniekiem,
piemēram, suņiem un kaķiem. Vecākobjekts Animal ir rakstīts
ar lielo burtu A, lai norādītu, ka tas ir klasei līdzīgs objekts.
Tālāk mēs pārdefinējam ziņojumu jauns, uzrakstot savu jauns metodi.
Šajā gadījumā tā nosūta ziņojumu jauns objektam pats, kam seko ziņojums
init. Tā kā xoscript pēc noklusējuma bloķē rekursiju, tas neizraisīs
bezgalīgu ciklu. Tā vietā ziņojums jauns tiks nosūtīts vecākobjektam
(Objekts), kā rezultātā tiek iegūta jauna Animal instance. Tātad mēs izveidojam
jaunu objektu, kas balstīts uz to pašu objektu, kuram izveidojām savu jauns metodi.
Tas ir pilnīgi derīgi. Tagad mēs nosūtām arī ziņojumu init, kas nodrošina,
ka objektam Animal ir noklusējuma vērtības tā īpašībām. Pēc noklusējuma
dzīvniekam ir 4 kājas un skaņa nav zināma (tāpēc jautājuma zīme).
Lai izveidotu jaunu mūsu Animal instanci, mēs varētu vienkārši rakstīt:

```
>> a := Dzīvnieks jauns.
```

Tagad mēs iegūstam jaunu Animal instanci ar 4 kājām, nezināmu skaņu un
init metodi. Tāpat kā citās OOP valodās, mēs varam arī
paplašināt savu Animal:

```
>> Suns := Dzīvnieks jauns.
Suns kad: ['inicializēt'] darīt: {
	pats inicializēt.
	savs skaņa := ['rej'].
}.
```

To var viegli pārbaudīt, pievienojot metodi teksts:

```
Dzīvnieks kad: ['teksts'] darīt: {
	<- savs kājas teksts + savs skaņa.
}.
```

Saliksim visu kopā:

@test13


Objekta izveide noteiktā sākotnējā stāvoklī ir
bieži sastopama problēma. Pieņemsim, ka jāizveido objekts **Rectangle**,
lai aprēķinātu perimetru un laukumu. Iespējamais pieraksts būtu:


```
>> Taisnstūris := Objekts jauns.

Taisnstūris kad: ['laukums'] darīt: {
	<- savs garums * savs platums.
}.
```

Acīmredzot garuma un platuma iestatīšana ir priekšnosacījums. Šim
nolūkam var pievienot ziņojumus **garums:** un **width:**:


```
Taisnstūris kad: ['length:'] darīt: { :garums
	savs garums := garums.
}.

Taisnstūris kad: ['width:'] darīt: { :platums
	savs platums := platums.
}.

```

Šo taisnstūri pēc tam var izmantot šādi:


```
>> taisnstūris := Taisnstūris jauns length: 2, width: 3.
Izvade rakstīt: taisnstūris laukums.
```

Tomēr, ja garuma un platuma sākotnējā iestatīšana tiek aizmirsta,
radīsies kļūdas ziņojums:

```
>> taisnstūris := Taisnstūris jauns.
Izvade rakstīt: taisnstūris laukums.
```

izraisīs šādu kļūdu:

```
Atslēga nav atrasta:garums
```

Lai to novērstu, vēlams, lai taisnstūrim
vienmēr būtu sākotnējais garums un platums, piemēram, 0. Tātad šajā
gadījumā ir nepieciešams **pārdefinēt** ziņojumu **jauns**.

@test610

Ja pārdefinējam ziņojumu jauns, mēs būtībā atdarinām **klasi**.

XOScript pasaule ir pilna ar dažādiem objektiem, kas
jūsu programmai ir pieejami jau no paša sākuma. Nākamajās nodaļās
tiks aplūkoti visi šie pamatobjekti.

## Momentuzņēmumi

Objektu (kopā ar tā pašreizējo stāvokli) var saglabāt diskā ar:

```
mansobjekts save-as: ['saved.bin'].
```

Lai atkārtoti ielādētu objektu no diska:

```
>> mansobjekts := Objekts load-from: ['saved.bin'].
```

Momentuzņēmumus var izmantot, lai saglabātu noteiktu stāvokli vai uzlabotu veiktspēju.
Momentuzņēmuma ielāde ļauj izvairīties no leksiskās analīzes, parsēšanas un lietotnes iestatīšanas.
Turklāt nākotnē ar momentuzņēmumiem var tikt ieviestas papildu veiktspējas
priekšrocības, piemēram, noteiktu šablonu optimizācija vai karsto ceļu
noteikšana un optimizācija.

{{warning}}
Momentuzņēmumi ir eksperimentāla iespēja, neizmantojiet to produkcijā.
Lai aktivizētu eksperimentālās iespējas, kompilējiet ar -D EXPERIMENTS.
{{/warning}}


@test712

# Objekts Nekas

{{messages}}

Objekts Nekas
attēlo tukšumu jeb, vēl precīzāk, informācijas trūkumu.
Reizēm jūs saņemsiet šo objektu kā atbildi uz ziņojumu, ja
rezultāts ir **nekas**. Būtiskākais jautājums,
ko varat uzdot objektam **Nekas**, ir: **Nekas?**.
Atbilde vienmēr būs **Patiess**.

```
Izvade rakstīt: Nekas Nekas?.
```

rezultāts:

```
Patiess
```

Jebkurš objekts, kas nav **Nekas**, atbildēs ar **Aplams**.
Iepriekš redzamais koda fragments var šķist mazliet filozofisks, tomēr objektam **Nekas**
noteikti ir ārkārtīgi praktiski pielietojumi. Piemēram, jūs
saņemsiet objektu Nekas kā atbildi, ja pieprasīsiet
saraksta elementu, kas neeksistē. Objektu Nekas varat izmantot arī tad,
ja vēlaties deklarēt mainīgo, bet vēl nevēlaties norādīt vērtību.
Tā vietā jūs vienkārši **piešķirat** īpašo vērtību **Nekas**.
XOScript valodā nav atļauts deklarēt mainīgo bez vērtības, piemēram:


```
>> vērtība.
```

Tā vietā jums jāraksta šādi:

```
>> vērtība := Nekas.
```

@api_None_base

# Loģiskās vērtības

{{messages}}

Pretēji vairumam populāro programmēšanas valodu šīs rakstīšanas brīdī
XOScript nodrošina tikai vienu vienīgu objektu Patiess un vienu vienīgu objektu Aplams.
Precizējot: katru reizi, kad rakstāt **Patiess**, tas nenozīmē, ka
ir izveidots jauns objekts. Tā vietā jūs vienmēr izmantojat atsauci. Tas
nozīmē, ka, rakstot šādi:

\>\> x := Patiess.

**x** atsaucas uz objektu **Patiess**. Arī nosacījumu kods un cikli
pārbauda šo atsauci. XOScript valodā **Patiess** un **Aplams** nozīme
nav fiksēta. Faktiski XOScript programma tiek krietni sajaukta ar
šādu priekšrakstu:

Patiess := Aplams.

Šādu darbību rezultāts nav definēts, tomēr tā joprojām ir derīga
darbība un tāpēc formāli atļauta. Turklāt pastāv objekts Loģiskais,
kas ir gan **Patiess**, gan **Aplams** saknes objekts, jo abi
ir atvasināti no šī saknes objekta. Tomēr pašam objektam Loģiskais
nav nekāda praktiska pielietojuma.

## Slazdi

Esiet uzmanīgi, lietojot **un:** un **vai:**

```
Izvade rakstīt: (Aplams or: Patiess or: Patiess), jauna-rinda.
Izvade rakstīt: (Aplams vai: Patiess, vai: Patiess), jauna-rinda.
```

Dod

```
Aplams
Patiess
```
jo ziņojums **vai:** pieņem tikai 1 argumentu. Pirmais ziņojums
nosūta **vai:vai:** objektam Aplams, bet tāda ziņojuma nav, tāpēc objekts ignorē
ziņojumu un atgriež pats sevi (Aplams). Savukārt otrā rinda
nosūta **vai:**, kam seko vēl viens **vai:** (izmantojot ķēdes simbolu, t. i., komatu: ,).


@api_Boolean_base

# Skaitļi

{{messages}}

Katru reizi, kad rakstāt skaitli, piemēram, 9, -10 vai 3,12, XOScript
aizkulisēs pārveido šos skaitļus par objektu **Skaitlis**. Jūs
varat sūtīt ziņojumus šim objektam Skaitlis, vai arī varat piešķirt skaitli
mainīgajam un ziņojumus sūtīt pēc tam:

```
10 pāra?

>> desmitnieks := 10.
desmitnieks pāra?

```

Abi pieraksti ir derīgi. Objekts Skaitlis atbild uz šādiem
ziņojumiem...

Lielākā daļa šo ziņojumu ir pašsaprotami un ļauj izpildīt
matemātiskas darbības vai salīdzinājumus.

{{note}}
Ņemiet vērā, ka ASCII ekvivalentu vietā varat lietot ≤ ≥ ≠ × un ÷.
Tā ir gaumes lieta.
{{/note}}

Atšķirība starp binārajiem matemātiskajiem ziņojumiem (+) un
to atslēgvārdu variantiem (pieskaitīt:) ir tāda, ka pirmie atgriež
jaunu skaitli, kas ir darbības rezultāts, savukārt otrajos
tiek mainīts pats objekts. Tas ir ilustrēts nākamajā
piemērā:

@test597

Iepriekš redzamajā piemērā b = 4 un a = 3. Ar **pieskaitīt: 2** a vērtība
tiek palielināta par 2, savukārt **+ 3** izveido jaunu skaitli, kas
ir vienāds ar a + 3. Tas pats attiecas uz citām matemātiskām darbībām, piemēram,
reizināšanu. Izmantojot reizināšanas simbolu, jūs saņemsiet
jaunu objektu kā atbildi. Ja izmantojat ziņojumu **reizināt-ar:**,
jūs reizināt pašu skaitli.

Ar ziņojumu **starp:un:**, piemēram, **Skaitlis
starp: X un: Y**, jūs iegūsiet skaitli starp X un Y. Šādā
veidā var ģenerēt jebkuru nejaušu skaitli:

```
>> a := Skaitlis starp: 1 un: 10.
Izvade rakstīt: a, jauna-rinda.
```

Sākot ar versiju 1.4, xoscript iebūvētais nejaušo skaitļu ģenerators ir
kriptogrāfiski drošs, cik mums zināms.

Skaitlim var pievienot **apzīmējumu**, piemēram, **6
āboli**. Katrs ziņojums, ko skaitlis neatpazīst,
tiks uzskatīts par apzīmējumu. Skaitļa apzīmējumu var iegūt
ar ziņojumu apzīmējums:

Apzīmējums būtībā ir objekts Teksts, kas tiek glabāts kopā ar objektu
Skaitlis. Apzīmējums tiek izdrukāts arī aiz skaitļa,
izmantojot **rakstīt:**. Apzīmējumus varētu izmantot, piemēram, lai saskaitītu summas
dažādās valūtās. Saskaitot summas, varat pieprasīt
apzīmējumus. Nākamais programmas piemērs ilustrē šo
principu, izmantojot vēsturisku valūtas kalkulatoru (jo maiņas
kurss saglabājas samērā stabils!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Teksti

{{messages}}

Katru reizi, kad teksts tiek ievietots starp **kvadrātiekavām un pēdiņām** ['...'],
XOScript jums izveido jaunu teksta objektu. Tomēr pārliecinieties,
ka izmantojat pareizās pēdiņas. Pēdiņa teksta
sākumā atšķiras no pēdiņas beigās (tas ļauj
izmantot vienpēdiņu, to neatsoļojot).

## UTF8

Teksti xoscript valodā parasti satur utf8 kodētu tekstu. Lai gan
tehniski ir iespējams, ka tekstā ir binārs vai ne-utf8 saturs,
šim nolūkam ieteicams izmantot blob objektus. Blob objektus
nodrošina servera spraudnis (skatiet nodaļu ffi).
Parasti blob/ffi tiek nodrošināti
atsevišķi katram spraudnim/platformai, jo tie ir saistīti ar platformu
un arhitektūru (ffi/blobs). Skriptu valodas kodols cenšas
palikt pēc iespējas neatkarīgs no platformas.

## Tipu pārveidošana

Jebkura objekta kopiju
ar citu tipu var izveidot, izmantojot šādus ziņojumus:

Ziņojums | Rezultāts
------- | ------
skaitlis | Pārveido par skaitli
teksts  | Pārveido par tekstu
loģiskais | Pārveido par loģisko vērtību
  
Ir spēkā šādi **noteikumi**:

ziņojums | Nekas     | Loģiskais          | Skaitlis              | Teksts    | Cits              
-------- | --------- | --------           | --------              | --------  | --------
loģiskais | Aplams   | n/a                | 0→Aplams citādi→Patiess | Patiess | Pārsvarā Patiess
skaitlis | 0         | Aplams→0 Patiess→1 | n/a                   | ['n']→n | Pārsvarā 1
teksts   | ['Nekas'] | ['Aplams']/['Patiess'] | ['n']             | n/a       | Atkarīgs

## Kopēšana

Vērtības XOScript valodā vienmēr tiek nodotas **pēc atsauces**. Citās valodās
tas ir atkarīgs no vērtības tipa, bet XOScript valodā ir tikai viens veids:
pēc atsauces. XOScript nekad neizveido vērtības kopiju. Lai nokopētu objektu,
jums jānosūta ziņojums **kopēt**. 

@test611

Šeit jūs varbūt gaidījāt, ka izvade būs Dolly, nevis
Donny. Tomēr tā nav, jo abi vārdi atsaucas uz to pašu
objektu. Strādājot ar ciklu, notiek kaut kas līdzīgs:

@test612

Faktiski XOScript **vienmēr** izmanto atsauces, tāpēc **:quantity**
iepriekš ilustrētajā ciklā arī norāda atsauci uz saraksta
elementu.

Lai nokopētu objektu, šī darbība jānorāda
**tieši**:

@test613

Nosūtot tekstam unāro ziņojumu **kopēt**, objekts
atgriež šī paša teksta objekta kopiju. Tādā pašā veidā var kopēt objektus Skaitlis,
loģiskos objektus, sarakstus un vārdnīcas.

Varat arī definēt savu kopēšanas realizāciju; tā pat ir
nepieciešamība, ja veidojat savus objektus. Noklusējuma
kopēšanas realizācija sarakstam izveido seklu kopiju, t. i., tā izveido
jaunu sarakstu ar tiem pašiem elementiem.

@test614

Šajā gadījumā 4 tiek pievienots tikai kopijai.
Tomēr, tā kā kopija ir sekla, objekti abos sarakstos
ir tie paši.

@test615

Tātad, ja kopijā katram vārdam pievienojam 2, tiek ietekmēts
arī sākotnējais saraksts.

Lai to novērstu, mums jāizveido **dziļā kopija**. Šādu kopēšanas darbību
sarakstam varētu izveidot šādi:

@test616

Ievērojiet arī ziņojumu rekursīvs; šis ziņojums ir jānosūta
pirms ziņojuma kopēt.

Ir būtiski paturēt prātā, ka, lai gan objekta kopija
bieži izskatās tāpat kā oriģināls, tā patiesībā
nekad nav tā pati. Saknes objekts definē ziņojumu **equal:**,
ko var izmantot objektu identitātes salīdzināšanai. Aplūkojiet
nākamo piemēru:

@test617

## Netiešā pārveidošana

XOScript izmanto **netiešo pārveidošanu**, lai pārveidotu objektus. Lai izdrukātu
sarakstu uz ekrāna, XOScript, piemēram, iekšēji nosūta sarakstam ziņojumu
*teksts*. Tas var izrādīties ļoti noderīgi, ja
vēlaties izdrukāt sarakstu kā ar komatiem atdalītu sarakstu.
Ziņojumu *teksts* var pārdefinēt: 

@test620

@api_String_base
@api_Format_base


## Servera teksti

Šīs objekta Teksts iespējas pievieno
servera spraudnis.

@api_String_server

# Funkcijas

{{messages}}

Kodu var sagrupēt starp { un }, un tad tas kļūst par funkciju.
xoscript valodā dažkārt lietojam arī terminu uzdevums vai vienkārši
koda bloks.

Funkciju var palaist, nosūtot ziņojumu *palaist*.


```
{ Izvade rakstīt: 123, jauna-rinda. } palaist.
```

Ja jūsu funkcija pieņem argumentus, izmantojiet **lietot:**.

```
{ :a Izvade rakstīt: a, jauna-rinda. } lietot: a.
```

Skatiet arī tālāk esošos piemērus.
Vienkāršās arhitektūras dēļ funkcijai var būt tikai
viens atgriešanās punkts. Lai izvairītos no liekas slodzes vai pārmērīgas nosacījumu
ligzdošanas, varat izmantot procedūru (tas ir tas pats, kas izmantot
reizināšanas zīmi ar argumentu 1):

```
{
  (a = 1) patiess: { x := 1. }, pārtraukt.
  (a = 2) patiess: { x := 2. }, pārtraukt.
} procedūra.
```

Šādi (a = 2) netiks novērtēts, ja a = 1.
Turklāt šādi jums nav vajadzīgi ligzdoti patiess ziņojumi.
Ikreiz, kad pamanāt, ka ligzdojat nosacījumus, atcerieties
ziņojumu procedūra. Tas var padarīt jūsu kodu
vieglāk lasāmu.


Šeit ir svarīgs slazds:

```
{
	Aplams aplams: {
		Izvade rakstīt: ['Beigt ciklu.'].
	}, pārtraukt.
	
	Izvade rakstīt: ['Nerādi mani.'].

} procedūra.

```

Šajā gadījumā tiks parādīts teksts 'Dont show me'.
Jo **pārtraukt** tiek nosūtīts objektam Aplams. Ja vēlaties izpildīt
pārtraukumu, tas jānosūta kā ziņojums objektam **Patiess**.
 

```
{
	Aplams ne patiess: {
		Izvade rakstīt: ['Beigt ciklu.'].
	}, pārtraukt.
	
	Izvade rakstīt: ['Nerādi mani.'].

} procedūra.

```

Darbosies, kā paredzēts.

## Izņēmumi

Izņēmumus var apstrādāt šādi:

```
{ Uzdevums 1 } tvert: { Uzdevums 2 }, palaist.
```

Kļūdu programmā var izraisīt arī apzināti un
tādējādi aktivizēt apstrādātāja bloku. To dara, nosūtot
ziņojumu **kļūda:** pašreizējam uzdevumam, kā parādīts nākamajā
ilustrācijā:

```
{
šis-uzdevums kļūda: ['Hopsā!'].
} tvert: { :kļūdīšanās
Izvade rakstīt: kļūdīšanās.
}, palaist.
```

## Vērtību ievadīšana

XOScript uzdevumiem nodrošina iespēju ievadīt vērtības. Aplūkojiet
tālāk redzamo uzdevumu:

```
>> sūtīšana := {
	Apkārtraksts kam: savs recipient.
}.
sūtīšana iestatīt: ['recipient']
vērtība: ['info@recipient.org'].
sūtīšana palaist.
```


Šī ilustrācija parāda iedomātu uzdevumu, kas nosūta jaunumu vēstuli
uz e-pasta adresi jeb **saņēmējam**. Šo saņēmēju var ievadīt
uzdevumā no ārpuses un pirms uzdevuma palaišanas, nosūtot uzdevumam
ziņojumu **iestatīt:vērtība:**. Tādējādi
**recipient** vērtība uzdevumā tiek iestatīta iepriekš. Šo vērtību var arī mainīt,
un pēc tam uzdevumu var palaist vēlreiz. Tā ir noderīga metode, izmantojot
uzdevumu objektus.

## Tukšas funkcijas

Tukši uzdevumi nav atļauti. Teorētiski tukšs uzdevums izskatītos
šādi: **{}**, tomēr XOScript to uztver kā valodas kļūdu. Ja
vēlaties deklarēt tukšu uzdevumu, varat izmantot objektu Nekas:

```
>> uzdevums := Nekas.
```

Lai gan tas nav īsts uzdevums, bet objekts Nekas, tam tomēr
var nosūtīt ziņojumu palaist:

```
>> atrisinājums := uzdevums palaist.
```

Faktiski tas ir tas pats, kas:

```
>> atrisinājums := Nekas palaist.
```

Tā kā objekts **Nekas** neatpazīst ziņojumu **palaist**, tas
kā atbildi atgriezīs pats sevi, un atbilde atkal būs **Nekas**.
Tātad tukšs uzdevums nav vajadzīgs. Pateicoties programmēšanas valodas XOScript
elegantajam dizainam, šim nolūkam varat vienkārši izmantot objektu
Nekas.

## Dinamiskais redzamības apgabals

Ja Funkcijai ir vajadzīgs mainīgais, bet tā to nevar atrast,
tā pārbaudīs tās Funkcijas mainīgos, kas to **izsauca**,
un turpinās pārbaudi augšup pa Funkciju ķēdi.
Šis meklēšanas process turpinās, līdz mainīgais ir atrasts.
Ja mainīgais joprojām nav atrasts, parādīsies kļūdas ziņojums. Šo mainīgā
meklēšanas metodi sauc par **dinamisko redzamības apgabalu**.

Lai ilustrētu šo principu:

@test618

@api_Code_base

# Saknes objekts

{{messages}}

Objekts ar nosaukumu **Objekts** ir visu XOScript objektu saknes objekts
un nodrošina valodas pamatiespējas. 

Visbiežāk sūtītais ziņojums
ir **kad:darīt:**, kas paplašina objekta funkcionalitāti. Šo
ziņojumu saņem saknes objekts, kas līdz ar to piesaista
norādīto uzdevumu ziņojumam un tādējādi paplašina atvasināto
objektu.

## Visu tverošās metodes

Parasti, ja nosūtāt ziņojumu, kas neatbilst nevienai
objekta metodei, tas tiek ignorēts. Tomēr varat norādīt
tā sauktās **maģiskās metodes** jeb **visu tverošās** metodes, kas tiks
izsauktas, ja objekts ziņojumu nesaprot.

Ir pieejamas 4 visu tverošās metodes. Katrs ziņojums atbilst
noteiktam argumentu skaitam.

Visu tverošais ziņojums | Argumentu skaits
-------------------- | -------------------
atbildēt:            | 0
atbildēt:un:         | 1
atbildēt:un:un:      | 2
atbildēt:un:un:un:   | 3


@test619

## Programmatiski ziņojumi

Tā vietā, lai ziņojumu nosūtītu objektam tieši, to var arī
nosūtīt ar mainīgā starpniecību. Lai to izdarītu, izmanto ziņojumu
**ziņojums:argumenti:**. 

@test396

@api_Object_base

# Saraksti

{{messages}}

XOScript pazīst divu veidu kolekcijas: *sarakstus* un *vārdnīcas*.
**Saraksti** ir objektu uzskaitījumi *noteiktā secībā*. Vārdnīcām
secības nav; tā vietā tās atgādina leģendu, kurā ir atslēga (jeb termins) un tai
atbilstošā vērtība. Saraksti ir salīdzināmi ar masīviem (PHP, Java, C)
un sarakstiem (Python). Vārdnīcas ir salīdzināmas ar asociatīvajiem masīviem (PHP) vai
vārdnīcām (Python) citās programmēšanas valodās. Lai izveidotu
jaunu Saraksts, rakstiet:

```
>> fibonacci := Saraksts jauns.
```

Šo tukšo sarakstu var piepildīt, izmantojot **pievienot-beigās:** :

```
fibonacci pievienot-beigās: 0.
fibonacci pievienot-beigās: 1.
fibonacci pievienot-beigās: 1.
fibonacci pievienot-beigās: 2.
fibonacci pievienot-beigās: 3.
fibonacci pievienot-beigās: 5.
fibonacci pievienot-beigās: 8.
fibonacci pievienot-beigās: 13.
```

Ja izvadām sarakstu uz ekrāna:

```
Izvade rakstīt: fibonacci, jauna-rinda.
```

Mēs redzēsim:

```
Saraksts ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

pievienot-beigās vietā elementu pievienošanai sarakstam varat izmantot arī ;:


```
>> fibonacci := Saraksts jauns ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

Semikoli (;) visi ir binārie ziņojumi, kas ievieto
vērtību sarakstā.

## Savirknēšana

Pieņemsim, ka jums ir šāds saraksts:

```
>> x := Saraksts jauns ; 1 ; 2 ; 3.
```

Ja vēlaties dzēst pirmo un pēdējo elementu, jūsu
ziņojums būtu:

```
x izņemt-pirmo izņemt-pēdējo.
```

Diemžēl iepriekšējais pieraksts nedarbosies pareizi.
Ziņojums **izņemt-pirmo** atgriež saraksta pirmo elementu, kas
savukārt kļūs par ziņojuma **izņemt-pēdējo** saņēmēju. Tātad
ziņojums **izņemt-pēdējo** netiek nosūtīts objektam **x**, bet gan objektam 1.
Iespējamais šīs problēmas risinājums būtu izveidot divus atsevišķus
teikumus, piemēram: 

```
x izņemt-pirmo.
x izņemt-pēdējo.
```

Tomēr tas ir diezgan nepraktiski, īpaši, ja jādzēš
vairāk nekā divi elementi. Tāpēc XOScript šādām situācijām piedāvā
alternatīvu ziņojumu struktūru. **Alternatīvajās**
ziņojumu struktūrās objektu atbildes tiek ignorētas,
un kā atbildi jūs atkal un atkal saņemat atpakaļ saņēmēja objektu.
**Alternatīvo** ziņojumu struktūru sāk, nosūtot objektam
ziņojumu **darīt**, un **alternatīvo** ziņojumu
struktūru var beigt, nosūtot ziņojumu **gatavs**. Ilustrētajā
piemērā to varētu piemērot šādi:

```
>> x := Saraksts jauns ; 1 ; 2 ; 3.
x darīt izņemt-pirmo izņemt-pēdējo gatavs.
```

@api_List_collections

# Vārdnīcas

{{messages}}

**Gan Saraksts, gan Vārdnīca ir kolekcijas. Tomēr atšķirībā no
saraksta vārdnīcai **nav** secības. Vēl viena atšķirība starp abām
ir tā, ka vārdnīca sastāv no objektu pāriem. Viens objekts darbojas kā ieraksts (jeb
atslēgvārds), lai meklētu otru objektu. Labs piemērs
sarakstam ir cenrādis, piemēram:


```
>> ēdienkarte := Vārdnīca jauns
	ielikt: ['£5'] pie: ['ābolu pīrāgs'],
	ielikt: ['£6'] pie: ['burkānu kūka'],
	ielikt: ['£3'] pie: ['fudge'].
```

Līdzīgi kā sarakstam, ziņojums ielikt:pie:
tiek izmantots, lai pievienotu objektu sarakstam. Atšķirība ir tāda, ka atšķirībā no
saraksta tiek sasaistīti divi objekti. Pirmais objekts, līdzīgi kā
sarakstā, ir objekts, ko jūs glabāsiet sarakstā. Otrais
objekts nav tā pozīcija kolekcijā, bet gan **ieraksts**,
kas ļauj iepriekšējo objektu vēlāk iegūt. Īsumā,
vārdnīca darbojas mazliet kā vārdnīca grāmatā: izmantojot atslēgvārdu,
var atrast nozīmi. Piemēram, lai no
iepriekš minētā saraksta iegūtu īrisa cenu:

```
>> price := ēdienkarte pie: ['fudge'].
```

Varat izmantot arī kodolīgo pierakstu:

```
>> price := ēdienkarte ? ['fudge'].
```

Ja ierakstos, ko izmantojat objektu glabāšanai, nav atstarpju
(un tie nesaduras ar citiem iepriekš definētiem ziņojumiem),
var izmantot arī nākamo pierakstu:

```
>> ēdienkarte := Vārdnīca jauns
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Nav šaubu, ka iepriekš redzamais pieraksts izklausās mazliet dabiskāk.
Lai pieprasītu īrisa
cenu, var izmantot šādu vienkāršotu pierakstu:

```
>> price := ēdienkarte fudge.
```

@api_Dict_collections

# Fails

{{messages}}

Objekts **Fails** nodrošina pamata piekļuvi failu sistēmai.
Ar šo objektu varat nolasīt veselus failus mainīgajā
uzreiz vai uzreiz ierakstīt mainīgos failos. Tiek atbalstīta arī
lasīšana pa rindām. Tās ir visbiežākās failu ievades/izvades darbības
skriptu valodā. Sarežģītākām failu darbībām nepieciešams
izmantot FFI ar servera spraudņa vai atsevišķa IO spraudņa palīdzību.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Datums/laiks

{{messages}}

Strukturētam laika un datuma attēlojumam XOScript izmanto
objektu **Brīdis**. Ja uz ekrāna tiek izdrukāts jauns objekts Brīdis,
tiek parādīts pašreizējais datums un laiks:

```
Izvade rakstīt: Brīdis jauns, jauna-rinda.
```

Rezultāts varētu būt aptuveni šāds:

```
2020-10-10 12:16:39
```

Atsevišķās laika sastāvdaļas arī ir viegli nolasīt. Tātad,
piemēram, ja jāzina tikai pašreizējais gads, brīdim var
nosūtīt ziņojumu **gads**, un atbilde būs
objekts Skaitlis, kas satur tikai gadu:

```
>> m := Brīdis jauns.
Izvade rakstīt: m gads, jauna-rinda.
```

@api_Moment_system

# Programma/standarta izvade

{{messages}}

Objekts Programma attēlo pašlaik darbojošos lietotni. Šis objekts
piedāvā funkcionalitāti sistēmas komandu izpildei, apakšprogrammu iekļaušanai,
argumentu nolasīšanai un daudz ko citu. Visas ar sistēmu saistītās funkcijas.

## Standarta izvade

Izvade ir standarta izvades objekts. Tam būtībā ir divas metodes:
**rakstīt:** un **jauna-rinda**. Ziņojums rakstīt: tiek izmantots, lai nosūtītu tekstu
uz stdout, bet ziņojums jauna-rinda izdrukā jaunas rindas rakstzīmi.
**jauna-rinda** vietā varat izmantot arī \\n.

Piemērs:

```
Izvade rakstīt: ['Hello World'], jauna-rinda.
```

rezultāts:

```
Hello World
```

## Moduļi/spraudņi

XOScript pasauli var paplašināt ar jauniem sistēmas objektiem,
instalējot moduļus. Jaunu sistēmas objektu XOScript pasaulei var pievienot,
ievietojot moduļa failu (parasti failu ar sufiksu .so)
mapē mods. 

Kad nosūtāt ziņojumu objektam, kas ir pieejams ar
spraudņa moduļa palīdzību, XOScript to automātiski ielādēs.

Spraudņus varat rakstīt arī paši. Spraudņi tiek rakstīti
programmēšanas valodā C. Spraudņa piemēru varat atrast pirmkoda
pakotnē mapē src/plugins/example.


## Refleksija

Ir dažādi veidi, kā izpētīt sistēmu
programmas izpildes laikā. XOScript ir pāris metodes, lai
noteiktu, kuri objekti ir pieejami un uz kuriem ziņojumiem šie objekti
atbild. Pirmkārt, katram objektam var pajautāt, kāds ir tā **tips**,
tomēr tipi XOScript valodā ir maināmi un tāpēc neuzticami.

Var arī pajautāt objektam Programma, vai
dotais objekts programmā jau ir pieejams:

```
Programma Rīks patiess: { ... }.
```

Ja objekta
nosaukums sastāv no viena simbola, neskaidrību novēršanai vislabāk izmantot
šādu pierakstu:

```
Programma atrast: ['X'], patiess: { ... }.
```

Papildus jautājumiem par objektiem objektam Programma tikpat labi var
jautāt arī par ziņojumiem. Piemēram, var pajautāt, vai
objekts **Skaitlis** zina ziņojumu **starp:un:**, kā
ilustrēts tālāk:

```
Programma Number: ['between:and:'], jauna-rinda.
```

@api_Program_system

# serveris

{{messages}}

xoscript spraudnis Serveris piedāvā funkcionalitāti
servera puses lietotņu izveidei. Lai ielādētu servera
spraudni, izmantojiet:

```
Server inicializēt.
```

Jūsu ērtībai ieteicams ielādēt arī
failus webtools.xo un template.xo.

```
Programma izmantot: ['webtools.xo'].
Programma izmantot: ['template.xo'].

```

## Servera iestatījumi

Varat iestatīt šādus servera iestatījumus:

```
	# noklusējuma vērtības ir dotas
	# tātad, ja neko neiestatāt, tiek
	# izmantotas šīs vērtības...

	Programma 
	iestatījums: ['max-postfields']
	vērtība: 40.

	Programma 
	iestatījums: ['max-contentlength']
	vērtība: 2000000. # 2MB

	Programma 
	iestatījums: ['max-time']
	vērtība: 5000. # 5sec

```

## Sveika, pasaule

Šeit ir ļoti vienkārša tīmekļa programma, ko varat izmantot ar
standarta CGI serveri, piemēram, Apache2, NGINX, OpenHTTPD vai jebkuru citu
labi zināmu serveri.

```
#!/bin/xo

Server inicializēt.
Programma izmantot: ['webtools.xo'].

>> tīmekļa-dok := Tīmekļa-dokuments jauns.

tīmekļa-dok izvadīt: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

Ja nevēlaties izmantot objektu Tīmekļa-dokuments, tas nekas, bet
tad HTTP galvenes jums jāraksta pašiem:

```
#!/bin/xo
Izvade rakstīt: ['Content-type: text/html; charset=utf-8 \n\n'], jauna-rinda.
Izvade rakstīt: ['sveika pasaule!'], jauna-rinda.
``` 

## Pieprasījums

Objektu HTTP-Pieprasījums var izmantot, lai iegūtu GET/POST/COOKIE un
UPLOAD datus:

```
>> pieprasījums  := HTTP-Pieprasījums jauns.
>> search   := pieprasījums get: ['search']. # ?search=books
>> password := pieprasījums post: ['password']. # no formas
>> atlasītie := pieprasījums get-saraksts: ['sel[]']. #?sel[]=1&sel[]=2
>> atlasītie := pieprasījums post-saraksts: ['sel[]'].
>> sīkdatne   := pieprasījums cookie: ['session-id'].
>> augšupielāde   := pieprasījums upload: ['file'].
>> pagaiduceļš := augšupielāde ? 1.
>> failaNosaukums := augšupielāde ? 0.
```

## Maksimālais POST apjoms/garums

Noklusējuma maksimālais POST lauku skaits ir 40, un noklusējuma maksimālais satura
garums ir 2MB. Lai katram skriptam to konfigurētu atšķirīgi:

```
Programma iestatījums: ['max-contentlength'] vērtība: 1. 
Programma iestatījums: ['max-postfields'] vērtība: 1. 
```

{{note}}
Ja satura garums pārsniedz maksimumu,
process tiek pārtraukts, jo vairs nevaram būt pārliecināti,
ka saturs ir drošs.
{{/note}}

Ierobežojums maxtime nosaka maksimālo laiku milisekundēs
stdin/POST datu nolasīšanai.

```
Programma iestatījums: ['max-time'] vērtība: 5000. # 5sec
```

Tas attiecas tikai uz POST datu ievades/izvades nolasīšanu un novērš
slowloris tipa uzbrukumus. Ja patiešām vēlaties ierobežot
jebkuras darbības izpildes laiku, izmantojiet Programma modinātājs:.

## Datubāze

Datubāzes objektu var izmantot vaicājumiem MariaDB/MySQL datubāzē.
Lai izveidotu savienojumu ar datubāzi, rakstiet:

```
>> db := Maria-DB jauns resursdators: ['localhost'],
	lietotājs: ['xo'],
	parole: ['pass123'],
	datubāzes-nosaukums: ['xobase'],
	savienot.

```

Lai ievietotu ierakstu, izmantojiet:

```
>> meklēšanas-parametri := db vaicājums: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametri: ( Saraksts jauns ; ['abc'] ; 12.35 ; 6 ). # parametrizēti vaicājumi

{  meklēšanas-parametri izpildīt. db apstiprināt. }
tvert: { :e db atcelt.  }, palaist.
```

Ņemiet vērā, ka xoscript strādā *tikai* ar transakcijām un nekad neveic automātisku apstiprināšanu.
Ja automātisko apstiprināšanu nevar atspējot, jūs saņemsiet savienojuma kļūdu.
Vaicājumos vienmēr izmantojiet parametru piesaisti; nekad nepievienojiet lietotāja ievadi tieši
SQL kodam.

Ievietoto id iegūstiet šādi:

```
Izvade rakstīt: ['IEVIETOTS: '] + meklēšanas-parametri insert-id, jauna-rinda. # ievietošanas id
```

Lai iegūtu ierakstus:

```
>> meklēšanas-parametri :=
db
	vaicājums: ['SELECT * FROM book order by id desc limit 2'], 
	iegūt: { :rindiņa 
		Izvade rakstīt: rindiņa id + [' '] + rindiņa description + [': '] + rindiņa price, jauna-rinda.
	}. # rindu iegūšana

```

## Sesijas

Datu saglabāšanai varat glabāt un iegūt datus no sesijas objekta.
Vispirms izveidojiet jaunu **Tīmekļa-dokuments**. Objekts Tīmekļa-dokuments apvieno
pieprasījumu, galvenes, HTML un sesiju. Tas ir tāpēc, ka, ikreiz apmeklējot
tīmekļa vietni ar pārlūkprogrammu, jūs redzat tikai HTML. Taču viss
Tīmekļa-dokuments sastāv arī no **galvenēm**. Piemēram,
lielākā daļa HTTP atbilžu ietver galveni, piemēram, Content-type:text/html, lai
paziņotu pārlūkprogrammai, ka sekojošie dati jāattēlo kā HTML
(nevis, piemēram, jālejupielādē kā fails). Sesijas ir veids, kā
glabāt lietotāja datus starp pieprasījumiem. Lai sekotu šiem datiem, mums
jāiestata sīkdatne, un arī šī sīkdatne tiek iestatīta ar galvenes palīdzību. Tāpēc
viss apvienojas objektā Tīmekļa-dokuments (jo tas ir pilns
dokuments, kas satur gan galvenes, gan HTML vai citus datus).


```
# Vispirms izveidojam jaunu Tīmekļa-dokuments instanci
>> lapa := Tīmekļa-dokuments jauns.

# Tagad sākam sesiju, tas ģenerēs galveni sīkdatnei un
# izveidos failu jūsu datu glabāšanai, saistītu ar šo sīkdatni
>> manaSesija := lapa sākt-sesiju.

# Tagad ar manaSesija varam rīkoties kā ar Vārdnīca
manaSesija userid: 123.
```

Lai iznīcinātu sesiju (izrakstoties):

```
lapa iznīcināt-sesiju.
```

## Galvenes

Tīmekļa-dokuments ļauj iestatīt arī citas labi zināmas galvenes.
Piemēram, ja vēlaties novirzīt lietotāju uz citu URL:

```
lapa doties-uz: ['/other.html'].
```

Aizkulisēs šī komanda arī ģenerē HTTP galveni, kas tiek nosūtīta
kopā ar pārējiem datiem vai HTML, lai liktu pārlūkprogrammai pāriet
uz norādīto mērķa adresi.

Lai pievienotu pielāgotu galveni:

```
lapa galvene: ( 
	HTTP-Galvene jauns
	atslēga: ['Content-Length']
	vērtība: 400
).
```

Lai parādītu 404 lapu:

```
lapa nav-atrasts: ['Hopla..'].
```


## Veidnes

Noklusējuma veidņu sistēma ir ļoti vienkārša. Jums nav jāapgūst
jauna veidņu sintakse. Turklāt veidņu dzinējs nodrošina patiesu nodalījumu
starp attēlojumu un biznesa loģiku.

Lai izveidotu veidni no faila:

```
>> tpl := lapa veidne: ['templates/ux.tpl'].
```

Veidņu sistēma izmanto marķierus. 
Ir trīs marķieru veidi: izgriešanas marķieri, ielīmēšanas marķieri un
vietu marķieri. Pamatideja ir patiešām vienkārša: jūs izgriežat
apgabalus, ko apzīmē izgriešanas marķieri, un varat tos ielīmēt
apgabalos, ko apzīmē ielīmēšanas marķieri. Vietu marķieros varat
ievietot tekstus.

Piemēram, izmantojot šo veidni, ieliksim
dārgakmeni rotaslietu kastītē un pievienosim cenas birku.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

To var izdarīt šādi:

```
>> gem := tpl izgriezt: ['gem'], kopēt.
gem price: 99.
tpl ielīmēt: gem pie: ['jewels'].
lapa izvadīt: tpl sakopt.
```

Pēdējā rinda vienkārši nosūta veidni kā tekstu klientam
kopā ar nepieciešamajām HTTP galvenēm.

Rezultāts:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Pārsūtīšana

Lai droši pasniegtu lietotāju augšupielādētos failus, varat paļauties uz pārsūtīšanu (passthru):

```
>> augšupielādētais := ['smile.gif'].
Server pārsūtīt: augšupielādētais prefikss: ['/uploads/images/'].
Programma beigas.
```

Tas pasniegs lietotāja augšupielādēto saturu ar atbilstošo
mime tipu. Tiek atbalstīti tikai baltajā sarakstā iekļautie mime tipi:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF un SVG.
SVG, ZIP un GZIP faili tiek nosūtīti kā lejupielāde, jo SVG
var saturēt skriptus, kas citādi darbotos jūsu domēnā.
Šī metode novērš TOCTOU uzbrukumus, ceļu šķērsošanu,
ļaunprātīga koda izpildi (injekciju), simbolisko saišu uzbrukumus,
DDoS uzbrukumus (faila ierobežojums = 50MB), noklausīšanās uzbrukumus un
dažādas citas drošības problēmas.


## JSON

Lai kodētu objektu kā JSON:

```
>> json := ( JSON jsonify: ( 
	Vārdnīca jauns ielikt: ( 
		Saraksts jauns ; 1 ; 2 ; 3
	) pie: ['abc']
)).
```

Lai dekodētu JSON par xoscript objektu:

```
>> vārdn := ((JSON objekts: json) abc ? 1).
```

JSON ar vairāk nekā 100 ligzdošanas līmeņiem tiek noraidīts kā nederīgs.

Lai tieši izvadītu Vārdnīca kā json ar pareizajām galvenēm:

```
lapa json: vārdn.
```


## Regulārās izteiksmes

Regulārās izteiksmes var izmantot, izveidojot šablonu.
Piemēram, lai atrastu hipersaišu href un target vērtības:

```
Šablons jauns: ['href="([^"]+)" target="([^"]+)"'].
```

Tagad piemērojiet šablonu pārbaudāmajam tekstam šādi:

```
paraugs atbilstība: temats darīt: { :m :x .... }
```

Pilns piemērs:

```
>> temats := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> paraugs := Šablons jauns: ['href="([^"]+)" target="([^"]+)"'].
>> rezultāts  := paraugs atbilstība: temats darīt: { :m :x
	Izvade rakstīt: m, jauna-rinda.
	Izvade rakstīt: x, jauna-rinda.
	<- ['XXX'].
}.
Izvade rakstīt: rezultāts, jauna-rinda.
```

## Tīklošana

Lai veiktu tīmekļa pieprasījumu, izmantojiet objektu Tīkls.
Objekts Tīkls vienmēr sūta POST pieprasījumu, ja vien kā datus nenosūtāt Nekas;
tad tas nosūtīs GET pieprasījumu.


```
Tīkls 
post: Nekas 
uz: ['https://redbeanphp.com'].
```

## Šifrēšana

Servera spraudnim ir XChaCha20 un Argon2 balstīta šifrēšana.

Piemērs:

```
>> šifrēts := Seifs šifrēt: ['hello'] atslēga: ['world'].
>> atšifrēts := Seifs atšifrēt: šifrēts atslēga: ['world'].
```

## Marķieri

Lai ģenerētu kriptogrāfiski drošu noteikta garuma marķieri:

```
>> manžet := Seifs marķieris: 40.
```

Tas ģenerēs 40 rakstzīmju marķieri.

## Formatēšana

Objekts Formāts ļauj formatēt datus, piemēram, papildināt ar atstarpēm vai
pievienot nulles. Tas izmanto printf sintaksi.

```
>> fmt := Formāts jauns: ['%06.0f'].
fmt lietot: 56. # dod 000056
```

Formātā var būt viena pārveidošana, un tai jāatbilst vērtībai,
citādi jūs saņemsiet kļūdu:

- `lietot:` ar tekstu: `%s`
- `lietot:` ar skaitli: `%f`, `%e`, `%g` vai `%a`
- `lietot-veselam:` ar skaitli: `%d`, `%i`, `%o`, `%u`, `%x` vai `%c`

Vērtības no pieprasījuma ir teksti. Lai kādu no tām formatētu kā skaitli,
vispirms to pārveidojiet:

```
fmt lietot: (pieprasījums get: ['amount']) skaitlis.
```

## Kodētāji

Ir pieejami vairāki kodētāji un dekodētāji.
URL kodētājs sagatavo URL izmantošanai HTML kā saiti:

```
['https://example.com?q='] + (Server url-kodēt: ['a=6&b=1 2']).
```

Lai droši ievietotu lietotāja ievadi savā HTML, neriskējot ar XSS
injekcijām, vienmēr izmantojiet:

```
Server html-kodēt: ['<harmless>'].
```

Ņemiet vērā, ka veidņu dzinējs vienmēr veic HTML kodēšanu,
ja rakstāt vietas marķierī. Tātad, ja izmantojat veidņu sistēmu,
jums tas nav jāizmanto.

## E-pasta sūtīšana

Lai nosūtītu e-pastu, izmantojiet bibliotēku mailtools.xo.

Piemērs:

```
Server inicializēt.
Programma izmantot: ['mailtools.xo'].

>> e-vēstule := HTML-E-pasts jauns.
>> img := e-vēstule pievienot-pielikumu: ( Fails jauns: ['myimage.png'] ).

e-vēstule
sūtītājs: ['xo@xoscript.com'] nosaukums: ['xo'],
kam: ( Saraksts jauns ; ['xo2@xoscript.com'] ),
temats: ['xoxo'],
vēstules-teksts: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), sūtīt.

```



## Saistīšana

Ar ziņojumu saistīt: varat savai programmai piesaistīt ārēju bibliotēku,
izmantojot libffi. Sīkāku informāciju skatiet nodaļā par ffi.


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

FFI tiek nodrošināts atsevišķi katrai platformai/spraudnim, jo tas
ir saistīts ar pamatā esošās sistēmas arhitektūru, ko
kodolam nav paredzēts darīt.
Servera spraudnis piedāvā atbilstošu ffi/blob realizāciju.
Pēc noklusējuma kodols savienojas ar mērķa platformu,
izmantojot stdin/stdout, ierobežotus failu ievades/izvades pakalpojumus un čaulu (Programma sistēma:).
Papildu integrāciju nodrošina ffi/blob ar lietotnēm
orientētu spraudņu, piemēram, servera spraudņa, palīdzību.

FFI nozīmē Foreign Function Interface (svešo funkciju saskarne). Tas ļauj izmantot funkcionalitāti, ko citi uzrakstījuši
citās programmēšanas valodās un kas tiek nodrošināta ar DLL, SO vai Dylib failiem. Tās var
būt visdažādākās funkcijas, un šādā veidā ir pieejams milzīgs funkcionalitātes klāsts.
Sāksim ar piemēru:

```
Server saistīt: (
 Saraksts jauns ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Saraksts jauns ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s atbrīvot.
```

Šī koda rezultātā komandrindā redzēsiet šo:
FFI has 3 letters.
Tagad jūs droši vien domājat: "Tas ir daudz koda kaut kam tik vienkāršam."
Proti, vai mēs to nevarētu atrisināt vienkārši ar komandu Gui show? Atbilde ir nepārprotams jā!
Taču tas ir domāts kā ilustratīvs piemērs.
FFI parasti izmanto sarežģītākiem uzdevumiem, bet no tiem nesanāk labi
piemēri, tāpēc izvēlējos kaut ko triviālu.

Metodes link argumenti:

- Arguments #1: DLL vai SO fails, ko vēlaties izmantot.
- Arguments #2: Funkcija šajā failā, ko vēlaties piesaistīt.
- Arguments #3: Saraksts ar funkcijas argumentu datu tipu nosaukumiem.
- Arguments #4: Funkcijas atgriežamā tipa nosaukums.
- Arguments #5: Tā objekta nosaukums, kuram vēlaties piesaistīt šo funkciju (ja tas neeksistē, tas tiks izveidots
automātiski).
- Arguments #6: Ziņojums, kuram šī funkcija jāpiesaista.

Iepriekš redzamajā piemērā mēs vēlamies piesaistīt funkciju printf no libc.so. Datu
tipu nosaukumus varat atrast tās programmatūras dokumentācijā, kurai piesaistāties. Pieejamie tipi ir:
void, pointer, float, double, int, uint, char, uchar, intX un uintX,
kur X var būt 8, 16, 32 vai 64.

Šie tipi norāda baitu skaitu, kas nepieciešams datu glabāšanai. printf gadījumā mēs to piesaistām
jaunam objektam ar nosaukumu Printf un ziņojumam template:number:. Pirms ārējās funkcijas
izmantošanas jūs to pārtulkojat XOScript dialektā. Ziņojums template:number: kā pirmo parametru
sagaida buferi ar veidnes tekstu. Šo buferi mēs izveidojam ar objektu Blob, kas
ļauj manuāli iedalīt atmiņu. Jūs esat atbildīgs par šīs atmiņas atbrīvošanu pēc tam
ar ziņojumu atbrīvot.

Atmiņas blob var piepildīt dažādos veidos. Mūsu piemērā mēs to piepildām ar tekstu, tāpēc izmantojam
ziņojumu utf8: (UTF-8 ir kodējums teksta pārveidošanai baitos). Blob var piepildīt arī ar
bytes:, nododot baitu vērtību sarakstu. Lai nolasītu blob saturu, izmantojiet no:garums:.
Baitus jūs saņemsiet atpakaļ kā sarakstu. Ar Blob var pat izveidot C struktūru, izmantojot
ziņojumu struct: un nododot C tipu virkni. Tas var būt nepieciešams, izsaucot C
funkciju ārējā programmatūras bibliotēkā, kas sagaida rādītāju uz struktūru.

{warning}
Blob objekti jums jāatbrīvo pašiem.
Atkritumu savācējs blob objektus netīra.
{/warning}

Tā kā blob objektus var apmainīt ar ārējām bibliotēku funkcijām, tos
nevar automātiski savākt atkritumu savācējs (tās joprojām var izmantot
ārējās funkcijas, vai arī šīs ārējās funkcijas var vēlēties tās atbrīvot
pašas). Tāpēc vajadzības gadījumā blob objekti jums jāatbrīvo pašiem.

Lai atbrīvotu blob, izmantojiet:

```
mansblob atbrīvot.
```

Lai atbrīvotu struktūru, izmantojiet:

```
manastruct atbrīvot-struct atbrīvot.
```

Tātad struktūrai ir jānosūta divi ziņojumi: atbrīvot-struct un atbrīvot, lai
atbrīvotu atmiņas bloku.

@api_Blob_fficonnect
