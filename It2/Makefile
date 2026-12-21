OPCIONS = -D_JUDGE_ -D_GLIBCXX_DEBUG -O2 -Wall -Wextra -Werror -Wno-sign-compare -std=c++11 -fno-extended-identifiers

program.exe: program.o Alfabeto.o Mensaje.o CjtAlfabetos.o CjtMensajes.o
	g++ -o program.exe program.o Alfabeto.o Mensaje.o CjtAlfabetos.o CjtMensajes.o

program.o: program.cc CjtMensajes.hh CjtAlfabetos.hh Mensaje.hh Alfabeto.hh BinTree.hh
	g++ -c program.cc $(OPCIONS)

Alfabeto.o:	Alfabeto.cc Alfabeto.hh
	g++ -c Alfabeto.cc $(OPCIONS)

Mensaje.o:	Mensaje.cc Mensaje.hh BinTree.hh
	g++ -c Mensaje.cc $(OPCIONS)

CjtMensajes.o:	CjtMensajes.cc CjtMensajes.hh
	g++ -c CjtMensajes.cc $(OPCIONS)

CjtAlfabetos.o:	CjtAlfabetos.cc CjtAlfabetos.hh
	g++ -c CjtAlfabetos.cc $(OPCIONS)

practica.tar: Makefile program.cc Alfabeto.cc Alfabeto.hh Mensaje.cc Mensaje.hh CjtMensajes.cc CjtMensajes.hh CjtAlfabetos.cc CjtAlfabetos.hh
	tar -cvf practica.tar Makefile program.cc Alfabeto.cc Alfabeto.hh Mensaje.cc Mensaje.hh CjtMensajes.cc CjtMensajes.hh CjtAlfabetos.cc CjtAlfabetos.hh

clean:
	rm -f *.o *.exe