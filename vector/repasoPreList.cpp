


//elimina multiplos de k, k > 0, DEVUELVE NUM DE ELIMINADOS
/*
Entrada:  {3,6,2,9,12,5}, k = 3
Salida:   {2,5}
Devuelve: 4
*/
int eliminarMultiplos(vector<int>& v, int k){
//basicamente un multipro es que % k == 0 entocnes tampoco
    int count = 0;
    for(vector<int>::iterator it = v.begin(); it != v.end();){
        if(((*it) % k )== 0){
            it = v.erase(it);
            count++;
        }else {
            it++;
        }
    }
    return count;
}


//Inserta una copia de cada impar inmediatamente después de su aparición.
/*
Entrada: {1,2,3,5,4} //es decir despues de insertar tengo que comprobar el sig si entrada es 33 entonces se debe quedar 3333 creo
Salida:  {1,1,2,3,3,5,5,4}
*/ 
void duplicarImpares(vector<int>& v){
    for(vector<int>::iterator it = v.begin(); it != v.end(); ){

        //tener mucho cuidado
        if(((*it) % 2) != 0 ){ 
            it =v.insert(it+1, (*it));
            it++;
        } else {
            it++;
        }
    }
}


//Devuelve la posición inicial y la longitud de la mayor secuencia estrictamente creciente de elementos consecutivos.
/*
Entrada:  {1,2,3,0,4,6,8,2}
Devuelve: {3,4}
*/
pair<int,int> mayorRacha(const vector<int>& v){
    pair<int, int> res = {-1, -1};
    pair<int, int> currStreak = {-1, -1};

    for(vector<int>::const_iterator it = v.begin(); it != v.end(); it++){
        
        currStreak = {distance(v.begin(), it), 1};
        while((it+1) != v.end() && (*it) < *(it+1)){
            currStreak.second++;
            it++;
        }
        if (res.second < currStreak.second){
            res = currStreak;
        }
    }

    return res;
}


//Sustituye cada grupo de números iguales consecutivos por su suma. Devuelve el valor original y el número de apariciones del grupo más largo.
/*
Entrada:  {2,2,2,5,5,3,1,1,1,1}
Salida:   {6,10,3,4} //sale por el mismo vector de entrada y obv no deja contenedor auxiliar, asi que tengo que encontrar racha hacer operacion y borrar los previos
Devuelve: {1,4}

En caso de empate, devuelve el primer grupo.
*/
pair<int,int> comprimirSumas(vector<int>& v){ //supongo que tal cual modifica el vector de salida
    pair<int, int> res = {-1,-1};
    pair<int, int> currStreak = {-1,-1};
    vector<int>::iterator startStreak;
    for(vector<int>::iterator it = v.begin(); it != v.end();){
        currStreak = {(*it), 1};
        startStreak = it;
        while((it+1) != v.end() && (*it) == *(it+1)){
        //si es el mismo
            currStreak.second++;
            it++;

        }
        //after all the count baffonery we need to make sure to change the referenced vector so that it shows the sum of elements
        if(currStreak.second > 1){
            //cuidado que jode iteradores de antes
            
            it = v.erase(startStreak, it + 1); //con este ya apuntamos a elemento despues de borrar todos los 2 por ejemplo
            // me falta insertar elemento sum
            it = v.insert(it, currStreak.second * currStreak.first ); //pero como insertamos antes de este la suma de elementos ya este iterador no nos sirve por lo que recibimos iterador de recien insertado
        //    it++; // y lo avanzamos en verdad para eso lo ponemos afuera incondicional
        //} else {
        //    it++;
        }
        it++;

        //ahora comprobamos que currStreak ha sido mayor que res
        if(currStreak.second > res.second){
            res = currStreak;
        }
    }

    return res;
}
