#include<stdio.h>
#include<stdlib.h>

#define TRUE 1 
#define FALSE 0 

typedef int BOOL;
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Check
//  Input           :   Integer Array , Integer(iLength) ,Integer(iNo)
//  Output          :   BOOL
//  Description     :   Accept N number from user and accept one another number as NO ,
//                      Check whether the NO is present or not .
//  Date            :   03/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
BOOL Check(int Arr[], int iLength , int iNo)
{
    int iCnt =  0 ;
    BOOL bFlag = FALSE ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE ;
        }

    }return bFlag;

}

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iValue = 0 , iCnt = 0 ;
    BOOL bRet = FALSE;

    printf("Enter the number of elements :");
    scanf("%d", &iSize );

     printf("Enter the number :");
    scanf("%d", &iValue );

    ptr = (int * )malloc(iSize * sizeof(int ));
    if(ptr == NULL)
    {
        printf("Unable to allocate memory.\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements :\n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);

    }

    bRet = Check(ptr , iSize , iValue);

    if (bRet == TRUE)
    {
        printf("\nNumber %d is Present\n", iValue);
    }
    else
    {
        printf("\nNumber %d is not Present\n", iValue);
    }

    free(ptr);
    
    return EXIT_SUCCESS ;
}
