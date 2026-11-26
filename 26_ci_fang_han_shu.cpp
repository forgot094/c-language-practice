#include<stdio.h>
double cifang(double x, int y) 
{
    double result = 1.0;
    int abs_y = y < 0 ? -y : y;
    while(abs_y--) 
	{
        result *= x;
    }
    if (y < 0) return 1.0 / result;
    return result;
}
int main()
{
	double x;
	int y;
	scanf("%lf %d",&x,&y);
	printf("%lf\n",cifang(x,y));
	return 0;
	
}

