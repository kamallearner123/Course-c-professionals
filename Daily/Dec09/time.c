#include <stdio.h>
#include <unistd.h>

int main()
{
	unsigned char hr = 0;//0 - 23  //4  0,1,2,... 255
	unsigned char min = 0;//0-59  //4 
	unsigned char sec = 0;// 0-59 //4 

	// Total number of bytes = 12 bytes
	// 12 bytes -> 3 bytes
	// 1000000 -> 9*1000000 bytes -> 9MB

	while(1){

		while(hr<24)
		{
			while(min<60) 
			{
				while(sec<60) 
				{
					sleep(0.1);
					sec++;
					printf("%d:%d:%d\n",hr, min, sec);

				}
				sec = 0;
				min++;
			}
			min=0;
			hr++;
		}
		hr=0;

	}
}
