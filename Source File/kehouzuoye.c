//
// Created by 32471 on 2025/11/26.
//

#include "../Head File/kehouzuoye.h"
#include <stdlib.h>
#define ElemType int
typedef struct Node{
    ElemType data;
    struct Node *next;
}Node,*LinkList;
LinkList Delete_all_x(LinkList L,ElemType x){
    Node *p = L->next; //工作指针
    LinkList pre =L;
    LinkList q; //辅助指针
    while(p!=NULL){
        if(p->data==x){
            q=p;
            pre->next=p->next;
            p=p->next;
            free(q);
        }
        else {
            pre=p;
            p=p->next;
        }

    }
    return L;

}

LinkList Delete_all_min(LinkList L){
    LinkList p = L->next; //工作指针
    LinkList pre = L;
    LinkList premin=L->next,q;
    LinkList minpre=L;
    while(p!=NULL){
        if(p->data<premin->data){
            premin=p;
            minpre=pre;
        }
        pre=p;
        p=p->next;
    }

    minpre->next=premin->next;
    q=premin;
    free(q);
    return L;
}


LinkList ReverseList(LinkList L){
    LinkList p = L->next;
    LinkList q = p->next;
    p->next = NULL;
    LinkList pre = L;
    while(q!=NULL){
        pre= p;
        p=q;
        p->next=pre;
        q=q->next;
    }
    L->next = p;
    return L;
}

LinkList Delete_all_range(LinkList L,ElemType x,ElemType y){
    LinkList p = L->next; //工作指针
    LinkList pre=L;
    LinkList q; //辅助指针
    while(p!=NULL){
        if(p->data>=x && p->data<=y){
            q=p;
            pre->next=p->next;
            p=p->next;
            free(q);
        }
        else {
            pre=p;
            p=p->next;
        }
    }
    return L;
}

LinkList Delete_SameElme(LinkList L){

    LinkList p = L->next; //工作指针
    LinkList pre = L;
    LinkList q; //辅助指针
    while(p!=NULL){
        pre=p;
        p=p->next;
        if(pre->data==p->data){
            q=p;
            pre->next=p->next;
            p=p->next;
            free(q);
        }


    }

    return L;
}

LinkList Splite(LinkList L)
{

    LinkList B = (LinkList)malloc(sizeof(Node));
    LinkList p = L->next;
    LinkList preB = B;
    preB->next = NULL;
    LinkList preA = L;
    while(p!=NULL)
    {
        preA->next = p;//尾插法
        preA = p;
        p=p->next;
        if(p!=NULL){
            //头插法
            p->next = preB->next;
            preB->next = p;
            p = p->next;
        }

    }
    return B;
}

LinkList Merge(LinkList A, LinkList B){
    LinkList C = (LinkList)malloc(sizeof(Node));
    LinkList p = A->next;
    LinkList q = B->next;
    LinkList preC = C;
    preC->next = NULL;
    while(p!=NULL && q!=NULL){
            if(p->data ==q->data){
                LinkList  s = (LinkList)malloc(sizeof(Node));
                s->data = p->data;
                preC->next = s;
                preC = s;
                p = p->next;
                q= q->next;
            }
            else if(p->data < q->data){
                p = p->next;
            }
            else {
                q= q->next;

            }
        }
    preC->next = NULL;
    return C;
}

LinkList Find_Union(LinkList h1,LinkList h2){
    LinkList  p = h1->next;//h1 work pointer
    LinkList  q = h2->next;//h2 work pointer
    LinkList pre  = h1; //h1 tail pointer
    LinkList s,m;
    while(p!=NULL&&q!=NULL){
        if(p->data ==q->data){
            pre ->next = p;
            pre  = p ;
            p = p->next;
            m=q;
            free(m);
            q= q->next;
        }
        else if(p->data < q->data){
            s= p;
            p = p->next;
            free(s);
        }
        else if(p->data > q->data){
           m = q;
              q = q->next;
              free(m);
        }
    }
    while(p!=NULL){
        s= p;
        p = p->next;
        free(s);
    }
    while(q!=NULL){
        m = q;
        q = q->next;
        free(m);
    }
    pre->next = NULL;
    return h1;
}