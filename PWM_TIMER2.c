#include <PWM_TIMER2.h>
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

#pin_select CCP1OUT=PIN_C2

float variable =0;

void main()
{
   setup_timer_2(T2_DIV_BY_4 | T2_CLK_INTERNAL,124,1);      //100 us overflow, 100 us interrupt
   setup_ccp1(CCP_PWM);
   setup_adc_ports(sAN13, VSS_VDD
   );
   setup_adc(ADC_LEGACY_MODE | ADC_CLOCK_INTERNAL | ADC_TAD_MUL_8 | ADC_THRESHOLD_INT_DISABLED);
   set_pwm1_duty((int16)variable);
  
   while(TRUE)
   {
         set_adc_channel(13);  // pin_b5
         variable = (read_adc(ADC_START_AND_READ)*(500./1024.));
         set_pwm1_duty((int16)variable);
   }

}
