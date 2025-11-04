#include <bits/stdc++.h>
#include "Graph.h"

int main(){
    int vertices, density;
    std::cout<<"Podaj liczbe wierzcholkow: ";
    std::cin>>vertices;
    std::cout<<"Podaj gestosc grafu (0-100): ";
    std::cin>>density;
    Graph g(vertices, density);


}

std::vector