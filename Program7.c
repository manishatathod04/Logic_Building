/////////////////////////////////////////////////////
/*
step 1: Understand the problem statement
step 2: write the algithm
step 3: Decide the Programming languge
step 4: write the program
step 5: Test the program
*/
////////////////////////////////////////////////////

//////////////////////////////////////////////////
//
// Step 1: understand the problem statement
//          User is going to  enter any 2 integer
//          And we have to perform addition
//                        
////////////////////////////////////////////////

////////////////////////////////////////////////
//
// step 2: write the algithm
/* 
   START
      Accept first number as No1
      Accept second number as No2
      Create the varible as Ans to store the result 
      Perform the addition and store into Ans
      Display the result from Ans 
      END
*/ 
///////////////////////////////////////////////// 

//////////////////////////////////////////////////
//      
//  step 3: Decide the Programming languge
//          we select C programming 
//////////////////////////////////////////////////

//////////////////////////////////////////////////
//
//  step 4: write the program
//
//////////////////////////////////////////////////
// Solid code book
// 

int  Addition( int iNo1,int iNo2)
{
   int iAns =0;

   iAns =iNo1 + iNo2;    //// Business logic

   return iAns;
}

//////////////////////////////////////////////////
//
//   Entry point function
//////////////////////////////////////////////////


#include <stdio.h>

//////////////////////////////////////////////////
//
// Function Name : Addition
//  Input        :  Integer, Integer
//  Output       : Integer
//  Description  : Perform Addition
//  Date         : 04/10/26
//  Author       : Manisha  Satish Tathod
//
//////////////////////////////////////////////////

int main()
{
    int iValue1=0, iValue2=0, iResult=0;

    printf("Enter first number :\n");
    scanf("%d",&iValue1);

    printf("Enter second number :\n");
    scanf("%d",&iValue2);
    
    iResult= Addition(iValue1, iValue2); // Business logic
    printf(" Addition is : %d\n",iResult);


    return 0;
}