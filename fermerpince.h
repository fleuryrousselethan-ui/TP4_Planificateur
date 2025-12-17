#ifndef FERMERPINCE_H
#define FERMERPINCE_H
#include "actionrobot.h"

class FermerPince: public ActionRobot
{
public:
    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // OUVRIRPINCE_H
