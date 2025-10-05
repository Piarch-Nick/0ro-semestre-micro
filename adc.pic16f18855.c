#include <adc.pic16f18855.h>
#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(b)
#use standard_io(c)
//#use delay(clock = 20Mhz)

int16 valor_binario=0;
int16 valor_analog=0;

void main()
{
   output_bit (pin_b7,1);
   output_bit (pin_b6,1);
   delay_ms(1500);
   setup_adc(adc_clock_internal);
   setup_adc_ports(sAN0);
   
   
   while(TRUE)
   {
      set_adc_channel(0);
      delay_us(100);
      valor_binario = read_adc();
      valor_analog = ((valor_binario)/2)+1;
         output_bit(pin_b7,1);
         output_bit(pin_b6,0);
         output_bit(pin_b5,0);
         output_bit(pin_b4,0);
         delay_ms(valor_analog);
         output_bit(pin_b7,0);
         output_bit(pin_b6,1);
         output_bit(pin_b5,0);
         output_bit(pin_b4,0);
         delay_ms(valor_analog);
         output_bit(pin_b7,0);
         output_bit(pin_b6,0);
         output_bit(pin_b5,1);
         output_bit(pin_b4,0);
         delay_ms(valor_analog);
         output_bit(pin_b7,0);
         output_bit(pin_b6,0);
         output_bit(pin_b5,0);
         output_bit(pin_b4,1);
         delay_ms(valor_analog);
   }

}
