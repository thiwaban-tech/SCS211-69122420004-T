# include<stdio.h>
int main(){
	char n[100];
	int y,a;
	printf("Enter Name: ");
	scanf("%s",n);
	printf("Enter Birth of Year: ");
	scanf("%d",&y);
	a=2569-y;
	printf(" \n%s  %d  Year old.\n",n,a);
		
}
