#include <cinco.16f877.h>
//#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(b)
#use standard_io(a)
#use standard_io(c)
#use standard_io(d)
//#use delay(clock = 20Mhz)
int time = 1;

int matriz[10] = {0b00111111 , 0b00000110 , 0b01011011 , 0b01001111 , 0b1100110 , 0b01101101 , 0b01111101 , 0b00000111 , 0b01111111 , 0b01101111};

int16 count=0;
#int_timer0
void interrupcion0 ()
{
count = count + 1;
if (count == 500)
   {
   output_toggle(pin_b4); //parpadea cada segundo
   count = 0;
   // se vuelve a recargar en 99 hasta que desborde en 255 y regrese...
 // set_timer0(250);
   }
else if (count < 500)
{
   
}
 set_timer0(99); // se vuelve a recargar en 99 hasta que desborde en 255 y regrese...
}



void main()
{
   output_bit(pin_b1,0);
   output_bit(pin_b2,0);
   output_bit(pin_b3,0);
   output_bit(pin_b4,0);
//   setup_timer_0(RTCC_EXT_L_TO_H | RTCC_DIV_1);  // MODIFICA EL REG_OPTION PARA HABILITAR RA4, SEGUN DATHESSHETT...
 setup_timer_0(RTCC_INTERNAL | RTCC_DIV_32); // calculado para dar 1ms cada semiciclo (2ms el periodo de la onda cuadrada)
   enable_interrupts(int_timer0);
   enable_interrupts(global);
   set_timer0 (99); // el timer inicia en 99 hasta que desborde a 255 
//set_timer0(250);
   

   
   while(TRUE)
   {
   /*
 int timer0 = get_timer0();                 // leer el timer0, por ejemplo es numero va por 145
int centenas = (timer0 / 100);             // esto da 1
int decenas = ((timer0 - (centenas * 100))/10);// esta da 4
int unidades = (timer0 - (centenas * 100) - (decenas * 10)); //esto da 5
   output_bit(pin_a2,1);
   output_bit(pin_a3,1);
   output_bit(pin_a1,0);
   output_d (matriz[unidades]);
   delay_ms(time);
   
   output_bit(pin_a1,1);
   output_bit(pin_a3,1);
   output_bit(pin_a2,0);
   output_d (matriz[decenas]);
   delay_ms(time);
   
   output_bit(pin_a1,1);
   output_bit(pin_a2,1);
   output_bit(pin_a3,0);
   output_d (matriz[centenas]);
   delay_ms(time);
 */  
  /*
   output_bit(pin_b1,1);
   output_bit(pin_b2,1);
   output_bit(pin_b3,1);
   delay_ms(time);
   output_bit(pin_b1,0);
   output_bit(pin_b2,0);
   output_bit(pin_b3,0);
   delay_ms(time);
   */
   }

}
