#include <stdio.h>
#include <string.h>

int main () {
	char str[200];
	char ch;
	
	printf("nhap chuoi bat ky: \n");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
	printf("nhap ky tu can xoa: \n");
	scanf("%c", &ch);
	
	int len = strlen(str);
	int j = 0;
	
	for(int i = 0;i < len; i++){
		if(str[i] != ch) {
			str[j] = str[i];
			j++; 
		} 
	}			
	str[j] = '\0';
	printf("chuoi sau khi soa ky tu'%c': %s\n", ch, str);
	return 0;				
															 
} 
