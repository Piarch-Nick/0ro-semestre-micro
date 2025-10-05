#include <Dac.h>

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




void main()
{
 
   setup_dac(DAC_OUTPUT | DAC_VSS_VDD);  // output dac 1 salida por el pin RA2
   setup_comparator(CP1_A0_DAC);
   dac_write(dac);
   
   initial();
     
   while(TRUE)
   {
      
      dac_write(dac);
      output_high(pin_b5);
      delay_ms(1);
   
   }

}
