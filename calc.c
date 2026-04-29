#include<stdio.h>
#include<stdlib.h>
#include<math.h>
//Funciones empleadas
char caracter(void);
float innum1(void);
float innum2(void);
float inbase(void);
float inexp(void);
float inraiz(void);
float proceso(char s);
void salida(float r);
char seleccion(void);
void end(void);
//
int main(void){
char c,d,o;
float r;
do{
	c=caracter();
	r=proceso(c);
	salida(r);
	o=seleccion();
}while(o=='s'||o=='S');
	end();
return 0;
}
char caracter(void){
char s;
	printf("+,Suma\n-,Resta\n*,Multiplicacion\n/,Division\n^,Potencia\nr,Raiz\n");
	printf("Introduzca la operacion a realizar\n");
	scanf(" %c", &s);
return s;
}

float proceso(char s){
float x,y,r;
	switch(s){
		case '+':x=innum1();
			 y=innum2();
			 r=x+y;
	break;
		case '-':x=innum1();
			 y=innum2();
			 r=x-y;
	break;
		case '*':x=innum1();
			 y=innum2();
			 r=x*y;
	break;
		case '/':x=innum1();
			 y=innum2();
			 r=x/y;
	break;
		case '^':x=inbase();
			 y=inexp();
			 r=powf(x,y);
	break;
		case 'r':x=inraiz();
			 r=sqrtf(x);
	break;
		default: printf("introduzca una operacion valida");
		}
return r;
}

float innum1(void){
float x;
	printf("Introduzca el pimer numero a operar\n");
	scanf("%f",&x);
return x;
}

float innum2(void){
float y;
	printf("Introduzca el segundo numero a operar\n");
	scanf("%f",&y);
return y;
}

float inbase(void){
float x;
	printf("Introduzca la base a elevar\n");
	scanf("%f",&x);
return x;
}

float inexp(void){
float y;
	printf("Introduzca el exponente a elevar\n");
	scanf("%f",&y);
return y;
}

float inraiz(void){
float x;
	printf("Introduzca el radicando\n");
	scanf("%f",&x);
return x;
}

void salida(float r){
	printf("%.4f\n", r);
}

char seleccion(void){
char o;
	printf("¿Desea realizar otra operacion?: (s/n)\n");
	scanf(" %c", &o);
return o;
}

void end(void){
	printf("Saliendo de la calculadora\n");
}
