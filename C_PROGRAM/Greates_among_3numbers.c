#include <stdio.h>
int main (){
{
    long long a, b, c;
    printf ("Enter three numbers: ");
    scanf ("%lld %lld %lld", &a, &b, &c);
    if (a >= b && a >= c)
        printf ("The greatest number is: %lld", a);
    else if (b >= a && b >= c)
        printf ("The greatest number is: %lld", b);
    else
        printf ("The greatest number is: %lld", c);
}
return 0;
}
