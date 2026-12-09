#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

int main()
{

#ifdef LLP64
    uint64_t *hr = 0;
#elif LP32
    uint32_t *hr = 0;
#else
    uint16_t *hr = 0;
#endif

    uint8_t min = 0;
    uint8_t sec = 0;

    while(1)
    {
        sleep(1);
        

        sec++;

        if(sec == 60)
        {
            sec = 0;
            min++;
        }

        if(min == 60)
        {
            min = 0;
            hr++;
        }

        if(hr == 24)
        {
            hr = 0;
        }

        printf("Time: %d, %d, %d \n", hr, min, sec);
    }
}
