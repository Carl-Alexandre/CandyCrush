#pragma once
#ifndef Queue_H
#include <iostream>
#include <stdio.h>
#include <string.h>
#include"Action.h"



void InitialiserQueue(etQueue* pQueue);

bool AddQueue(etQueue* pQueue, etAction action);

bool GetQueue(etQueue* pQueue, etAction* pAction);



#endif // !Queue_H
