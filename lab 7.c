#include <stdio.h>

#define SIZE 20

int main()
{
    printf("HEMANTH NAGESH  1WA25CS095  8/12/26\n");
    int HT[SIZE], n, m, key, loc, i;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        HT[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        loc = key % m;

        while(HT[loc] != -1)
        {
            loc = loc + 1;

            if(loc == m)
                loc = 0;
        }

        HT[loc] = key;

        printf("Key %d inserted at location %d\n", key, loc);
    }

    printf("\nHash Table:\n");

    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%d\t", i);

        if(HT[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", HT[i]);
    }

    return 0;
}
