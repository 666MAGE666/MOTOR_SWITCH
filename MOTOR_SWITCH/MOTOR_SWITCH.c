#include <MOTOR_SWITCH.h>

int sw_val=0 ;

#define start_sw     pin_A0
#define motor_ust    pin_B0
#define motor_alt    pin_B1
#define ust_sw       pin_B6
#define alt_sw       pin_B7

void main()
{
            output_low(motor_ust);
            output_low(motor_alt);

   while(TRUE)
   {
   ////////////////////////////////////////////////////////
      if((input(start_sw)==1) && sw_val==0)
      {
         output_high(motor_ust);
      }
           
      if(input(ust_sw)==1)
      {
         sw_val=1;        ////////// ust switch dayandý motor duruyor 
         output_low(motor_ust);
      }
       //////////////////////////////////////////////////////
       
       
      ///////////////////////////////////////////////////////
      if((input(start_sw)==1) && sw_val==1)
      {
         output_high(motor_alt);
      }

      if(input(alt_sw)==1)
      {
         sw_val=0;
         output_low(motor_alt);
      }
   ///////////////////////////////////////////////////////////

      //TODO: User Code
   }

}
