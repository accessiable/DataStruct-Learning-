//
// Created by 32471 on 2025/11/19.
//

#include "../Head File/LinkNode.h"

void InitCycleLinkNode(PCycleLinkNode *L){
    *L = (PCycleLinkNode)malloc(sizeof(CycleLinkNode));
    (*L)->Next = *L;
    (*L)->Prior = *L;
}
void InsertCycleLinkNode(PCycleLinkNode L, int pos, int elem) {
    if(pos < 1)return;
    PCycleLinkNode p = L;
    for (int i = 1; i < pos; i++) {
        p = p->Next;
    }
    PCycleLinkNode newNode = (PCycleLinkNode)malloc(sizeof(CycleLinkNode));
    newNode->data = elem;
    newNode->Next = p->Next;
    newNode->Prior = p;
    p->Next->Prior = newNode;
    p->Next = newNode;
}
void DeleteCycleLinkNode(PCycleLinkNode L, int pos, int *elem){
    if(pos < 1)return;
    PCycleLinkNode p = L;
    for(int i = 1; i < pos; i++){
        p = p->Next;
    }
    PCycleLinkNode q = p->Next;
    *elem = q->data;
    p->Next = q->Next;
    q->Next->Prior = p;
    free(q);
}
void PrintCycleLinkNode(PCycleLinkNode L){
    PCycleLinkNode p = L->Next;
    while(p != L){
        printf("%d <-> ", p->data);
        p = p->Next;
    }
    printf("HEAD\n");
}
