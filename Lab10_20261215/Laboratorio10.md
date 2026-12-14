# Laboratorio 10: Simulazione esperimento, stima Monte Carlo di $\pi$.


## Intro
Affronteremo il problema della sintesi di dati sperimentali (affetti da discrepanze). Affronteremo poi il problema della stima Monte Carlo del valore di $\pi$.

Potreste trovare utile la libreria `libCasuali` che ho messo a vostra disposizione.


## Esercizio 1

La posizione (in cm) di un punto materiale che si muove di moto uniforme 

$x(t)= x0 + v t$

viene misurata a tempi $t_i = i \delta t,\ i=0,1,...,N$.  
Le misure di posizione sono affette da discrepanze Gaussiane di media $\mu = 0\ \text{cm}$  e deviazione standard $\sigma = 0.2\ \text{cm}$. Il dato misurato al tempo $t_i$, quindi, è:

$x_i = x0 + v t_i + e_i$

dove $e_i$ è estratto da una Gaussiana $N(0,0.2)$.

Fissato $x0=1.2\ \text{cm}$,  $\delta t = 0.5\ \text{s}$, $v = 3.2\ \text{cm/s}$ e $N=50$, registrare sul file __rilevazioni.dat__ $N+1$ coppie di valori $(t_i,x_i)$, come razionali in singola precisione.

Il file dovrà avere il seguente formato:
Prima riga

```# rilevazioni.dat```

Seconda riga

```# time pos````

con time e pos scritte su campi di ampiezza 18 e allineati a destra.

$N+1$ righe successive

```t_i pos_i````

con t_i e pos_i scritte su campi di ampiezza 18 e allineati a destra.

## Esercizio 2

1. Caricare i dati descritti nel file `rilevazioni.dat` prodotto nell'esercizio precedente usando due vettori, allocati dinamicamente di dimensione idonea, `vx` e `vy`. 

2. Una volta caricati i punti sperimentali, determinate i coefficienti di regressione lineare tramite le formule viste a lezione. 

3. Per ogni posizione, $x_i$ determinate lo scarto $x_i - \tilde{x}_i$, dove $\tilde{x}_i$ è il valore determinato dalla retta di regressione al tempo $t_i = i * \delta t$. Registrate questi valori in un array di dimensione opportuna e, usando una delle funzioni di statistica che avrete definito e opportunamente sistemato, calcolate e stampate a video la media e la deviazione standard degli scarti. Registrate quindi in un file `scarti.dat`, con intestazione "# Scarti della retta di regressione" le seguenti informazioni, precedute dalle opporune didascalie:

1. Coefficiente angolare retta regressione
2. Intercetta retta di regressione
3. Media degli scarti
4. Deviazione degli scarti
5. Elenco degli scarti,  seguito da coppie tempo scarto

avendo cura di scrivere, per i punti 1->4 le didascalie in un campo di dimensione 50 allineato a sinistra seguito dal valore numerico scritto in un campo di dimensione 10 allineato a destra.
Per il punto 5, dopo aver scritto "# Elenco degli scarti (tempo/scarto)" come per le didascalie al punto precedente ed essere andati a capo, scrivere ciascun valore della coppia in un campo di dimensione 20 allineato a destra. Ricordatevi di andare a capo, o comunque inserire almeno uno spazio, dopo aver stampato l'ultima coppia di valori.


<u> NOTA </u>: 

1) Per leggere una riga e "consumarla" potete usare la funzione `getline(stream, string)`  della libreria `string`. 

Ad esempio:


```cpp
#include <string>
...
ifstream file_in;
string appo;
file_in.open("rilevazioni.dat");
appo = getline(file_in,appo); //Legge la prima riga del file, a-capo incluso
```
In appo, di tipo `string`, viene registrata la stringa `file_in`.

In questo esercizio la prima e la seconda riga vanno lette e "buttate via".

2) Ho scelto di farvi usare due vettori per registrare le ascisse e le ordinate dei punti sperimentali per consentirvi di riclare "facilmente" le funzioni di statistica descrittiva che dovreste aver già definito da qualche parte.

3) Avrei voluto farvi concludere l'esperimento con un test Chi-Quadro di adattamento o un test non parametrico di Gaussianità di Kolmogorov-Smirnov, ma ci sono parecchi passaggi da fare e non abbiamo il tempo per farli....

## Esercizio 3 (Stima Monte Carlo di pi-greco)

Scrivere una funzione __double rilevazionePi( int npoints)__ che, preso in ingresso il numero __npoints__ punti che verranno estratti  (uniformemente) a caso nel quadrato di lato unitario e lati paralleli agli assi con spigolo inferiore sinistro nell'origine, restituisca una rilevazione di $\pi$ come definita a lezione ($\approx$ 4* #pInCerchio/__npunti__).


## Esercizio 4

Scrivere una funzione __void misuraPi(int npoints, int nmeas, double stat[])__ che:
1.  Effettui una stima di $\pi$ usando __nmeas__ rilevazioni da __npoints__ punti ciascuna. Le rilevazioni devono essere fatte, ovviemente, richiamando la funzione __rilevazionePi__ definita nell'esercizio precedente.
2. Registri nel vettore __double stat[]__ la media (stima di $\pi$) e la deviazione standard (accuratezza?) del vettore delle rilevazioni; in particolare la media sarà registrata in __stat[0]__ e la deviazione standard in __stat[1]__.


Verificate il funzionament della funzione richiamandola con  $M=50$ rilevazioni, ciascuna ottenuta con __npunti__=100.

ATTENZIONE: la funzione chiamante __misuraPi__ dovrà passare alla funzione un suo array di due elementi double, così che la funzione possa esportare due valori per "side effect".



## Esercizio 5
Effettuate misure di $\pi$ usando i valori 

__npunti = 100__

e 

__M = 10,20,30,...,90,100__

Registrate i risultati (M, media(M), stdDev(M)) in un file con il formato

Prima riga

```# mc.dat```

Seconda riga

```# M  media  stddev```

Rige successive

```M_i media_i stddev_i```

con M_i e media_i e stddev_i scritte su campi di ampiezza 20 e allineati a destra.

Che cosa suggeriscono i dati (ricordate che una immagine dice più di 1000 parole!).

## Esercizio 6

Fornite una stima Monte Carlo dell'integrale definito:

$\int_{0}^{\pi} \sin(x)dx$.

estraendo a caso uniformemente in $[0,\pi]$ __n = 1000__ valori di ascissa, e valutando la funzione integranda nei punti estratti (vedere slides MonteCarlo.pdf).

Similmente a quanto fatto nel caso della stima Monte Carlo di $\pi$, fate un'analisi delle fluttuazioni intorno al valore medio in funzione del numero di punti usati per la stima.

## Esercizio 7
Rifate l'esercizio 2 usando questa volta un vettore di PuntiR2 per registrare le coppie $(t_i,x_i)$ caricate dal file `rilevazioni.dat`.

