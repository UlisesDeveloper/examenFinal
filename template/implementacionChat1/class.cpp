#include "class.h"

template <class T>
Pareja<T>::Pareja(const T& a, const T& b){
    //supongo que es un setter de los args pasados so
    primero = a;
    segundo = b;
}

template <class T>
void Pareja<T>::intercambiar(){
    T temp = primero;
    primero = segundo;
    segundo = temp;
}

template <class T>
const T& Pareja<T>::mayor() const{
    
    if (primero > segundo){
        return primero;
    } else {
        return segundo;
    }

}


template <class T>
bool Pareja<T>::iguales() const{
    bool res = false;
    if (primero == segundo){
        res = true;
    }
    return res;
}
template <class T>
Pareja<T>& Pareja<T>::operator=(const Pareja<T>& otra){
    //sustituimos todo
    if(&otra != this){ //si es lo mismo no vamos a cambiar nada
        primero = otra.primero;
        segundo = otra.segundo;
    }

    return *this;
}