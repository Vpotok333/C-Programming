finance: main.o modul1.o modul2.o modul3.o modul4.o
	gcc -o finance main.o modul1.o modul2.o modul3.o modul4.o

main.o: main.c zag.h
	gcc -c main.c -o main.o

modul1.o: modul1.c zag.h
	gcc -c modul1.c -o modul1.o

modul2.o: modul2.c zag.h
	gcc -c modul2.c -o modul2.o

modul3.o: modul3.c zag.h
	gcc -c modul3.c -o modul3.o

modul4.o: modul4.c zag.h
	gcc -c modul4.c -o modul4.o

clean:
	rm -f *.o finance