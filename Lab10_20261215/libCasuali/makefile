libCasuali.o: libCasuali.C libCasuali.h
	g++ -c libCasuali.C

driverCasuali.o: driverCasuali.C libCasuali.h
	g++ -c driverCasuali.C

driverCasuali.x: driverCasuali.o libCasuali.o
	g++ driverCasuali.o libCasuali.o -o driverCasuali.x

.PHONY: clean compila esegui makelib

compila: driverCasuali.x

esegui: driverCasuali.x
	./driverCasuali.x

makelib: libCasuali.o

clean:
	rm -f *.o driverCasuali.x