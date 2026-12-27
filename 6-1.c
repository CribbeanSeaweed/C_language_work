#include <stdio.h>

int main()
{
    int a[10] = {3, 7, 12, 18, 25, 31, 40, 52, 66, 80};   /* 有序序列 */
    int n = 10, low = 0, high = 9, mid, key, pos = -1;
    int i;

    printf("序列：");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n请输入要查找的数：");
    scanf("%d", &key);

    while (low <= high)
    {
        mid = (low + high) / 2;          /* 取中间位置 */
        if (a[mid] == key)               /* 找到，记下位置 */
        {
            pos = mid;
            break;
        }
        else if (a[mid] < key)           /* 在右半区 */
            low = mid + 1;
        else                             /* 在左半区 */
            high = mid - 1;
    }

    if (pos == -1)
        printf("没有找到%d\n", key);
    else
        printf("找到%d，位置是第%d个\n", key, pos + 1);
    return 0;
}