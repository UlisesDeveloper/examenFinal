/*
Ejercicio 4. Separar elementos (5 min)
Ejercicio propuesto por mí.

Implementa:
void separar(list<int>& L, list<int>& pares);

La función debe trasladar todos los elementos pares de L a la lista pares, inicialmente vacía, manteniendo el orden relativo de ambas listas.
// Entrada
L = {3,4,2,7,8,9,6,1}
pares = {}

// Salida
L = {3,7,9,1}
pares = {4,2,8,6}

Restricciones de práctica
- Obligatorio utilizar splice.
- Sin erase, insert, push_back ni push_front.
- Sin contenedores auxiliares.
- Un único recorrido.
*/

void separar(list<int>& L, list<int>& pares){
    for(list<int>::iterator it = L.begin(); it!= L.end();){
        if((*it) % 2 == 0){
            list<int>::iterator sender = it;
            it++; //prefire the it++ because if not it doesn't exist anymore FOR L cause it pointed to the moved object
            pares.splice(pares.end(), L, sender);
        } else {
            it++;
        }

    }
}