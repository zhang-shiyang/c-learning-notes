libmyc.so:mystdio.o mystring.o 
	gcc -shared -o $@ $^  #分别指代目标文件和依赖文件
mystdio.o:mystdio.c
	gcc -fPIC -c $<  #指代依赖文件
mystring.o:mystring.c
	gcc -fPIC -c $<

.PHONY:output
output:
	mkdir -p lib/include
	mkdir -p lib/mylib
	cp -f *.h lib/include
	cp -f *.so lib/mylib
	tar czf lib.tgz lib 

.PHONY:clean
clean:
	rm -rf *.o libmyc.so lib lib.tgz


