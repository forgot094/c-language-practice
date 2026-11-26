#include<stdio.h>
long long jiecheng(int n)
{
	long long result = 1;
	if(n < 0)
	{
		printf("ERROR\n");
	}
	else
	{
		for(int i = 1;i <= n;i++)
	    {
		result *= i;
	    }
	}
	return result;
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%lld\n",jiecheng(n));
	return 0;
}
