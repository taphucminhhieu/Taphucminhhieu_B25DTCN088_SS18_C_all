#include<stdio.h>
void sum(int *a,int *b,int *c){
	*c= *a + *b;
}
int main() {
	int a=5,b=6,c;
	sum(&a,&b,&c);
	printf("a = %d ,b = %d\n", a, b);
	printf("c = %d\n",c);
}
