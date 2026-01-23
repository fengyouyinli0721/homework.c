#include"queue.h"
// 初始化队列 
void QueueInit(Queue* q)
{
	//Queue* ret = (Queue*)malloc(sizeof(Queue));
	q->_front = NULL;
	q->_rear = NULL;
	//q = ret;
}
// 队尾入队列 
void QueuePush(Queue* q, QDataType data)
{
	assert(q);
	QNode* newnode = (QNode*)malloc(sizeof(QNode));
	newnode->_data = data;
	newnode->_next = NULL;
	if (q->_front == NULL)
	{
		if (newnode == NULL)
		{
			perror("malloc fail");
			return;
		}
		q->_front = newnode;
		q->_rear = newnode;
	}
	else
	{
		q->_rear->_next = newnode;
		q->_rear = q->_rear->_next;
	}
	q->size++;
}
// 队头出队列 
void QueuePop(Queue* q)
{
	assert(q);
	assert(q->size != 0);
	QNode* next = q->_front->_next;
	free(q->_front);
	q->_front = next;
	if (!q->_front)q->_rear = NULL;
	q->size--;
}
// 获取队列头部元素 
QDataType QueueFront(Queue* q)
{
	assert(q);
	assert(q->size != 0);
	return q->_front->_data;
}
// 获取队列队尾元素 
QDataType QueueBack(Queue* q)
{
	assert(q && q->size != 0);
	return q->_rear->_data;
}
// 获取队列中有效元素个数 
int QueueSize(Queue* q)
{
	//assert(q);
	return q->size;
}
// 检测队列是否为空，如果为空返回非零结果，如果非空返回0 
int QueueEmpty(Queue* q)
{
	assert(q);
	return q->size == 0;
}
// 销毁队列 
void QueueDestroy(Queue* q)
{
	free(q->_front);
	free(q->_rear);
}
