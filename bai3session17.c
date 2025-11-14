#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];
	char str2[200];
	
	printf("nhap vao chuoi 1:");
	fgets(str1, sizeof(str1), stdin);
	str[strcspn(str1, "\n")] = '\0';
	
	printf("nhap vao chuoi 2: ");
	fgets(str2, sizeof(str2), stdin);
	str[strcspn(str2, "\n")] = 0;
	
	int len1 = strlen(str1);
	int len2 = strlen(str2);
	
	for(int i = 0;i < len2;i++) {
	str1[len1 + i] = str2[i] 
    }
    str1[len2 + len2] = '\0';
	
	printf("chuoi sau khi noi: %s\n", str1);
	
	return 0; 
} 
