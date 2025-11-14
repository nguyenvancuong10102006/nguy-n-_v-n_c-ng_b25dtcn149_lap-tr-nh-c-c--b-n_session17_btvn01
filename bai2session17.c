#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
	char str[100];
	int choice; 
	printf("\n================ CHON CHUC NANG ================\n");
	printf("1. chuoi chuyen sang chu hoa\n");
	printf("2. chuoi chuyen sang chu thuong\n");
	printf("nhap lua chon(1 hoac 2): ");
	scanf("%d", &choice);
	
	getchar();
	printf("nhap chuoi bat ky: ");
	fgets(str, sizeof(str), stdin);
	
	str[strcspn(str, "\n")] = '\0';
	
	if(choice == 1){
		for(int i = 0;i < strlen(str);i++){
		str[i] = toupper(str[i]); 
	} 
	printf("chuoi chuyen sang chu hoa: %s\n", str);
	
	}else if(choice == 2){
		for(int i = 0;i < strlen(str); i++){
		str[i] = tolower(str[i]); 
	} 
	printf("chuoi chuyen sang chu thuong: %s\n", str);
	
	} else {
	printf("lua chon khong hop le!\n");	
	} 
	return 0; 
} 
