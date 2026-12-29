 #include <stdio.h>
 #include<stdlib.h>   // use in the header in the exit Success

 int main()
 {
    char sName[30];
    
    printf("Enter your name : \n");
    scanf("%s",sName);    // One word read only 
         // %s is present 
    printf(" Welcome %s\n",sName);

    return EXIT_SUCCESS;
 }