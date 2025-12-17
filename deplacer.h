#ifndef DEPLACER_H
#define DEPLACER_H

#include "actionrobot.h"

class Deplacer : public ActionRobot {
private:
    double m_dx;
    double m_dy;
    double m_dz;

public:
    Deplacer(double dx, double dy, double dz);

    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // DEPLACER_H
