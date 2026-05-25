#include <stdio.h>

/*冒泡排序法*/
int main() {
    int arr[30] = {1, 2, 4 ,5 ,6}, length, i, change, j, flag;
    length = 5;
    for (i=1;i<=length-1;i++) {  
        flag = 0;
        for (j=0;j<length-i;j++) {
            if (arr[j]<arr[j+1]) {  // 降序符号为小于，升序符号为大于
                /* 交换位置 */
                change = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = change;
                flag++;
            }
        }
        if (flag == 0) {
            break;
        }
    }
    for (i=0;i<length;i++) {
        printf("%d ",arr[i]);
    }
    return 0;
    
}



