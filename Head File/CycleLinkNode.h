//
// Created by 32471 on 2025/11/19.
//
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#ifndef ZHISZHENXIANXINGBIAO_CYCLELINKNODE_H
#define ZHISZHENXIANXINGBIAO_CYCLELINKNODE_H
typedef struct PLusCycleLinkNode{
    int data;
    struct PLusCycleLinkNode *Prior,*Next;
}PLusCycleLinkNode, *PLusPCycleLinkNode;
void InitPlusCycleLinkNode(PLusPCycleLinkNode *L);
void InsertPlusCycleLinkNode(PLusPCycleLinkNode L, int pos, int elem);
void DeletePlusCycleLinkNode(PLusPCycleLinkNode L, int pos, int *elem);
void PrintPlusCycleLinkNode(PLusPCycleLinkNode L);
#endif //ZHISZHENXIANXINGBIAO_CYCLELINKNODE_H
