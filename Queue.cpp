#include "Queue.h"

void InitialiserQueue(etQueue* pQueue)
{
    pQueue->Top = 0;
    pQueue->Next = 0;
    pQueue->Size = MaxSize;
}

bool AddQueue(etQueue* pQueue, etAction action)
{
    int nextPos = (pQueue->Next + 1) % pQueue->Size;

    if (nextPos == pQueue->Top)
        return false; // Queue pleine

    pQueue->tabActions[pQueue->Next] = action;
    pQueue->Next = nextPos;

    return true;
}

bool GetQueue(etQueue* pQueue, etAction* pAction)
{
    if (pQueue->Top == pQueue->Next)
        return false; // Queue vide

    *pAction = pQueue->tabActions[pQueue->Top];
    pQueue->Top = (pQueue->Top + 1) % pQueue->Size;

    return true;
}