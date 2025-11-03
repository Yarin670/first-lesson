#include "Stack.h"
#include <iostream>

/*
Function puts the new element in head of the stack
Input: the stack and the element
Output: none
*/
void push(Stack* s, unsigned int element)
{
	s->head = putHead(s->head, element);
}

/*
	function removes the head element from the stack
	input: the stack
	output: the removed element or -1 if empty
*/
int pop(Stack* s)
{
	if (isEmpty(s))
	{
		return -1;
	}
	
	int value = s->head->data;
	s->head = removeHead(s->head);
	return value;
}

/*
function starts the stack
input: the stack
output: none

*/
void initStack(Stack* s)
{
	s -> head = nullptr;
}

/*function cleans  the stack 
input: the stack
output: none
*/
void cleanStack(Stack* s)
{
	while (!isEmpty(s))
	{
		s->head = removeHead(s->head);
	}
}

/*function checks if stack is empty
* input the stack
* output: if empty or not
*/
bool isEmpty(Stack* s)
{
	empty = false;
	if (s->head == nullptr)
	{
		empty = true;
	}
	return empty;
}
