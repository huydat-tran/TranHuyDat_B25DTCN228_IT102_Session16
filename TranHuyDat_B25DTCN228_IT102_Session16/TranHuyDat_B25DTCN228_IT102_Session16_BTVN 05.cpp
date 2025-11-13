#include <stdio.h>
#include <string.h>

int main(){
    char str[1000];
    int count = 1;
    int i;
    
    printf("Nhap chuoi vao: ");
    fgets(str,sizeof(str),stdin);
    
    str[strcspn(str, "\n")] = '\0';
    
    i = 0 ;
    while(str[i] ==' ' && i < strlen(str)){
        i++;
    }
    
    if( i == strlen(str)){
        printf("0 co tu nao trong chuoi!!");
    }
    
    for(i = 0; i < strlen(str) - 1; i ++){
        if(str[i] ==' ' && str[i+ 1] !=' ' && str[i+ 1] != '\0'){
        
        count++;
    }
    }
    printf("chuoi ki tu la: %s",str);
    printf("\nSo tu co trong chuoi la %d",count);
    
}
