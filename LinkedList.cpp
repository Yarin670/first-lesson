#include "LinkedList.h"
#include <iostream>

/*
Function creates a new Node
input: the data in the Node
output: The new node
*/
LinkedList* createNode(unsigned int data)
{
	LinkedList* newNode = new LinkedList;
	newNode->data = data;
	newNode->next = nullptr;
	return newNode;
}

/*
Function Removes The Head Of the Linked List
input: the head of the linked list
output: the new head of the linked list
*/
LinkedList* removeHead(LinkedList* head)
{
	if (head == nullptr)
	{
		return nullptr;
	}

	LinkedList* Temp = head;
	head = head->next;
	Temp->next = nullptr;
	delete Temp;
	return head;
}

/*function puts the new data at the head of the linked list
* input: the head of the linked list and the data
* output: the new head of the linked list
*/
LinkedList* putHead(LinkedList* head, unsigned int data)
{
	LinkedList* newNode = createNode(data);
	newNode->next = head;
	return newNode;

}