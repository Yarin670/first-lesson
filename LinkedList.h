#ifndef LINKEDLIST_H
#define LINKEDLIST_H

typedef struct LinkedList
{
	unsigned int data;
	LinkedList* next;
};

LinkedList* createNode(unsigned int data);
LinkedList* removeHead(LinkedList* head);
LinkedList* putHead(LinkedList* head, unsigned int data);

#endif