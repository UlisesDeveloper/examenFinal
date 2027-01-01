/*
Ejercicio 1. forward_list — Implementación (5 min)
Implementa:
void duplicarImpares(forward_list<int>& L);

Inserta inmediatamente después de cada elemento impar una copia de ese mismo elemento.
// Entrada
{1,2,3,5,4,7}

// Salida
{1,1,2,3,3,5,5,4,7,7}

Restricciones
- Un único recorrido.
- Sin contenedores auxiliares.
- Debe funcionar con listas vacías.
- Los elementos insertados no deben volver a duplicarse.

*/



void duplicarImpares(forward_list<int>& L){
    for(auto it=L.before_begin(); next(it) != L.end();){
        if(*next(it) % 2 != 0){
            it = L.insert_after(next(it), *next(it)); //a elemento insertado cambia iterador que es lo que queremos porque queremos estar antes
        } else { //antes 
            it++; 
        }
    }
}