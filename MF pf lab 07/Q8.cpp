#include <stdio.h>

int main()
{
    char str[100];
    printf("Enter a string (the program will stop reading once an alphabet is encountered):\n");
    
    scanf("%[^A-Za-z]", str);
    
    printf("Entered non-alphabetic characters: %s\n", str);
    
    return 0;
}
