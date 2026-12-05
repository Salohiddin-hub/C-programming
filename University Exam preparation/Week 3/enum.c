#include <stdio.h>
enum day {Monday=1, Tuesday, Wednesday, Friday, Saturday, Sunday,};
int main(void)
{
    enum day today=Monday;
    printf("Today is the %dst day of the week\n", today);
    return 0;
}