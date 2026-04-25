#include "operation.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

  

int confirmar(){
  int s,n=0;
  char cadena[100];
  printf("\nSalir\n");

  do{
    printf("\nSeguro que desea salir del programa? (s/n):");
    fgets(cadena,sizeof(cadena),stdin);
    if(strlen(cadena)!=2);
    else{
    switch(toupper(cadena[0])){
    case 'S':
      s=1;
      n=1;
      break;
    case 'N':
      s=1;
      n=0;
      break;
    default:
      s=0;
      break;
    }
    }
  }while(s!=1);
  return n;
}

void suscribir(struct Abonados *tabla,int *x){
  char direccion[250];
  char invitacion[]="Nombre del abonado";
  if(strlen(tabla[*x].nombre)!=0){
    *x+=1;
  }
   
  printf("\nSuscribir\n");
  lee_cadena(&direccion,15,invitacion);
  sscanf(direccion,"%s",tabla[*x].nombre);
  printf("\nNuevo abonado:\n");
  tabla[*x].identidad=*x+1;
  printf("# %i:%15s\n",tabla[*x].identidad,tabla[*x].nombre);
  tabla[*x].cuenta=0;
  
  
  
  
  
return ;
}


void escribir(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *MAX){
  int emisor,destino,i,vacio=1;
  char direccion[250];
  char invitacion1[]="Identidad del emisor";
  char invitacion2[]="Identidad del destino";
  char invitacion3[]="Texto del mensaje";
 printf("\nEscribir\n");
  for(i=0;i<*MAX+1;i++){
    if(strlen(losAbonados[i].nombre)!=0){
      vacio=0;
    }
  }
      
    
    
  if (vacio==1){
    printf("\nNo hay abonados\n");
    return ;
  }
   
    emisor=lee_entero(*MAX+1,invitacion1);
    if(strlen(losAbonados[emisor-1].nombre)==0){
      printf("\nAbonado desconocido\n");
      return;
    }
    
   destino= lee_entero(*MAX+1,invitacion2);
   if(strlen(losAbonados[destino-1].nombre)==0){
      printf("\nAbonado desconocido\n");
      return;
    }

   lee_cadena(&direccion,100,invitacion3);
   sscanf(direccion,"%s",tabla[*y].texto);
   tabla[*y].emisor=emisor;
   tabla[*y].destino=destino;
   losAbonados[destino-1].cuenta+=1;

   printf("\nAnotado mensaje:\n");
   printf("> Emisor: %i\n",tabla[*y].emisor);
   printf("> Destino: %i\n",tabla[*y].destino);
   printf("> Texto: %s\n",tabla[*y].texto);
   *y+=1;
   
   return;
  }




void listar(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *x){
  int i,z=0,destino,vacio=1;
  char invitacion1[]="Nombre del destino";
  char direccion[250];
  printf("\nListar\n");
 for(i=0;i<*x+1;i++){
    if(strlen(losAbonados[i].nombre)!=0){
      vacio=0;
    }
  }

  if(vacio==1){
    printf("\nNo hay abonados\n");
    return;
  }
  lee_cadena(&direccion,15,invitacion1);
  for(i=0;i<*x+1;i++){
    if(strcmp(direccion,losAbonados[i].nombre)== 0){
      destino=losAbonados[i].identidad;
      z=1;
    }
  }
  if(z==0){
    printf("\nAbonado desconocido\n");
    return;
  }
  printf("\nMensajes para %s:\n",direccion);
  for(i=0;i<*y+1;i++){
      if(tabla[i].destino==destino){
	printf("# %2i:%2i:%s\n",tabla[i].emisor,tabla[i].destino,tabla[i].texto);
      }
    }
  
  return;
}

void borrar (struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *x){
  char invitacion1[]="Identidad del destino";
  char invitacion2[]="Posicion del mensaje";
  int destino,borrar,i=0,ID=0,vacio=1;  

  printf("\nBorrar\n");
 for(i=0;i<*x+1;i++){
    if(strlen(losAbonados[i].nombre)!=0){
      vacio=0;
    }
  }
  if(vacio==1){
    printf("\nNo hay abonados\n");
    return;
  }

  destino=lee_entero(*x+1,invitacion1);
  if(strlen(losAbonados[destino-1].nombre)==0){
      printf("\nAbonado desconocido\n");
      return;
    }
  
  if(losAbonados[destino-1].cuenta==0){
    printf("\nNo hay mensajes\n");
    return;
  }

  borrar=lee_entero(losAbonados[destino-1].cuenta,invitacion2);
  losAbonados[destino-1].cuenta-=1;
  while(borrar!=ID){                     //bucle para encontrar la posicion del mensaje a borrar
    if (tabla[i].destino==destino){
      ID+=1;
    }      
    
  i+=1;
  }
  memset(tabla[i-1].texto,'\0',sizeof(tabla[i-1].texto));
  

  printf("\nMensaje borrado\n");
  return;
  
}



  
void retirar(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *x){
  char invitacion[]="Identidad del abonado";
  int abonado,i=0,borrar=0,vacio=1;
  printf("\nRetirar\n");
 for(i=0;i<*x+1;i++){
    if(strlen(losAbonados[i].nombre)!=0){
      vacio=0;
    }
  }
  if(vacio==1){
    printf("\nNo hay abonados\n");
    return;
  }

  abonado=lee_entero(*x+1,invitacion);

  if(strlen(losAbonados[abonado-1].nombre)==0){
      printf("\nAbonado desconocido\n");
      return;
    }

  memset(losAbonados[abonado-1].nombre,'\0',sizeof(losAbonados[abonado-1].nombre));

  while(losAbonados[abonado-1].cuenta!=borrar){

    if( tabla[i].destino==abonado){
      memset(tabla[i].texto,'\0',sizeof(tabla[i].texto));
      borrar+=1;
    }
  i+=1;
  }

  printf("\nAbonado retirado\n");

}
