#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Frequency
//  Input           :   Integer Array , Integer(iLength) ,Integer(iNo)
//  Output          :   Integer
//  Description     :   Accept N number from user and accept one another number as NO ,
//                      return the frequency of  NO
//  Date            :   02/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0 ,iCount  = 0  ;
   

    for(iCnt = 0 ; iCnt < iLength ; iCnt ++)
    {
        if(Arr[iCnt] == iNo)
        {
           iCount++;
        }

    }
    return iCount;
}
int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0  ,iRet = 0 , iValue = 0 ;
    
    printf("Enter number of Elements :");
    scanf("%d", &iSize);

    printf("Enter the number :");
    scanf("%d", &iValue);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unable to allocate memory.\n");
        return EXIT_FAILURE;
    }


    printf("Enter Elements :\n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt ++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Frequency(ptr ,iSize ,iValue);

    printf("\nThe Frequency is  : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;

}