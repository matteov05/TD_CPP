#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "card.h"

class EnergyCard : public Card {
    public:
        EnergyCard();
        EnergyCard(std::string energyType);
        virtual ~EnergyCard() = default;
        void displayInfo() override;
        std::string getEnergyType();

    private:
    std::string energyType;
};

#endif