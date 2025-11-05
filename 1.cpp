


using namespace std;
#include <iostream>
#include <vector>
#include <list> // Se usa std::list para la lista de vecinos
 // Representa un nodo (vertice) del grafo
 struct Nodo {
 int valor; // El valor
 bool visitado;
 list<Nodo*> vecinos; // Lista de punteros a los nodos vecinos
 // Constructor simple
 Nodo(int v) : valor(v), visitado(false) {}
 };


bool buscar_dfs(struct Nodo* inicio, int valor_buscado){
    Nodo* j;
    j->valor=0;
    inicio ->visitado = true;
    if (inicio == nullptr){
        return false;
    }
    else if (inicio->valor== valor_buscado){
        return true;
    }
    else {
        for (Nodo* i : inicio->vecinos) { //ACá hacemos que si i aun no fue visitado, además no es un puntero nulo (fin de la lista) que verifique si su valor es 
        if (i->visitado==false && i!=nullptr){ //mayor al de j, de ser así, ahora j tiene su valor, el cual sería el mayor
            if (i->valor > j->valor ){//En caso de que i no sea mayor a j, se verifica si i ya es un nulo, es decir, ya se revisaron todos los vecinos, de ser así
            j->valor=i->valor;}// se procede a la recursividad con el nodo con el valor mayor, el cual sería j.
            else if (i==nullptr){
            buscar_dfs(j,valor_buscado);}
        }
    }



}};





//Código en el que me basé de geek for geeks




// using namespace std;

// void dfsRec(vector<vector<int>> &adj, 
// vector<bool> &visited, int s, vector<int> &res) {

//     visited[s] = true;

//     res.push_back(s);

//     // Recursively visit all adjacent vertices
//     // that are not visited yet
//     for (int i : adj[s])
//         if (visited[i] == false)
//             dfsRec(adj, visited, i, res);
// }

// vector<int> dfs(vector<vector<int>> &adj) {
//     vector<bool> visited(adj.size(), false);
//     vector<int> res;
//     dfsRec(adj, visited, 0, res);
//     return res;
// }
// void addEdge(vector<vector<int>>& adj, int u, int v) {
//     adj[u].push_back(v);
//     adj[v].push_back(u);
// }
