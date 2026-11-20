#include<stdio.h>
int main()
{
	int n,num = 0;
	scanf("%d",&n);
	for(int i = 2;i <= n;i++)
	{
		int sushu = 1;
		for(int j = 2;j < i;j++)
		{
			if(i % j == 0)
			{
				sushu=0;
				break;
			}
		}
		if(sushu == 1)
		{
			num++;
			printf("%d ",i);
			if(num % 5 == 0)
			{
				printf("\n");
			}
		}
	}
	
	return 0;
}
