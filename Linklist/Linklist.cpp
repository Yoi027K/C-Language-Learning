#include <iostream>
#include <cstdlib>

using namespace std;

typedef struct LNode{
    int score;
    struct LNode *next;
}LNode,*LinkList;

bool InitList(LinkList &L)
{
    L = (LNode *)malloc(sizeof(LNode));
    if(L==NULL){
        return  false;
    }
    L->next = NULL;
    return true;
}

LinkList List_TailInsert(LinkList &L)
{
    int x;
    L = (LinkList)malloc(sizeof(LNode));
    L->next = NULL;
    LNode *s;
    LNode *r = L;
    cin >> x;
    while(x!=-1){
        s = (LNode*)malloc(sizeof(LNode));
        s->score = x;
        r->next = s;
        r = s;
        cin >> x;
    }
    r->next = NULL;
    return L;
}

LinkList List_HeadInsert(LinkList &L)
{
    int x;
    L = (LinkList)malloc(sizeof(LNode));
    L->next = NULL;
    LNode* s = NULL;
    cin >> x;
    while(x!=-1){
        s = (LNode*)malloc(sizeof(LNode));
        s->score = x;
        s->next = L->next;
        L->next = s;
        cin >> x;
    }
    return L;
}

LNode* GetScore(LinkList L,int i)
{
    if(i<0)   return NULL;
    LNode *p = L;
    int j = 0;
    while(p!=NULL && j<i){
        p = p->next;
        j++;
    }
    return p;
}

bool ListInsertNext(LNode *p,int n)
{
    if(p==NULL)   return false;
    LNode* s = (LNode *)malloc(sizeof(LNode));
    s->score = n;
    s->next = p->next;
    p->next = s;
    return true;
}

bool ListInsert(LinkList &L,int i,int n)
{
    LNode *p = GetScore(L,i-1);
    return ListInsertNext(p,n);
}

bool InsertPriorNode(LNode *p,int n)
{
    if(p==NULL)   return false;
    LNode *s = (LNode *)malloc(sizeof(LNode));
    s->next = p->next;
    p->next = s;
    s->score = p->score;
    p->score = n;
    return true;
}

LNode* LocateScore(LinkList L,int x)
{
    LNode *p = L->next;
    while(p!=NULL && p->score!=x){
        p = p->next;
    }
    return p;
}

int Length(LinkList L)
{
    LNode *p = L->next;
    int cnt = 0;
    while(p!=NULL){
        p = p->next;
        cnt++;
    }
    return cnt;
}

bool ListDelete(LinkList &L,int i)
{
    LNode *p = GetScore(L,i-1);
    if(p==NULL || p->next==NULL)   return false;
    LNode *q = p->next;
    int x = q->score;
    p->next = q->next;
    free(q);
    cout << "Delete " << x << endl;
    return true;
}

bool DeleteNode(LNode *p)
{
    if(p==NULL)   return false;
    LNode *q = p->next;
    p->score = p->next->score;
    p->next = q->next;
    free(q);
    return true;
}

void PrintList(LinkList L)
{
    LNode *p = L->next;
    while(p!=NULL){
        cout << p->score;
        if(p->next != NULL){
            cout << "->";
        }
        p = p->next;
    }
    cout << endl;
}

int main()
{
    /*LinkList L;
    InitList(L);
    ListInsert(L,1,8);
    ListInsert(L,2,24);
    ListInsert(L,3,77);
    LNode *p = LocateScore(L,24);
    if(p==NULL){
        cout << "Not Found" << endl;
    }
    else{
        cout << p->score << endl;
    }
    cout << Length(L) << endl;
    PrintList(L);*/
    LinkList L;
    //List_TailInsert(L);
    List_HeadInsert(L);
    PrintList(L);
}