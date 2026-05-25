#include <stdio.h>

int main () {
	int arr[30] = {1, 4, 3, 6}, i, length, j, change;
    length = 4;
    j = length -1;
    for (i=0;i<j;i++) {
        change = arr[i];
        arr[i] = arr[j];
        arr[j] = change;
        j--;
    }
    for (i=0;i<length;i++) {
        printf("%d ",arr[i]);
    }

    return 0;
}


