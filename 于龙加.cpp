#include <stdio.h>
#include <string.h>
#include <math.h>
int main() {
    int a, b, t = 9;
    scanf("%d%d", &a, &b);
    while (t < b) {
        t = t * 10 + 9;
        
    }
    t = (t + 1) * a + b;
    printf("%d\n", t);
    return 0;
       
    return 0;
}