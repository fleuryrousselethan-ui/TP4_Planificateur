#ifndef ALLERA_H
#define ALLERA_H

#include "actionrobot.h"

class AllerA : public ActionRobot {
private:
    double m_x;
    double m_y;
    double m_z;

public:
    AllerA(double x, double y, double z);

    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // ALLERA_H
