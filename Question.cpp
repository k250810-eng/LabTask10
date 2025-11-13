#include <stdio.h>
#include <string.h>

int main() {

    char fruits[4][15]= {"Apple", "Banana", "Grape", "Mango"};
    for(int i=0; i<4; i++){
    	int length= strlen(fruits[i]);
    	printf("%s-->%d \n", fruits[i], length);
    	 for(int j=0; j<length;j++)
		 {
		 	printf("%c \n",fruits[i][j]);
		 }
		 printf("\n");
	}
    
    printf("===After Changing Grapes to Pomegranate===\n");
	strcpy(fruits[3], "Pomegranate");
	printf("\n");


    for(int i=0; i<4; i++){

    int length = strlen(fruits[i]);
	printf("%s--->%d \n",fruits[i],length);
    	 for(int j=0; j<length;j++)
		 {
		 	printf("%c \n",fruits[i][j]);
		 }
		 printf("\n");
	}
    return 0;    
  }
