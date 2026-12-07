#include <stdio.h>

int find(int parent[], int x)
{
    if (parent[x] != x)
        parent[x] = find(parent, parent[x]);

    return parent[x];
}

int breakRecords(int A, int **B, int B_row, int B_col)
{
    int parent[100005];
    int size[100005];
    int i, x, y, temp, count;

    for (i = 1; i <= A; i++)
    {
        parent[i] = i;
        size[i] = 1;
    }

    count = A;

    for (i = 0; i < B_row; i++)
    {
        x = find(parent, B[i][0]);
        y = find(parent, B[i][1]);

        if (x != y)
        {
            if (size[x] < size[y])
            {
                temp = x;
                x = y;
                y = temp;
            }

            parent[y] = x;
            size[x] += size[y];
            count--;
        }
    }

    return count;
}

int main()
{
    int A, B_row, B_col = 2;
    int B[100005][2];
    int *ptr[100005];

    scanf("%d", &A);
    scanf("%d", &B_row);

    for (int i = 0; i < B_row; i++)
    {
        scanf("%d %d", &B[i][0], &B[i][1]);
        ptr[i] = B[i];
    }

    printf("%d\n", breakRecords(A, (int **)ptr, B_row, B_col));

    return 0;
}