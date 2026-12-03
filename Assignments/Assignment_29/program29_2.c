#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Frequency
//  Input           :   Integer Array , Integer(iLength) 
//  Output          :   Integer
//  Description     :   Accept N number from user and return the difference between frequence of even and odd number
//  Date            :   02/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0 , iEvenCount = 0 , iOddCount = 0 ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt ++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }

    }
    return (iEvenCount - iOddCount);

}
int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iRet = 0 , iCnt = 0 ;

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

    printf("Result is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;

}