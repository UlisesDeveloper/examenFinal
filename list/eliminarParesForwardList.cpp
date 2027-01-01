

//eliminar elementos pares
//1,2,3,4,5
void eliminarPares(forward_list<int>& L){
    //es forward list asi que hay que como siempre empezar para poder borrar jic el primer elemento con before_begin(), y deberiamos ir mirando al de alante
    for(forward_list<int>::iterator it = L.before_begin(); it != L.end();){
        if(next(it) != L.end() &&( (*next(it)) % 2 == 0)){
            L.erase_after(it); //no tenemos preocupacion de recuperar iterador en verdad
        }else {
            it++;
        }
        //Error al borrar un elemento tenog que volver a intentar iterador actual porque entonces sino no compruebo el siguiente al borrado
    }
}