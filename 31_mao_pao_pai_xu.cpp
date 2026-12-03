#include<stdio.h>
int main()
{
	int m,t;
	int num[85];
	printf("请输入m:");
	scanf("%d",&m);
	printf("请输入m个整数：");
	for(int i = 0;i < m;i++)
	{
		scanf("%d",&num[i]);
	}
	for(int i = 0;i < m;i++)
	{
		for(int j = 0;j < m - i -1;j++)
		{
			if(num[j] > num[j+1])
			{
				t = num[j];
				num[j] = num[j+1];
				num[j+1] = t;
			}
		}
	}
	for(int i = 0;i < m;i++)
	{
		printf("%d ",num[i]);
	}
	printf("\n");
	return 0;
}

