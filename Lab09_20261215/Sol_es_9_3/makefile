sol_3.o: sol_3.C ../libCasuali/libCasuali.h
	g++ -c sol_3.C 

../libCasuali/libCasuali.o: ../libCasuali/libCasuali.C ../libCasuali/libCasuali.h
	g++ -c ../libCasuali/libCasuali.C -o ../libCasuali/libCasuali.o

sol_3.x: sol_3.o ../libCasuali/libCasuali.o
	g++ sol_3.o ../libCasuali/libCasuali.o -o sol_3.x

.PHONY: compila esegui clean
compila: sol_3.x
esegui: sol_3.x
	./sol_3.x
clean:
	rm  *.o *.x