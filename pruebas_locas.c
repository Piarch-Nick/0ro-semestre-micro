#include <pruebas_locas.h>
#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(d)
#use standard_io(b)
#use standard_io(c)
//#use delay(clock = 20Mhz)

#include <stdio.h>
# use rs232 (baud = 9600, bits=8, parity=n , xmit= pin_c6 , rcv=pin_c7)

int16 lectura = 0;
int16 unidades=0;
int16 decenas=0;
int16 centenas=0;
int16 miles=0;
 int matriz[10] = {0b00111111,0b00000110,0b01011011,0b01001111,0b01100110,0b01101101,0b01111101,0b00000111,0b01111111,0b01101111};
int time=50;



char receiver;


#INT_TBE
void interrup()
{
      output_toggle(pin_b6);
      clear_interrupt(int_tbe);
}


void main()
{
     enable_interrupts(GLOBAL);
     enable_interrupts(INT_TBE);

   while(TRUE)
      {
            receiver = getc();
            if (receiver != 0)
            {
            output_toggle(pin_b7);
            putc(receiver);
            receiver=0;
            }
      }
}

/*


#int_rda

void  interrupts() // cuando ocurre interrupcion ocurre el cambio de estado
{
     receiver = getch();
     
     clear_interrupt(int_rda);
}


/*
void elegir_estado_actual()
{
            if (receiver == '5' && estado_actual == 0)
            {
                 estado_actual = 1;   //estado leer adc
            }
            else if (receiver == '7' && estado_actual == 1)
            {
                  estado_actual = 0;
            }
}           
            
            
void ejecutar_estado_actual()
{
      switch(estado_actual)
            {
                  case 0:
                             
                              break;
                  case 1:      
                             
                              set_adc_channel(0);
                              delay_us(100);
                              adc = read_adc();   
                              printf("volatje: %Lu \r\n", adc);
                              //delay_ms(100);
                        //      printf("esperaremos un seg\r\n");
                              delay_ms(50);
                              break;
            }
}




void main()
{
     setup_adc(ADC_CLOCK_INTERNAL);
     setup_adc_ports(sAN0);
     ENABLE_INTERRUPTS(PERIPH);
     enable_interrupts(INT_RDA);
     ENABLE_INTERRUPTS(global);
     printf("hola zahi\r\n");
     printf("lo logramos!\r\n");

   while(TRUE)
      {
         elegir_estado_actual();     
         ejecutar_estado_actual();
   }
}


*/







/*
#INT_TIMER2
void TIMER2_isr ()
{
output_TOGGLE(PIN_B0);

}
*/
/*
void main()
{
//setup_timer_2(T2_DIV_BY_16, 155, 1);
//set_timer2(0);
//enable_interrupts(INT_TIMER2);
//enable_interrupts(global);
setup_adc(adc_clock_internal);
setup_adc_ports(AN0);
set_adc_channel(0);
output_d (matriz[0]);
delay_us(40);

   while(TRUE)
   {
set_adc_channel(0);
miles = (lectura / 1000);                       // 1
centenas = (lectura - (miles * 1000))/100;      // 0
decenas = (lectura - (miles * 1000) - (centenas * 100))/10 ;      //2    
unidades =   (lectura - (miles * 1000) - (centenas * 100) - (decenas * 10));
delay_us(20);
lectura = read_adc();                           // 1022

output_bit(pin_a1,0);
output_bit(pin_a2,1);
output_bit(pin_a3,1);
output_bit(pin_a4,1);
output_d (matriz[unidades]);
delay_ms(time);

output_bit(pin_a1,1);
output_bit(pin_a2,0);
output_bit(pin_a3,1);
output_bit(pin_a4,1);
output_d (matriz[decenas]);
delay_ms(time);

output_bit(pin_a1,1);
output_bit(pin_a2,1);
output_bit(pin_a3,0);
output_bit(pin_a4,1);
output_d (matriz[centenas]);
delay_ms(time);

output_bit(pin_a1,1);
output_bit(pin_a2,1);
output_bit(pin_a3,1);
output_bit(pin_a4,0);
output_d (matriz[miles]);
delay_ms(time);

   
   }

}
*/
/*
void derecha ()
{
output_bit (pin_b0,0);
output_bit (pin_b1,1);
output_bit (pin_b2,1);
output_bit (pin_b3,1);
delay_ms(time);

output_bit (pin_b0,1);
output_bit (pin_b1,0);
output_bit (pin_b2,1);
output_bit (pin_b3,1);
delay_ms(time);

output_bit (pin_b0,1);
output_bit (pin_b1,1);
output_bit (pin_b2,0);
output_bit (pin_b3,1);
delay_ms(time);

output_bit (pin_b0,1);
output_bit (pin_b1,1);
output_bit (pin_b2,1);
output_bit (pin_b3,0);
delay_ms(time);
}
void izquierda ()
{
output_bit (pin_b0,1);
output_bit (pin_b1,1);
output_bit (pin_b2,1);
output_bit (pin_b3,0);
delay_ms(time);

output_bit (pin_b0,1);
output_bit (pin_b1,1);
output_bit (pin_b2,0);
output_bit (pin_b3,1);
delay_ms(time);

output_bit (pin_b0,1);
output_bit (pin_b1,0);
output_bit (pin_b2,1);
output_bit (pin_b3,1);
delay_ms(time);

output_bit (pin_b0,0);
output_bit (pin_b1,1);
output_bit (pin_b2,1);
output_bit (pin_b3,1);
delay_ms(time);
}

*/
/*
void main()
{
int16 adc_escalado=0;

setup_adc(adc_clock_internal);
setup_adc_ports(AN0);
set_adc_channel(0);
int16 adc=0;
int16 posicion=0;
int reg_b = 0b00000001;
output_b (0x00);

while(true)
{
set_adc_channel(0);
delay_ms(40);
adc = read_adc();
    adc_escalado = adc/21;  

 if (posicion == adc_escalado +1 || posicion == adc_escalado -1) //|| posicion == adc +3 || posicion == adc +4 || posicion == adc +5 || posicion == adc +6 || posicion == adc +7 || posicion == adc +8 || posicion == adc +9)
{
 
}
 else if (posicion < adc_escalado)  // si movemos potenciometro derecha
   {
    //  derecha (); //4pasos
      output_b (reg_b);
      if (reg_b == 0b00001000)
      {
         reg_b = 0b000000001;
         posicion = posicion + 1;
           delay_ms(50);
      }
      else
      {
      reg_b = reg_b << 1;         // aunque cambie el argumento del output_b() este no cambia por el lach. a menos que se llame.
      posicion = posicion + 1;
      delay_ms(50);
      }
   }
   
 else if (posicion > adc_escalado) // si movemos potenciomero izquierda
 {
// izquierda ();  // 4 pasos
     output_b (reg_b);
      if (reg_b == 0b00000001)
      {
         reg_b = 0b000001000;
         posicion = posicion - 1;
           delay_ms(50);
      }
      else
      {
      reg_b = reg_b >> 1;         // aunque cambie el argumento del output_b() este no cambia por el lach. a menos que se llame.
      posicion = posicion - 1;
      delay_ms(50);
      }
 }
}
}


int16 valor1;
int valor2;
void main ()
{

   setup_timer_2 (t2_div_by_4 , 124 , 1);
 //  set_timer2(0);         //se garantiza 10khz o 100us.
   setup_ccp1(ccp_pwm);   // se sobrentiende que RC2
   set_pwm1_duty(0);  //40% de duty cycle...
   setup_adc(adc_clock_internal);
   setup_adc_ports(AN0);
   while(true)
   {
      set_adc_channel(0);
      delay_us(100);
      valor1 = read_adc();
      valor2 = (valor1/8);  //324

     centenas = valor2/100;                  // 3
     decenas = (valor2 - (centenas*100))/10;   // 2
     unidades = (valor2 - (centenas*100) - (decenas*10));//4
     
     output_bit (pin_a1, 0);
     output_bit (pin_a2, 1);
     output_bit (pin_a3, 1);
     output_d (matriz[unidades]);
     delay_ms(time);
     
     output_bit (pin_a1, 1);
     output_bit (pin_a2, 0);
     output_bit (pin_a3, 1);
     output_d (matriz[decenas]);
     delay_ms(time);
     
     output_bit (pin_a1, 1);
     output_bit (pin_a2, 1);
     output_bit (pin_a3, 0);
     output_d (matriz[centenas]);
     delay_ms(time);
     if (valor2 >= 123)
     {
      valor2 = 124;
      set_pwm1_duty(valor2); 
     }
     else 
      set_pwm1_duty(valor2);  //nota el valor2 tiene que ser obligatoriamente entero de 8bits para que funcione el pwm..!!!
     
   }
}



*/
