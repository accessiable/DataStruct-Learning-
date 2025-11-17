本次学习的是链表，很顺序表类似，其实很简单
链表的节点包含数据域和指针域，指针域指向下一个节点的位置。链表的优点是插入和删除操作比较高效，不需要像顺序表那样移动大量元素。缺点是访问元素时需要从头开始遍历，时间复杂度为O(n)。
链表的基本操作包括创建链表、插入节点、删除节点和遍历链表。创建链表时，可以通过循环或递归的方式来添加节点。插入节点时，需要调整指针以确保链表的连贯性。删除节点时，同样需要调整指针以跳过被删除的节点。遍历链表时，可以使用           
循环或递归来访问每个节点的数据。
在实际应用中，链表常用于实现栈、队列和图等数据
结构。通过学习链表，我对数据结构有了更深入的理解，也掌握了更多的编程技巧。   
总的来说，链表是一种灵活且高效的数据结构，适用于需要频繁插入和删除操作的场景。通过本次学习，我不仅了解了链表的基本概念和操作，还提升了自己的编程能力，为今后的学习打下了坚实的基础。
# 链表学习总结
//This File Is For Conduct
#include  all head file
//First is for standard LinkNode
Typedef struct LinkNode{
     int Data; //This is special for Data Field
     struct LinkNode *Next; //This is special for Pointer Field 
}LinkNode,*PLinkNode; //This is for LinkNode and Pointer LinkNode 

//Function for Create LinkList
void InitLinkNode(PLinkNode *Head){
    *Head=(PLinkNode)malloc(sizeof(LinkNode)); //Allocate Memory for Head Node
    (*Head)->Next=NULL; //Initial Next Pointer to NULL
}
//Function for Get The Length Of LinkList
int GetLinkNodeLength(PLinkNode L){
    PLinkNode p=L->Next; //Pointer for Traversing
    int length=0; //Length Counter
    while(p!=NULL){ //Traverse the LinkList
        length++; //Increment Length
        p=p->Next; //Move to Next Node
    }
    return length; //Return Length
}
//Fuction for Get Node Position by Data
int  GetLinkNodePosition(PLinkNode L,int data){
    PLinkNode p=L->Next; //Pointer for Traversing
    int position=0; //Position Counter
    while(p!=NULL){ //Traverse the LinkList
        if(p->Data==data) return position; //Data Found, Return Position
        position++; //Increment Position
        p=p->Next; //Move to Next Node
    }
    return -1; //Data Not Found
}
//Function for Get The Node Data by Position
int GetLinkNodeData(PLinkNode L,int position){
    PLinkNode p=L->Next; //Pointer for Traversing
    int index=0; //Index Counter
    while(p!=NULL){ //Traverse the LinkList
        if(index==position) return p->Data; //Position Found, Return Data
        index++; //Increment Index
        p=p->Next; //Move to Next Node
    }
    return -1; //Position Invalid
}
//Function for Insert Node (Fit For Position which need to be Inserted)
bool InsertLinkNode(PLinkNode L,int position,int data){
    PLinkNode p=L; //Pointer for Traversing
    int index=0; //Index Counter
    while(p!=NULL && index<position-1){ //Traverse to Position
        p=p->Next;
        index++;
    }
    if(p==NULL || index>position-1) return false; //Position Invalid
    PLinkNode newNode=(PLinkNode)malloc(sizeof(LinkNode)); //Allocate Memory for New Node
    newNode->Data=data; //Set Data Field
    newNode->Next=p->Next; //Adjust Next Pointer
    p->Next=newNode; //Insert New Node
    return true; //Insertion 
}

//Function for Insert Node at Head
bool InsertLinkNodeAtHead(PLinkNode L,int data){
    PLinkNode newNode=(PLinkNode)malloc(sizeof(LinkNode)); //Allocate Memory
    newNode->Data=data; //Set Data Field
    newNode->Next=L->Next; //Adjust Next Pointer
    L->Next=newNode; //Insert New Node at Head
    return true; //Insertion Successful
}
//Function for Insert Node at Tail
bool InsertLinkNodeAtTail(PLinkNode L,int data){
    PLinkNode p=L; //Pointer for Traversing
    while(p->Next!=NULL){ //Traverse to Tail    
        p=p->Next;
    }
    PLinkNode newNode=(PLinkNode)malloc(sizeof(LinkNode)); //Allocate Memory for New Node
    newNode->Data=data; //Set Data Field
    newNode->Next=NULL; //Set Next Pointer to NULL
    p->Next=newNode; //Insert New Node at Tail
    return true; //Insertion Successful
}

//Function for Delete Node
bool  DeleteLinkNode(PLinkNode L,int position){
    PLinkNode p=L; //Pointer for Traversing
    int index=0; //Index Counter
    while(p->Next!=NULL && index<position-1){ //Traverse to Position
        p=p->Next;
        index++;
    }
    if(p->Next==NULL || index>position-1) return false; //Position Invalid
    PLinkNode temp=p->Next; //Node to be Deleted
    p->Next=temp->Next; //Adjust Next Pointer
    free(temp); //Free Memory
    return true; //Deletion Successful
}

bool DeleteLinkNodeByData(PLinkNode L,int data){
    PLinkNode p=L; //Pointer for Traversing
    while(p->Next!=NULL){ //Traverse the LinkList
        if(p->Next->Data==data){ //Data Found
            PLinkNode temp=p->Next; //Node to be Deleted
            p->Next=temp->Next; //Adjust Next Pointer
            free(temp); //Free Memory
            return true; //Deletion Successful
        }
        p=p->Next; //Move to Next Node
    }
    return false; //Data Not Found
}
//Function for Traverse LinkList
void TraverseLinkNode(PLinkNode L){
    PLinkNode p=L->Next; //Pointer for Traversing
    while(p!=NULL){ //Traverse the LinkList
        printf("%d -> ",p->Data); //Print Data
        p=p->Next; //Move to Next Node
    }
    printf("NULL\n"); //End of LinkList
}
//Function for Free LinkList
void FreeLinkNode(PLinkNode L){
    PLinkNode p=L; //Pointer for Traversing
    while(p!=NULL){ //Traverse the LinkList
        PLinkNode temp=p; //Temporary Pointer
        p=p->Next; //Move to Next Node
        free(temp); //Free Memory
    }
}
//Main Function for Test
int main(){
    PLinkNode L; //LinkList Head Pointer
    InitLinkNode(&L); //Initialize LinkList
    InsertLinkNodeAtTail(L,10); //Insert Node at Tail
    InsertLinkNodeAtTail(L,20); //Insert Node at Tail
    InsertLinkNodeAtHead(L,5); //Insert Node at Head
    TraverseLinkNode(L); //Traverse LinkList
    printf("Length: %d\n",GetLinkNodeLength(L)); //Get Length
    printf("Position of 20: %d\n",GetLinkNodePosition(L,20)); //Get Position by Data
    printf("Data at Position 1: %d\n",GetLinkNodeData(L,1)); //Get Data by Position
    DeleteLinkNodeByData(L,10); //Delete Node by Data
    TraverseLinkNode(L); //Traverse LinkList
    FreeLinkNode(L); //Free LinkList
    return 0; //End of Program
}

//Next is for Double LinkNode
typedef struct DoubleLinkNode{
    int Data; //This is special for Data Field
    struct DoubleLinkNode *Prev; //This is special for Previous Pointer Field
    struct DoubleLinkNode *Next; //This is special for Next Pointer Field
}DoubleLinkNode,*PDoubleLinkNode; //This is for Double LinkNode and Pointer
//Function for Create Double LinkList
void InitDoubleLinkNode(PDoubleLinkNode *Head){
    *Head=(PDoubleLinkNode)malloc(sizeof(DoubleLinkNode)); //Allocate Memory for Head Node
    (*Head)->Prev=NULL; //Initial Previous Pointer to NULL
    (*Head)->Next=NULL; //Initial Next Pointer to NULL
}
//Function for Insert Node at Tail in Double LinkList
bool InsertDoubleLinkNodeAtTail(PDoubleLinkNode L,int data){ 
    PDoubleLinkNode p=L; //Pointer for Traversing
    while(p->Next!=NULL){ //Traverse to Tail    
        p=p->Next;
    }
    PDoubleLinkNode newNode=(PDoubleLinkNode)malloc(sizeof(DoubleLinkNode)); //Allocate Memory for New Node
    newNode->Data=data; //Set Data Field
    newNode->Next=NULL; //Set Next Pointer to NULL
    newNode->Prev=p; //Set Previous Pointer
    p->Next=newNode; //Insert New Node at Tail
    return true; //Insertion Successful
}
//function for Insert Node at Head in Double LinkList
bool InsertDoubleLinkNodeAtHead(PDoubleLinkNode L,int data){
    PDoubleLinkNode newNode=(PDoubleLinkNode)malloc(sizeof(DoubleLinkNode));
    newNode->Data=data; //Set Data Field
    newNode->Prev=L; //Set Previous Pointer
    newNode->Next=L->Next; //Set Next Pointer
    if(L->Next!=NULL) L->Next->Prev=newNode; //Adjust Previous
    L->Next=newNode; //Insert New Node at Head
    return true; //Insertion Successful
}
//Function for Traverse Double LinkList
void TraverseDoubleLinkNode(PDoubleLinkNode L){
    PDoubleLinkNode p=L->Next; //Pointer for Traversing
    while(p!=NULL){ //Traverse the Double LinkList
        printf("%d <-> ",p->Data); //Print Data 
        p=p->Next; //Move to Next Node
    }
    printf("NULL\n"); //End of Double LinkList
}   
