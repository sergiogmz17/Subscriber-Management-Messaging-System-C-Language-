#include "inout.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void rotulo(){
  int i;
  for(i=0;i<60;i++){
    printf("+");
  }
  return;
}
void caratula(){
  int i;
  for(i=0;i<60;i++){

    if(i==0){
      printf("\n+");
    }
    if((i>0 && i<27)||(i>32 && i<59)){
      printf(" ");
    }
    if(i==27){
      printf("CARTAS");
    }
    if(i==59){
      printf("+\n");
    }
  }
  return;
}


void lee_cadena(char *direccion[250],int MAX,char invitacion[]){
  int n;
  char cadena[150];
  do{
  printf("\n%s (1-%i car): ",invitacion,MAX);
  fgets(cadena,sizeof(cadena),stdin);

  if (strlen(cadena)>MAX+1){
    printf("\nLongitud excesiva\n");
    n=0;
  }else if(strlen(cadena)<2){
      printf("\nLongitud nula\n");
    n=0;
  }else {
    n=1;
  }
  }while(n!=1);
  sscanf(cadena,"%s",direccion);
  return ;
}

int lee_entero(int MAX,char invitacion[]){
  int entero,n,i;
  float numero;
  char cadena[50];
  do{
    n=0;
    printf("\n%s [1-%i]:",invitacion,MAX);
    fgets(cadena,sizeof(cadena),stdin);
    sscanf(cadena,"%f",&numero);
    entero=numero;
    if(strlen(cadena)<2){
      n=2;
    }
    for(i=0;i<strlen(cadena)-1;i++){
    
      switch(cadena[i]){
      case'0':
	break;
      case'1':
	break;
      case'2':
	break;
      case'3':
	break;
      case'4':
	break;
      case'5':
	break;
      case'6':
	break;
      case'7':
	break;
      case'8':
	break;
      case'9':
	break;
      default:
	n=2;
	break;
      }  
    
    }
    if ((0<entero&&entero<=MAX)&&n!=2){ //comprueba si el numero esta en el rango admisible y si está bien escrito
      n=1;
  
    }else{
      printf("\nValor incorrecto\n");
    }
    
  }while(n!=1);
  memset(cadena,'\0',sizeof(cadena));
  return entero;
}

  
