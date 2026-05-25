#include<stdio.h>
#include<stdlib.h>

/*链表增删改查操作*/

typedef struct List {
    /*创建结构体*/
    int data;
    struct List *next;  // 也可以写成list *next
    
}list;  // list就表示struct List
int length = sizeof(list);  // 全局变量

void append(list *head, int data) {
    /*尾插法*/
    list *p, *new_element;
    p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    new_element = (list*)malloc(length);
    new_element->data = data;
    p->next = new_element;
    new_element->next = NULL;
}

int output(list *head) {
    /*输出链表*/
    list *p;
    if (head == NULL) {
        printf("list undefine");
        return;
    }
    else if (head->next == NULL) {
        printf("list is empty");
        return;
    }
    p = head->next;
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
}

void insert(list *head, int data) {
    /*头插法*/
    list *new_element;
    new_element = (list*)malloc(length);
    new_element->data = data;
    new_element->next = head->next;
    head->next = new_element;
}

void point_insert(list *head, int index, int data) {
    /*指定位置插入元素*/
    list *p, *new_element;
    new_element = (list*)malloc(length);
    p = head;
    for (int i=2;i<=index;i++) {  // 使p指向指定下标之前的一个结点
        p = p->next;
    }
    new_element->data = data;
    new_element->next = p->next;
    p->next = new_element;
}

void delete(list *head, int index) {
    /*删除链表指定下标元素*/
    list *p, *q;
    p = head;
    for (int i=2;i<=index;i++) {  // 指向被删除元素的前一个位置
        p = p->next;
    }
    q = p->next; // 指向要删除的数据的内存地址
    p->next = p->next->next; 
    free(q); // 释放被删除的数据对应的内存空间
}

int find(list *head, int data) {
    /*查找指定元素对应的下标*/
    list *p;
    int index;
    index = 1; 
    p = head->next;
    while (p) {
        if (p->data == data) {
            return index;
        }
        p = p->next;
        index++;
    }
    return -1;  // 未查找到该元素则返回-1
}

int main() {
    list *head;
    head = (list*)malloc(length);
    head->next = NULL;
    append(head, 1);
    append(head, 2);
    delete(head, 1);
    output(head);
    return 0;
}






