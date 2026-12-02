#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   Display
//  Input           :   Integer Array , Integer(iLength) 
//  Output          :   void
//  Description     :   Accept N number from user and Display elements divisible by 5 and 3
//  Date            :   01/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[] , int iLenght)
{
    int iCnt = 0 ;

    printf("\nthe element divisible by 5 and 3  : ");
    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] % 5 == 0  && Arr[iCnt] %3 == 0)
        {
           printf("%d\t",Arr[iCnt] );
        }
       
    }
    printf("\n");
}

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0 ;

    printf("Enter number of Elements :");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int)) ;

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory :");
        return EXIT_FAILURE;

    }

    printf("Enter Elements :\n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);

    }

    Display(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}