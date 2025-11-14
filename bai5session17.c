#include <stdio.h>
#include <string.h>
#include <strings.h>

int main() {
	char str1[100];
	char str2[100];
	
	printf("nhap chuoi thu nhat: ");
	fgets(str1, sizeof(str1), stdin);
	str1[strcspn(str1, "\n")] = '\0';
	
	printf("nhap chuoi thu hai: ");
	fgets(str2, sizeof(str2), stdin);
	str2[strcspn(str2, "\n")] = '\0';
	
	if(strcasecmp(str1, str2) == 0) {
		printf("giong nhau\n");
	} else {
		printf("khac nhau\n");
	}
	return 0;
}
