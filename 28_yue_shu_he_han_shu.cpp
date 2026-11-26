#include<stdio.h>
long long yueshuhe(int n)
{
	long long sum = 0;
	for(int i = 1;i <= n;i++)
	{
		if(n % i == 0)
		{
			sum += i;
		}
	}
	return sum;
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%lld\n",yueshuhe(n));
	return 0;
}
