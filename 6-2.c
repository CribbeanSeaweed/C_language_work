#include <stdio.h>

int main()
{
    int n, i = 0;
    char s[32];                 /* 存放二进制字符 */

    printf("请输入一个十进制正整数：");
    scanf("%d", &n);

    if (n == 0)                 /* 0单独处理 */
    {
        s[i] = '0';
        i++;
    }
    while (n > 0)               /* 除2取余，余数存成字符 */
    {
        s[i] = n % 2 + '0';
        i++;
        n = n / 2;
    }

    printf("它的二进制是：");
    for (i = i - 1; i >= 0; i--)   /* 倒序输出 */
        printf("%c", s[i]);
    printf("\n");
    return 0;
}
