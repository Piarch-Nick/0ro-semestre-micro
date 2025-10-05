#include <PWM.16f18855.h>
#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(b)
#use standard_io(c)
//#use delay(clock = 20Mhz)

int count=0;
float adc=0;
float adc_escalado=0;


#INT_TIMER0
void pwm ()
{
   if (count == 100)      //100ms
   {
      count = 0;
      output_bit(pin_c3,1);
   }
   else if (count <100 )
   {
      if (count < adc_escalado)
      {
         output_bit(pin_c3,1);
         count++;
      }
      else
      {
         output_bit(pin_c3,0);
         count++;
      }
   }
   set_timer0(65516);
   
}

void main()
{
   SETUP_TIMER_0(T0_INTERNAL | T0_DIV_256 | T0_16_BIT);
   set_timer0(65516);   //cada 1ms
   ENABLE_INTERRUPTS(INT_TIMER0);
   ENABLE_INTERRUPTS(GLOBAL);
   SETUP_ADC(ADC_CLOCK_INTERNAL);
   SETUP_ADC_PORTS(sAN0);
   
   while(TRUE)
   {
      SET_ADC_CHANNEL(0);
      delay_us(100);
      adc = READ_ADC();
      adc_escalado = ((adc*100.)/1023.);
      output_bit (pin_b7,1);
   }

}
