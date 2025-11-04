typedef struct stack {
    int *collection;
    int size;
    int count;
} STACK;

typedef struct node {
    int data;
    struct node* next; // Pointer to the next node in the stack
} NODE;

