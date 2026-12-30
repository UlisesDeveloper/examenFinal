/*
Ejercicio de implementación con iteradores
Vamos a juntar varias cosas que ya hemos visto antes de pasar a los contenedores.

Implementa la siguiente función genérica:
template <class T>
bool esPalindromo(const list<T>& L);

Una lista es palíndroma si al recorrerla de izquierda a derecha obtenemos la misma secuencia que de derecha a izquierda.
Ejemplos
{1, 2, 3, 2, 1}  // true
{1, 2, 2, 1}     // true
{1, 2, 3, 4}     // false
{1}               // true
{}                // true

Requisitos
- Utilizar un const_iterator y un const_reverse_iterator.
- Declararlos explícitamente, sin auto, para practicar typename.
- No utilizar contenedores auxiliares.
- No modificar la lista.
- Realizar como máximo L.size() / 2 comparaciones entre elementos.
- Terminar en cuanto detectemos que no es palíndroma.
- Complejidad temporal O(n) y espacial adicional O(1).
*/


template <class T>
bool esPalindromo(const list<T>& L){
    typename list<T>::const_iterator cIt = L.cbegin();
    typename list<T>::const_reverse_iterator cRIt = L.crbegin();
    int  = L.size() / 2;
    typename list<T>::const_iterator finalOne= next(L.cbegin(), maxIt);
    bool condition = true;
    //si es impar comparo al final
    for(; cIt != finalOne; cIt++, cRIt++){
        //basicamente el otro lo tenemos que hacer re
        if(*(cIt) != *(cRIt)){
            condition = false;
            break;
        }
    }
    //check si es impar para comprobar el del medio
    //esto sobra obv el del medio es igual no me he dado cuenta
    if(L.size()%2 != 0 && condition){
        //los iteradores si no le queda una posicion la del medio por comprobar
        cIt++; cRIt++;
        if(*(cIt) != *(cRIt)){
            condition = false;
        }
    }

    return condition;


}