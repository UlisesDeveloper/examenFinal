/*
Ejercicio 6. Examen real de enero de 2025 — Ejercicio 3 (1 punto)
Último ejercicio de list antes de avanzar.
list<list<int>> agrupariguales(const list<int>& L);

Dada una lista de enteros con elementos repetidos, construye una lista ordenada de listas, agrupando los elementos iguales en una misma sublista.
Ejemplo
// Entrada
{1,3,4,5,6,3,2,1,4,5,5,1,1}

// Salida
{{1,1,1}, {2}, {3,3}, {4,4}, {5,5,5}, {6}}

Restricciones reales del examen
- No puede utilizarse ningún algoritmo de ordenación. //esto incluye a .sort so no easy way out
- No puede utilizarse la librería <algorithm>.
- Como estructura auxiliar solo puede utilizarse una lista.
- La lista original es constante.
*/

bool yaExplorado(const list<list<int>>&a, int num){
    for(auto it = a.begin(); it!= a.end();it++){
        if(num== (*it).front()){ //recorre tipo la lista y en cada una mira si esta el numero ya si esta se lo ahorra
            return true;
        }
    }
    return false;
}
//se me he olviada
/*
bool sortResult(const list<int>& a, const list<int>& b){
    return a.front()< b.front(); //de menor a mayor
}
*/
/*
//voy a hacer algo de si hay menor tipo porque si en toda la lista hay un menor de todos pues deberia empezar a contar ese
//problema es que entonces el loop interior deberia recorrer todos
bool hayMenor(const list<int>& L , int num){
    for(auto it = L.begin; it != L.end(); it++){
        if((*it) < num){
            return true;
        }
    }
    return false;
}
*/

list<list<int>> agrupariguales(const list<int>& L){
    //no puedo ir borrando los elementos de la original y solo puedo usar una lista que es la que voy a devolver so no copy bs
    list<list<int>> res;
    int counter = 0;
    for(list<int>::const_iterator it1 = L.begin(); it1 != L.end(); it1++){
        //doble for i reckon
        counter=0;
        if(!yaExplorado(res,(*it1))){ //si pudiera modificar el L original o crear copia de este lo haria pq seria mas eficiente
            counter = 1; //first appearance being the it itself
            for(list<int>::const_iterator it2 = next(it1); it2 != L.end(); it2++){ 
                if((*it1) == (*it2)){
                    counter++;
                }
                //appearances counter i reckon an later i add it all together not too shabby
            }
            //prob antes de push_back podria comprobar
            for(auto itRes = res.begin(); itRes != res.end(); itRes++){
                //asumo que ya he llegado sin casos iguales
                if((*itRes).front() < (*it1) && ((next(itRes) == res.end() ) ||((*next(itRes)).front() > (*it1)))){
                    res.insert(next(itRes),list<int>(counter, (*it1))); //ya es mayor asi que insertamos antes;
                    break;
                } else if ((*itRes).front() > (*it1)){ //for the case there only being one element and the next one is smaller so we need to check that the one to be inserted is smaller to insert directly
                    res.insert(itRes,list<int>(counter, (*it1)));
                    break;
                }
            }
            if(res.begin() == res.end()){
                res.push_back(list<int>(counter, (*it1)));
            }
        }     
    } 
    return res;
}


/*
list<list<int>> agrupariguales(const list<int>& L){
    //no puedo ir borrando los elementos de la original y solo puedo usar una lista que es la que voy a devolver so no copy bs
    list<list<int>> res;
    int counter = 0;
    for(list<int>::const_iterator it1 = L.begin(); it1 != L.end(); it1++){
        //doble for i reckon
        counter=0;
        if(!yaExplorado(res,(*it1))){ //si pudiera modificar el L original o crear copia de este lo haria pq seria mas eficiente
            counter = 1; //first appearance being the it itself
            for(list<int>::const_iterator it2 = next(it1); it2 != L.end(); it2++){
                if((*it1) == (*it2)){
                    counter++;
                }
                //appearances counter i reckon an later i add it all together not too shabby
            }
            res.push_back(list<int>(counter, (*it1)));
        }     
    } 

    //forgot to sort it, CANNOT SORT IT I FORGOT DAMN
    //res.sort(sortResult);

    //shall sort it manually then because
    return res;
}

*/
