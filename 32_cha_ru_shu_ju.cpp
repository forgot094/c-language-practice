#include<stdio.h>
int main()
{
	int a[10005];
	int n,num,seat;
	printf("请输入数组的元素个数：");
	scanf("%d",&n);
	printf("请输入%d个整数：",n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("请输入插入数据的位置(下标从0开始)：");
	scanf("%d",&seat);
	if(seat < 0 || seat > n)
	{
		printf("输入位置不合法！\n");
		return 0;	
	}
	printf("请输入插入的数据：");
	scanf("%d",&num);
	for(int  i = n - 1 ;i >= seat ;i--)
	{
		a[i+1] = a[i];
	}
	a[seat] = num;
	n++;
	printf("插入数据后的数组：");
	for(int i = 0;i < n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n"); 
	return 0;
}
