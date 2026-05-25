#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    int *data;    // pointer to heap
    int size;     // current elements on use
    int capacity; // maximum capacity
} DynamicVector;

void init_vector(DynamicVector *vec);
void push_back(DynamicVector *vec, int value);
void pop(DynamicVector *vec);
void free_vector(DynamicVector *vec);
int main()
{
    // empty main
    return 0;
}

void init_vector(DynamicVector *vec)
{
    vec->size = 0;
    vec->capacity = 4;
    vec->data = (int *)malloc(vec->capacity * sizeof(int));
    if (vec->data == NULL)
    {
        printf("Error: cant asign.\n");
        exit(1);
    }
}

int is_vec_full(DynamicVector *vec)
{
    return vec->size == vec->capacity;
}

void push_back(DynamicVector *vec, int value)
{
    if (is_vec_full(vec))
    {
        int *temp = realloc(vec->data, (vec->capacity * 2) * sizeof(int));
        if (temp == NULL)
        {
            printf("Error: lack of memory.\n");
            return;
        }
        else
        {
            vec->data = temp;
            vec->capacity = vec->capacity * 2;
        }
    }
    vec->data[vec->size] = value;
    vec->size = vec->size + 1;
}

void pop(DynamicVector *vec)
{
    if (vec->size > 0)
    {
        vec->size = vec->size - 1;
    }
}

void free_vector(DynamicVector *vec)
{
    free(vec->data);
    vec->data = NULL;
    vec->capacity = 0;
    vec->size = 0;
}