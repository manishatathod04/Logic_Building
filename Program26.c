 #include <stdio.h>
 #include<stdlib.h>

 int main()
 {
    char sName[30];
    
    printf("Enter your name : \n");
    scanf("%[^'\n']s",sName);      // change  name output madhe  purn yete
          // up symbol is present 
          //Enter दाबेपर्यंत space सहित characters वाचते.
    printf(" Welcome %s\n",sName);

    return EXIT_SUCCESS;
 } 
 //scanf("%s", sName); → फक्त पहिला word.
//scanf("%29[^\n]", sName); → पूर्ण line, spaces सहित.