//Include files
#include <stdio.h> // Header file
// printing on the screen using "printf"
// get the data from keyboard "scanf"

// Macros:
// - Keep the tokens which are repeated freq in code
#define MESSAGE "Hello World"
#define VERSION "v1.0"
#define OS_TYPE "linux"
#define ADD(a,b) (a)+(b)

int sub(int a, int b){
	return a-b;
}

int main()
{
// Conditional compilation
#ifdef VERSION
	printf("Versio is %s\n", VERSION);
#elif
	printf("Versio is %s\n", "v1.0");
#endif

	int x =10;
	int y =20;
	int z = ADD(x,y); //x+y
	//printf("z = %d\n", z);
	//int z = ADD(10,20);
	printf("File = %s: Line = %d\n", __FILE__, __LINE__);	
}
