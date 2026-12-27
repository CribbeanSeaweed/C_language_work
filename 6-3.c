#include <stdio.h>
#include <string.h>

int main()
{
    char s1[20], s2[20], s3[20], max[20];

    printf("请输入三个字符串：\n");
    scanf("%s", s1);
    scanf("%s", s2);
    scanf("%s", s3);

    strcpy(max, s1);                        /* 先假设第一个最大 */
    if (strcmp(s2, max) > 0)
        strcpy(max, s2);                    /* 比较后复制 */
    if (strcmp(s3, max) > 0)
        strcpy(max, s3);

    printf("最大的是：%s\n", max);
    return 0;
}
