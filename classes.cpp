#include<bits/stdc++.h>
using namespace std;

class Pokemon {
public:
    string Name;
    string Type;
    int HP;
    bool isLegendary;

    void Introduction(){
        cout<<"Name - "<< Name <<endl;
        cout<<"Type - "<< Type <<endl;
        cout<<"HP - "<< HP <<endl;
        cout<<"Legendary Status - "<< isLegendary <<endl;
    }
    Pokemon(string name, string type, int hp, bool Legendary){
        Name = name;
        Type = type;
        HP = hp;
        isLegendary = Legendary;
    }

};
int main(){
    Pokemon p1 = Pokemon("Pikachu", "Electric", 35, false);
    // p1.Name = "Pikachu";
    // p1.Type = "Electric";
    // p1.HP = 35;
    // p1.isLegendary = false;
    p1.Introduction();

    Pokemon p2 = Pokemon("Bulbasaur", "Grass", 45, false);
    // p2.Name = "Bulbasaur";
    // p2.Type = "Grass";
    // p2.HP = 45;
    // p2.isLegendary = false;
    return 0;
}