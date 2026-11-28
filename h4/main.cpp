#include <array>
#include <iostream>
#include <string>

// Tehdään ensimmäinen luokka
class Engine {
private:
    int horsepower;
    double displacement;

public:
    Engine(int hp = 0, double disp = 0.0)
        : horsepower(hp), displacement(disp) {}

    int getHorsepower() const {
        return horsepower;
    }

    void setHorsepower(int hp) {
        horsepower = hp;
    }

    double getDisplacement() const {
        return displacement;
    }

    void setDisplacement(double disp) {
        displacement = disp;
    }
};

// Toinen luokka
class Wheel {
private:
    int size;
    std::string type;

public:
    Wheel(int wheelSize = 0, const std::string& wheelType = "")
        : size(wheelSize), type(wheelType) {}

    int getSize() const {
        return size;
    }

    void setSize(int wheelSize) {
        size = wheelSize;
    }

    std::string getType() const {
        return type;
    }

    void setType(const std::string& wheelType) {
        type = wheelType;
    }
};

// Kolmas luokka
class Car {
private:
    Engine engine;
    std::array<Wheel, 4> wheels;
    std::string brand;
    std::string model;

public:
    Car(const std::string& carBrand = "", const std::string& carModel = "")
        : engine(0, 0.0), wheels{}, brand(carBrand), model(carModel) {}

    Engine getEngine() const {
        return engine;
    }

    void setEngine(int hp, double disp) {
        engine.setHorsepower(hp);
        engine.setDisplacement(disp);
    }


    void setEngine() {
        setEngine(500, 3.0);
    }

    std::array<Wheel, 4> getWheels() const {
        return wheels;
    }

    void setWheels(int wheelSize, const std::string& wheelType) {
        for (auto& wheel : wheels) {
            wheel.setSize(wheelSize);
            wheel.setType(wheelType);
        }
    }

    void setWheels() {
        setWheels(18, "kesarengas");
    }

    std::string getBrand() const {
        return brand;
    }

    void setBrand(const std::string& carBrand) {
        brand = carBrand;
    }

    std::string getModel() const {
        return model;
    }

    void setModel(const std::string& carModel) {
        model = carModel;
    }

    void printDetails() const {
        std::cout << "Auto: " << brand << " " << model << std::endl;
        std::cout << "Moottori: " << engine.getHorsepower() << " hp, "
                  << engine.getDisplacement() << " L" << std::endl;
        std::cout << "Renkaat:" << std::endl;
        for (size_t i = 0; i < wheels.size(); ++i) {
            std::cout << "  Rengas " << (i + 1) << ": "
                      << wheels[i].getSize() << " tuumaa, "
                      << wheels[i].getType() << std::endl;
        }
    }
};


int main() {
    Car car("Nissan", "Skyline R34");
    car.setEngine();
    car.setWheels();
    car.printDetails();

    return 0;
}
