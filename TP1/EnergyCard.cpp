#include "EnergyCard.h"
#include <iostream>

EnergyCard::EnergyCard(std::string _energytype): Card("energy"), energyType (_energytype){}

void EnergyCard::displayInfo() {
    std::cout << "Nom : " << cardName << std::endl;
    std::cout << "Type d'energie : " << energyType << std::endl;
}

std::string EnergyCard::getEnergyType() {
    return energyType;
}