#include "deplacer.h"
#include <iostream>

Deplacer::Deplacer(double dx, double dy, double dz)
    : m_dx(dx), m_dy(dy), m_dz(dz) {}

void Deplacer::executer(ContexteRobot& ctx) {
    ctx.deplacerVers(
        ctx.getX() + m_dx,
        ctx.getY() + m_dy,
        ctx.getZ() + m_dz
    );
    afficherNom();

}

void Deplacer::afficherNom() const {
    std::cout << "Action : Deplacer de ("
              << m_dx << ", " << m_dy << ", " << m_dz << ")" << std::endl;
}
