/*#include<stdio.h>
int main()
{
	int age=20;
	float marks=85.5;
	char grade='A';
	printf("Age = %d\n",age);
	printf("Marks = %.2f\n",marks);
	printf("grade = %c",grade);
	printf("%zu\n",sizeof(age));
	return 0;
}
write a c program to swap two numbers:
*/
#include<stdio.h>
int main()
{
	int a,b,temp;
	printf("Enter a&b:");
	scanf("%d%d",&a,&b);
	temp=a;
	a=b;
	b=temp;
	printf("%d%d",a,b);
}
