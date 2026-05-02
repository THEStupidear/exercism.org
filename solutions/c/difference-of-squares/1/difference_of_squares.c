#include "difference_of_squares.h"


unsigned int i,sum;

unsigned int sum_of_squares(unsigned int number)
{
    sum=0;
    for (i = 1 ;i<=number ;i++)
    {
        sum = sum + i*i;
    }
    number = sum;
    return number;

}
unsigned int square_of_sum(unsigned int number)
{    
    sum=0;
 for (i = 1 ;i<=number ;i++)
    {
          sum = sum + i;
        
    }
    number = sum * sum;
    return    number;
    
    
}

unsigned int difference_of_squares(unsigned int number)
{
    number=square_of_sum(number)-sum_of_squares(number);
    return number;

    
}
    



