#include <string.h>

struct node {
    struct node *next;
    char *name;
};


/**
* Remove the top element of the stack and return its content.
*
* @head : pointer to the top of the stack
* @result : pointer to store the popped element
*
* @return 0 if no error, 1 otherwise
*
* pre : @result contains a null-terminated correct string
* post : @result contains the string @name from the element at the top of the stack
*/

int pop(struct node **head, char *result)
{
    if (head == NULL || *head == NULL) return 1;
    strncpy(result, (*head)->name, strlen((*head)->name));
    struct node *old = *head; // Copying where the element we remove is so that we can free it later
    *head = (*head)->next;
    free(old->name);
    free(old);
    return 0; 
}

/**
* Add @name at the "top" of the stack.
*
* @head : pointer to the top of the stack
* @name : the string to be placed in the element at the top of the stack
*
* @return 0 if no error, 1 otherwise
*/

int push(struct node **head, const char *value)
{
    if (head == NULL) return 1; 
    struct node *new = (struct node *) malloc(sizeof(struct node));
    if(new == NULL) return 1;
    new->name = malloc(sizeof(char)*(strlen(value) + 1)); // +1 for the null terminator "\0"
    if (new->name == NULL){   
        free(new);
        return 1;
    }
    strcpy(new->name, value);
    new->next = *head;
    *head = new;
    return 0;
}