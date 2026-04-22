#pragma once

#define Queue_H
#define MaxSize 10   

typedef struct
{
    char nomAction[20];
    int x1, y1;
    int x2, y2;
}etAction;

typedef struct
{
    etAction tabActions[MaxSize];

    int Top;
    int Next;
    int Size;
}etQueue;
