#include <stdio.h>

int main() {
    // C    language
    printf("c\tlanguags\be\rC\n");
    // is   useful
    // '\165' 是八进制的数，转为十进制是 117，117 在 ASCII 表中对应的字符是 'u'
    // 同理 '\x6c' 是十六进制数，转为十进制是 12 + 6 * 16 = 108，108 对应的字符是 'l'
    printf("is\tusef\165\x6c\n");
    // dbc
    // '\r' 会将光标移动到这一行的开头，然后将 'd' 替换掉 'a'
    printf("abc\rd");
    return 0; 
}
