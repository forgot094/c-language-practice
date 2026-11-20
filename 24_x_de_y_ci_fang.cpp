#include<stdio.h>
int main()
{
	int y;
	float x,sum = 1;
	scanf("x=%f,y=%d",&x,&y);
	for(int i = 1;i <= y;i++)
	{
		sum *=x;
	}
	printf("%.1f\n",sum);
	return 0;
}
