	#include<stdio.h>
	int main()
	{
		int num[15];
		int k,t;
		printf("请输入10个整数：");
		for(int i = 0;i < 10;i++)
		{
			scanf("%d",&num[i]);
		}
		for(int i = 0;i < 9;i++)
		{
			k = i;
			for(int j = i + 1;j < 10;j++)
			{
				if(num[j]< num[k])
				{
					k = j;
				}
			}
			if(k != i)
			{
				t = num[i];
				num[i] = num[k];
				num[k] = t;
			}
		}
		for(int i = 0;i < 10;i++)
		{
			printf("%d ",num[i]);
		}
		printf("\n");
		return 0;
	} 
