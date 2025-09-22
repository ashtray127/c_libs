#include <stdio.h>
#include "ansi.h"


int main()
{
    RAND_COLOR_FG();
    printf("Hello World!\n" DEFAULT_FG);
    return 0;
}