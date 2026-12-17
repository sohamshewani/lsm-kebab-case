all: 
	make build

build: 
	make src/main
	make tests/test_runner

clean: 
	rm -rf build/

test_unit: 
	./tests/test_runner

test_integration: 
	./tests/test_runner

src/main: 
	gcc -o build/main src/core.c -Iinclude -L./ -lcore -lm
