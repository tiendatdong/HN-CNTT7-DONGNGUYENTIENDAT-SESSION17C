#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str1[100];
	char str2[100];
	int i,j;
	printf("Nhap chuoi thu nhat: ");
	fgets(str1,sizeof(str1),stdin);
	str1[strcspn(str1,"\n")]='\0';
	printf("Nhap chuoi thu hai: ");
	fgets(str2,sizeof(str2),stdin);
	str2[strcspn(str2,"\n")]='\0';
	for(i=0;i<strlen(str1);i++){
		str1[i]=toupper(str1[i]);
	}
	printf("Chuoi 1 sau khi format la: %s",str1);
	printf("\n");
	for(j=0;j<strlen(str2);j++){
		str2[j]=toupper(str2[j]);
	}
	printf("Chuoi 2 sau khi format la: %s",str2);
	printf("\n");
	if(strcmp(str1,str2)==0){
		printf("Giong nhau\n");
	}else{
		printf("Khac nhau\n");
	}
}


