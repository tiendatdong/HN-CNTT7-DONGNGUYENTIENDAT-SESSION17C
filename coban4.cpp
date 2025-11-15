#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	int i,j;
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	int kitu=0;
	printf("Nhap ki tu muon xoa trong chuoi: ");
	scanf(" %c",&kitu);
	for(i=0,j=0;i<strlen(str);i++){
		if(str[i]!=kitu){
			str[j++]=str[i];
		}
	}
	str[j]='\0';
		printf("Chuoi sau khi xoa ki tu %c la: %s",kitu,str);
}


