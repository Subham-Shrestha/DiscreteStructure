// WAP to geenrate first 10 terms of sequence using recurrence relation use fibonacci sequence and display the output
#include <stdio.h>

int main(){
    int a = 0, b = 1, next;
    printf("First 10 terms of Fibonacci sequence:\n");
    printf("%d %d ", a, b);
    for (int i = 3; i <= 10; i++){
        next = a + b;
        printf("%d ", next);
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}