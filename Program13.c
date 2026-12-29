// #define EXIT_SUCCESS 0

#include <stdio.h>
#include<stdlib.h>


int  Addition( 
        int iNo1,   //First Input
       int iNo2    // Second input
    )
{
   int iAns =0;

   iAns =iNo1 + iNo2;    //// Business logic

   return iAns;
}


int main()
{
    int iValue1=0, iValue2=0, iResult=0;

    printf("Enter first number :\n");
   if ( scanf("%d",&iValue1)!=1)
   {
     fprintf(stderr,"Unable is proceed nput is invalid\n");

     return EXIT_FAILURE;
   }

    printf("Enter second number :\n");
    if ( scanf("%d",&iValue2)!=1)
   {
     fprintf(stderr,"Unable is proceed nput is invalid\n");

     return EXIT_FAILURE;
   }
    
    
    iResult= Addition(iValue1, iValue2); // Business logic
    printf(" Addition is : %d\n",iResult);


    return  EXIT_SUCCESS;      // change 
}

