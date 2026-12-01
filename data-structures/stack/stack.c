#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct
{
    int *arr; // This stores each element
    int index; // This tracks the number of elements entered, and also allows indexing
    int capacity; // This 
}Stack;

int get_input();
Stack *create_stack(void);
void push_stack(Stack *s); // Appends data to the arr member
void pop_stack(Stack *s);
void peek_stack(Stack *s);
bool isEmpty(Stack *s);
void size_stack(Stack *s);
void destroy_stack(Stack *s);


int main(void)
{
    Stack *myStack = create_stack();

    size_stack(myStack);
    
    push_stack(myStack);
    push_stack(myStack);
    push_stack(myStack);
    peek_stack(myStack);
    push_stack(myStack);
    size_stack(myStack);
    
    pop_stack(myStack);
    pop_stack(myStack);
    peek_stack(myStack);
    pop_stack(myStack);
    pop_stack(myStack);
    pop_stack(myStack);
    size_stack(myStack);
    
    destroy_stack(myStack);

    return 0;
}

int get_input()
{
    int num;
    printf("Input: ");
    scanf("%d", &num);
    return num;
}


Stack *create_stack(void)
{
    // Allocate memory for one stack
    Stack *ptr = malloc(sizeof *ptr);
    if (ptr == NULL)
    {
        return NULL;
    }
    
    // Set the stack properties
    ptr->index = 0; // This is similar to arr[0] = 20; [0] is the index. We need this to 
    ptr->capacity = 1; 
    /*
    This is similar to arr[3] = {10, 20, 30}; [3] tells us how much the array can hold.
    This is what we will use in expanding and shrinking the stack.
    Right now, we set the capacity to hold a single data (int).
    */
     

    int *tmp = malloc((ptr->capacity) * (sizeof *tmp));
    /*
        This allocates space for one int.
    */
    if (tmp == NULL)
    {
        free(ptr);
        return NULL;
    }
    ptr->arr = tmp; // has space to hold 1 int

    return ptr;
}

void push_stack(Stack *s) // Appends data to the arr member
{
    if (s->index == s->capacity)
    {
        int tmp = s->capacity;
        tmp++;
        int *ptr = realloc(s->arr, tmp * sizeof(tmp));
        // check
        if (ptr == NULL)
        {
            // return -1; // failed
        }

        s->arr = ptr;
        s->capacity = tmp;
    }

    s->arr[s->index] = get_input();

    s->index++;
    
    // return
    // return 1; // successful
}

void pop_stack(Stack *s)
{
    if (!isEmpty(s)) // If the stack is not empty
    {
        int hold = s->arr[(s->index) - 1];

        int tmp = s->capacity;
        tmp--;
     
        int *ptr = realloc(s->arr, (tmp * sizeof(tmp)));
        // check

        s->arr = ptr;
        s->index--;
        s->capacity = tmp;

        printf("Pop: %d\n", hold);
        // return hold; // successful
    }
    else
    {

        printf("Stack is empty!!\n");
    }    
    // return -1; // if empty
}

void peek_stack(Stack *s)
{
    if (!isEmpty(s)) // if the stack is not empty
    {
        printf("Value at top of stack: %d\n", s->arr[s->index - 1]);

        // return 1; // successful
    }
    else{
        printf("Stack is empty!!\n");

    }

    // stack is empty
    // return -1; // if stack is empty
}

bool isEmpty(Stack *s)
{
    // we could size_stack here
    if (s->index == 0)
    {
        return true;
    }
 
    return false;
}

void size_stack(Stack *s)
{
    printf("Size of stack is: %d\n", s->index);
}

void destroy_stack(Stack *s)
{
    // Give back the array first, then the stack itself
    free(s->arr);
    free(s);
}