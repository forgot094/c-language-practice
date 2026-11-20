#include<stdio.h>
int main()
{
    int a;
    for(int i = 2; i <= 1000; i++)
    {
        int has37 = 0;
        int t = i;
        while(t != 0)
        {
            a = t % 10;
            if(a == 3 || a == 7)
            {
                has37 = 1;
                break;
            }
            t /= 10;
        }
        if(has37 || i%37==0 || i%73==0)
        {
            printf("%d ", i);
        }
    }
    return 0;
}

