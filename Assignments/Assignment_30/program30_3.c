#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function name   :   LastOcc
//  Input           :   Integer Array , Integer(iLength) ,Integer(iNo)
//  Output          :   Integer
//  Description     :   Accept N number from user and accept one another number as NO ,
//                      and return the index of Last occurence of NO .
//  Date            :   03/12/2026  
//  Author          :   Aryan Shankar Gole
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int LastOcc(int Arr[], int iLength , int iNo)
{
    int iCnt =  0 , iCount = -1;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount = iCnt ; 

        }
    }
    return iCount;
}

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iValue = 0 , iCnt = 0 ,iRet = 0;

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

    iRet = LastOcc(ptr , iSize , iValue);

    if (iRet == -1)
    {
        printf("\nThere is no such Number \n");
    }
    else
    {
        printf("\nThe First Occurence of the number is %d\n", iRet);
    }
    
    free(ptr);

    return EXIT_SUCCESS ;
}
