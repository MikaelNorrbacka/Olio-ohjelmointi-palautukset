#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Eläin { // Tehdään eläimille luokat
public:
    Eläin() {
        std::cout << "Eläimen-konstruktori" << std::endl;
    }

    virtual ~Eläin() {
        std::cout << "Eläimen-destruktori" << std::endl;
    }

    virtual void callOut() const {
        std::cout << "Eläin ääntelee." << std::endl;
    }
};

// Koirien aliluokka
class Koira : public Eläin {
private:
    std::string owner;

public:
    Koira(const std::string& ownerName = "Tuntematon") : owner(ownerName) {
        std::cout << "Koiran-konstruktori" << std::endl;
    }

    ~Koira() override {
        std::cout << "Koiran-destruktori" << std::endl;
    }

    void callOut() const override {
        std::cout << "Koira haukkuu!" << std::endl;
    }

    std::string getOwner() const {
        return owner;
    }
};

// Kissojen aliluokka
class Kissa : public Eläin {
public:
    Kissa() {
        std::cout << "Kissan-konstruktori" << std::endl;
    }

    ~Kissa() override {
        std::cout << "Kissan-destruktori" << std::endl;
    }

    void callOut() const override {
        std::cout << "Kissa maukuu!" << std::endl;
    }
};

// Lintujen aliluokka
class Lintu : public Eläin {
public:
    Lintu() {
        std::cout << "Linnun-konstruktori" << std::endl;
    }

    ~Lintu() override {
        std::cout << "Linnun-destruktori" << std::endl;
    }

    void callOut() const override {
        std::cout << "Lintu visertää!" << std::endl;
    }
};

int main() {
    std::unique_ptr<Eläin> animal = std::make_unique<Koira>("Matti");
    animal->callOut();

    std::unique_ptr<Koira> koira = std::make_unique<Koira>("Liisa");
    koira->callOut();
    std::cout << "Koiran omistaja: " << koira->getOwner() << std::endl;

    // Elukoille vektorit
    std::vector<std::unique_ptr<Eläin>> Eläimet;

    Eläimet.push_back(std::make_unique<Koira>("Pekka"));
    Eläimet.push_back(std::make_unique<Kissa>());
    Eläimet.push_back(std::make_unique<Lintu>());

    for (const auto& e : Eläimet) {
        e->callOut();
    }

    return 0;
}

