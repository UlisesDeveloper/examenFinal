void eliminarPares(vector<int>& v){
    //v imaginamos con 1,2,3,4,5,6
    //supongo que se refiere a los elementos en si que sean pares, no las posiciones pares
    for(vector<int>::iterator it = v.begin(); it!= v.end();){
        if(*(it)%2 == 0){
            it = v.erase(it); //asignamos al siguiente elemento, porque se elimina el it y se perderia si no
            //problema es que el it++ este en parte del for porque entonces como it ya apunta al siguiente elemento se perderia otro elemento
        } else {
            it++;
        }
    }
    //supongo que en peor caso es O(n) porque no se borra nada y se recorre todos los elementos
    //MENTIRA eso es mejor caso porque lo recorre entero O(n²) porque tiene que borrar cada elemento 
}