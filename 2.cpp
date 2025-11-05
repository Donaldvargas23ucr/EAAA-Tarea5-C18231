using namespace std;
#include <stack>
#include <string>
#include <list> // Se usa std::list para la lista de hijos
 // Interfaz base (Clase abstracta)
 class IElemento {
 public:
 virtual ~IElemento() {} // Destructor virtual
 virtual std::string getNombre() const = 0;
 virtual bool esCarpeta() const = 0;
 };
 // Clase para Archivos (Hoja)
 class Archivo : public IElemento {
 private:
 std::string nombre; // Ej: "documento.pdf", "imagen.png"
 public:
 Archivo(std::string n) : nombre(n) {}
 std::string getNombre() const override { return nombre; }
 bool esCarpeta() const override { return false; }
 };
 // Clase para Carpetas (Nodo Compuesto / Contenedor)
 class Carpeta : public IElemento {
 private:
 std::string nombre;
 std::list<IElemento*> hijos; // Lista de punteros a hijos
 public:
 Carpeta(std::string n) : nombre(n) {}
 std::string getNombre() const override { return nombre; }
 bool esCarpeta() const override { return true; }
 // Metodo especifico de Carpeta
 const std::list<IElemento*>& getHijos() const { return hijos; }
 // Asuma que existen metodos para agregar hijos (no son necesarios para este ejercicio)
 };

 void buscar_pdf(Carpeta* raiz, list<Archivo*>& resultados){

Archivo* comprobar = dynamic_cast<Archivo*>(raiz->getHijos().front());
stack<Carpeta*> memoria;
memoria.push(raiz);
while (!memoria.empty()) {
        Carpeta* temp = memoria.top();
        memoria.pop();

        if (comprobar==nullptr){
            buscar_pdf(raiz->getHijos(), resultados);

}
        else{
            int largo = temp->getNombre().length();
            string sub = temp->getNombre().substr(largo-4,4);
            if (sub == ".pdf"){
                resultados.push_back(temp);
            }    
}
        for (int i = temp->getHijos().size() - 1; i >= 0; i--) {
            memoria.push(temp->getHijos()[i]);
        }
    }
 }





//CODIGO EN EL QUE ME BASÉ

//  void preorderTraversal(NewNode* root)
// {
//     stack<int> Stack;

//     // 'Preorder'-> contains all the
//     // visited nodes
//     vector<int> Preorder;

//     Stack.push(root);

//     while (!Stack.empty()) {
//         NewNode* temp = Stack.top();
//         Stack.pop();
//         // store the key in preorder vector(visited list)
//         Preorder.push_back(temp->key);
//         // Push all of the child nodes of temp into
//         // the stack from right to left.
//         for (int i = temp->child.size() - 1; i >= 0; i--) {
//             Stack.push(temp->child[i]);
//         }
//     }
//     for (auto i : Preorder) {
//         cout << i << " ";
//     }
//     cout << endl;
// }