#include<stdio.h>
int main()
{
	int sum = 0,sign = -1;
	for(int i = 1;i <= 100;i++)
	{
		sum += sign*i;
		sign *=-1;
	}
	printf("%d\n",sum);
	return 0;
}
	
  
