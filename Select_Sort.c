#include <stdio.h>

/*选择排序法*/
int main () {
    int arr[30] = {1, 3, 4, 5, 6}, i, j, length, k, change;
    length = 5;
    for (i=0;i<length-1;i++) {
        k=i;
        for (j=i+1;j<length;j++) {
            if (arr[k]<arr[j]) {  // 降序符号为小于，升序符号为大于
                k=j;
            }
        }
        if (arr[i] != arr[k]) {
            change = arr[i];
            arr[i] = arr[k];
            arr[k] = change;
        }
    }
    for (i=0;i<length;i++) {
        printf("%d ",arr[i]);
    }
    return 0;
}