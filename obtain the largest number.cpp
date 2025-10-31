#include<stdio.h>
main()
{ int a,b,c,max;
printf("请输入三个整数的值：\n");
scanf("%d,%d,%d",&a,&b,&c);
max=a;
if(max<b);
max=b;
if(max<c)
max=c;
printf("最大的数字为:%d\n",max);
return 0;
}