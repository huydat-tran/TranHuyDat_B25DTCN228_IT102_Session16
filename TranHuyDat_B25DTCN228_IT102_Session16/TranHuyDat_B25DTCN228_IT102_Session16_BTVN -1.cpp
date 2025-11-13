#include<stdio.h>
#include <string.h>

int main(){
	char deptrai[1000];
	printf("Nhap vao 1 chuoi ki tu bat ki: ");
	fgets(deptrai,sizeof(deptrai),stdin);
	
	printf("chuoi ki tu vua nhap la: %s\n",deptrai);
	printf("Do dai chuoi la: %lu\n",strlen(deptrai));
}
