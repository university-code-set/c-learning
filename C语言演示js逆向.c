#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char skey[5] = "01234", sign[6] = "456789";


void a() {
    char string1[] = "asdclkuha";
    char string2[] = "fjosgjadt";
    int r, length, s_length;
    length = 0;
    s_length = 0;
    r = rand() % 2;
    if(r == 0) {
        while(string1[length] != '\0') {
            length++;
        }
    }
    else {
        while(string2[length] != '\0') {
            length++;
        }
    }
    while(skey[s_length] != '\0') {
        for(int i=0;i<50;i++) {
            r = rand() % 10;
            skey[s_length] = string1[r];
            r = rand() % 10;
            skey[s_length] = string2[r];
        }
        s_length++; 
    }
}

// int b() {

// }

// int c() {

// }

// int d() {

// }

void e(int length) {
    // switch(length) {
    //     case 1:a();break;
    //     case 2:b();break;
    //     default:d();break;
    // }
    a();
}

// int f() {
    
// }

void g(char *user_input) {
    int length;
    length = 0;
    while(*(user_input + length) != '\0') {
        length++;
    }
    e(length);
}



int main() {
    char user_input[10];
    gets(user_input);
    g(user_input);
    puts(skey);
    return 0;
}