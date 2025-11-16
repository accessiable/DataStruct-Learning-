#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define  Elemtype int
#define MaxSize 10
typedef struct {
    Elemtype  data[MaxSize];
    int length;
}SQlist;

SQlist L;

void InitList(SQlist *L){
    L->length=0;
}

bool IsListEmpty(SQlist L){
    if(L.length==0)
        return true;
    else
        return false;
}

bool IsListFull(SQlist L){
    if(L.length==MaxSize)
        return true;
    else
        return false;
}

bool ListInsert(SQlist *L, int i, Elemtype e){
    if(IsListFull(*L))
        return false;
    if(i<1 || i>L->length+1)
        return false;
    for(int j=L->length;j>=i;j--){
        L->data[j]=L->data[j-1];
    }
    L->data[i-1]=e;
    L->length++;
    return true;
}

bool DeleteList(SQlist *L, int i, Elemtype *e){
    if(IsListEmpty(*L))
        return false;
    if(i<1 || i>L->length)
        return false;
    *e=L->data[i-1];
    for(int j=i;j<L->length;j++){
        L->data[j-1]=L->data[j];
    }
    L->length--;
    return true;
}

Elemtype GetElem(SQlist L, int i){
    if(i<1 || i>L.length)
        exit(EXIT_FAILURE);
    return L.data[i-1];
}

int LocateElem(SQlist L, Elemtype e){
    for(int i=0;i<L.length;i++){
        if(L.data[i]==e)
            return i+1;
    }
    return 0;
}


int main(void) {
    InitList(&L);
    printf(IsListEmpty(L) ? "List is empty\n" : "List is not empty\n");
    Elemtype e;
    ListInsert(&L, 1, 10);
    ListInsert(&L, 2, 20);
    ListInsert(&L, 3, 30);
    printf("Element at position 2: %d\n", GetElem(L, 2));
    int pos = LocateElem(L, 20);
    printf("Position of element 20: %d\n", pos);
    DeleteList(&L, 2, &e);
    printf("Deleted element: %d\n", e);
    printf("Position of element 20 after deletion: %d\n", LocateElem(L, 20));
    printf("Hello, World!\n");
    return 0;
}
