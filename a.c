#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if (n < 1 || n > 100)
    {
        printf("NOT POSSIBLE");
        return 0;
    }
    int arr[n], b[n], total = 0, max_bit_count = 0, max_bit_count_element;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        unsigned int temp = arr[i];
        int count = 0;
        while (temp != 0)
        {
            temp &= (temp - 1);
            count++;
        }
        if (count > max_bit_count)
        {
            max_bit_count = count;
            max_bit_count_element = arr[i];
        }
        total += count;
        b[i] = count;
    }
    int left_bit_count = 0, found = 0;
    for (int i = 0; i < n; i++)
    {
        int right_bit_count = total - left_bit_count - b[i];
        if (right_bit_count == left_bit_count)
        {
            printf("BALANCED INDEX: %d\n", i + 1);
            found = 1;
            break;
        }
        left_bit_count += b[i];
    }
    if (found == 0)
    {
        printf("NO BALANCED INDEX\n");
    }
    printf("DOMINANT BIT ELEMENT: %d\n", max_bit_count_element);
    if (b[0] == b[n - 1])
    {
        printf("BOUNDARY BALANCED\n");
    }
    else
    {
        printf("BOUNDARY NOT BALANCED\n");
    }
    return 0;
}