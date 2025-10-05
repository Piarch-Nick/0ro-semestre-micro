#include <BLUETOOTH_EUSART.h>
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

#include <stdio.h>  // es fundamental para realizar operaciones de entrada y salida estándar.
                    //Entrada y salida estándar:   printf(): Imprime texto en la consola.    scanf(): Lee datos de la entrada estándar (como el teclado).
                    //Manipulación de archivos:  fopen(): Abre un archivo.     fclose(): Cierra un archivo.  fread() y fwrite(): Lee y escribe datos en un archivo.
                    //Funciones de manipulación de caracteres y cadenas:   fgets(): Lee una línea de un archivo.    fputs(): Escribe una línea en un archivo.   fgetc() y fputc(): Lee y escribe un carácter en un archivo

#device pass_strings = in_ram  // indica al compilador que debe copiar las cadenas de caracteres constantes a la RAM antes de pasarlas a las funciones. Esto es útil porque permite que las funciones trabajen con punteros a cadenas en RAM, lo que puede ser necesario en ciertos contextos donde se requiere manipulación de punteros12.
#include <stdlib.h>  // permite usar atoi, atol, strtoll, atoe,atof........


// variables declaradas
char receiver[50];
int estado_actual=0;
int32 brillo;

// declaracion de funciones
void  elegir_estado_actual();
void  ejecutar_estado_actual();



#INT_RDA
void  RDA_isr(void) 
{
      gets(receiver);   // para todo el programa mientras recibe una cadena de caracteres hasta que se presione "\r"
}


#pin_select CCP1OUT=PIN_C2

void main()
{
   printf("\r\n");
   printf("bueno_zahi_comenzamos...\r\n");
   enable_interrupts(INT_RDA);
   enable_interrupts(GLOBAL);
   output_low(pin_c2);
   setup_timer_2(T2_DIV_BY_128 | T2_CLK_INTERNAL,40,1);      //1 ms overflow, 1 ms interrupt
   setup_ccp1(CCP_PWM);
  
   while(TRUE)
   {
         elegir_estado_actual();
         ejecutar_estado_actual();
   }

}




void elegir_estado_actual()
{
      if(strcmp(receiver,"ON") == 0 && estado_actual == 0)     // gracias a pass_strings = in_ram sirve la comparacion strcmp(*int8 s1, *int8 s2)
                                                        //strcmp se utiliza para comparar dos cadenas de caracteres
                                                   //Valor de retorno:
                                                   //0: Si las cadenas son iguales.
                                                   //Negativo: Si la primera cadena es menor que la segunda.
                                                   //Positivo: Si la primera cadena es mayor que la segunda.            
       {                                   
           estado_actual = 1;
           receiver[0] = 0;
           receiver[1] = 0;
           receiver[2] = 0;
           receiver[3] = 0;
           receiver[4] = 0;
           receiver[5] = 0;
           receiver[6] = 0;
           receiver[7] = 0;
           receiver[8] = 0;
           receiver[9] = 0;
           receiver[10] = 0;
           
       }
       else if (strcmp(receiver,"OFF") == 0 && estado_actual == 1)
       {
           estado_actual = 0;
           receiver[0] = 0;
           receiver[1] = 0;
           receiver[2] = 0;
           receiver[3] = 0;
           receiver[4] = 0;
           receiver[5] = 0;
           receiver[6] = 0;
           receiver[7] = 0;
           receiver[8] = 0;
           receiver[9] = 0;
           receiver[10] = 0;
       }
       else {}
}
    
    
    
    

void ejecutar_estado_actual()
{
      switch(estado_actual)
      {
            case 0:
                        set_pwm1_duty((int16)0);
            break;
            
            case 1:
                        brillo = atoi32(receiver);
                        set_pwm1_duty((int16)brillo);
            break;
      }
}
