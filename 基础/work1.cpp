#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef struct L
{
    int data;            // 数据域
    struct L *pre; // 前驱指针
    struct L *next;  // 后继指针
} L;


bool InitList(L **head)
{
    *head =(L*) malloc(sizeof(L));
    if(!*head)
        return false;
    (*head)->next = *head;
    (*head)->pre = *head;
    return true;

}// 2. 销毁线性表
void DestroyList(L **head)
{if(!*head)
    {
        return;
    }
    else
    {
        L *p = (*head)->next;
        while(p!=*head)
        {
            L *temp = p->next;
            free(p);
            p = temp;
        }
        free(*head);
        *head = NULL;
    }

}
int Lenght(L*head)
{
    int i = 0;
    L *p = head->next;
    while(p!=head)
    {
        i++;
        p = p->next;
    }
    return i;
} 
bool ListInsert(L *head, int i, int e)
{
    int len = Lenght(head);
    if(i<1||i>len+1)
    {
        return false;
    }
    while(i!=1)
    {
        head = head->next;
        i--;
    }
    L *newnode = (L*)malloc(sizeof(L));
    if(!newnode)
    {
        return false;
    }
    newnode->data = e;
    newnode->pre = head;
    newnode->next = head->next;
    newnode->next->pre = newnode;
    head->next = newnode;
    return true;
}
// 4. 删除第 i 个位置元素，用 e 返回被删元素的值
//    返回值：成功返回 true，位置非法返回 false
bool ListDelete(L *head, int i, int *e)
{
    int len = Lenght(head);
    if(i<1||i>len)
    {
        return false;
    }

    for (int j = 1; j < i+1; j++)
    { // 走 i-1 步
        head = head->next;
    }
    *e = head->data;
    head->pre->next = head->next;
    head->next->pre = head->pre;
    free(head);
    return true;
}
void PrintList(L *head)
{
    printf("List: (head)");
    L *p = head->next;
    while (p != head)
    {
        printf(" <-> %d", p->data);
        p = p->next;
    }
    printf(" <-> (head)   length=%d\n", Lenght(head));
}

int main()
{
    L*head = NULL;
    if (!InitList(&head))
    {
        printf("InitList failed\n");
        return -1;
    }
    printf("1. InitList success\n");
    ListInsert(head, 1, 10); // 表头
    ListInsert(head, 2, 20); // 表中
    ListInsert(head, 3, 30); // 表尾
    ListInsert(head, 1, 5);  // 表头
    ListInsert(head, 5, 40); // 表尾
    printf("2. After insert: ");
    PrintList(head);
    int e;
    if (ListDelete(head, 1, &e))
        printf("3. Deleted pos1: %d\n", e);
    if (ListDelete(head, 3, &e))
        printf("3. Deleted pos3: %d\n", e);
    printf("   After delete: ");
    PrintList(head);
    ListInsert(head, 2, 99);
    printf("4. After insert 99 at pos2: ");
    PrintList(head);
    DestroyList(&head);
    printf("5. DestroyList success, head = %p\n", (void *)head);

    return 0;
}
// 1. InitList success 
// 2. After insert : List : (head) <->5 <->10 <->20 <->30 <->40 <->(head)length = 5 3. Deleted pos1 : 5 
// 3. Deleted pos3 : 30 After delete : List : (head) <->10 <->20 <->40 <->(head)length = 3 
// 4. After insert 99 at pos2 : List : (head) <->10 <->99 <->20 <->40 <->(head)length = 4 
// 5. DestroyList success, head = 0000000000000000