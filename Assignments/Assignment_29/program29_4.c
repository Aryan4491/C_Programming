#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Frequency
//  Input           :   Integer Array , Integer(iLength) 
//  Output          :   Integer
//  Description     :   Accept N number from user and return the ferquency of  11
//  Date            :   02/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0 ,iCount  = 0  ;
   

    for(iCnt = 0 ; iCnt < iLength ; iCnt ++)
    {
        if(Arr[iCnt] == 11)
        {
           iCount++;
        }

    }
    return iCount;
}
int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0  ,iRet = 0 ;
    
    printf("Enter number of Elements :");
    scanf("%d", &iSize);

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

    iRet = Frequency(ptr , iSize);

    printf("\nThe Count of 11 is  : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;

}