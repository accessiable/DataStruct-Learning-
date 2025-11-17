//
// Created by 32471 on 2025/11/19.
//
#include "../Head File/CycleLinkNode.h"
void InitPlusCycleLinkNode(PLusPCycleLinkNode *L){
    *L = (PLusPCycleLinkNode)malloc(sizeof(PLusCycleLinkNode));
    (*L)->Next = *L;
    (*L)->Prior = *L;
}
void InsertPlusCycleLinkNode(PLusPCycleLinkNode L, int pos, int elem) {
    if(pos < 1)return;
    PLusPCycleLinkNode p = L;
    for (int i = 1; i < pos; i++) {
        p = p->Next;
    }
    PLusPCycleLinkNode newNode = (PLusPCycleLinkNode)malloc(sizeof(PLusCycleLinkNode));
    newNode->data = elem;
    newNode->Next = p->Next;
    newNode->Prior = p;
    p->Next->Prior = newNode;
    p->Next = newNode;
}
void DeletePlusCycleLinkNode(PLusPCycleLinkNode L, int pos, int *elem){
    if(pos < 1)return;
    PLusPCycleLinkNode p = L;
    for(int i = 1; i < pos; i++){
        p = p->Next;
    }
    PLusPCycleLinkNode q = p->Next;
    *elem = q->data;
    p->Next = q->Next;
    q->Next->Prior = p;
    free(q);
}
void PrintPlusCycleLinkNode(PLusPCycleLinkNode L){
    PLusPCycleLinkNode p = L->Next;
    while(p != L){
        printf("%d <-> ", p->data);
        p = p->Next;
    }
    printf("HEAD\n");
}