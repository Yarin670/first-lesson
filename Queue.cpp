#include "Queue.h"
#include <iostream>



/*Function Initialazines the queue
Input: pointer to queue and size of queue
Output: none
*/
void initQueue(Queue* q, unsigned int size)
{
	q->data = (int*)malloc(size * sizeof(int));
	if (q->data == NULL)
	{
		printf("Error in malloc(initQueue function)\n");
		exit(67);
	}
	q->size = size;
	q->head = 0;
	q->tail = 0;
}

/*Function Cleans the queue
Input: pointer to queue
Output: none
*/
void cleanQueue(Queue* q)
{
	free(q->data);
	q->data = NULL;
	q->size = 0;
	q->head = 0;
	q->tail = 0;
}

/*Function adds new value to the queue
Input: pointer to queue and new value
Output: none
*/
void enqueue(Queue* q, unsigned int newValue)
{
	if (isFull(q))
	{
		printf("Error: Queue is full\n");
		exit(69);
	}
	q->data[q->tail] = newValue;
	q->tail = (q->tail + 1) % q->size;
}

/*Function removes value from queue
Input: pointer to queue
Output: new value from head of queue or -1 if empty
*/
int dequeue(Queue* q)
{
	if (isEmpty(q))
	{
		printf("Error: Queue is empty\n");
		return -1;
	}
	int value = q->data[q->head];
	q->head = (q->head + 1) % q->size;
	return value;
}

/*Function checks if queue is empty
Input: pointer to queue
Output: if empty or not
*/
bool isEmpty(Queue* q)
{
	return q->head == q->tail;
}

/*Function checks if queue is full
Input: pointer to queue
Output: if full or not
*/
bool isFull(Queue* q)
{
	return (q->tail + 1) % q->size == q->head;
}

