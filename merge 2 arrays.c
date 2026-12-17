
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1, n2;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    int *ptr1 = malloc(n1 * sizeof(int));

    if(ptr1 == NULL)
        return 1;

    printf("Enter first array elements: ");

    for(int i = 0; i < n1; i++)
        scanf("%d", &ptr1[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    int *ptr2 = malloc(n2 * sizeof(int));

    if(ptr2 == NULL)
    {
        free(ptr1);
        return 1;
    }

    printf("Enter second array elements: ");

    for(int i = 0; i < n2; i++)
        scanf("%d", &ptr2[i]);

    // Resize first array
    int *temp = realloc(ptr1, (n1 + n2) * sizeof(int));

    if(temp == NULL)
    {
        printf("Resizing failed");
        free(ptr1);
        free(ptr2);
        return 1;
    }

    ptr1 = temp;

    // Copy second array into first array
    for(int i = 0; i < n2; i++)
    {
        ptr1[n1 + i] = ptr2[i];
    }

    printf("Merged array: ");

    for(int i = 0; i < n1 + n2; i++)
        printf("%d ", ptr1[i]);

    free(ptr1);
    free(ptr2);

    return 0;
}
