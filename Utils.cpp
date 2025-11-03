#include "Utils_h"
#include "Stack.h"
#include <iostream>


/*
function reverses the numbers in the array 
input: pointer to the first element of the array and size of the array
output: none
*/
void reverse(int* nums, unsigned int size)
{
	Stack s;
	initStack(&s);

	for (int i = 0; i < size; i++)
	{
		push(&s, nums[i]);
	}

	for (int i = 0; i < size; i++)
	{
		nums[i] = pop(&s);
	}
	cleanStack(&s);


}

/*
* function reverses 10 number array 
* input: none
* output: pointer to the first element of the reversed array
*/
int* reverse10()
{
	int* arr = new int[10];

	std::cout << "enter 10 numbers: " << std::endl;

	for (int i = 0; i < 10; i++)
	{
		std::cin >> arr[i];
	}
	reverse(arr, 10);

	return arr;

}