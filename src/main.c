#include "../include/header.h"


//int main(int argc, char** argv)
//{
//    InitWindow(1280, 720, "VHDL Render");
//	if(!argv[1])
//		endProgramNoArgs();
//    t_gates* gate_manager = parser_file(argv[1]);


//	while(!WindowShouldClose())
//    {
//        BeginDrawing();
//        ClearBackground(BLACK);

//        draw(gate_manager);
//        EndDrawing();
//    }
//    endProgram();

//}


int main(int argc, char** argv)
{
	int fd = open(argv[1], O_RDONLY);
	if(fd == -1)
		return(-1);
	parser(fd);
}