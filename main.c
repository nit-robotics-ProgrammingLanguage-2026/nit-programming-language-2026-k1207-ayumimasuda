#include <stdio.h>
#include <string.h>

int table[10];

int search(int key)
{
    int h = key % 10;

    for (int step = 0; step < 10; step++)
    {
        int pos = (h + step) % 10;

        if (table[pos] == key)
            return pos;

        if (table[pos] == -1)
            return -1;
    }

    return -1;
}

void insert(int key)
{
    if (search(key) != -1)
        return;

    int h = key % 10;

    for (int step = 0; step < 10; step++)
    {
        int pos = (h + step) % 10;

        if (table[pos] == -1 || table[pos] == -2)
        {
            table[pos] = key;
            return;
        }
    }
}

void deleteKey(int key)
{
    int pos = search(key);

    if (pos != -1)
    {
        table[pos] = -2;
    }
}

int main(void)
{
    int q;
    scanf("%d", &q);

    for (int i = 0; i < 10; i++)
        table[i] = -1;

    for (int i = 0; i < q; i++)
    {
        char command[20];
        int key;

        scanf("%19s %d", command, &key);

        if (strcmp(command, "insert") == 0)
        {
            insert(key);
        }
        else if (strcmp(command, "delete") == 0)
        {
            deleteKey(key);
        }
        else if (strcmp(command, "find") == 0)
        {
            if (search(key) != -1)
                printf("FOUND\n");
            else
                printf("NOT_FOUND\n");
        }
    }

    return 0;
}
