#include <usart.picf18855.h>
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

//#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#use RS232(baud = 9600, bits=8, parity=n , xmit= pin_c6 , rcv=pin_c7)

char receiver;
int x=0;
int y=0;


void main()
{
   
     printf("hola zahi\r\n");
   

  
   while(TRUE)
      {
      if (kbhit()>0)
      {
      
          printf("hola zahi\r\n");
          delay_ms(500);
          float teta= acos(((x*x + y*y) - 174.25)/(168.));

      for (x; x<10 ; x++)
      {
      float teta= acos(((x*x + y*y) - 174.25)/(168.));
          printf("%.4f\r\n",  teta);
          delay_ms(500);
      }
         
      }
      
  
     
    
      
   }
   
}



