#include "Diode.h"

Diode::Diode(double fv, double mr, const std::string& p)
    : forwardVoltage(fv), maxReverseCurrent(mr), purpose(p) {
    std::cout << "Diode created: " << purpose << "\n";
}

Diode::~Diode() {
    std::cout << "Diode destroyed: " << purpose << "\n"; // Додано вивід, що саме видаляється
}

void Diode::print() const {
    std::cout << forwardVoltage << " " << maxReverseCurrent << " " << purpose << "\n";
}