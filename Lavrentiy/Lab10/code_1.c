#include <stdio.h>

int Length(char* line){
    int count;
    for (int i = 0; i < 100 && line[i] != '\0'; i++){
        count = i+1;
    }
    return count;
}

void main(){
    char line[100];
    printf("Enter a line: ");
    scanf("%[^\n]", line);
    printf("Line length: %d", Length(line));
}