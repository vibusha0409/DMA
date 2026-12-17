
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n = 3;

    ptr = malloc(n * sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter 3 elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    // Increase size from 3 to 5
    int newSize = 5;

    int *temp = realloc(ptr, newSize * sizeof(int));

    if(temp == NULL)
    {
        printf("Resizing failed");
        free(ptr);
        return 1;
    }

    ptr = temp;
Suppose realloc() returns NULL.

Then:
ptr = realloc(ptr, 5 * sizeof(int));


makes ptr become NULL!

You lose the original pointer and can no longer access or free that original memory block.
That's why we use temp



    printf("Enter 2 more elements: ");
    for(int i = n; i < newSize; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("Final array: ");
    for(int i = 0; i < newSize; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}

Decrease
Suppose realloc() returns NULL.

Then:

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 5;
    int newSize;

    int *ptr = malloc(n * sizeof(int));

    if(ptr == NULL)
        return 1;

    printf("Enter 5 elements: ");

    for(int i = 0; i < n; i++)
        scanf("%d", &ptr[i]);

    printf("Enter new smaller size: ");
    scanf("%d", &newSize);

    if(newSize < 1 || newSize > n)
    {
        printf("Invalid size");
        free(ptr);
        return 1;
    }

    int *temp = realloc(ptr, newSize * sizeof(int));

    if(temp == NULL)
    {
        printf("Resizing failed");
        free(ptr);
        return 1;
    }

    ptr = temp;

    printf("Resized array: ");

    for(int i = 0; i < newSize; i++)
        printf("%d ", ptr[i]);

    free(ptr);

    return 0;
}

