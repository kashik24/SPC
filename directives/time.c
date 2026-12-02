
#include <stdio.h>
#include <time.h>

int main()
{
    time_t mytime;

    time(&mytime);

    printf("The current time is: %s", ctime(&mytime));

    return 0;
}
