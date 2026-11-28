#include "pokemoncard.h"
#include <iostream>

PokemonCard::PokemonCard(std::string _cardName, std::string _pokemonType, std::string _familyName,
                         int _evolutionLevel, int _maxHP,
                         int cost1, std::string description1, int damage1,
                         int cost2, std::string description2, int damage2):

Card(_cardName), pokemonType(_pokemonType), familyName(_familyName), evolutionLevel(_evolutionLevel), maxHP(_maxHP), hp(_maxHP) 
{
    attacks.push_back({cost1, 0, description1, damage1});
    attacks.push_back({cost2, 0, description2, damage2});
}


void PokemonCard::displayInfo() {
    std::cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType << ", Evolution Level: " << evolutionLevel << " of the family « " << familyName << " », HP : " << hp << std::endl;

    std::cout << std::endl;
    std::cout << "Attacks:" << std::endl;

    for (size_t i = 0; i < attacks.size(); i++) {
        std::cout << "Attack " << i << ":" << std::endl;
        std::cout << "Attack cost: " << std::get<0>(attacks[i]) << std::endl;
        std::cout << "Attack current energy storage: "<< std::get<1>(attacks[i]) << std::endl;
        std::cout << "Attack description: "<< std::get<2>(attacks[i]) << std::endl;
        std::cout << "Attack damage: "<< std::get<3>(attacks[i]) << std::endl;
    }
}

void PokemonCard::heal(){
        hp = maxHP;
    }

void PokemonCard::attachEnergy() {
    // Ajoute une énergie au stockage de chaque attaque
    for (size_t i = 0; i < attacks.size(); i++) {
        std::get<1>(attacks[i])++;
    }
}

void PokemonCard::takeDamage(int damage) {
    hp -= damage;
}

attack PokemonCard::getAttacks() {
    return attacks;
}

int PokemonCard::getHP() {
    return hp;
}