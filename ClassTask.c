#include <stdio.h>
#include <string.h>

int main() {
    char word[4][10]= {
    	"APPLE",
    	"Grapes",
    	"Banana",
    	"Oranges"
    };
	int i,j;
	for (i=0;i<4;i++){
		printf("%s %d\n",word[i],strlen(word[i]));
		for (j=0;j<(strlen(word[i]));j++){
			printf("%c\n",word[i][j]);
		}
	}
    return 0;
}

