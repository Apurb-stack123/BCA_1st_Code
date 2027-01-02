# include <stdio.h>
int main () {
    float num1, num2, larger;

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    // Using conditional operator to find the larger number
    larger = (num1 > num2) ? num1 : num2;

    printf("The larger number is: %f\n", larger);

    return 0;
}