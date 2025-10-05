#include <zah.h>


char aviso;
int16 count=0;
int8 estado_actual = 0;


void    elegir_estado_actual();
void    ejecutar_estado_actual();


#INT_RDA
void  RDA_isr(void) 
{
      aviso = getch();
}

     
     
void main()
{
   printf("\r\n");
   printf("hola zahi!\r\n");
   delay_ms(500);
   printf("bienvenido\r\n");
   enable_interrupts(INT_RDA);
   enable_interrupts(GLOBAL);

   while(TRUE)
   { 
      elegir_estado_actual();
      ejecutar_estado_actual();

   }

}

void elegir_estado_actual()
{
    if(aviso > 0)
    {
         printf("para que me interrumpes?!! \r\n");
         delay_ms(700);
         printf("no ves que estoy contando??!! \r\n \r\n");
         delay_ms(700);
         aviso=0;
    }
    
}


void ejecutar_estado_actual()
{
      switch(estado_actual)
      {
            case 0:
                        count++;
                        printf("%lu \r\n",count);
                        delay_ms(100);
                        break;
                          
      }
      
     
}
