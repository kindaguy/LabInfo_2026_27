# Laboratorio 8: creazione librerie, compilazione separata, sorting base, sorting per chiave.

Oggi impareremo a costruire e ad utilizzare le nostre librerie. Questo ci consentirà di organizzare in modo migliore il nostro materiale e di riutilizzarlo in modo più efficace.

Implementeremo poi un algoritmo di ordinamento base (SelectionSort) e uno ottimale (MergeSort) per un array di interi, per poi analizzare i punti cardine di questi algoritmi e creare un modello per l'ordinamento rispetto ad una chiave arbitraria.

## Esercizio 1
Create una libreria di funzioni/procedure che contenga le funzioni per l'analisti statistica di dati interi e razionali (float e double).
La libreria dovrà contenere le funzioni per:
1) Calcolo media
2) Calcolo deviazione standard
3) Determinazione minimo
4) Determinazione massimo
5) Determinazione outliers (come definiti in passato).

ATTENZIONE: prendete l'abitudine di documentare le funzioni nei file header (`.h`). A questo fine è conveniente indicare il nome dei parametri formali anche nella dichiarazione delle funzioni: il compilatore, tanto, li ignora.

## Esercizio 2
Scrivere una libreria che contenga le funzionalità per:

1) Determinare il numero di dati interi presenti su file.
2) Caricare da file una sequenza di dati interi.

Estendete poi la libreria per comprendere il conteggio/ caricamento di dati `float` e `double`.

## Esercizio 3
Scrivete una libreria per che implementi le funzioni di base per i vettori in $\mathbb{R}^2$ (vedi esercizio 6 laboratorio 7, più operazione somma e sottrazione e prodotto per uno scalare). 

## Esercizio 4
Implementate l'algoritmo SelectionSort per vettori di interi e per vettori di `float`.

## Esercizio 5
Implementate l'algoritmo SelectionSort per ordinare un vettore di `sfera` (vedi esercizio 8 laboratorio 7) in ordine di diametro crescente (o meglio: non decrescente).

## Esercizio 6
Implementere l'algoritmo SelectionSort per ordinare un vettore di `sfera` in ordine di colore crescente (dove $ 'b' < 'g ' <  'r '$). Ricordate come vengono codificati i caratteri!

## Esercizio 6 PlusPlus
Scivete un algoritmo che ordini un vettore di sfere in ordine di colore crescente, come nell'esercizio precedente, e poi ordini le sfere dello stesso colore in ordine di diametro crescente.

## Esercizio 7
Implementate l'algoritmo MergeSort per array di interi. Visto che Natale è prossimo, vi autorizzo ad usare la funzione `merge` definita in `sorting.C`. Siate onesti e non guardate la funzione `mergesort` definita nello stesso file!

## Esercizio 8
Modificate la funzione `mergesort` per ordinare un vettore di `vettoreR2` in ordine di distanza dall'origine crescente. Dove deve essere modificato il codice? In quale libreria collochereste le procedure `merge` e `mergesort`?