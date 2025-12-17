#ifndef OUVRIRPINCE_H
#define OUVRIRPINCE_H

#include "actionrobot.h"

class OuvrirPince : public ActionRobot {
public:
    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;
};

#endif // OUVRIRPINCE_H
