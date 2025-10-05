#include <resonat.h>
#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
#fuses noput
#fuses nolvp
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(b)
#use standard_io(c)

//#pin_select CCP1OUT=PIN_C2
//#pin_select CCP2OUT=PIN_C1

//short flag0 = 0;
int time=3;

/*
#INT_IOC
void  IOC_isr(void) 
{
   if (input(pin_c3) == 1)
   {
      time = 10;
   }
   else if (input(pin_c0) == 1)
   {
      time = 7;
   }
   else if (input(pin_c4) == 1)
   {
      time = 15;
   }
   else 
   {
     time = 7;
   }
}

int8 count=0;
int8 dac=0;

  void initial()  // funcion de inicializacion que busca el valor entero exacto del DAC para que se pueda comparar con el voltaje colector del igbt sin problemas.... 
   {
         while(C1OUT == 0)
         {
               output_high(pin_C1);
               output_high(pin_c2);
               dac_write(dac);
               delay_us(100);
               
               output_low(pin_c1);
               delay_us(3);              //ciclo de trabajo debil
               output_high(pin_c1);
               delay_us(5);              // tiempo para dejar algo de histeresis
               
               while(count < 150)    //30us
               {
                     if(C1OUT == 1)
                     {
                       
                     }                     
                     else
                     {
                           count++;
                     }
               }
               
               if (C1OUT == 1)
               {
                    
               }
               else
               {
                     dac++;
               }
         }
         
      //   return (dac);
   }

*/

void main()
{
/*
   setup_timer_2(T2_DIV_BY_4 | T2_CLK_INTERNAL,176,1);      //70.4 us overflow,
   setup_ccp1(CCP_PWM | CCP_TIMER2);
  // setup_adc_ports(sAN13, VSS_VDD)
  // setup_adc(ADC_LEGACY_MODE | ADC_CLOCK_INTERNAL | ADC_TAD_MUL_8 | ADC_THRESHOLD_INT_DISABLED);
   set_pwm1_duty((int16) 665);   //  PWM = %DC * 4 * (PR2+1)            96 === 100% DC
   delay_us(70.5);
   setup_timer_4(T2_DIV_BY_4 | T4_CLK_INTERNAL,176,1);
   setup_ccp2(CCP_PWM | CCP_TIMER4);
   set_pwm2_duty((int16) 665);
   */
  
  
   output_bit(pin_c1,0);
   output_bit(pin_c2,0);
  
   output_high(pin_b5);
   delay_ms(1000);
   output_low(pin_b5);
   delay_ms(1000);
   
   output_high(pin_b5);
   delay_ms(1000);
   delay_ms(1000);
   delay_ms(1000);    
  // enable_interrupts(INT_IOC_C3_L2H);
  // enable_interrupts(INT_IOC_C0_L2H);
  // enable_interrupts(INT_IOC_C4_L2H);
  // enable_interrupts(GLOBAL);
  
   //setup_comparator(CP1_A0_A2 | CP1_HYST);// | CP1_INT_L2H);
  // setup_dac(DAC_OUTPUT | DAC_VSS_VDD);   //output dac 1 salida por el pin RA2
 //  dac_write(0);
 //  setup_comparator(CP1_A0_DAC);  //  +DAC    - A0
  // setup_adc_ports(sAN19, VSS_VDD); //pin C3
   //setup_adc(ADC_LEGACY_MODE | ADC_CLOCK_INTERNAL | ADC_TAD_MUL_8 | ADC_THRESHOLD_INT_DISABLED);
   

   
  
 
  // initial();
  // for(int16 i=0; i<1000 ; i++)
   {
    output_high(pin_c1);
    delay_us(time);              
    output_low(pin_c1);
    delay_us(20);
    
   }
     
   while(TRUE)
{
     
   
  if (input(pin_A0) == 0)
    {
       //  if (flag0 == 0)
         {
         output_high(pin_c1);
         delay_us(time);
         output_low(pin_c1);
         delay_us(17);
       //  delay_us(44);
     //    flag0 = 1;
         }
       /*  else
         {
         output_low(pin_c2);
         delay_us(time);
         output_high(pin_c2);
         delay_us(20);
       //  delay_us(44);
         flag0 = 0;
     */    }
         
    }
   }



