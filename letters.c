#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include "inout.h"
#include "operation.h"

int main(){
  int n=0,numAbonados=0,numMensajes=0,i,vacio=1;
  char menu[100],cadena[200];
  struct Abonados losAbonados[200];
  struct Mensajes losMensajes[200];
  FILE *abonados,*mensajes;
  if ((abonados = fopen("abonados.txt", "r")) == NULL) { //comprobar si existe el fichero, si no existe no se puede leer
    if (errno == ENOENT);
  }else{
    
    abonados=fopen("abonados.txt","r"); //leer fichero abonados y crear su struct
  
    if(fseek(abonados,0,SEEK_SET) != EOF){
      fgets(cadena,sizeof(cadena),abonados);
      while(!feof(abonados)){
	sscanf(cadena,"%i",&i);
	numAbonados=i-1;
	sscanf(cadena,"%i %i %s",&losAbonados[numAbonados].identidad,&losAbonados[numAbonados].cuenta,losAbonados[numAbonados].nombre);
	fgets(cadena,sizeof(cadena),abonados);
   
      }
    }
    fclose(abonados);
  }
  if ((mensajes = fopen("mensajes.txt", "r")) == NULL) { //comprobar si existe el fichero igual que antes
    if (errno == ENOENT);
  }else{
    mensajes=fopen("mensajes.txt","r");  //leer fichero mensajes y crear su struct
    if(fseek(mensajes,0,SEEK_SET)!= EOF){
      fgets(cadena,sizeof(cadena),mensajes);
      while(!feof(mensajes)){
	sscanf(cadena,"%i %i %s",&losMensajes[numMensajes].emisor,&losMensajes[numMensajes].destino,losMensajes[numMensajes].texto);
	fgets(cadena,sizeof(cadena),mensajes);
	numMensajes+=1;
      }
    }
    fclose(mensajes);
  }

  
  rotulo();
  caratula();
  rotulo();
  
  printf("\n");
  do{
    printf("\nA) Dar de alta a un abonado\n");
    printf("E) Escribir un mensaje\n");
    printf("L) Listar los mensajes para un abonado\n");
    printf("B) Borrar un mensaje\n");
    printf("J) Dar de baja a un abonado\n\n");
    printf("S) Salir del programa\n");

    printf("\nElige una opcion: ");
    fgets(menu,sizeof(menu),stdin);
    if (strlen(menu)!=2){
      printf("\nHas elegido una opcion invalida\n");
    }else{
      switch(toupper(menu[0])){
      case 'A':
	suscribir(losAbonados,&numAbonados);
	break;
      case 'E':
	escribir(losMensajes,losAbonados,&numMensajes,&numAbonados);
	break;
      case 'L':
	listar(losMensajes,losAbonados,&numMensajes,&numAbonados);
	break;
      case 'B':
	borrar(losMensajes,losAbonados,&numMensajes,&numAbonados);
	break;
      case 'J':
	retirar(losMensajes,losAbonados,&numMensajes,&numAbonados);
	break;
      case 'S':
	
	n=confirmar();
	break;
      default:
	printf("\nHas elegido una opcion invalida\n");
      }	
    }
  }while(n!=1);
  abonados=fopen ("abonados.txt","w");
  for(i=0;i<numAbonados+1;i++){
    if(strlen(losAbonados[i].nombre)!=0){ 
      fprintf(abonados,"%i %i %s\n",losAbonados[i].identidad,losAbonados[i].cuenta,losAbonados[i].nombre);
      vacio=0;
    }

  }
  fclose(abonados);


  mensajes=fopen("mensajes.txt","w");

  for(i=0;i<numMensajes;i++){
    if(strlen(losMensajes[i].texto)!=0&&vacio==0){
      fprintf(mensajes,"%i %i %s\n",losMensajes[i].emisor,losMensajes[i].destino,losMensajes[i].texto);
    }
  }
  fclose(mensajes);
   
      
  return 0;
}
  
