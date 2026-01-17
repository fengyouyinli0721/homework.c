#define _CRT_SECURE_NO_WARNINGS

//#include"queue.h"

//int main()
//{
//	queue queue = { 0 };
//	init(&queue);
//	for (int a = 1; a <= 5; a++)
//	{
//		push(&queue, a);
//	}
//	/*while (!empty(&queue))
//	{
//		int  Top = top(&queue);
//		int Size = size(&queue);
//		int Tail = tail(&queue);
//		printf("top =" " %d" "tail = " "%d "" size = ""%d""\n", Top,Tail ,Size);
//		pop(&queue);
//	}*/
//	destroy(&queue);
//	printf("%d " "%d\n", empty(&queue), size(&queue));
//	return 0;
//}
//#include"stack.h"
//
//int main()
//{
//	stack stack = { 0 };
//	init1(&stack);
//	for (int a = 1; a <= 5; a++)
//	{
//		push1(&stack, a);
//	}
//	printf("%d\n", size1(&stack));
//	for (int a = 1; a <= 5; a++)
//	{
//		int num = top1(&stack);
//		pop1(&stack);
//		printf("%d ", num);
//	}
//	printf("\n");
//	printf("%d %d", empty1(&stack), size1(&stack));
//
//	return 0;
//}
#include"queue.h"
typedef struct {
    queue q1;
    queue q2;
} MyStack;


MyStack* myStackCreate() {
    MyStack* stack = (MyStack*)malloc(sizeof(MyStack));
    init(&stack->q1);
    init(&stack->q2);
    //要的是queue的地址
    return stack;
}

void myStackPush(MyStack* obj, int x)
{
    if (!empty(&obj->q1))
    {
        push(&obj->q1, x);
    }
    else
    {
        push(&obj->q2, x);
    }
}

int myStackPop(MyStack* obj)
{
    MyStack* tmp = obj;
    if (empty(&obj->q1))
    {
        while (size(&obj->q2) != 1)
        {
            push(&obj->q1, top(&obj->q2));
            pop(&obj->q2);
        }
        int ret = top(&obj->q1);
 //       push(&obj->q1, top(&obj->q2));
        pop(&obj->q2);
        return ret;
    }
    else
    {
        while (size(&obj->q1) != 1)
        {
            push(&obj->q2, top(&obj->q1));
            pop(&obj->q1);
        }
        int ret = top(&obj->q1);
   //     push(&obj->q2, top(&obj->q1));
        pop(&obj->q1);
        return ret;
    }

}

int myStackTop(MyStack* obj)
{
    if (empty(&obj->q1))
    {
        while (size(&obj->q2) != 1)
        {
            push(&obj->q1, top(&obj->q2));
            pop(&obj->q2);
        }
        int ret = top(&obj->q2);
        push(&obj->q1, top(&obj->q2));
        pop(&obj->q2);
        return ret;
    }
    else
    {
        while (size(&obj->q1) != 1)
        {
            push(&obj->q2, top(&obj->q1));
            pop(&obj->q1);
        }
        int ret = top(&obj->q1);
        push(&obj->q2, top(&obj->q1));
        pop(&obj->q1);
        return ret;
    }

}

bool myStackEmpty(MyStack* obj)
{
    return empty(&obj->q1) && empty(&obj->q2);
}

void myStackFree(MyStack* obj)
{
    destroy(&obj->q1);
    destroy(&obj->q2);
    free(obj);
}


int main()
{
  


  
    MyStack* stack = myStackCreate();
   myStackPush(stack, 1);
     myStackPush(stack, 2);
     printf("%d\n",myStackTop(stack));
   printf("%d ",myStackPop(stack));
   myStackEmpty(stack);
    return 0;
}
