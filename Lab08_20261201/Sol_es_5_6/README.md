# Come sto organizzando il codice

## Libreria `libSfera`

Definisce il tipo di dato `sfera` ed alcune operazioni elementari su questo, come la scrittura e la stampa.

## Libreria `myArraySfera`

Definisce il tupo `myArraySfera` e le sue operazioni principali di manipolazione. Visto che lavora su array di `sfera` deve includere il file header della libreria `libSfera`, ovvero `libSfera.h`.

Qui stiamo attenti: che cosa succederebbe se nel file sol_8_5_6.C includessi sia `libSfera.h` che `libMyArraySfera.h`.