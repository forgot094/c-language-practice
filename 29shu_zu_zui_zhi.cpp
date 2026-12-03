#include<stdio.h>
int main()
{
	int num[105];
	int max,min,n;
	int _max,_min;
	printf("请输入N：");
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&num[i]);
    }
    max = num[0];
	min = num[0];
	_max = 0;
	_min = 0;
	for(int i = 0;i < n;i++)
	{
		if(num[i] > max)
		{
			max = num[i];
			_max = i;	
		}
		if(num[i] < min)
		{
			min = num[i];
			_min = i;
		}
	}
	printf("最大值： %d 下标：%d\n最小值： %d 下标：%d\n",max,_max,min,_min);
	return 0;
}
