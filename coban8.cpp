#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	do{
		printf("Nhap mat khau: ");
		fgets(str,sizeof(str),stdin);
		str[strcspn(str,"\n")]='\0';
	}while(strlen(str)<8);
}


