#include "utils.h"


void endProgram()
{
    CloseWindow();
    exit(1);
}


void endProgramNoArgs()
{
	printf("I can't find file '.vhd'");
	exit(1);
}