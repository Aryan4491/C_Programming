#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Range
//  Input           :   Integer Array , Integer(iLength) ,Integer(iStart),Integer(iEnd) 
//  Output          :   void
//  Description     :   Accept N number from user and accept Range, and Display all elements from that range .
//  Date            :   04/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength , int iStart , int iEnd )
{
    int iCnt = 0 ;

    printf("Elements in range :");
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {   

        if(Arr[iCnt] >=  iStart && Arr[iCnt] <= iEnd)
        {
            printf(" %d", Arr[iCnt] );
        }

    }

    printf("\n");
}

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0 , iValue1 = 0 , iValue2 = 0 ; 

    printf("Enter the Number of Elements :");
    scanf("%d", &iSize);

    printf("Enter the Starting Point :");
    scanf("%d", &iValue1);

    printf("Enter the Ending Point :");
    scanf("%d", &iValue2);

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

    Range(ptr , iSize , iValue1 , iValue2);

    free(ptr);

    return EXIT_SUCCESS ;


}