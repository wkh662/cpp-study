#include<stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define INIT_LIST 10
#define BLANK -1
typedef struct
{
    int *data;       // 动态数组指针
    int capacity;    // 当前分配的容量
    int length;      // 逻辑长度
    int valid_count;//有效元素个数
} mynode;
static bool ExpandList(mynode *L)
{
    int n=L->capacity *2;
    int *newnode=(int *)realloc(L->data,sizeof(int)*n);
    if(newnode==NULL)
        return false;
    L->data=newnode;
    L->capacity=n;
    if(!L->data)
        return false;
    return true;
}

bool InitList(mynode *L)
{
    L->data = (int *)malloc(sizeof(int) * INIT_LIST);
    if(!L->data)
    {
        return false;
    }
    L->capacity = INIT_LIST;
    L->length = 0;
    L->valid_count = 0;
    return true;
}

void DestroyList(mynode *L)
{
    free(L->data);
    L->data = NULL;
    L->capacity = 0;
    L->length = 0;
    L->valid_count = 0;
}

bool GetElem(mynode *L, int i, int *e)
{
    if(i<1||i>L->length)
    {
        return false;
    }
    if(L->data[i-1]==BLANK)
        return false;
    *e = L->data[i - 1];
    return true;
}

bool ListInsert(mynode *L, int i, int e)
{
    if (i < 1 || i > L->length + 1)
        return false;
    if (i > L->length)
    {
        if (L->valid_count < L->length)
        {
            for (int j = 0; j < L->length; j++)
            {
                if (L->data[j] == BLANK)
                {
                    L->data[j] = e;
                    L->valid_count++;
                    return true; 
                }
            }
        }
        if (L->length >= L->capacity)
        {
            if (!ExpandList(L))
                return false;
        }
        L->data[L->length] = e;
        L->length++;
        L->valid_count++;
        return true;
    }
    if (L->data[i - 1] == BLANK)
    {
        L->data[i - 1] = e;
        L->valid_count++;
        return true; 
    }
    if (L->length >= L->capacity)
    {
        if (!ExpandList(L))
            return false;
    }
    for (int j = L->length; j >= i; j--)
    {
        L->data[j] = L->data[j - 1];
    }
    L->data[i - 1] = e;
    L->length++;
    L->valid_count++;
    return true;
}


bool ListDelete(mynode * L, int i, int *e)
{  
    if(i<1||i>L->length)
        {
            return false;
        }
        // TODO: 1. 判断i是否合法，越界返回false
    if(L->data[i-1]==BLANK)
        {
            return false;
        }
         // TODO: 2. 判断i-1位置是否已是空白，是则返回false
        *e = L->data[i - 1];
        L->data[i - 1] = BLANK;
        L->valid_count -- ;
        // TODO: 3. 把值赋给*e，将该位置标记为INVALID_ELEM，valid_count--
        
        // TODO: 4. 若表尾连续出现空白区域，缩小length
    while(L->length>0&&L->data[L->length-1]==BLANK)
        {
            L->length--;
        }
        return true;
}

bool ListCopy(mynode * LSource, mynode * LDest)
{
        // TODO: 1. 释放LDest旧内存并重新初始化
        free(LDest->data);
        LDest->capacity = 0;
        LDest->length = 0;
        LDest->valid_count = 0;
        InitList(LDest);
        if(!LDest->data)
        {
            return false;
        }
        // TODO: 2. 确保LDest容量足够（循环扩容）
        while(LSource->valid_count>LDest->capacity)
        {
            if(!ExpandList(LDest))
            {
                return false;
            }
        }
        // TODO: 3. 遍历LSource，跳过空白区域，连续写入LDest
        for (int i = 0; i < LSource->length;i++)
        {
            if(LSource->data[i]!=BLANK)
            {
                LDest->data[LDest->length] = LSource->data[i];
                LDest->length++;
                LDest->valid_count++;
            }

        }
        // TODO: 4. 更新LDest的length和valid_count
        return true;
}
void PrintList(mynode L)
{
    printf("Data: [");
    for (int i = 0; i < L.length; i++)
    {
        if (L.data[i] == BLANK)
            printf("_ ");
        else
            printf("%d ", L.data[i]);
    }
    printf("]  (length=%d, valid_count=%d)\n", L.length, L.valid_count);
}

int main()
{
    mynode L, LCopy = {NULL, 0, 0, 0};
    if (!InitList(&L))
        return -1;
    ListInsert(&L, 1, 5);  // 表头
    ListInsert(&L, 2, 15); // 中
    ListInsert(&L, 3, 10); // 表尾
    ListInsert(&L, 4, 20); // 表尾
    PrintList(L);
    int e;
    ListDelete(&L, 2, &e);
    PrintList(L);
    ListInsert(&L, L.length + 1, 88); 
    PrintList(L);
    if (GetElem(&L, 2, &e))
        printf("2: %d\n", e);
    else
        printf("2 is blank\n");
    if (ListCopy(&L, &LCopy))
    {
        printf("LCopy: ");
        PrintList(LCopy);
    }
    DestroyList(&L);
    DestroyList(&LCopy);
    printf("success\n");

    return 0;
}
// Data : [5 15 10 20](length = 4, valid_count = 4)
// Data : [5 _ 10 20](length = 4, valid_count = 3)
// Data : [5 88 10 20](length = 4, valid_count = 4) 
// 2 : 88 
// LCopy : Data : [5 88 10 20](length = 4, valid_count = 4)
// success