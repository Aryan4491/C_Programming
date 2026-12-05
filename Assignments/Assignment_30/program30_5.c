#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Product
//  Input           :   Integer Array , Integer(iLength)
//  Output          :   Integer
//  Description     :   Accept N number from user and return the product of odd elements .
//  Date            :   04/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength )
{
    int iCnt = 0 , iProduct = 1 ;
    int ioddFound = 0 ;                         //flag

    
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {   
        if(Arr[iCnt] % 2 != 0)
        {
           iProduct = iProduct*Arr[iCnt];
           ioddFound = 1;
        }
    }

    if(ioddFound == 0 )
    {
        return 0 ;
    }

   return iProduct ;
}

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0 , iRet =0 ;

    printf("Enter the Number of Elements :");
    scanf("%d", &iSize);

    ptr = (int * )malloc(iSize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unable to Allocate the memory");
        return EXIT_FAILURE ;  
    }

    printf("Enter the Elements :\n");
    for(iCnt = 0 ; iCnt< iSize ; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);

    }

    iRet = Product(ptr , iSize );

    printf("\nProduct is %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS ;


}