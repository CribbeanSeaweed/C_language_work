#include<stdio.h>
int main()
{
	int f[12];//定义长度为12的数组，保存前12个斐波那契数列
	int i;
	f[0]=1;//第一个月兔子对数 
	f[1]=1;//第二个月兔子对数 
	
	for(i=2;i<12;i++)//循环计算第三项到第十二项 
	{
		f[i]=f[i-1]+f[i-2];//当前项=前一项+大前一项 
	}
	printf("Fibonacci前12项:\n");
	for(i=0;i<12;i++)
	{
		printf("%d ",f[i]);
	}printf("\n");
	
	return 0;
}
