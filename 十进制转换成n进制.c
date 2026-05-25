#include <stdio.h>
 
void judge(int number) {
    int arr[22],length,i;
    length = 0;
    while (1) {
        arr[length] = number - (number / 4 * 4); //转换成几进制就除以几
        number = number / 4;
        length++;
        if (number == 0) {
            break;
        }
    }
    for (i = length-1; i >= 0; i--) {
        printf("%d",arr[i]);
    }
}  

int main () {
    int a, b, i;
    scanf("%d",&a);
    judge(a);
    // scanf("%d%d",&a,&b);
    // for (i = a;i <= b;i++) {
    //     judge(i);
    //     printf(" ");
    // }
    
    return 0;
}

