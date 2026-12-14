sol1.o: sol1.C ../libCasuali/libCasuali.h
	g++ -c sol1.C

sol.x: sol1.o ../libCasuali/libCasuali.o
	g++  sol1.o ../libCasuali/libCasuali.o -o sol.x

.PHONY: clean compila esegui

compila: sol.x

esegui: sol.x
	./sol.x

clean:
	rm -f *.o sol.x