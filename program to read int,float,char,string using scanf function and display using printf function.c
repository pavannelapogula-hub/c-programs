#include<stdio.h>
int main() 
{
	int a = 0;
	float b = 0.0f;
	char ch ='\0'; 
	char str[101] = ""; 

	printf("Enter a number:");
	scanf("%d",&a);
	
	printf("Enter a flaoting point value:");
	scanf("\n%f",&b);
	
	printf("Enter a character:");
	scanf("\n%c", &ch);
	
	getchar();
	printf("Enter a string:");
	fgets(str,sizeof(str),stdin);
	
	printf("%d\n",a);
	printf("%f\n",b);
	printf("%c\n",ch);
	printf("%s\n",str);
	return 0;
}
