#include<stdio.h>
int main()
{
	int a[10005];
	int n,num,j = 0;
	printf("请输入数组的元素个数：");
	scanf("%d",&n);
	printf("请输入%d个整数：",n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("请输入要删除的数据：");
	scanf("%d",&num);
	for(int i = 0;i < n;i++)
	{
		if(a[i] != num)
		{
			a[j] = a[i];
			j++;
		}
	}
	if(j == n)
	{
		printf("数组中没有找到要删除的数字，数组无变化\n");
		return 0;
	}
	else
	{
		n = j;
	}
	printf("删除数据后的数组：");
	for(int i = 0;i < n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
	return 0;
}
