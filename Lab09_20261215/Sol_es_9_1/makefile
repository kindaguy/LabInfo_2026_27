sol1.o: sol1.C ../libCasuali/libCasuali.h
	g++ -c sol1.C

sol1.x: sol1.o ../libCasuali/libCasuali.o
	g++  sol1.o ../libCasuali/libCasuali.o -o sol1.x

#Se volessi compilare la libreria separatamente, potrei usare il seguente comando:
../libCasuali/libCasuali.o: ../libCasuali/libCasuali.C ../libCasuali/libCasuali.h
	g++ -c ../libCasuali/libCasuali.C -o ../libCasuali/libCasuali.o

#Se lasciassi fare al makefile, funzionerebbe comunque, ma sarebbe meno efficiente, perché ogni volta che compilo sol1.x, ricompilerei anche la libreria.

.PHONY: clean compila esegui

compila: sol1.x

esegui: compila
	./sol1.x

clean:
	rm -f *.o sol1.x rivelazioni.dat