#include <stdio.h>
enum day {Monday=1, Tuesday, Wednesday, Friday, Saturday, Sunday,};
int main(void)
{
    enum day today=Monday;
    printf("Monday is the %dst of the week", today);
    return 0;
}