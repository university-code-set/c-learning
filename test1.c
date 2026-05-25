#include <stdio.h>
#include <math.h>

void reverse_arr(int *arr) {
    /*逆置数组*/
    int i, j, change, length;
    length = 5;
    j = length - 1;
    for (i=0;i<j;i++) {
        change = *(arr + i);
        *(arr + i) = *(arr + j);
        *(arr + j) = change;
        j--;
    }
}

void DEC_to_BIN(int *arr, int num) {
    /*十进制转换成二进制并存入数组*/
    int length = 0;
    while (1) {
        if (num == 0) {
            break;
        }
        *(arr + length) = num % 2;
        num = num / 2;
        length++;
    }
    reverse_arr(arr);
}

void reset_arr(int *arr) {
    /*重置数组*/
    for (int i=0;i<5;i++) {
        *(arr + i) = 0;
    }
}

void init_data(int data[6][17], int *arr) {
    /*初始化data数组*/
    int i, j, length, flag;
    for (i=0;i<5;i++) {
        flag = 0;
        for (j=1;j<=31;j++) {
            reset_arr(arr);
            DEC_to_BIN(arr, j);
            if (*(arr + i) == 1) {
                data[i][flag] = j;
                flag++;
            }
        }
    }
}

void output_data(int data[6][17]) {
    /*输出data数组*/
    int i, j;
    for (i=0;i<5;i++) {
        printf("%d:\t",i+1);
        for (j=0;j<16;j++) {
            printf("%d\t",data[i][j]);
        }
        printf("\n");
    }
}

int main () {
    int data[6][17], arr[5] = {0,0,0,0,0};
    int user_input, result, index;
    result = 0;
    index = 4;
    init_data(data, arr);
    output_data(data);
    printf("请输入你看上的数字所在的组数(-1结束输入)\n");
    reset_arr(arr);
    while (1) {
        scanf("%d",&user_input);
        if (user_input == -1) {
            break;
        }
        arr[user_input-1] = 1;
    }
    for (int i=0;i<5;i++) {
        result = result + arr[i] * pow(2, index);
        index--;
    }
    printf("您看上的数字是%d", result);
    return 0;
}

