#include <stdio.h>
#include <string.h>

void reverse(char string[],int length){
	for(int i = length - 1; i >= 0; i --){
		printf("\t%c",string[i]);
	}
	printf(" \n");									
}

int main(){
	char str[1000];
	printf("Nhap 1 chuoi ki tu: ");
	fgets(str,sizeof(str),stdin);
	reverse(str,strlen(str));
}
