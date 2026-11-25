#include <stdio.h>

int add(int x, int y)
{
	int z = x + y;
	printf("z=%d\n",z);
	return z;
}

int main()
{
	int a = 3,b = 4,c = 0;
	c = a + b;
	c = add(a,b);
	printf("c=%d\n",c);
	return 0;
}

