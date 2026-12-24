all: parse

parser.cpp parser.hpp: parser.y
	bison -d -o parser.cpp parser.y

scanner.cpp: scanner.l
	flex -o scanner.cpp scanner.l

parse: main.cpp parser.cpp scanner.cpp ast.cpp
	g++ main.cpp parser.cpp scanner.cpp ast.cpp -o parse -std=c++11

clean:
	rm -f parse scanner.cpp parser.cpp parser.hpp *.gv

test: parse test1 test2 test3

test1:
	./parse < tests/vhdl_inputs/test1/p1.py > tests/vhdl_inputs/test1/p1.gv
	dot -Tpng -o tests/vhdl_inputs/test1/p1.png tests/vhdl_inputs/test1/p1.gv

test2:
	./parse < tests/vhdl_inputs/test2/p2.py > tests/vhdl_inputs/test2/p2.gv
	dot -Tpng -o tests/vhdl_inputs/test2/p2.png tests/vhdl_inputs/test2/p2.gv
	
test3:
	./parse < tests/vhdl_inputs/test3/p3.py > tests/vhdl_inputs/test3/p3.gv
	dot -Tpng -o tests/vhdl_inputs/test3/p3.png tests/vhdl_inputs/test3/p3.gv