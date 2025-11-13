#include <stdio.h>
#include <string.h>

int main() {
	
	  char mystr1[20];
	  char mystr2[10];
	  printf("Enter String1 \n");
	  scanf("%[^\n]",mystr1);
	  
	  getchar();
	  
	  printf("Enter String2 \n");
	  scanf("%[^\n]",mystr2);
	  
	  char ch = 'W';
	  if(strchr(mystr2, ch)){
	  	printf("W found \n");
	  }
	  
	  
	  if(strcmp(mystr1,mystr2)==0){
	  	printf("Both of these are same \n");
	  }
	  
	  strncat(mystr1,mystr2,3);
	  printf("%s \n", mystr1);
	  
	  int length = strlen(mystr1);
	  printf("%d \n",length);
	  
	  strncpy(mystr1,mystr2,4);
	  printf("%s \n", mystr1);

  return 0;
}