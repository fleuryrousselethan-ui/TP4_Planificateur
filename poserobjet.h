#ifndef POSEROBJET_H
#define POSEROBJET_H

#include "actionrobot.h"
#include "allera.h"
#include "ouvrirpince.h"
#include "deplacer.h"

class PoserObjet : public ActionRobot {
private:
    double m_x;
    double m_y;
    double m_z;

public:
    PoserObjet(double x, double y, double z);

    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // POSEROBJET_H
