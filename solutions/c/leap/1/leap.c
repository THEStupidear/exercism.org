#include "leap.h"




bool leap_year(int year){
if(year%4==0 && (year%100!=0 || year%400==0)){
    year =true;
}
else
{ 
    year = false;
}

return year;
}