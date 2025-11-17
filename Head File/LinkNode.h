//
// Created by 32471 on 2025/11/19.
//
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#ifndef ZHISZHENXIANXINGBIAO_LINKNODE_H
#define ZHISZHENXIANXINGBIAO_LINKNODE_H

typedef struct CycleLinkNode{
    int data;
    struct CycleLinkNode *Prior,*Next;
}CycleLinkNode, *PCycleLinkNode;
void InitCycleLinkNode(PCycleLinkNode *L);
void InsertCycleLinkNode(PCycleLinkNode L, int pos, int elem);
void DeleteCycleLinkNode(PCycleLinkNode L, int pos, int *elem);
void PrintCycleLinkNode(PCycleLinkNode L);

#endif //ZHISZHENXIANXINGBIAO_LINKNODE_H
