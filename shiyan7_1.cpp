#include <stdio.h>

int main(void)
{
	FILE *fp;
	int i, num, s1, s2, s3;
	char name[20];
	float ave;

	fp = fopen("stud.txt", "w");
	if(fp == NULL)
	{
		printf("打开文件失败！\n");
		return 1;
	}

	for(i = 0; i < 5; i++)
	{
		printf("请输入第%d个学生的学号 姓名 三门课成绩：", i + 1);
		scanf("%d %s %d %d %d", &num, name, &s1, &s2, &s3);
		ave = (s1 + s2 + s3) / 3.0;
		fprintf(fp, "%d %s %d %d %d %.2f\n", num, name, s1, s2, s3, ave);
		printf("该生平均分为：%.2f\n", ave);
	}

	fclose(fp);
	printf("数据已保存到 stud.txt 中\n");
	return 0;
}