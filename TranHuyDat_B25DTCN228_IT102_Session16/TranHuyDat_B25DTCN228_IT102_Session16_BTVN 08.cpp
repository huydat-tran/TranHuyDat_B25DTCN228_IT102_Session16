#include <stdio.h>
#include <string.h>

void capitalizationLetter(char string[100], int length){
    for(int i = 0; i < length; i ++){
        if(i == 0 && string[i] >= 'a' && string[i]<= 'z'){
            string[i] = string[i] - 'a' + 'A';
        }
    }printf("Chuoi ki tu sau khi viet hoa chu cai dau: %s",string);
}

int main(){
    char str[1000];
    printf("Nhap cac chuoi ki tu vao: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    
    capitalizationLetter(str,strlen(str));
}
