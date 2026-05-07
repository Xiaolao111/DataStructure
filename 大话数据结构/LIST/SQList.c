#define MAXSIZE 20
#define OK 1
#define ERROR 0
typedef int Status;
typedef int ElemType ;  // 这里将ElemType定义为int，也可以定义为其他

typedef struct{
    ElemType data[MAXSIZE];
    int length;
}SqList;  //线性表

//获取线性表中指定位置的元素
Status GetElem(SqList L, int i, ElemType *e)
{
    if(L.length ==0 || i < 1 || i>L.length)
        return ERROR;
    *e = L.data[i-1];

    return OK;
}

//向线性表中指定位置插入元素
Status ListInsert(SqList *L, int i, ElemType e)
{
    int k;
    if (L->length == MAXSIZE)
        return ERROR;
    if (i < 1 || i > L->length + 1)
        return ERROR;
    if (i <= L->length)
    {
        for (k = L->length-1; k >= i - 1; k --)
        {
            L->data[k + 1] = L->data[k];
        }
    }
    L->data[i-1] = e;
    L->length++;

    return OK;
}

//删除线性表中指定位置的元素，并返回该元素
Status ListDelete(SqList *L, int i, ElemType *e)
{
    int k;
    if (L->length == 0)
        return ERROR;
    if (i < 1 || i > L->length)
        return ERROR;
    *e = L->data[i-1];
    if (L->length > i)
    {
        for (k = i; k < L->length; k ++)
        {
            L->data[k-1] = L->data[k];
        }
    }
    L->length --;

    return OK;
}


void unionL(SqList *La, SqList Lb){
    int La_len, Lb_len, i;
    ElemType e;
    La_len = ListLength(*La);
    Lb_len = ListLength(Lb);
    for (i=1; i<=La_len;i++){
        GetElem(Lb, i, &e);
        if (!LocateElem(*La, e))
        {
            ListInsert(La, ++La_len, e);
        }
    }
}