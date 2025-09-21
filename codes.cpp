#include <bits/stdc++.h>
using namespace std;
//para ejecutar es: g++ B.cpp -Wall -o out -> ./out
int main(){
    //todas las funciones donde no se especifique son espacial O(1)
    pair<int,int> hola={1,2};
    hola.first;//muestra primera posicion
    hola.second;//muestra segunda posicion

    // Max-Heap (por defecto)
    priority_queue<int> cola_prioridad;

    // Min-Heap
    priority_queue<int, vector<int>, greater<int>> minHeap;

    //Costo espacial O(n)
    //funciones de las colas de prioridad
    cola_prioridad.empty(); //retorna true si esta vacia O(1)
    cola_prioridad.push(1); //agrega un numero O(log(n))
    cola_prioridad.pop(); //elimina la cima O(log(n))
    cola_prioridad.size(); //retorna el tamaño O(1)
    cola_prioridad.top(); //retorna el elemento de la cima O(1)

    //map
    //Costo espacial O(n)
    map<string,int> mapa;
    mapa.insert(make_pair("hola",12)); //inserta un par key value, O(log(n))
    mapa["no"]=12;//si existe le cambia el valor, sino crea la key-value O(log(n))
    for (const auto& pair : mapa){// for para recorrer llave valor del map
        cout << "Clave: " << pair.first << ", Valor: " << pair.second << endl;
    }
    mapa.lower_bound("h")->first;//busca la similitud por abajo, retorna la llave
    mapa.lower_bound("h")->second;//busca la similitud por abajo, retorna el valor
    mapa.upper_bound("h")->first;//busca la similitud por arriba, retorna la llave
    mapa.upper_bound("h")->second;//busca la similitud por arriba, retorna el valor
    mapa.clear();//limpia el map theta(n)
    mapa.size();//retorna tamaño O(1)
    mapa.empty();//retorna true si esta vacio O(1)
    mapa.erase("hola");//elimina la key O(log(n))
    if (mapa.find("adios") != mapa.end()){ //si esta en el map encuentra la llave O(log(n))
        cout << "Key adios found!" << endl;
    }
    mapa.count("sos");//retorna cuantas veces esta la key sos O(log(n))
    mapa.at("hola");//retorna el valor de la llave O(log(n)), hay que saber que existe la llave
    
    multimap<string,int> mapas;//mismas cosas que el map, pero con claves repetidas

    set<int> sett;//mismas funciones que el map, pero solo almacena llaves, no valores
    for (const auto& elem : sett){// for para recorrer llaves del set
        cout << "Clave: " << elem << endl;
    }
    multiset<int> setts;//igual que lo otro, permite claves repetidas

    //los unordered usan hash, asi que son O(1) casi siempre
    //pero no aseguran el orden a diferencia de los normales
    unordered_map<int,int> desmap; unordered_set<int> desset;
    unordered_multimap<int,int> desmmap; unordered_multiset<int> desmset;

    //stack es Last in First Out solo se puede ver el ultimo elemento ingresado
    stack<int> pila;
    pila.empty();//retorna true si esta vacia O(1)
    pila.pop();//elimina el elemento de mas arriba O(1)
    pila.push(4);//inserta al tope un elemento O(1)
    pila.size();//retorna el tamaño O(1)
    pila.top();//retorna sin borrar el valor del elemento de arriba O(1)

    queue<int> cola;
    cola.empty();//retorna true si esta vacio O(1)
    cola.pop();//elimina el elemento del final O(1)
    cola.push(2);//inserta al inicio O(1)
    cola.front();//muestra el elemento del final O(1)
    cola.back();//muestra el elemento del inicio O(1)
    cola.size();//retorna el tamaño

    deque<int> decola;
    decola.pop_back();//elimina el elemento del final O(1)
    decola.pop_front();//elimina el elemento del inicio O(1)
    decola.push_back(1);//inserta al final del deque O(1)
    decola.push_front(2);//inserta al inicio del deque O(1)
    decola.front();//muestra el elemento del inicio O(1)
    decola.back();//muestra el elemento del final O(1)
    //tiene operaciones size O(1), empty O(1), clear O(n)

    vector<int> v;
    sort(v.begin( ), v.end( ));//complejidad temp O(nlog(n)), espacial O(log(n))
    reverse(v.begin( ), v.end( ));//complejidad temp O(n)
    v.push_back(2);//inserta al final O(1)
    v.pop_back();//elimina el elemento final O(1)
    v.size(); v.empty();//igual que en los otros
    int a=2;
    //v.begin() apunta a la posicion 0, digamos v=[1,2,4]
    v.insert(v.begin()+a, 3);//inserta en la posicion a el valor 3 O(n)
    //quedaria v=[1,2,3,4]
    v.clear();//limpia el vector O(n)
    v.erase(v.begin()+a);//elimina el elemento en la posicion a O(n^2)
    //siguiendo con lo anterior v=[1,2,4]

    list<int> lista;
    //la diferencia entre emplace y push es que el primero no requiere crear una
    //variable antes, util si son structs los que hay en la list
    lista.emplace_back(3);//insera al final O(1)
    lista.emplace_front(2);//inserta al inicio O(1)
    lista.push_back(1);//inserta al final O(1)
    lista.push_front(5);//inserta al inicio O(1)
    lista.pop_back();//elimina el elemento del inicio O(1)
    lista.pop_front();//elimina el elemento del final O(1)
    lista.clear();//limpía la lista O(n)
    auto it = lista.begin();//crear iterador
    advance(it, 2);//Mover el iterador a la posición 2
    //tenemos l=[1,2,3,4]
    lista.insert(it, 99);//Inserta el 99 en la posicion 2 O(1)
    //l=[1,2,99,3,4] el iterador avanza una posicion
    lista.erase(it);//elimina el elemento de la pos it O(1)
    //l=[1,2,99,4]

    //para list, vector y deque se pueden iniciar con n ceros de esta manera
    int n=10;
    vector<int> vec(n, 0);
    deque<int> vec(n, 0);
    list<int> vec(n, 0);

    string s;
    s.push_back('s');//ingresa un solo caracter al string O(1)
    s.pop_back();//elimina ultimo caracter O(1)
    s.clear();//limpia la palabra O(n)
    s.size();s.empty();//lo mismo que en otros O(1)
    s.append("ho");//agrega al final el string que se de O(len("ho")) amortizado es O(n)
    s.insert(2,"no");//inserta en el indice 2 "no" O(largo(s)+largo("ho"))
    s.erase(2,3);//elimina los 3 caracteres siguientes al indice 2 O(n)
    s.replace(2,3,"sus");//reemplaza los 3 caracteres desde el indice 2 con "sus" O(largo(s)+largo("sus"))
    return 0;
}
