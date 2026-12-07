libSfera.o: libSfera.C libSfera.h
	g++ -c libSfera.C -o libSfera.o

libMyArraySfera.o: libMyArraySfera.C libMyArraySfera.h
	g++ -c libMyArraySfera.C -o libMyArraySfera.o

sol_8_5_6.o: sol_8_5_6.C libSfera.h libMyArraySfera.h
	g++ -c sol_8_5_6.C -o sol_8_5_6.o

sol_8_5_6.x: sol_8_5_6.o libSfera.o libMyArraySfera.o
	g++ sol_8_5_6.o libSfera.o libMyArraySfera.o -o sol_8_5_6.x

compila: sol_8_5_6.x

esegui: sol_8_5_6.x
	./sol_8_5_6.x
