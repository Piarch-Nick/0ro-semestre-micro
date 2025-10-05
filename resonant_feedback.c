#include <resonant_feedback.h>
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

int16 variable = 0;
short flag0 = 0;



void main()
{
output_bit(pin_c1,1);
output_bit(pin_c2,1);
   setup_adc(ADC_LEGACY_MODE | ADC_CLOCK_INTERNAL | ADC_TAD_MUL_0 | ADC_THRESHOLD_INT_DISABLED);
   setup_adc_ports(sAN13, VSS_VDD);  //B5
   
            output_bit(pin_c1,0);
            delay_us(8);
            output_bit(pin_c1,1);
  
  
   while(TRUE)
   {
       set_adc_channel(13);  // pin_b5
       delay_us(5);
       variable = (read_adc(ADC_START_AND_READ));
       if(variable < 80 && flag0 ==0)   //41
       {
            output_bit(pin_c1,0);
            flag0 = 1;
            delay_us(8);
            output_bit(pin_c1,1);
       }
       else if (variable < 80 && flag0 == 1)
      {
            output_bit(pin_c2,0);
            flag0 = 0;
            delay_us(8);
            output_bit(pin_c2,1);
      }
       else {}
   }

}

