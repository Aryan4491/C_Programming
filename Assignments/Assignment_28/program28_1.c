#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Differece
//  Input           :   Integer Array , Integer(iLength) 
//  Output          :   Integer
//  Description     :   Accept N number from user and return the difference between summintion of Even and odd number 
//  Date            :   01/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0 , iEven= 0 , iOdd = 0  ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven = iEven + Arr[iCnt];

        }
        else 
        {
            iOdd = iOdd + Arr[iCnt];
        }
    }
    return (iEven - iOdd);
}
int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iRet = 0 , iCnt = 0 ;

    printf("Enter number of Elements :");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int)) ;

    if(ptr == NULL)
    {
        printf("unable to allocate the memory :");
        return EXIT_FAILURE;

    }

    printf("Enter Elements : \n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);

    }

    iRet = Difference(ptr, iSize);

    printf("the difference is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}