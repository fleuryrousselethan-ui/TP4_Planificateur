#include "allera.h"
#include <iostream>

AllerA::AllerA(double x, double y, double z)
    : m_x(x), m_y(y), m_z(z) {}

void AllerA::executer(ContexteRobot& ctx) {
    ctx.deplacerVers(m_x, m_y, m_z);
    afficherNom();
}

void AllerA::afficherNom() const {
    std::cout << "Action : Aller a la position ("
              << m_x << ", " << m_y << ", " << m_z << ")" << std::endl;
}
