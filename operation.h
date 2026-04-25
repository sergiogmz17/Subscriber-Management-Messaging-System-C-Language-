#ifndef _OPERATION_H_
#define _OPERATION_H_
struct Abonados{
  int identidad;
  int cuenta;
  char nombre[250];
};

struct Mensajes{
  int emisor;
  int destino;
  char texto[250];
};
  
int confirmar();
void suscribir(struct Abonados *tabla,int *x);
void escribir(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *MAX);
void listar(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *x);
void borrar(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *x);
void retirar(struct Mensajes *tabla,struct Abonados *losAbonados,int *y,int *x);


#endif
