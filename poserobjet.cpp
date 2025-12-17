#include "poserobjet.h"
#include <iostream>

PoserObjet::PoserObjet(double x, double y, double z)
    : m_x(x), m_y(y), m_z(z) {}

void PoserObjet::executer(ContexteRobot& ctx) {

    double hauteurAuDessus = m_z + 200;  // On monte à 200 unités au dessus de la zone de dépôt

    AllerA allerHaut(m_x, m_y, hauteurAuDessus);//Au-Dessus de l'objet
    allerHaut.executer(ctx);

    AllerA allerBas(m_x, m_y, m_z);//descendre jusqu'à l'objet soit au sol z= la taille de l'objet pour ne pas forcer à descendre
    allerBas.executer(ctx);

    OuvrirPince ouvrir;//lâche l'objet
    ouvrir.executer(ctx);

    AllerA remonter(m_x, m_y, hauteurAuDessus);//le robot remonte
    remonter.executer(ctx);
}

void PoserObjet::afficherNom() const {
    std::cout << "Action : Poser objet à ("
              << m_x << ", " << m_y << ", " << m_z << ")" << std::endl;
}
