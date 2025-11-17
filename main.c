#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "Head File/LinkNode.h"
#include "Head File/CycleLinkNode.h"
#define  ElementType int
#define MAX_TASKS 100
typedef  struct  Node{
    ElementType  Data; // Data field
    struct Node *Next; // Pointer to the next node
} Node,*LinkNode; // Define the Node structure


void InitList(LinkNode *L){
    *L = (LinkNode)malloc(sizeof(Node));
    (*L)->Next = NULL;
}


bool IsEmpty(LinkNode L){
    return L->Next == NULL;
}
int Length(LinkNode L){
    int len = 0;
    LinkNode p = L->Next;
    while(p){
        len++;
        p = p->Next;
    }
    return len;
}
bool InsertElem(LinkNode L, int pos, ElementType elem){
    if(pos < 1 || pos > Length(L) + 1) return false;
    LinkNode p = L;
    for(int i = 1; i < pos; i++){
        p = p->Next;
    }
    LinkNode newNode = (LinkNode)malloc(sizeof(Node));
    newNode->Data = elem;
    newNode->Next = p->Next;
    p->Next = newNode;
    return true;
}
bool DeleteElem(LinkNode L, int pos, ElementType *elem){
    if(pos < 1 || pos > Length(L)) return false;
    LinkNode p = L;
    for(int i = 1; i < pos; i++){
        p = p->Next;
    }
    LinkNode q = p->Next;
    *elem = q->Data;
    p->Next = q->Next;
    free(q);
    return true;
}
void PrintList(LinkNode L){
    LinkNode p = L->Next;
    while(p){
        printf("%d -> ", p->Data);
        p = p->Next;
    }
    printf("NULL\n");
}

int main(){
    LinkNode taskList;
    PCycleLinkNode TaskCycleList;
    PLusPCycleLinkNode PlusTaskCycleList;
    InitList(&taskList);
    InitCycleLinkNode(&TaskCycleList);
    InitPlusCycleLinkNode(&PlusTaskCycleList);
    InsertPlusCycleLinkNode(PlusTaskCycleList,1,1000);
    InsertPlusCycleLinkNode(PlusTaskCycleList,2,2000);
    InsertPlusCycleLinkNode(PlusTaskCycleList,3,3000);
    PrintPlusCycleLinkNode(PlusTaskCycleList);
    InsertCycleLinkNode(TaskCycleList,1,100);
    InsertCycleLinkNode(TaskCycleList,2,200);
    InsertCycleLinkNode(TaskCycleList,3,300);
    PrintCycleLinkNode(TaskCycleList);
    InsertElem(taskList, 1, 10);
    InsertElem(taskList, 2, 20);
    InsertElem(taskList, 3, 30);
    PrintList(taskList);
    ElementType deletedElem;
    DeleteElem(taskList, 2, &deletedElem);
    printf("Deleted element: %d\n", deletedElem);
    PrintList(taskList);
    PrintCycleLinkNode(TaskCycleList);
    return 0;
}