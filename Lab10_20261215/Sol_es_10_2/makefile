sol_es_10_2.o: sol_es_10_2.C ../libStatDescrittiva/libStatDescrittiva.h
	g++ -c sol_es_10_2.C

sol_es_10_2.x: sol_es_10_2.o ../libStatDescrittiva/libStatDescrittiva.o
	g++  sol_es_10_2.o ../libStatDescrittiva/libStatDescrittiva.o -o sol_es_10_2.x

#Se vogliamo essere sicuri che la libreria sia compilata prima di compilare il programma, possiamo aggiungere la seguente regola:
../libStatDescrittiva/libStatDescrittiva.o: ../libStatDescrittiva/libStatDescrittiva.C ../libStatDescrittiva/libStatDescrittiva.h
	cd ../libStatDescrittiva && make compila

.PHONY: clean compila esegui

clean:
	rm -f *.o sol_es_10_2.x

compila: sol_es_10_2.x

esegui: sol_es_10_2.x
	./sol_es_10_2.x