#include <tres.16f877.h>
//#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(d)
//#use delay(clock = 20Mhz)

void main()
{
 int time = 1;
 int decenas = 0;
 int unidades = 0;
 int centenas = 0;
 int16 i=0;
 output_d(0x00);
 output_bit(pin_a1,1);
 output_bit(pin_a2,1);
 int matriz[10] = {0b00111111,0b00000110,0b01011011,0b01001111,0b01100110,0b01101101,0b01111101,0b00000111,0b01111111,0b01101111};

 
   while(TRUE)
   {
   for (centenas=0 ; centenas<10 ; centenas++)
   {
         for (decenas=0 ; decenas<10 ; decenas++)
  {
            for (unidades=0 ; unidades<10 ;  unidades++)
   {
   
                 for (i=0 ; i<250 ; i=i+1)
                       {
                           output_bit(pin_a3,1);
                           output_bit(pin_a2,1);   
                           output_bit(pin_a1,0);
                           output_d(matriz[unidades]);
                           delay_ms(time); // 1ms
                           
                           output_bit(pin_a1,1);
                           output_bit(pin_a2,0);
                           output_bit(pin_a3,1);
                           output_d(matriz[decenas]);
                           delay_ms(time); // 1ms
                           
                           output_bit(pin_a1,1);
                           output_bit(pin_a2,1);
                           output_bit(pin_a3,0);
                           output_d(matriz[centenas]);
                           delay_ms(2*time); // 2ms para que sea exactamente 1s al fina.... si hubiese 4 dysplay no hace falta el x2.
                         }
   } 
  }
   }
   }

}
