/*
*
* Dinamic stack implementation. Usage of NEXT pointer in the node structure, according to 
* list implementation, the stack is built using linked list principles. 
* 
*/
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "stack-lists.h"

void stack_init(STACK* stack) {
    stack -> count = 0; // Initialize the count of elements in the stack to 0
    stack -> size = NULL; // Initialize the size pointer to NULL
}

/**
 * "Realloc" function usage
 * Realloc function to increase the size of the stack dynamically
 * Realloc works the same as malloc, when first parameter is NULL, the vec is NULL.
 */

void stack_push(STACK* stack, int data) {
    stack -> size = realloc(stack -> size, sizeof(data) * (stack -> count + 1)); // Reallocate memory for the size of the stack
    if(!stack -> size) {
        printf("Memory allocation failed!\n");
        exit(EXIT_FAILURE);
    }
}

void stack_pop(STACK* stack) {
    if (stack -> count == 0) {
        printf("Not possible to pop from an empty stack!\n");
        return;
    }
    stack -> count--; // Decrease the count of elements in the stack, once the stack is considered from top to bottom (LIFO)
    stack -> size = realloc(stack -> size, sizeof(int) * stack -> count); // Reallocate memory to reduce the size of the stack
}

int peek(STACK *stack, int *sucess){
    if(stack -> size == 0)
    {
        *sucess = 0;
        return 0;
    }
    *sucess = 1;
    return stack -> collection[stack -> size - 1];
}

/**
 * @pure
 * First, the node is created using createNode function, which allocates memory for a new node and initializes its data and next pointer.
 * Then, the new node's next pointer is set to point to the current top of the stack (which is represented by the size pointer in the STACK structure).
 * Finally, the size pointer of the stack is updated to point to the new node, effectively making it the new top of the stack.
 */

// Function to create a new stack node
NODE* createNode(int data) {
    NODE* newNode = (NODE*)malloc(sizeof(NODE)); // Allocate memory for the new node, into NODE structure
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    newNode->data = data; // Set the data within the node in stack-lists.h
    newNode->next = NULL; // Initialize the NEXT pointer to NULL
    return newNode;
}


