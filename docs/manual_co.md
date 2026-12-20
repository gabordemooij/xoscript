# Basi

> **Stu manuale hè statu traduttu automaticamente. Qualchissia chì parla è scrive sta lingua duveria verificallu per truvà l'errori.**
> **Note: this manual was translated automatically. A native speaker should check it for errors.**

{{messages}}


Benvenuti in XOScript
U prughjettu XOScript hà per scopu di creà un linguaghju di script simplice è verificabile.
Simplice ùn vole micca forse dì faciule.
Un linguaghju di prugrammazione cunnisciutu pò esse più faciule à aduprà chè XOScript.
Quì, a simplicità vole dì qualcosa d'altru:
esse capace di furmà un mudellu mentale cumplettu di u linguaghju è di u so cumpurtamentu.

XOScript hè cuncepitu per stà in a vostra testa.
A so grammatica è u so numeru di cuncetti sò apposta chjuchi.
Ùn ci sò micca classi; l'ughjetti ponu esse allargati direttamente.
L'ughjetti sò passati per riferenza, a copia hè esplicita,
è e funzioni anu un solu puntu di surtita.

Unepochi di sti sceglii sò assai sfarenti di i linguaghji più diffusi.
XOScript ùn hà micca sistema di tipi, per esempiu, è adopra una portata dinamica.
I messaghji chì ùn ponu esse trattati sò ignurati invece di pruduce una eccezzione.
Sti sceglii anu cunsequenze è ùn sò micca fatti per eliminà l'errori.
Sò fatti per mantene chjucu è coerente u mudellu di basa di u linguaghju.

XOScript pò ancu esse lucalizatu, ciò chì permette di sprime e regule
di l'impresa in una lingua naturale è forse di sparteli cù interlocutori chì ùn sò micca tecnichi.

A verificabilità vole dì applicà a listessa filusufia à l'implementazione.
U runtime hè scrittu in C, cù un picculu lexer, un parser è un percorsu d'arburu scritti à manu.
A biblioteca standard è u runtime riflettenu largamente a struttura di u linguaghju,
ciò chì rende relativamente diretta a relazione trà u codice XOScript è a so implementazione.

E prove sò ancu strettamente ligate à a ducumentazione.
Ogni metudu duveria avè una prova assuciata chì pò esse integrata in u manuale,
ciò chì aiuta à mantene a ducumentazione sincrunizata cù l'implementazione.

XOScript ùn hà micca per scopu di fà a cuncurrenza à i linguaghji diffusi nant'à
e funziunalità o a familiarità. Esplora un altru scopu:
un ambiente di prugrammazione chì un sviluppatore pò capisce in a so tutalità.

A speranza hè chì un linguaghju chjucu è una picculina
implementazione rendinu praticu di capisce u prugramma
da u byte à l'ughjettu, da a sintassi à u runtime, è di scrive codice cù
fiducia perchè capite sia ciò chì accade in
u script sia ciò chì accade sottu à u cofanu.

L'architettura di un servitore xoscript
hè simplice, ma flessibile.

{{architecture.png}}

Per aduprà xoscript cum'è linguaghju di servitore, ci vole à installà u
plugin server in un cartulare chjamatu /mods/server. 

Hè perchè ci piace à
separà u core di u linguaghju da e funziunalità specifiche à u servitore,
à u cuntrariu per esempiu di PHP o Python. Altrimenti duveriamu mandà à tutti
tutta a cucina senza nisuna ragione, ciò chì seria propiu scemu.
Pudete ancu installà altri moduli s'è vo vulete. U sistema hè assai
flessibile.

D'altronde, certe funzioni sò megliu implementate in u linguaghju di script
stessu, cum'è e sagome è a gestione di e sessioni, dunque in più
mandemu e biblioteche template.xo è webtools.xo per a vostra cumudità.
A ragione di tuttu què hè chì ùn sapemu micca cumu vulete
aduprà xoscript. U pudete aduprà cum'è linguaghju di script da u latu servitore,
ma ancu per interfacce grafiche, apparechji incurpurati o solu trattamentu in lottu.
Ancu s'è vo l'aduprate cum'è linguaghju di script da u latu servitore (ciò chì hè
attualmente unu di l'usi principali), pudete sempre vulè
aduprà un altru mutore di sagome o un altru gestore di sessioni.
Quale simu noi per decide chì duvete aduprà i nostri?

Unu di i vantaghji di aduprà u nostru propiu mutore di sagome hè
chì ùn avete micca bisognu d'amparà una sintassi in più per creà sagome.
U mutore di sagome predefinitu furnitu cù xoscript adopra una separazione
di 100% trà a presentazione è a logica. Invece di una sintassi speciale
di sagome, adopra solu un sistema di marcatori di piazze assai flessibile.
Per più infurmazioni, vede u capitulu Server.

Nutate chì, s'è vo ùn vulete micca aduprà u mutore di sagome predefinitu o
i webtools predefiniti, va da sè chì duvete furnisce
i vostri.

S'è vo fate girà u vostru servitore web in un chroot, un jail o un altru tipu di sandbox,
ci vole ancu à installà e dipendenze di xo in quellu ambiente; pudete
vede quale biblioteche vi ci volenu cù ldd (vede a pagina di manuale di Linux o BSD).
S'è vo vulete aduprà cumande shell in i vostri script xo, cupiate ancu una shell
(cum'è bash o ksh) in quellu ambiente.

Vulemu ancu sottulineà chì pigliemu assai sul seriu a cumpatibilità ascendente.
Ci hè ancu una funziunalità speciale di cumpatibilità chjamata
'version'. In generale, circhemu di fà girà u vostru codice per sempre. Cusì, ùn
duverete mai aghjurnà u vostru codice per firmà cumpatibile cù e versioni più nove
di xoscript. U nostru scopu hè: scrive una volta, fà girà per sempre.

U restu di stu manuale hè cunsacratu à spiegà in dettu u linguaghju
di prugrammazione xoscript. A prugrammazione di servitore hè trattata in u capitulu
chjamatu Server. S'è vo site un sviluppatore spirimentatu, pudete vulè
saltà unepochi di capituli perchè certi sò un pocu troppu detagliati o
sò assai simili à e pratiche generale di prugrammazione. Cusì, per quelli di voi
chì anu digià sperienza cù parechji altri linguaghji di prugrammazione,
hè megliu à aduprà stu manuale cum'è guida di riferenza.

## Installazione nant'à Linux

Scaricate apache2 è mariadb:


```
sudo apt-get install apache2 mariadb-server
sudo a2enmod cgi
```

Scaricate xoscript.
Rimpiazzate X cù u numeru di versione currettu!

```
wget https://xoscript.com/downloads/xoserver-linux-1_5_X.tar.gz
tar xvf xoserver*.tar.gz
```

Cupiate i schedarii in a radica web è in /bin:


```
sudo cp bin/xo /bin/xo
sudo cp -R bin/mods /var/www/html/
sudo cp *.xo /var/www/html/
```

Mudificate a cunfigurazione di apache2:

```
sudo nano /etc/apache2/sites-enabled/000-default.conf
```

Rimpiazzate Virtualhost cù:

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

Create una pagina di prova:

```
sudo nano /var/www/html/test.xo
```

è scrivite un picculu prugramma di prova:

```
#!/bin/xo
Server inizializà.
Prugramma aduprà: ['webtools.xo'].
>> web := Ducumentu-Web novu.
web scrive-surtita: ['Hello World'].
```

Permettite à apache2 d'eseguisce u vostru prugramma via CGI:

```
sudo chmod uog+x /var/www/html/test.xo
```

Rilanciate apache2:

```
sudo systemctl restart apache2
```

Andate à a vostra pagina di prova in u navigatore:

```
http://localhost/test.xo
```

Duvete vede:

```
Hello World
```


## Installazione nant'à OpenBSD

Mudificate /etc/httpd.conf, aghjunghjite:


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

S'è vo vulete aduprà SSL:

```
listen on * tls port 443
tls {
	certificate "/etc/ssl/mycert.crt"
	key "/etc/ssl/private/mykey.key"
}
```

Per prutege u scambiu di chjavi contr'à l'urdinatori quantichi,
sceglite a cifratura mlkem:

```
tls {
 ... 
 ecdhe "X25519MLKEM768"
 ...
}
```

Aghjunghjite u binariu xo è i mods, è ancu tutte e dipendenze, in u
chroot (truvatele cù ldd).

## Eseguisce l'esempii


Per eseguisce unu di i prugrammi d'esempiu di u pacchettu:

```
./example.sh <name> <Linux/OBSD> [clean]
```

Per esempiu, per eseguisce l'esempiu FizzBuzz nant'à Linux:

```
./example.sh fizzbuzz Linux
```

Per eseguisce u listessu esempiu nant'à OpenBSD:

```
./example.sh fizzbuzz OBSD
```

Per eseguisce l'esempiu cù una cumpilazione pulita:

```
./example.sh fizzbuzz OBSD clean
```

## Prove unitarie

Per eseguisce e prove unitarie:

```
./runtests.sh
```

Per eseguisce e prove unitarie senza cumpilà (solu pruvà):

```
./runtests.sh nobuild
```

## Cumpilazione

Per cumpilà da u codice fonte nant'à Linux:

```
make clean
ISO="en" make
```

Nant'à OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

Per cumpilà u plugin server nant'à Linux:

```
PACKAGE="server" NAME="server.so" make plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make plugin
```

Per cumpilà u plugin server nant'à OpenBSD:

```
PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server.so" make -f makefile.obsd plugin
```

## Bonghjornu mondu

Dopu ch'ellu hè statu trasferitu nant'à u vostru urdinatore, pudete estrae u schedariu
è lancià xo cù a cumanda seguente:

```
xo
```

Per eseguisce un XOScript, salvate u prugramma in un schedariu aghjunghjendu u
suffissu -xo (facultativu). In più, mettite u nome di schedariu di u vostru prugramma
dopu à a cumanda XOScript:

```
xo myprogram.xo
```

Quandu vo eseguite una cumanda XOScript cù u vostru schedariu di prugramma cum'è
parametru, xo leghjerà è eseguiscerà u vostru schedariu di prugramma.

{{note}}
Pudete ancu lancià u vostru prugramma trascinendulu nant'à l'icona di xo.
{{/note}}

{{warning}}
Nant'à certi sistemi ci vole à dà prima à xo u permessu di caricà
biblioteche dinamiche.
{{/warning}}

A tradizione vole chì u primu prugramma in ogni linguaghju di prugrammazione
novu sia una spezia di salutu à u mondu. In XOScript, un tale
prugramma **Hello world** pare cusì:

@test598

Quandu stu testu hè salvatu in un schedariu, per esempiu hello.xo, pò esse eseguitu
cusì: .

xo hello.xo

Hello world


Pudete vede a surtita di u prugramma in a finestra nera mustrata quì sopra.
In tuttu stu manuale, a listessa visualizazione serà aduprata per mustrà
a surtita.

{{note}}
Esciuta hè scrittu cù una E maiuscula.
In generale l'ughjetti cumincianu cù una lettera maiuscula,
fora s'ellu face da istanza (ùn hà micca metudi
propii, solu dati). Què riflette e cunvenzioni classe cuntra istanza
di l'altri linguaghji di prugrammazione.
{{/note}}


## Sintassi 

XOScript hè un linguaghju di prugrammazione *puramente* *orientatu à l'ughjetti*. Què vole dì
chì xoscript cunsidereghja tuttu cum'è un ughjettu, dunque ùn ci sò
micca altri *tipi di dati*. Ci sò essenzialmente trè azzioni di basa
in un prugramma scrittu in XOScript: *assignà*, *mandà messaghji*
è *risponde*. U scambiu di messaghji trà ughjetti hè a parte chjave di
un prugramma XOScript. E trè azzioni sò illustrate
quì sottu:


Azzione         | Esempiu
--------------- | --------
assignazione    |  \>\> x := 1. 
messaghji unarii | x pari?.
messaghju binariu | 1 + 2.
messaghju à parolla chjave | x da: 0 lunghezza: 10.
risposta        | <- risposta.  


Stu capitulu vi darà una impressione generale di u linguaghju XOScript
è ne descrive i principii di basa. XOScript hè un linguaghju chjucu
fundatu nant'à trè azzioni (vede l'illustrazione) chì currispondenu à
circa sei regule di grammatica. Hè tuttu ciò chì ci vole per maestrà u
linguaghju.

Ùn vi inchietate s'è e cose ùn vi parenu micca subitu evidenti: tutte e petre
di custruzzione saranu esplurate in u capitulu chì vene (3) è e regule di basa
saranu ripetute. U capitulu attuale, però, serve soprattuttu da
introduzione generale à u linguaghju. I principii di basa saranu spiegati
brevemente è illustrati da parechji esempii pertinenti. I dettagli chì
mancanu saranu spiegati più tardi.

I cummenti in XOScript cumincianu cù u simbulu \#. Cusì a linea seguente
serà ignurata:

```
# questu hè solu un cummentu
```

## Variabili

Per assignà
una variabile, adoprate u simbulu di dichjarazione di variabile: >>. U nome di una
variabile pò cuntene tutti i segni fora di: <-, :=, spazii,
punti, virgule, dui punti, virgulette [' '], è parentesi ().
In più, una variabile ùn pò micca stende si nant'à parechje linee. Nutate
chì una variabile ùn pò micca cumincià cù un numeru o un segnu menu.

Eccu esempii di variabili validi:

```
>> password := ['Secret'].
>> ♡♡♡ := 3.
>> $ := ['dollaru'].
>> +plus := Veru.
>> parolla-d-accessu-utente := ['Psst!'].
```

Variabili invalidi sò per esempiu:


```
>> -123 := ['numeru negativu'].
>> password of utente := ['Secretu'].
>> password.of:utente := ['Secretu'].
>> ,x := 10.
```

{{note}}
Ùn avete micca bisognu di scappà nisun caratteru
(cumprese e virgulette, e virgulette doppie, i limiti
di testu) in
un testu literale, basta ch'ellu ùn
crei micca ambiguità per u lexer.
{{/note}}

Dopu chì una variabile hè stata dichjarata, pò esse aduprata liberamente. Què vole dì
chì hè necessariu d'aduprà u simbulu di dichjarazione solu a prima volta
chì vo aduprate a variabile (a dichjarazione).

Per esse più precisi, ùn pudete micca cumincià à casu à dà un valore à
a vostra variabile *(x := 2)*, perchè duvete prima dichjarà a variabile *(\>\>
x := 2)*. Però, una volta dichjarata, pudete cambià u so valore
senza aduprà u simbulu di dichjarazione*(\>\> x := 2. x := 3.)*.

Nutate ch'ellu hè ubligatoriu d'assignà un valore à una variabile à u mumentu di
a dichjarazione. À u cuntrariu di l'altri linguaghji di prugrammazione, ùn hè micca permessu
di dichjarà una variabile senza valore. Hè essenziale di ligà esplicitamente
ogni variabile à un valore iniziale. Tuttavia, pudete benissimu inizializà
a variabile cù l'ughjettu **Nunda**. In stu casu, a variabile pò esse
cunsiderata cum'è viota *(\>\> x := Nunda.)*. In breve, dichjarà una
variabile senza valore iniziale ùn hè micca permessu. Cusì,

```
>> x.
```

hè invalidu è darà un messaghju d'errore.

{{note}}
xoscript adopra una portata dinamica di e variabili; per
i dettagli, cunsultate u capitulu Funzioni.
{{/note}}


## Literali

XOScript cunsidereghja tuttu cum'è un ughjettu; vale à dì, tutti i numeri, i testi
è i frammenti di codice. I numeri, cum'è 1, 2, 100, -999 è 1,234 sò
ughjetti Numeru. Tutti i testi trà virgulette simplice sò ughjetti
Testu. Tutti i frammenti di codice raggruppati trà parentesi graffe {...} sò
ughjetti Funzione.

Literale        | Ughjettu radica | Esempiu
--------------- | ------------ | ----------
numeri          | Numeru       | 1,2,3... 
testi           | Testu        | \['hello'\]
funzione        | Funzione     | { 1 + 2. }.
                
     
L'ughjetti cum'è i numeri è i testi trovanu sempre a so origine in un ughjettu
radica. Per esempiu, tutti i numeri derivanu da l'ughjettu **Numeru**. Tutti
i testi derivanu da **Testu** è tutti i frammenti di codice da **Funzione**. À
so volta, tutti st'ughjetti venenu da **Ughjettu**, chì hè, in fatti, l'ughjettu
radica di tutti l'ughjetti.


## Messaghji

Prugrammà in XOScript vole dì in fondu
mandà messaghji à l'ughjetti. A nutazione generale per mandà un messaghju à
un ughjettu hè a seguente:

```
<object> <message>
```

Per sapè s'è u numeru **2**, per esempiu, hè un numeru pari, u
messaghju **pari?** hè mandatu à l'ughjettu **2**:

```
2 pari?
```

A risposta serà **Veru** (dinò un ughjettu). I messaghji scunnisciuti sò
di solitu ignurati da l'ughjetti; dunque ùn ci serà nisun errore. Certi ughjetti (per esempiu
i numeri o i testi) rispondenu à un messaghju scunnisciutu in una manera predefinita
(ne parleremu più tardi).

Un ughjettu pò riceve trè tipi di messaghji. 

Tipu            | Numeru d'argumenti
--------------- | -------------------
Unariu          | 0      
Binariu         | 1     
Parolla chjave  | 1+    


Prima, ci sò i **messaghji
unarii**, vede l'esempiu quì sopra, chì sò senza argumenti. Dopu,
ci sò i **messaghji à parolla chjave**, chì anu unu o parechji argumenti,
per esempiu:

```
>> x := Numeru trà: 1 è: 10.
```

In stu casu u messaghju **trà:è:** hè mandatu à **Numeru**, chì
hè l'ughjettu radica di tutti i numeri. U risultatu serà un numeru aleatoriu
trà 1 è 10. Infine, ci sò i **messaghji binarii**, chì anu
solu un caratteru è un argumentu:

```
2 + 3
```

Què pare una addizione matematica, ma in realtà hè solu un altru messaghju. U
messaghju **+** hè mandatu à **2**, cù l'argumentu **3**, ciò chì renderà
a risposta **5**. I messaghji binarii ponu esse scritti senza dui punti.

I messaghji binarii ponu esse incatenati:

```
>> x := 3 + 2 - 1.
```

In stu frammentu **+ 2** hè prima mandatu à l'ughjettu **Numeru** **3**, ciò chì
dà l'ughjettu Numeru **5**, dopu à quale **-1** hè mandatu à stu
numeru. I lettori attenti averanu ragione di nutà a differenza chì
stu protocollu mostra in quantu à l'ordine matematicu cunvenziunale di
l'operatori. XOScript ignora l'ordine matematicu in favore di a
coerenza di u so sistema di messaghji. Per via di què, l'operazione:

```
2 + 3 * 5 = 25
```

è micca 17.

Hè cusì apposta. E parentesi ponu esse aduprate per mudificà l'ordine:

```
2 + (3 * 5) = 17
```

A maiò parte di l'ughjetti rendenu sè stessi cum'è risultatu in risposta à un certu
messaghju. Què hè utile perchè incuragisce à cuntinuà u dialogu cù st'
ughjettu mandendu li un messaghju di seguitu:

```
Esciuta scrive:
[' bonghjornu '] taglià-spazii maiuscule.
```

```
BONGHJORNU
```

Quì, dui messaghji sò mandati à l'ughjettu **Testu**: **taglià-spazii**, seguitu
da **maiuscule**.

In u frammentu seguente, l'usu di una virgula hè necessariu per indicà
chì un novu messaghju ghjunghje. Altrimenti, XOScript serà cunfusu.

```
Esciuta scrive: ['Hello!'], linea-nova.
```

Prima, u messaghju **scrive:** hè mandatu à u simbulu di a matita, seguitu da
**linea-nova**. Senza a virgula, XOScript penseria chì vulete mandà
**linea-nova** à u **testu** **Hello!**, un eserciziu inutile.

L'ordine di trattamentu di i messaghji hè u seguente: da manca à diritta;
cumincià cù i messaghji trà parentesi, seguiti da i messaghji unarii. Dopu,
i messaghji binarii è infine i messaghji à parolla chjave. Vede l'esempiu
quì sottu:

```
Esciuta scrive: 0.5 arrutundà + (2 - 1), linea-nova.
```

XOScript leghje sempre da manca à diritta: prima, u messaghju **scrive:**
hè mandatu à Esciuta è hè seguitu da u messaghju **linea-nova**. In
l'argumentu stessu, XOScript leghje da manca à diritta, dunque **0.5 arrutundà**
po **+**.

{{note}}
U messaghju linea-nova aghjunghje un caratteru di linea nova à u testu.
U nome di stu messaghju hè ispiratu da i sistemi di telegrafu.
I messaghji in i sistemi di telegrafu 
adupravanu spessu a parolla STOP per marcà a fine di una frase
(perchè a puntuazione era pocu fiabile o caru).
{{/note}}

In più, **arrutundà** hà a priurità nant'à **+**, perchè hè un
**messaghju unariu**. Per via di e parentesi, **2 - 1** hè calculatu
prima, dopu à quale **1** hè aghjuntu à u risultatu di **0.5 arrutundà** (1).

Tuttu u prucessu darà u risultatu **2**, chì hè ancu a risposta
scritta. Dopu à a virgula vene u messaghju linea-nova, chì move u cursore
à una linea nova. Benintesa, u megliu modu di capisce bè l'ordine
di i prugrammi XOScript hè cù a pratica.

Vale à nutà chì in XOScript, à u cuntrariu di parechji altri linguaghji
di prugrammazione, i spazii sò una parte fundamentale di a so sintassi. In
particulare per i messaghji binarii, i spazii ponu creà una certa
cunfusione. Mettite sempre un spaziu dopu à un messaghju binariu. Ùn pudete micca
attaccà direttamente un numeru à u messaghju, per esempiu: 

```
3 + 2
```

hè sfarente di 

```
3 +2
```

U primu esempiu (**3 + 2**) manda u
messaghju **+** à u numeru **3**, cù cum'è argumentu u numeru **2**. U
risultatu, in stu casu, serà **5**. In u secondu esempiu (**3 +2**),
u messaghju unariu **+2** hè mandatu à u numeru **3**. Secondu u
cuntestu, què pò dà un risultatu assai sfarente.

## Metudi inesistenti

Mandà un messaghju à un ughjettu chjama a funzione chì hè stata
attaccata à st'ughjettu sottu à quellu nome di messaghju. S'è vo mandate un messaghju
chì ùn hè micca capitu, l'ughjettu chì u riceve ignurerà u vostru messaghju
è renderà invece una riferenza à sè stessu per a cumunicazione seguente.
Què si chjama passaghju tullerante di messaghji.

Esempiu:

```
Esciuta scrive: Ughjettu blah, linea-nova.
```

Què ùn darà micca errore. Stamperà solu u testu **Ughjettu**.


## Flussu di cuntrollu

In XOScript ùn ci hè micca bisognu di regule di grammatica separate per i *cicli* è
e *cundizioni*. Una istruzzione if hè solu un simplice messaghju **veru:** o **falsu:**
mandatu à un ughjettu **Veru** o à un ughjettu **Falsu**:

```
2 pari? veru: {
	Esciuta scrive: ['Dui hè un numeru pari'], linea-nova.
}.
```
In l'esempiu precedente, u messaghju **veru:** hè mandatu à **Veru** (a
risposta à a quistione: 2 hè un numeru pari?). Cum'è argumentu, un altru
frammentu di codice hè mandatu cun ellu: un ughjettu **Funzione**. Sta funzione scrive nant'à
u screnu chì 2 hè, in fatti, un numeru pari.

Ùn ci hè mancu bisognu di regule di scrittura separate per un *ciclu*. Per
eseguisce un frammentu di codice trè volte, basta à mandà **\*** cù l'argumentu
**3** à quella **Funzione**:

@test5

In stu frammentu di codice **i** hè l'indice. Cusì a prima volta chì a Funzione
hè eseguita, **i** vale 0, a volta dopu, **i** = 1 è
cusì di seguitu.

Cunsideremu un altru esempiu. Quandu una tavula di cunversione deve esse
stampata da *kJ* (kilojoule) in *kcal* (kilocaloria) per passi di 100,
vede quì sottu a nutazione curretta:

@test599

Quì, u numeru di a linea attuale hè trasmessu à u parametru
**:line**. À u principiu di una funzione, i parametri di a funzione sò
definiti. I parametri micca aduprati fermanu vioti (**Nunda**). I parametri sò
sempre messi à u principiu di a funzione, subitu dopu à a parentesi graffa
iniziale, è sò preceduti da dui punti.

U messaghju **mentre:** hè una cumbinazione di un *ciclu* è di una *cundizione*.
Duie funzioni ponu esse ligate cù u messaghju **mentre:**. A funzione chì u riceve
cuntinuerà à girà finu à chì a funzione dopu à i dui punti darà un risultatu
negativu. Esempiu:

@test600

In u frammentu di codice illustratu quì sopra, **1** hè aghjuntu à **x** fintantu
chì **x** hè menu chè **5**. Quandu ùn hè più u casu, a seconda
funzione risponderà cù **Falsu**; per cunsequenza, l'esecuzione di a
prima funzione finisce. Nutate chì **x** hè statu definitu fora di a
funzione è hè una variabile glubale. Per sapè ne di più nant'à e regule di portata,
cunsultate u capitulu nant'à e Funzioni.

## Interpolazione di testi

A lista *kJ/kcal* puderia esse resa più
presentabile. Di preferenza, a lista seria cusì:

```
100 kj ➞ 23.88 kcal

200 kj ➞ 47.76 kcal
```

Quandu vo cunvertite a surtita preferita in una sagoma, a so nutazione
puderia esse:

```
number1 kJ ➞ number2 kcal
```

Què vole dì chì **number1** stà per u valore in kJ è **number2** per u
valore in kcal. Hè cusì chì l'interpolazione di testi funziona in XOScript. Ùn ci
hè bisognu di regule di grammatica separate per què in XOScript. Basta à mandà
à u testu a parolla chì deve esse rimpiazzata, cù u testu di rimpiazzamentu cum'è
argumentu:

```
>> text :=

['number1 kJ ➞ number2 kcal']

number1: 100,

number2: 23.9.
```

U risultatu:

```
100 kj ➞ 23.9 kcal
```

Sta regula di sustituzione funziona per ogni messaghju micca definitu ricevutu
da un ughjettu **testu**. Ogni messaghju chì ùn hè micca ricunnisciutu da l'ughjettu
**testu** serà interpretatu cusì: *rimpiazzà u testu di u messaghju
cù u testu di l'argumentu di u messaghju.* Pudete adattà u
prugramma cusì:


@test601


Per evità a cunfusione nant'à quale messaghju pò o ùn pò micca esse adupratu cum'è
sustitutu, hè megliu à introduce un marcatore di sagoma cum'è &lt; &gt;
per i pezzi di testu in a sagoma chì
devenu esse rimpiazzati.

## Valori di ritornu

Per risponde à un messaghju si adopra a freccia di ritornu
(*<-*). L'esempiu seguente mostra cumu creà un compitu
per calculà un percentuale:

@test602

Dopu chì u compitu hè statu definitu è assignatu à a variabile **percentage**,
u messaghju **applicà:è:** hè mandatu cù l'argumenti **100** è **7**.

Què eseguiscerà u compitu applicatu à **100** è **7**, vale à dì 7% di 100.
Cù a freccia di ritornu, a risposta hè resa da u compitu à u
prugramma principale.

## Allargà

Ancu s'è stu codice hè validu, hà un svantaghju
perchè ci vole à ricurdassi l'ordine di l'argumenti. Allora, perchè ùn micca
scrivelu cusì: *7 percent of: 100 *? Paria assai più
*naturale*. Per rende què pussibule, ci vole à adattà l'ughjettu parente di
**7**, chì hè l'ughjettu **Numeru**, per ch'ellu capisca u
messaghju **percent of:**. Què si pò fà mandendu **quandu:fà:** à
l'ughjettu Numeru, cusì:

@test603

Siccomu u percentuale hè, in stu casu, u numeru stessu, femu riferenza à sè,
a parolla chjave *sè*. In breve, u simbulu sè significa: *manda stu
messaghju à mè-stessu*. 

# Ughjetti

{{messages}}

In più d'adattà è d'allargà l'ughjetti esistenti, pudete ancu creà
ughjetti novi voi stessi, simpliciamente mandendu u messaghju **novu**. Suppunimu chì
vulete creà un ughjettu fattura chì impone una sequenza di
numerazione; in stu casu, vi ci vole prima un ughjettu fattura.

Sapendu chì ogni ughjettu deriva da un altru ughjettu, chì, à so volta,
vene infine da l'ughjettu radica di tutti l'ughjetti chjamatu Ughjettu,
ci vole à sceglie nant'à quale di st'altri ughjetti u vostru
ughjettu novu serà fundatu. U vostru ughjettu novu eredita tutte e pruprietà di
l'ughjettu nant'à u quale hè fundatu, vale à dì quellu à quale u messaghju **novu**
hè statu mandatu à u principiu.

In stu esempiu, si preferisce un ughjettu piuttostu neutru, senza troppu
pruprietà ereditate. Què offre una scelta faciule, perchè in stu
casu l'ughjettu novu pò esse basatu nant'à l'ughjettu radica stessu, chì hè
**Ughjettu**. A nutazione di u sistema di fatture previstu serà allora
a seguente:

@test604

U numeru di fattura attuale hè guardatu in l'ughjettu, hè per quessa chì ci hè
a parolla chjave **propiu** messa davanti. Què si chjama una *pruprietà*;
più dettagli seguiteranu.

Certe imprese preferiscenu avè l'annu incurpuratu in i numeri di
fattura. In stu casu, pudete creà un novu ughjettu fattura fundatu nant'à
un ughjettu fattura precedente, ma chì offre à u so utilizatore a pussibilità
d'inserisce un annu precisu:

@test605

Ùn ci hè micca bisognu di scrive torna l'implementazione di u messaghju **numeru**,
perchè hè ereditata da l'**ughjettu fattura** scrittu prima;
per cunsequenza, u codice anzianu pò esse riadupratu. XOScript ùn hà micca cuncetti
cum'è e classi è altri cuncetti simili. Què vole dì chì l'ughjetti ponu
solu ereditare da altri ughjetti, ciò chì si chjama ancu *eredità
prototipica*.

Avà, turnemu à e pruprietà. E pruprietà di un ughjettu ponu esse accessibile solu
da *l'internu di a gerarchia di l'ughjetti*, dunque ste pruprietà
ùn ponu micca esse viste da altri ughjetti.

À u cuntrariu di l'altri linguaghji di prugrammazione, tutte e pruprietà di l'ughjetti sò
visibili solu à l'ughjettu chì hà creatu a pruprietà è à l'ughjetti
derivati. 

Una tecnica aduprata spessu hè d'aduprà un ughjettu cum'è una spezia di *pianu*,
ciò chì hè, per esempiu, u casu di e fatture discusse prima.
Un altru bon esempiu hè u **Point**. Dimu chì vo create un
prugramma chì face calculi aduprendu punti nant'à una carta. Pudete
sviluppà l'ughjettu **Point** chì cuntene e pruprietà di una
cuurdinata x è di una cuurdinata y, chì saranu messe à dispusizione di u
mondu esternu per mezu di messaghji:

@test606

U messaghju **=** paraguneghja i dui punti cù u messaghju **è:**. A
prima paraguna dà un **Veru** o un **Falsu**. Quessi sò ughjetti
booleani. Quandu vo mandate u messaghju **è:** à un ughjettu Veru, è chì
l'ughjettu argumentu dopu à i dui punti hè ancu **Veru**, allora
riceverete dinò cum'è risposta **Veru**. Quandu unu di i dui hè **Falsu**,
riceverete a risposta **Falsu**. Nutate chì un puntu ùn pò micca leghje e cuurdinate di
l'altru. Ci vole à mandà un messaghju à l'altru puntu per dumandà
sti dati: **x-coordinate** è **y-coordinate**. Dopu tuttu, cum'è hè
digià statu spiegatu, e pruprietà sò accessibile solu da l'internu
di a famiglia di l'ughjettu stessu. 

Nutate chì u messaghju **=** hè adupratu quì per fà a paraguna
di i punti. Si puderia ancu aduprà un altru messaghju, cum'è:
**is:** o **equal:**, ma riaduprà u caratteru **=** paria
adattu in stu casu.

## Eredità

Pudete riaduprà codice scrittu prima per creà una gerarchia
d'ughjetti. Per esempiu:

```
>> Animale := Ughjettu novu.
>> Cane := Animale novu.
>> Barbonu := Cane novu.
```

In stu casu, **Dog** eredita tuttu u cumpurtamentu è tutte e pruprietà
di **Animal** è, à so volta, l'ughjettu **Animal** eredita tuttu u cumpurtamentu di
**Ughjettu**, l'ughjettu radica di tutti l'ughjetti.


## Surcaricà


In l'esempiu seguente si crea un novu tipu di lista:
**Combination**, in a quale ogni elementu hè garantitu unicu. E
funzioni di a lista sò riadupratu per mezu di l'eredità:

@test607

Osservate cumu u secondu **red** hè esclusu da a lista.

À volte, pò esse necessariu di surcaricà un cumpurtamentu di un ughjettu.
Per esempiu, quandu si sommanu numeri è chì ci vole à tene contu di
l'unità di misura. In l'esempiu seguente si crea l'ughjettu **Size**.
St'ughjettu rende un numeru chì, durante l'addizione, tene contu
di l'unità di u numeru da aghjunghje. L'ughjettu **Numeru**
verifica s'ellu si tratta di *inches* o di *foot*. U codice
puderia assumiglià à què:

@test608

## Ricursione

In l'esempiu precedente, u **segnu** più hè surcaricatu. Nutate
chì infine l'addizione finale deve sempre esse fatta, ciò chì, in fatti,
accade nant'à a linea seguente:

```
>> replica := sè + (numeru x fattore).
```

Avà, cumu XOScript capisce chì stu **segnu** più face riferenza à
a logica originale di l'addizione?** Per esempiu, un'altra interpretazione
puderia esse chì XOScript manderà ripetutamente u listessu messaghju à u listessu
ughjettu, ciò chì, à so volta, purteria à un **ciclu senza fine**. Benintesa,
ùn hè micca l'intenzione. Appena vo mandate un messaghju à un ughjettu
chì eseguiscerebbe esattamente u listessu codice, XOScript capisce,
in stu casu, chì si tratta di u messaghju sottostante surcaricatu. Cusì, u vostru
prugramma serà automaticamente prutettu contr'à sta forma di cicli
senza fine. Però, quandu u vostru scopu hè veramente d'eseguisce a listessa funzione da a
funzione attuale, ci vole à mandà prima u messaghju
**ricursivu**. In stu casu, u risultatu serà un ciclu
infinitu. Eppuru ci sò applicazioni utile per i compiti ricursivi, per
esempiu, suppunimu chì vulete calculà u fattuariale di un numeru
datu. In stu casu, basta à aghjunghje u messaghju **factorial** à
Numeru:

@test609

Què richiede a ricursione. In fatti, u compitu chì hè ligatu à u
messaghju **factorial** deve esse eseguitu torna in quella funzione.
Dunque, ci vole à chjamà a funzione fattuariale da l'internu di a
funzione fattuariale stessa. Di regula, XOScript impedisce sta prucedura,
per via di u risicu di finisce in un ciclu infinitu. Per sta ragione,
hè essenziale di fà precede u messaghju da a parolla **ricursivu**. Què
si face per fà sapè à XOScript chì hè a vostra
intenzione d'eseguisce u listessu compitu, è chì ùn avete micca fattu sbagliu.

## Ughjetti simili à classi

Ancu s'è xoscript ùn offre micca classi, imità un cumpurtamentu
simile à quellu di e classi hè banale. Basta à surcaricà u messaghju novu.

```
>> Animale := Ughjettu novu.
Animale quandu: ['novu'] fà: {
	<- sè novu inizializà.
}.

Animale quandu: ['inizializà'] fà: {
	propiu versu := ['?'].
	propiu zampe  := 4.
}.
```

In u frammentu di codice quì sopra, creemu un ughjettu chjamatu Animal.
St'ughjettu serve da *pianu* per ogni tipu d'animali
cum'è cani è ghjatti. L'ughjettu parente Animal hè scrittu
cù una A maiuscula per significà ch'ellu hè un ughjettu simile à una classe.
Dopu surcarichemu u messaghju novu scrivendu u nostru propiu metudu novu.
In stu casu, manda un messaghju novu à sè, seguitu da u messaghju
inizializà. Perchè xoscript blocca a ricursione per difettu, què ùn pruvucherà
micca un ciclu infinitu. Invece, manderà u messaghju novu à l'ughjettu
parente (Ughjettu), ciò chì dà una nova istanza di Animal. Cusì creemu
un ughjettu novu, basatu nant'à u listessu ughjettu per u quale avemu creatu u nostru metudu novu.
Què hè perfettamente validu. Avà mandemu ancu u messaghju inizializà, chì assicura
chì l'ughjettu Animal hà valori predefiniti per e so pruprietà. Per difettu
un animale hà 4 zampe è u sonu hè scunnisciutu (da quì u puntu d'interrugazione).
Per creà una nova istanza di u nostru Animal, puderiamu solu scrive:

```
>> a := Animale novu.
```

Avà avemu una nova istanza di Animal cù 4 zampe, un sonu scunnisciutu è
un metudu inizializà. Cum'è in l'altri linguaghji OOP, pudemu ancu
allargà u nostru Animal:

```
>> Cane := Animale novu.
Cane quandu: ['inizializà'] fà: {
	sè inizializà.
	propiu versu := ['abbaghja'].
}.
```

Pudemu pruvà què facilmente aghjunghjendu un metudu testu:

```
Animale quandu: ['testu'] fà: {
	<- propiu zampe testu + propiu versu.
}.
```

Mettimu tuttu inseme:

@test13


Creà un ughjettu chì hè messu in un statu iniziale datu hè un prublema
frequente. Suppunimu chì ci vole à creà un ughjettu **Rectangle**,
per calculà u perimetru è a superficia. Una nutazione pussibule seria:


```
>> Rettangulu := Ughjettu novu.

Rettangulu quandu: ['area'] fà: {
	<- propiu lunghezza * propiu larghezza.
}.
```

Benintesa, definisce una lunghezza è una larghezza hè una cundizione preliminare. Per
quessa, si ponu aghjunghje i messaghji **lunghezza:** è **width:**:


```
Rettangulu quandu: ['length:'] fà: { :lunghezza
	propiu lunghezza := lunghezza.
}.

Rettangulu quandu: ['width:'] fà: { :larghezza
	propiu larghezza := larghezza.
}.

```

Stu rettangulu pò allora esse adupratu cusì:


```
>> rettangulu := Rettangulu novu length: 2, width: 3.
Esciuta scrive: rettangulu area.
```

Però, s'è vo vi scurdate di definisce a lunghezza è a larghezza iniziale,
ci serà un messaghju d'errore:

```
>> rettangulu := Rettangulu novu.
Esciuta scrive: rettangulu area.
```

pruducerà l'errore seguente:

```
Chjave micca trovu:lunghezza
```

Per impedisce què, hè preferibile chì un rettangulu abbia
sempre una lunghezza è una larghezza iniziale, per esempiu 0. Cusì, in stu
casu, ci vole à **surcaricà** u messaghju **novu**.

@test610

S'è no surcarichemu u messaghju novu, imitemu in fondu una **classe**.

U mondu di XOScript hè pienu di una diversità d'ughjetti, chì sò
dispunibili per u vostru prugramma da u principiu. In i capituli seguenti,
tutti st'ughjetti di basa saranu discussi.

## Istantanee

Pudete salvà un ughjettu (cù u so statu attuale) nant'à u discu cù:

```
moughjettu save-as: ['saved.bin'].
```

Per ricaricà l'ughjettu da u discu:

```
>> moughjettu := Ughjettu load-from: ['saved.bin'].
```

L'istantanee ponu esse aduprate per salvà un certu statu o per migliurà e prestazioni.
Caricà un'istantanea evita l'analisi lessicale, l'analisi sintattica è a cunfigurazione di l'applicazione.
In più, in u futuru, altri vantaghji di prestazione puderanu esse introdotti
cù l'istantanee, cum'è l'ottimisazione di certi mudelli o a rilevazione è
l'ottimisazione di i percorsi caldi.

{{warning}}
L'istantanee sò una funziunalità sperimentale, ùn l'aduprate micca in pruduzzione.
Per attivà e funziunalità sperimentale, cumpilate cù -D EXPERIMENTS.
{{/warning}}


@test712

# Ughjettu Nunda

{{messages}}

L'ughjettu Nunda
riprisenta u viotu, o megliu, l'assenza d'infurmazione. À
volte, riceverete st'ughjettu cum'è risposta à un messaghju, in
casu chì u risultatu sia **nunda**. A quistione a più essenziale
chì pudete fà à l'ughjettu **Nunda** hè: **Nunda?**. A
risposta serà sempre **Veru**.

```
Esciuta scrive: Nunda Nunda?.
```

risultatu:

```
Veru
```

Ogni ughjettu fora di **Nunda** risponderà **Falsu**. U
frammentu di codice quì sopra pò parè un pocu filusoficu, ma l'ughjettu **Nunda**
hà di sicuru applicazioni assai pratiche. Per esempiu,
riceverete l'ughjettu Nunda cum'è risposta s'è vo dumandate un
elementu di lista chì ùn esiste micca. Pudete ancu aduprà l'ughjettu Nunda
s'è vo vulete dichjarà una variabile, ma ùn vulete micca ancu specificà un valore.
Invece, **assignate** solu u valore speciale **Nunda**. In
XOScript ùn hè micca permessu di dichjarà una variabile senza valore, cum'è:


```
>> valore.
```

Invece, duvete scrive què:

```
>> valore := Nunda.
```

@api_None_base

# Booleani

{{messages}}

À u cuntrariu di a maiò parte di i linguaghji di prugrammazione pupulari à u mumentu di a scrittura,
XOScript furnisce solu un unicu ughjettu Veru è un unicu ughjettu Falsu.
Per chjarisce, ogni volta chì vo scrivite **Veru**, ùn vole micca dì chì
un ughjettu novu hè statu creatu. Invece, aduprate sempre una riferenza. Què
vole dì chì quandu vo scrivite què:

\>\> x := Veru.

U **x** face riferenza à l'ughjettu **Veru**. U codice cundiziunale è i cicli
verificanu ancu sta riferenza. In XOScript, u significatu di **Veru** è **Falsu**
ùn hè micca fissu. In fatti, un prugramma XOScript hè bellu scumbussulatu da
un'istruzzione cum'è questa:

Veru := Falsu.

U risultatu di tali azzioni ùn hè micca definitu, ma ferma un'azzione
valida è dunque furmalmente permessa. In più, ci hè un ughjettu Booleanu,
chì hè l'ughjettu radica di **Veru** è di **Falsu**, perchè tutti dui
sò derivati di st'ughjettu radica. L'ughjettu Booleanu stessu, però,
ùn hà nisuna applicazione pratica.

## Trappule

Attenti quandu vo aduprate **è:** è **o:**

```
Esciuta scrive: (Falsu or: Veru or: Veru), linea-nova.
Esciuta scrive: (Falsu o: Veru, o: Veru), linea-nova.
```

Dà

```
Falsu
Veru
```
perchè u messaghju **o:** piglia solu 1 argumentu. U primu messaghju
manda **o:o:** à Falsu, chì ùn esiste micca, dunque l'ughjettu ignora
u messaghju è rende sè stessu (Falsu). D'altra parte, a seconda linea
manda **o:** seguitu da un altru **o:** (aduprendu un simbulu di catena, vale à dì una virgula: ,).


@api_Boolean_base

# Numeri

{{messages}}

Ogni volta chì vo scrivite un numeru, per esempiu 9, -10 o 3,12, daretu à u
screnu XOScript cunvertisce sti numeri in un ughjettu **Numeru**. Pudete
mandà messaghji à st'ughjettu Numeru, o pudete assignà u numeru
à una variabile è mandà messaghji dopu:

```
10 pari?

>> bigliettuDaDeci := 10.
bigliettuDaDeci pari?

```

E duie nutazioni sò valide. L'ughjettu Numeru risponde à i messaghji
seguenti...

A maiò parte di sti messaghji si spieganu da per elli è vi permettenu d'eseguisce
operazioni matematiche o paragune.

{{note}}
Nutate chì pudete aduprà ≤ ≥ ≠ × è ÷ invece di i so equivalenti ASCII.
Hè una quistione di preferenza.
{{/note}}

A differenza trà i messaghji matematichi binarii (+) è
e so varianti à parolla chjave (aghjunghje:) hè chì i primi rendenu
un numeru novu, chì hè u risultatu di l'operazione, mentre chì cù i
secondi l'ughjettu stessu hè mudificatu. Què hè illustratu in l'esempiu
seguente:

@test597

In l'esempiu quì sopra, b = 4 è a = 3. Cù **aghjunghje: 2** u valore
di a hè cresciutu di 2, mentre chì **+ 3** crea un numeru novu chì hè
uguale à a + 3. U listessu vale per l'altri prucessi matematichi, per esempiu
e multiplicazioni. Aduprendu u simbulu di multiplicazione, riceverete un
ughjettu novu cum'è risposta. S'è vo aduprate u messaghju **multiplicà-per:**,
multiplicherete u numeru stessu.

Cù u messaghju **trà:è:**, per esempiu in: **Numeru
trà: X è: Y**, ottenerete un numeru trà X è Y. In sta
manera, si pò generà qualsiasi numeru aleatoriu:

```
>> a := Numeru trà: 1 è: 10.
Esciuta scrive: a, linea-nova.
```

Da a versione 1.4, u generatore integratu di numeri aleatorii di xoscript hè
crittugraficamente sicuru, per quantu sapemu.

Pudete attaccà un **qualificativu** à un numeru, per esempiu, **6
apples**. Ogni messaghju chì ùn hè micca ricunnisciutu da un
numeru serà cunsideratu cum'è un qualificativu. Pudete ricuperà u qualificativu di
un numeru per mezu di u messaghju qualificativu:

Un qualificativu hè in fondu un ughjettu Testu guardatu cù l'ughjettu
Numeru. U qualificativu hè ancu stampatu dopu à u numeru durante
un'operazione **scrive:**. I qualificativi puderianu esse aduprati per sommà quantità
in muniti mischiate, per esempiu. Quandu vo sommate e quantità, pudete dumandà
i qualificativi. L'esempiu di prugramma seguente illustra stu
principiu aduprendu un calculatore di muniti storiche (perchè u tassu
di cambiu ferma abbastanza stabile!).

@test305

@api_Number_base
@api_Int64_base
@api_Hx_base
@api_Oct_base
@api_Bin_base

# Testi

{{messages}}

Ogni volta chì un testu hè messu trà **parentesi quadre è virgulette** ['...'] ,
XOScript crea per voi un novu ughjettu testu. Però, assicurate vi
d'aduprà e virgulette currette. A virguletta à u
principiu di u testu hè sfarente di quella à a fine (què vi permette
d'aduprà a virguletta simplice senza avè bisognu di scappalla).

## UTF8

I testi in xoscript cuntenenu di solitu testu cudificatu in utf8. Ancu s'ellu
hè tecnicamente pussibule d'avè cuntenutu binariu o micca utf8 in
un testu, hè ricumandatu d'aduprà blob per quessa. I blob sò
furniti da u plugin server (vede u capitulu ffi).
In generale i blob/ffi sò furniti
secondu u plugin/a piattaforma, perchè sò ligati à a piattaforma
è à l'architettura (ffi/blobs). U core di u linguaghju di script prova di
firmà u più pussibule indipendente da a piattaforma.

## Cunversione di tipu

Pudete creà una copia di ogni ughjettu
cù un tipu sfarente aduprendu i messaghji seguenti:

Messaghju | Risultatu
------- | ------
numeru  | Cunvertisce in numeru
testu   | Cunvertisce in testu
booleanu | Cunvertisce in booleanu
  
E regule seguente **s'applicanu**:

messaghju | Nunda     | Booleanu           | Numeru                | Testu     | Altru              
-------- | --------- | --------           | --------              | --------  | --------
booleanu | Falsu     | n/a                | 0→Falsu altrimenti→Veru | Veru    | Di solitu Veru
numeru   | 0         | Falsu→0 Veru→1 | n/a                       | ['n']→n | Di solitu 1
testu    | ['Nunda'] | ['Falsu']/['Veru'] | ['n']                 | n/a       | Dipende

## Cupià

I valori in XOScript sò sempre passati **per riferenza**. In altri linguaghji
dipende da u tipu di valore; in XOScript ci hè una sola manera,
per riferenza. XOScript ùn face mai una copia di un valore. Per cupià un ughjettu,
ci vole à mandà u messaghju **cupià**. 

@test611

Quì, puderiate aspettà vi chì a surtita fussi Dolly, invece
di Donny. Però, ùn hè micca u casu perchè i dui nomi facenu riferenza à u listessu
ughjettu. Quandu si travaglia cù un ciclu, accade qualcosa di simile:

@test612

In fatti, XOScript adopra **sempre** riferenze, dunque nant'à **:quantity**
u ciclu illustratu quì sopra indica ancu a riferenza à l'elementu
in a lista.

Per cupià un ughjettu, ci vole à specificà st'azzione
**esplicitamente**:

@test613

Mandendu u messaghju unariu **cupià** à un testu, l'ughjettu
rende una copia di quellu stessu ughjettu testu. Hè pussibule di cupià ughjetti
Numeru, ughjetti booleani, liste è dizziunarii di a listessa manera.

Pudete ancu definisce a vostra propia implementazione di copia; hè ancu una
necessità s'è vo create i vostri propii ughjetti. L'implementazione
predefinita di cupià per una lista face una copia superficiale: crea una
lista nova cù i listessi elementi.

@test614

In stu casu, 4 hè aghjuntu solu à a copia.
Però, perchè a copia hè superficiale, l'ughjetti in e duie liste
sò i listessi.

@test615

Cusì s'è no aghjunghjimu 2 à ogni nome in a copia, a lista
originale hè anch'ella tocca.

Per rimedià à què ci vole à fà una **copia prufonda**. Una tale azzione di copia
per una lista puderia esse cumposta cusì:

@test616

Nutate ancu u messaghju ricursivu: stu messaghju hè necessariu
mandallu prima di u messaghju cupià.

Hè essenziale di tene in mente chì, ancu s'è una copia di un ughjettu
hà spessu u listessu aspettu chè l'originale, ùn serà, in fatti,
mai u listessu. L'ughjettu radica definisce un messaghju **equal:**,
chì pò esse adupratu per paragunà l'identità di l'ughjetti. Fighjate
l'esempiu seguente:

@test617

## Cunversione implicita

XOScript adopra a **cunversione implicita** per cunvertisce l'ughjetti. Per stampà una
lista nant'à u screnu, XOScript manderà, per esempiu, u messaghju
*testu* internamente à a lista. Què pò esse assai utile, in
casu chì vulete stampà una lista cum'è lista separata da virgule. U
messaghju *testu* pò esse surcaricatu: 

@test620

@api_String_base
@api_Format_base


## Testi di u servitore

E funziunalità di Testu seguente sò aghjunte da u
plugin Server.

@api_String_server

# Funzioni

{{messages}}

Pudete raggruppà codice trà { è }; diventa allora una funzione.
In xoscript adupremu ancu à volte u termine compitu o simpliciamente
bloccu di codice.

Pudete eseguisce una funzione mandendu u messaghju *lancià*.


```
{ Esciuta scrive: 123, linea-nova. } lancià.
```

S'è a vostra funzione piglia argumenti, aduprate **applicà:**.

```
{ :a Esciuta scrive: a, linea-nova. } applicà: a.
```

Vede ancu l'esempii quì sottu.
Per via di l'architettura simplicista, una funzione pò avè solu
un puntu di ritornu. Per evità u surcostu o un annidamentu eccessivu di
cundizioni, pudete aduprà una prucedura (chì hè listessa cosa chè aduprà u
segnu di multiplicazione cù l'argumentu 1):

```
{
  (a = 1) veru: { x := 1. }, interrompe.
  (a = 2) veru: { x := 2. }, interrompe.
} prucedura.
```

Cusì, (a = 2) ùn serà micca valutatu s'è a = 1.
In più, ùn avete micca bisognu di messaghji veru annidati cusì.
Ogni volta chì vo vi truvate à annidà cundizioni, pensate
à u messaghju prucedura. Puderia rende u vostru codice
più faciule à leghje.


Eccu una trappula impurtante:

```
{
	Falsu falsu: {
		Esciuta scrive: ['Finisce u ciclu.'].
	}, interrompe.
	
	Esciuta scrive: ['Ùn mi mustrà.'].

} prucedura.

```

In stu casu, u testu 'Dont show me' serà mustratu.
Perchè **interrompe** hè mandatu à Falsu. S'è vo vulete eseguisce
una interruzzione, deve esse mandata cum'è messaghju à **Veru**.
 

```
{
	Falsu nò veru: {
		Esciuta scrive: ['Finisce u ciclu.'].
	}, interrompe.
	
	Esciuta scrive: ['Ùn mi mustrà.'].

} prucedura.

```

Funziunerà cum'è previstu.

## Eccezzioni

L'eccezzioni ponu esse trattate cusì:

```
{ Incaricu 1 } catturà: { Incaricu 2 }, lancià.
```

Pudete ancu pruvucà apposta un errore in u vostru prugramma; è
cusì, attivà u bloccu di trattamentu. Què si face mandendu u
messaghju **errore:** à u compitu attuale, cum'è mustratu in st'altra
illustrazione:

```
{
sta-faccenda errore: ['Ohi!'].
} catturà: { :sbagliu
Esciuta scrive: sbagliu.
}, lancià.
```

## Iniettà valori

XOScript offre à i compiti l'opzione d'iniettà valori. Avà, fighjate
u compitu quì sottu:

```
>> inviu := {
	Nutiziariu destinatariu: propiu recipient.
}.
inviu definisce: ['recipient']
valore: ['info@recipient.org'].
inviu lancià.
```


St'illustrazione presenta un compitu imaginariu, chì manda una lettera d'infurmazione
à un indirizzu email o **recipient**. Stu destinatariu pò esse iniettatu
in u compitu, da fora è prima chì u compitu sia lanciatu, mandendu u
messaghju **definisce:valore:** à u compitu. Cusì, u valore di
**recipient** hè predefinitu in u compitu. Stu valore pò ancu esse mudificatu
è u compitu pò allora esse eseguitu torna. Hè un metudu utile quandu s'adopranu
ughjetti Task.

## Funzioni viote

I compiti vioti ùn sò micca permessi. In teoria un compitu viotu pareria
cusì: **{}**, ma XOScript u cunsidereghja cum'è un errore di linguaghju. S'è vo
vulete dichjarà un compitu viotu, pudete aduprà l'ughjettu Nunda:

```
>> incaricu := Nunda.
```

Ancu s'ellu ùn hè micca un veru compitu, ma un ughjettu Nunda, un messaghju lancià
pò quantunque esse mandatu:

```
>> replica := incaricu lancià.
```

In fatti, hè listessa cosa chè:

```
>> replica := Nunda lancià.
```

Perchè l'ughjettu **Nunda** ùn ricunnosce micca u messaghju **lancià**,
renderà sè stessu cum'è risposta, è a risposta ferma dinò **Nunda**.
Cusì, ùn ci hè micca bisognu d'avè un compitu viotu. Grazie à u cuncepimentu
elegante di u linguaghju di prugrammazione XOScript, pudete solu aduprà l'ughjettu
Nunda per quessa.

## Portata dinamica

Quandu una Funzione hà bisognu di una variabile ma ùn a trova micca,
verificherà e variabili di a Funzione chì l'hà **chjamata**,
è cuntinuerà à circà più in sù in a catena di Funzioni.
Sta ricerca cuntinueghja finu à chì a variabile hè trovata.
S'è a variabile ùn hè sempre micca trovata, un messaghju d'errore apparisce. Stu metudu di ricerca di una
variabile si chjama **Portata dinamica**.

Per illustrà stu principiu:

@test618

@api_Code_base

# Ughjettu radica

{{messages}}

L'ughjettu chjamatu **Ughjettu** hè l'ughjettu radica di tutti l'ughjetti in
XOScript è furnisce e funziunalità di basa di u linguaghju. 

U messaghju mandatu u più spessu
hè **quandu:fà:**, chì allarga e funziunalità di un ughjettu. Stu
messaghju hè ricevutu da l'ughjettu radica, chì liga dunque u
compitu specificatu à u messaghju, è cusì allarga l'ughjettu
derivatu.

## Metudi chì catturanu tuttu

Nurmalmente, s'è vo mandate un messaghju chì ùn currisponde à
nisun metudu di l'ughjettu, hè ignuratu. Però, pudete specificà
i cusì chjamati **metudi magichi** o metudi **chì catturanu tuttu**, chì saranu
chjamati s'è u messaghju ùn hè micca capitu da l'ughjettu.

Ci sò 4 metudi chì catturanu tuttu. Ogni messaghju currisponde à
un numeru precisu d'argumenti.

Messaghju chì cattura tuttu | Numeru d'argumenti
-------------------- | -------------------
risponde:            | 0
risponde:è:          | 1
risponde:è:è:        | 2
risponde:è:è:è:      | 3


@test619

## Messaghji prugrammatichi

Invece di mandà un messaghju direttamente à un ughjettu, pò ancu esse
mandatu per mezu di una variabile. Per fà què, aduprate u messaghju
**messaghju:argumenti:**. 

@test396

@api_Object_base

# Liste

{{messages}}

XOScript cunnosce dui tipi di cullezzioni: e *liste* è i *dizziunarii*.
E **Liste** sò enumerazioni d'ughjetti in un *ordine fissu*. I dizziunarii ùn anu
micca ordine; invece, s'assumiglianu à una legenda cù una chjave (o termine) è u so
valore currispundente. E liste sò paragunabile à l'array (PHP, Java, C)
è à e liste (Python). I dizziunarii sò paragunabili à l'array associativi (PHP) o
à i dictionaries (Python) in altri linguaghji di prugrammazione. Per creà
una nova Lista scrivite:

```
>> fibonacci := Lista novu.
```

Sta lista viota pò esse empiuta cù **aghjunghje-à-a-fine:** :

```
fibonacci aghjunghje-à-a-fine: 0.
fibonacci aghjunghje-à-a-fine: 1.
fibonacci aghjunghje-à-a-fine: 1.
fibonacci aghjunghje-à-a-fine: 2.
fibonacci aghjunghje-à-a-fine: 3.
fibonacci aghjunghje-à-a-fine: 5.
fibonacci aghjunghje-à-a-fine: 8.
fibonacci aghjunghje-à-a-fine: 13.
```

S'è no scrivimu a lista nant'à u screnu:

```
Esciuta scrive: fibonacci, linea-nova.
```

Videremu:

```
Lista ← 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13
```

Invece di aghjunghje-à-a-fine pudete ancu aduprà ; per aghjunghje elementi à una lista:


```
>> fibonacci := Lista novu ; 0 ; 1 ; 1 ; 2 ; 3 ; 5 ; 8 ; 13.
```

I punti è virgule (;) sò tutti messaghji binarii chì mettenu un
valore in a lista.

## Incatenà

Suppunimu chì avete una lista cum'è:

```
>> x := Lista novu ; 1 ; 2 ; 3.
```

S'è vo vulete eliminà u primu è l'ultimu elementu, u vostru
messaghju seria:

```
x caccià-primu caccià-ultimu.
```

Disgraziatamente, a nutazione precedente ùn funziunerà micca bè. U
messaghju **caccià-primu** rende u primu elementu di a lista, chì,
à so volta, diventerà u ricevitore di u messaghju **caccià-ultimu**. Cusì, u
messaghju **caccià-ultimu** ùn hè micca mandatu à **x**, ma invece à 1. Una
suluzione pussibule à stu prublema seria di creà duie frase
separate, cum'è: 

```
x caccià-primu.
x caccià-ultimu.
```

Però, què hè piuttostu pocu praticu, in particulare quandu ci vole à
eliminà più di dui elementi. Per quessa, XOScript offre una
struttura di messaghji alternativa per sti tipi di situazioni. In e
strutture di messaghji **alternative**, e risposte di l'ughjetti sò ignurate
è riceverete torna è torna l'ughjettu ricevitore cum'è risposta.
Una struttura di messaghji **alternativa** hè iniziata mandendu u
messaghju **fà** à un ughjettu, è a struttura di messaghji **alternativa**
pò esse finita mandendu u messaghju **fattu**. In l'esempiu
illustratu, què puderia esse applicatu cusì:

```
>> x := Lista novu ; 1 ; 2 ; 3.
x fà caccià-primu caccià-ultimu fattu.
```

@api_List_collections

# Dizziunarii

{{messages}}

**Lista è Dizziunariu sò tutti dui cullezzioni. Però, à u cuntrariu di una
lista, un dizziunariu **ùn hà micca** ordine. Un'altra differenza trà i dui
hè chì un dizziunariu hè fattu di coppie d'ughjetti. Un ughjettu face da entrata (o
parolla chjave) per circà l'altru ughjettu. Un bon esempiu di
lista hè una lista di prezzi, cum'è:


```
>> menù := Dizziunariu novu
	mette: ['£5'] à: ['torta di pomi'],
	mette: ['£6'] à: ['torta di carotte'],
	mette: ['£3'] à: ['fudge'].
```

Cum'è per una lista, u messaghju mette:à:
hè adupratu per aghjunghje un ughjettu à una lista. A differenza hè chì, à u cuntrariu di
una lista, dui ughjetti sò ligati. U primu ughjettu hè, cum'è per
una lista, l'ughjettu chì vo guardate in una lista. U secondu
ughjettu ùn hè micca a so pusizione in a cullezzione, ma l'**entrata**
chì permette di ricuperà l'ughjettu precedente più tardi. In
breve, un dizziunariu funziona un pocu cum'è un dizziunariu di lingua; cusì, cù a parolla chjave
si pò truvà u significatu. Per esempiu, per ricuperà da a
lista quì sopra u prezzu di un fudge:

```
>> price := menù à: ['fudge'].
```

Pudete ancu aduprà a nutazione concisa:

```
>> price := menù ? ['fudge'].
```

S'è l'entrate chì vo aduprate per guardà l'ughjetti sò senza spazii
(è ùn sò micca in cunflittu cù altri messaghji predefiniti),
si pò ancu aduprà a nutazione seguente:

```
>> menù := Dizziunariu novu
	pie:   ['£5'],
	cake:  ['£6'],
	fudge: ['£3'].
```

Senza dubbitu, a nutazione quì sopra si leghje un pocu più naturalmente.
Per dumandà u prezzu di un
fudge, si pò aduprà a nutazione simplificata seguente:

```
>> price := menù fudge.
```

@api_Dict_collections

# Schedariu

{{messages}}

L'ughjettu **Schedariu** furnisce un accessu di basa à u sistema di schedarii.
Pudete aduprà st'ughjettu per leghje schedarii sani in una variabile
in una volta, o per scrive variabili in schedarii in una volta. A lettura linea
per linea hè ancu supportata. Quesse sò l'operazioni I/O nant'à i schedarii e più cumune
in un linguaghju di script. L'operazioni avanzate nant'à i schedarii richiedenu
l'usu di FFI per mezu di u plugin server o di un plugin IO separatu.

@api_File_file
@api_File_vault
@api_File_fficonnect

# Data/Ora

{{messages}}

Per una riprisentazione strutturata di l'ora è di a data, XOScript adopra
l'ughjettu **Mumentu**. S'è un novu ughjettu Mumentu hè stampatu nant'à u screnu, a
data è l'ora attuale sò mustrate:

```
Esciuta scrive: Mumentu novu, linea-nova.
```

Pò dà qualcosa cum'è:

```
2020-10-10 12:16:39
```

Hè ancu faciule di leghje i cumpunenti individuali di u tempu. Cusì, per
esempiu, s'ellu basta à sapè l'annu attuale, u messaghju
**annu** pò esse mandatu à u mumentu è, à so volta, a risposta serà un
ughjettu Numeru chì cuntene solu l'annu:

```
>> m := Mumentu novu.
Esciuta scrive: m annu, linea-nova.
```

@api_Moment_system

# Prugramma/StdOut

{{messages}}

L'ughjettu Prugramma riprisenta l'applicazione in corsu d'esecuzione. St'ughjettu
offre funziunalità per eseguisce cumande di sistema, include sottuprugrammi,
leghje argumenti è più. Tutte e funzioni ligate à u sistema.

## StdOut

Esciuta hè l'ughjettu di surtita standard. Hà in fondu dui metudi:
**scrive:** è **linea-nova**. U messaghju scrive: hè adupratu per mandà un testu
à stdout, u messaghju linea-nova stampa un caratteru di linea nova.
Invece di **linea-nova** pudete ancu aduprà \\n.

Esempiu:

```
Esciuta scrive: ['Hello World'], linea-nova.
```

risultatu:

```
Hello World
```

## Moduli/Plugin

U mondu di XOScript pò esse allargatu cù novi ughjetti di sistema,
installendu moduli. Un novu ughjettu di sistema pò esse aghjuntu à u mondu di
XOScript mettendu u schedariu di u modulu (di solitu un schedariu cù u suffissu .so
) in u cartulare mods. 

Quandu vo mandate un messaghju à l'ughjettu messu à dispusizione da u
modulu plugin, serà caricatu automaticamente da XOScript.

Pudete ancu scrive plugin voi stessi. I plugin sò scritti in u
linguaghju di prugrammazione C. Pudete truvà un plugin d'esempiu in u pacchettu
di codice fonte sottu à src/plugins/example.


## Riflessione

Ci sò parechje manere d'esplurà u
sistema durante l'esecuzione di u prugramma. XOScript hà unepochi di metudi per
rilevà quali ughjetti sò prisenti è à quali messaghji st'ughjetti
rispondenu. Prima, si pò dumandà à ogni ughjettu di chì **tipu** hè;
però i tipi in XOScript sò malleabili è dunque pocu fiabili.

Hè ancu pussibule di dumandà à l'ughjettu Prugramma s'è un
ughjettu datu hè digià prisente in u prugramma:

```
Prugramma Attrezzu veru: { ... }.
```

In casu di un nome
d'ughjettu fattu di un solu simbulu, hè megliu d'aduprà a
nutazione seguente per evità a cunfusione:

```
Prugramma truvà: ['X'], veru: { ... }.
```

In più di dumandà nant'à l'ughjetti, hè ancu pussibule di dumandà à
l'ughjettu Prugramma nant'à i messaghji. Per esempiu, si pò dumandà s'è
l'ughjettu **Numeru** cunnosce u messaghju **trà:è:**, in a manera
illustrata quì sottu:

```
Prugramma Number: ['between:and:'], linea-nova.
```

@api_Program_system

# Server

{{messages}}

U plugin Server in xoscript offre funziunalità per
creà applicazioni da u latu servitore. Per caricà u plugin
server aduprate:

```
Server inizializà.
```

Per a vostra cumudità, hè ancu ricumandatu di caricà
i schedarii webtools.xo è template.xo.

```
Prugramma aduprà: ['webtools.xo'].
Prugramma aduprà: ['template.xo'].

```

## Parametri di u servitore

Pudete definisce i parametri di servitore seguenti:

```
	# sò dati valori predefiniti
	# dunque s'è ùn definite nunda, sti
	# valori sò aduprati...

	Prugramma 
	parametru: ['max-postfields']
	valore: 40.

	Prugramma 
	parametru: ['max-contentlength']
	valore: 2000000. # 2MB

	Prugramma 
	parametru: ['max-time']
	valore: 5000. # 5sec

```

## Bonghjornu mondu

Eccu un prugramma web assai simplice chì pudete aduprà cù un
servitore CGI standard cum'è Apache2, NGINX, OpenHTTPD o qualsiasi altru
servitore cunnisciutu.

```
#!/bin/xo

Server inizializà.
Prugramma aduprà: ['webtools.xo'].

>> doc-web := Ducumentu-Web novu.

doc-web scrive-surtita: ['
<html>
<body>
<b>Hello World!</b>
</body>
</html>'].

```

S'è vo ùn vulete micca aduprà l'ughjettu Ducumentu-Web, va bè, ma
allora duvete scrive voi stessi l'intestature HTTP:

```
#!/bin/xo
Esciuta scrive: ['Content-type: text/html; charset=utf-8 \n\n'], linea-nova.
Esciuta scrive: ['bonghjornu mondu!'], linea-nova.
``` 

## Dumanda

L'ughjettu Dumanda-HTTP pò esse adupratu per ottene i dati GET/POST/COOKIE è
UPLOAD:

```
>> dumanda  := Dumanda-HTTP novu.
>> search   := dumanda get: ['search']. # ?ricerca=libri
>> password := dumanda post: ['password']. # da u furmulariu
>> selezziunati := dumanda get-lista: ['sel[]']. #?sel[]=1&sel[]=2
>> selezziunati := dumanda post-lista: ['sel[]'].
>> cookie   := dumanda cookie: ['session-id'].
>> caricamentu   := dumanda upload: ['file'].
>> caminutemp := caricamentu ? 1.
>> nomeschedariu := caricamentu ? 0.
```

## Maxpost/lunghezza

U numeru massimu predefinitu di campi post hè 40 è a lunghezza massima
predefinita di u cuntenutu hè 2MB. Per cunfigurà altrimenti per ogni script:

```
Prugramma parametru: ['max-contentlength'] valore: 1. 
Prugramma parametru: ['max-postfields'] valore: 1. 
```

{{note}}
S'è a lunghezza di u cuntenutu supera u massimu, u
prucessu hè tombu perchè ùn pudemu più esse sicuri
chì u cuntenutu sia sicuru.
{{/note}}

U limite maxtime determina u tempu massimu in ms
per leghje stdin/postdata.

```
Prugramma parametru: ['max-time'] valore: 5000. # 5sec
```

Què s'applica solu à a lettura I/O di u post, è impedisce
attacchi di tipu slowloris. S'è vo vulete veramente limità u
tempu d'esecuzione di qualsiasi operazione, aduprate Prugramma limite-di-tempu:.

## Basa di dati

L'ughjettu basa di dati pò esse adupratu per interrugà MariaDB/MySQL.
Per cunnette vi à una basa di dati fate:

```
>> db := Maria-DB novu ospite: ['localhost'],
	nome-di-utilizatore: ['xo'],
	parolla-secreta: ['pass123'],
	nome-di-basa: ['xobase'],
	cunnette.

```

Per inserisce un registru aduprate:

```
>> parametri-di-ricerca := db richiesta: ['
	INSERT INTO book (id, description, price, rating) 
	VALUES (NULL, ?, ?, ?)
'], parametri: ( Lista novu ; ['abc'] ; 12.35 ; 6 ). # richieste cù parametri

{  parametri-di-ricerca eseguisce. db cunfirmà. }
catturà: { :e db annullà.  }, lancià.
```

Nutate chì xoscript funziona *solu* cù transazzioni è ùn face mai autocommit.
S'è l'autocommit ùn pò micca esse disattivatu, averete un errore di cunnessione.
Aduprate sempre u ligame di parametri per e richieste, ùn aghjunghjite mai l'entrata
di l'utilizatore direttamente in u SQL.

Ottenite l'id inseritu cusì:

```
Esciuta scrive: ['INSERITU: '] + parametri-di-ricerca insert-id, linea-nova. # id d'inserzione
```

Per ricuperà registri:

```
>> parametri-di-ricerca :=
db
	richiesta: ['SELECT * FROM book order by id desc limit 2'], 
	ricuperà: { :fila 
		Esciuta scrive: fila id + [' '] + fila description + [': '] + fila price, linea-nova.
	}. # ricuperazione di e linee

```

## Sessioni

Per a persistenza pudete guardà è ricuperà dati da un ughjettu sessione.
Prima create un novu **Ducumentu-Web**. L'ughjettu Ducumentu-Web unisce
a dumanda, l'intestature, l'HTML è a sessione. Hè perchè, ogni volta chì vo
visitate un situ web cù u vostru navigatore, vedite solu l'HTML. Ma
u Ducumentu-Web sanu hè fattu ancu d'**Intestature**. Per esempiu,
a maiò parte di e risposte HTTP includenu un'intestatura cum'è: Content-type:text/html per
dì à u navigatore chì i dati chì seguitanu devenu esse affissati cum'è HTML
(è micca scaricati cum'è un schedariu, per esempiu). E sessioni sò un modu di
guardà i dati di l'utilizatore trà e dumande. Per seguità sti dati ci vole
à definisce un cookie, è stu cookie hè ancu definitu per mezu di un'Intestatura. Hè per quessa chì
tuttu si riunisce in u Ducumentu-Web (perchè hè u ducumentu
cumplettu chì cuntene à tempu l'intestature è l'HTML o altri dati).


```
# Prima femu una nova istanza di Ducumentu-Web
>> web := Ducumentu-Web novu.

# Avà lanciamu una sessione, què generarà una intestatura per un cookie è
# crearà un schedariu per guardà i vostri dati, assuciatu à quellu cookie
>> sessione := web avvià-sessione.

# Avà pudemu trattà sessione cum'è un Dizziunariu
sessione userid: 123.
```

Per distrughje a sessione (à a scunnessione):

```
web distrughje-sessione.
```

## Intestature

U Ducumentu-Web vi permette ancu di definisce altre intestature cunnisciute.
Per esempiu, s'è vo vulete rimandà l'utilizatore versu un altru URL:

```
web andà-à: ['/other.html'].
```

Sottu à u cofanu, sta cumanda genera ancu l'intestatura HTTP da mandà
cù i vostri altri dati o HTML per indicà à u navigatore d'andà
à l'indirizzu di destinazione specificatu.

Per aghjunghje un'intestatura persunalizata:

```
web intestatura: ( 
	Intestatura-HTTP novu
	chjave: ['Content-Length']
	valore: 400
).
```

Per mustrà una pagina 404:

```
web micca-trovu: ['Ahimè..'].
```


## Sagome

U sistema di sagome predefinitu hè assai simplice. Ùn avete micca bisognu d'amparà
una nova sintassi di sagome. In più, u mutore di sagome assicura una vera separazione
trà a presentazione è a logica di l'impresa.

Per creà una sagoma da un schedariu:

```
>> tpl := web sagoma: ['templates/ux.tpl'].
```

U sistema di sagome adopra marcatori. 
Ci sò trè tipi di marcatori: marcatori di tagliu, marcatori d'incullatura è
marcatori di piazza. L'idea di basa hè propiu simplice: tagliate
e zone identificate da marcatori di tagliu è e pudete incullà in
e zone identificate da marcatori d'incullatura. Pudete iniettà testi in
i marcatori di piazza.

Cusì, per esempiu, cù a sagoma seguente, mettimu a
gemma in a scatula di ghjuvelli è aghjunghjimu un'etichetta di prezzu.

```
<!-- cut:gem -->
<img src="gem.gif">
<b>$<!-- slot:price --></b>
<!-- /cut:gem -->

<div id="box">
<!-- paste:jewels -->
</div>
```

Pudete fà què cusì:

```
>> gem := tpl taglià: ['gem'], cupià.
gem price: 99.
tpl incullà: gem à: ['jewels'].
web scrive-surtita: tpl purificà.
```

L'ultima linea manda simpliciamente a sagoma cum'è testu à u cliente
cù l'intestature HTTP necessarie.

Risultatu:

```
<div id="box">
<img src="gem.gif">
<b>$99</b>
</div>
```


## Passthru

Per servì in modu sicuru i schedarii caricati da l'utilizatori, pudete cuntà nant'à passthru:

```
>> caricatu := ['smile.gif'].
Server trasmette: caricatu prefissu: ['/uploads/images/'].
Prugramma finisci.
```

Què servirà u cuntenutu caricatu da l'utilizatore cù u tipu mime
adattu. Solu i tipi mime di a lista bianca sò supportati:
GIF, JPG, PNG, WEBP, MP4, WEBM, MP3, ZIP, GZIP, PDF è SVG.
I schedarii SVG, ZIP è GZIP sò mandati cum'è scaricamentu, perchè un SVG
pò cuntene script chì altrimenti girerianu nant'à u vostru duminiu.
Stu metudu impedisce l'attacchi TOCTOU, i percorsi trasversali, 
l'esecuzione di codice maliziosu (iniezzione), l'attacchi per ligami simbolichi,
l'attacchi DDoS (limite di schedariu = 50MB), l'attacchi di sniffing è 
diversi altri prublemi di sicurità.


## JSON

Per cudificà un ughjettu in JSON:

```
>> json := ( JSON jsonify: ( 
	Dizziunariu novu mette: ( 
		Lista novu ; 1 ; 2 ; 3
	) à: ['abc']
)).
```

Per decudificà JSON in un ughjettu xoscript:

```
>> diz := ((JSON ughjettu: json) abc ? 1).
```

U JSON cù più di 100 livelli d'annidamentu hè rifiutatu cum'è invalidu.

Per mandà direttamente un Dizziunariu cum'è json cù l'intestature currette:

```
web json: diz.
```


## Regex

Pudete aduprà espressioni regulare creendu un mudellu.
Per esempiu, per truvà l'href è i target di l'iperligami:

```
Mudellu novu: ['href="([^"]+)" target="([^"]+)"'].
```

Avà, applicate u mudellu à u testu sughjettu cusì:

```
criteriu currispundenza: oggettu fà: { :m :x .... }
```

Esempiu cumplettu:

```
>> oggettu := ['<html>
	<a href="http://link1" target="_blank">
	<a href="http://link2" target="_blank">
</html>'].
>> criteriu := Mudellu novu: ['href="([^"]+)" target="([^"]+)"'].
>> risultatu  := criteriu currispundenza: oggettu fà: { :m :x
	Esciuta scrive: m, linea-nova.
	Esciuta scrive: x, linea-nova.
	<- ['XXX'].
}.
Esciuta scrive: risultatu, linea-nova.
```

## Rete

Aduprate l'ughjettu Rete per fà una dumanda web.
L'ughjettu Rete manda sempre una dumanda POST, fora s'è vo mandate Nunda cum'è
dati; allora manderà una dumanda GET.


```
Rete 
post: Nunda 
versu: ['https://redbeanphp.com'].
```

## Cifratura

U plugin server vene cù una cifratura basata nant'à XChaCha20 è Argon2.

Esempiu:

```
>> cifratu := Cascia-forte cifrà: ['hello'] chjave: ['world'].
>> decifratu := Cascia-forte decifrà: cifratu chjave: ['world'].
```

## Gettoni

Per generà un gettone crittugraficamente sicuru di una lunghezza precisa:

```
>> motok := Cascia-forte gettone: 40.
```

Què generarà un gettone di 40 caratteri.

## Furmattazione

L'ughjettu Furmatu vi permette di furmattà dati, per esempiu cumplettà cù spazii o
aghjunghje zeri. Adopra a sintassi printf.

```
>> fmt := Furmatu novu: ['%06.0f'].
fmt applicà: 56. # dà 000056
```

Un furmatu pò cuntene una cunversione è deve currisponde à u valore,
altrimenti averete un errore:

- `applicà:` cù un testu: `%s`
- `applicà:` cù un numeru: `%f`, `%e`, `%g` o `%a`
- `applicà-interu:` cù un numeru: `%d`, `%i`, `%o`, `%u`, `%x` o `%c`

I valori di una dumanda sò testi. Per furmattà unu cum'è numeru,
cunvertitelu prima:

```
fmt applicà: (dumanda get: ['amount']) numeru.
```

## Cudificatori

Parechji cudificatori è decudificatori sò dispunibili.
U cudificatore url prepara un url per l'usu in HTML cum'è ligame:

```
['https://example.com?q='] + (Server url-cudificà: ['a=6&b=1 2']).
```

Per iniettà in modu sicuru l'entrata di l'utilizatore in u vostru HTML senza risicà
iniezzioni XSS, aduprate sempre:

```
Server html-cudificà: ['<innocente>'].
```

Nutate chì u mutore di sagome face sempre a cudificazione html
s'è vo scrivite in un marcatore di piazza. Cusì, s'è vo aduprate u sistema di sagome,
ùn avete micca bisognu d'aduprà què.

## Mandà mail

Per mandà un mail aduprate a biblioteca mailtools.xo.

Esempiu:

```
Server inizializà.
Prugramma aduprà: ['mailtools.xo'].

>> e-mail := Email-HTML novu.
>> img := e-mail attaccà: ( Schedariu novu: ['myimage.png'] ).

e-mail
mittente: ['xo@xoscript.com'] nome: ['xo'],
destinatariu: ( Lista novu ; ['xo2@xoscript.com'] ),
oggettu: ['xoxo'],
corpu: (['
<html>
<body>
<h1>hello!</h1>
<img src="<cid>">
</body>
</html>	
'] <cid>: img), mandà.

```



## Ligà

Cù u messaghju ligà: pudete ligà una biblioteca esterna à
u vostru prugramma cù libffi. Per i dettagli, vede u capitulu nant'à ffi.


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

FFI hè furnitu secondu a piattaforma/u plugin perchè
si liga à l'architettura di u sistema sottostante, ciò chì u
core ùn deve micca fà.
U plugin server offre una implementazione ffi/blob cunforme.
Per difettu, u core si cunnette à a piattaforma di destinazione
per mezu di stdin/stdout, di servizii limitati di i/o di schedarii è di a shell (Prugramma sistema:).
L'integrazione addiziunale hè furnita da ffi/blobs per mezu di plugin
centrati nant'à l'applicazione, cum'è u plugin server.

FFI vole dì Foreign Function Interface. Vi permette d'aduprà funziunalità scritte da altri in
altri linguaghji di prugrammazione, furnite per mezu di schedarii DLL, SO o Dylib. Ponu
esse funzioni di ogni tipu, è ci hè una vasta scelta di funziunalità dispunibili cù stu metudu.
Cuminciamu cù un esempiu:

```
Server ligà: (
 Lista novu ;
 ['/usr/lib/x86_64-linux-gnu/libc.so.6'] ;
 ['printf'] ;
 ( Lista novu ; ['pointer'] ; ['int'] ) ;
 ['void'] ;
 ['Printf'] ;
 ['template:number:']
).
>> s := Blob utf8: ['FFI has %d letters.\n'].
Printf template: s number: 3.
s liberà.
```

U risultatu di stu codice hè chì vedarete què nant'à a linea di cumanda:
FFI has 3 letters.
Avà, pensate forse: "Hè assai codice per qualcosa di cusì simplice."
Vogliu dì, ùn puderiamu micca risolve què cù una cumanda Gui show? A risposta hè un sì chjaru!
Ma hè fattu cum'è esempiu illustrativu.
FFI hè di solitu adupratu per compiti più cumplessi, ma quelli ùn facenu micca boni
esempii, dunque aghju sceltu qualcosa di banale.

L'argumenti di u metudu ligà:

- Argumentu #1: U schedariu DLL o SO chì vulete aduprà.
- Argumentu #2: A funzione in quellu schedariu chì vulete ligà.
- Argumentu #3: Una lista cù i nomi di i tipi di dati di l'argumenti di a funzione.
- Argumentu #4: U nome di u tipu di ritornu di a funzione.
- Argumentu #5: U nome di l'ughjettu à u quale vulete ligà sta funzione (s'ellu ùn esiste micca, serà creatu
automaticamente).
- Argumentu #6: U messaghju à u quale sta funzione deve esse ligata.

In l'esempiu quì sopra, vulemu ligà a funzione printf di libc.so. Pudete truvà i nomi di
i tipi di dati in a ducumentazione di u prugramma à u quale vo vi ligate. I tipi dispunibili sò:
void, pointer, float, double, int, uint, char, uchar, intX è uintX,
induve X pò esse 8, 16, 32 o 64.

Sti tipi indicanu u numeru di byte necessarii per guardà i dati. Per printf, ci ligemu à un
ughjettu novu chjamatu Printf è à u messaghju template:number:. Traducite a funzione
esterna in u dialettu XOScript prima di aduprà la. U messaghju template:number: aspetta un
buffer cù u testu di a sagoma cum'è primu parametru. Creemu stu buffer cù un ughjettu Blob, chì
vi permette d'allocà a memoria à manu. Site rispunsevuli di liberà sta memoria dopu
cù u messaghju liberà.

Pudete empie un blob di memoria in parechje manere. In u nostru esempiu, l'empimu di testu, dunque adupremu
u messaghju utf8: (UTF-8 hè una cudificazione per cunvertisce u testu in byte). Pudete ancu empie un blob cù
bytes:, passendu una lista di valori di byte. Per leghje u cuntenutu di un blob, aduprate da:lunghezza:.
Riceverete i byte cum'è lista. Pudete ancu creà una struct C cù un Blob aduprendu u
messaghju struct:, passendu una sequenza di tipi C. Què pò esse necessariu quandu si chjama una funzione
C in una biblioteca esterna chì aspetta un puntatore versu una struct.

{warning}
Duvete liberà voi stessi i blob.
I blob ùn sò micca sviutati da u raccoglitore di spazzatura.
{/warning}

Siccomu i blob ponu esse scambiati cù funzioni esterne di biblioteche,
ùn ponu micca esse liberati automaticamente da u raccoglitore di spazzatura (puderianu firmà in usu da
funzioni esterne, o ste funzioni esterne puderianu vulè liberalli
elle stesse). Dunque duvete liberà voi stessi i blob s'ellu ci vole.

Per liberà un blob aduprate:

```
moblob liberà.
```

Per liberà una struct aduprate:

```
mostruttura liberà-struct liberà.
```

Cusì, per una struct, ci vole à mandà dui messaghji: liberà-struct è liberà per
disallocà u bloccu di memoria.

@api_Blob_fficonnect
