#include<stdio.h>
#include<stdlib.h>
#include<math.h>
//
char caracter(void);
float innum1(void);
float innum2(void);
float inbase(void);
float inexp(void);
float inraiz(void);
float ingrad(void);
float pgrad(void);
float prad(void);
float proceso(char s);
void salida(float r);
void salidae(void);
char seleccion(void);
void end(void);
//
int main(void){
char c,d,o;
float r;
do{
	c=caracter();
if(c=='+' || c=='-' || c=='*' || c=='/' || c=='^' || c=='r' || c=='s' || c=='c' || c=='t' || c=='o'){
	r=proceso(c);
	salida(r);
	o=seleccion();
}else{salidae();}
}while(o=='s'||o=='S');
	end();
return 0;
}
//
char caracter(void){
char s;
	printf("+,Suma\n-,Resta\n*,Multiplicacion\n/,Division\n^,Potencia\nr,Raiz\ns,Sen\nc,Cos\nt,Tg\no,Radianes\n");
	printf("Introduzca la operacion a realizar\n");
	scanf(" %c", &s);
return s;
}
//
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
			if(y == 0){
				printf("Indeterminado\n");
			}else{
			r=x/y;
			}
	break;
		case '^':x=inbase();
			 y=inexp();
			 r=powf(x,y);
	break;
		case 'r':x=inraiz();
			if(x<1){
				printf("i");
			}else{
			 r=sqrtf(x);
			}
	break;
		case 's':x=prad();
			 r=sin(x);
	break;
		case 'c':x=prad();
			 r=cos(x);
	break;
		case 't':x=prad();
			 r=tan(x);
	break;
		case 'o':r=prad();
	}
	return r;
}
//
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

float ingrad(void){
float x;
	printf("Introduzca el angulo en grados\n");
	scanf("%f",&x);
return x;
}
//
float prad(void){
float x,r;
	x=ingrad();
	r=x*(3.1416/180);
return r;
}
//
void salida(float r){
	printf("---------------------------------------\n");
	printf("%.4f\n", r);
	printf("---------------------------------------\n");
}

void salidae(void){
	printf("----------------------------------------\n");
	printf("Introduzca una operacion valida\n");
	printf("---------------------------------------\n");
}

char seleccion(void){
char o;
	printf("¿Desea realizar otra operacion?: (s/n)\n-----------------------------------------------\n");
	scanf(" %c", &o);
	printf("--------------------------------------\n");
return o;
}

void end(void){
	printf("--------------------------------------\n");
	printf("Saliendo de la calculadora\n");
	printf("---------------------------------------\n");
}
