#include <iostream>
#include <fstream>
#include <string>

#include "contexterobot.h"
#include "sequenceactions.h"
#include "deplacer.h"
#include "ouvrirpince.h"
#include "fermerpince.h"
#include "allera.h"
#include "poserobjet.h"
#include "attendre.h"
#include "rotation.h"
using namespace std;

int main() {

    // Ouverture du fichier
    std::ifstream fichier("data/plan.txt");
    if (!fichier.is_open()) {
        std::cerr << "Erreur : impossible d'ouvrir le fichier plan.txt" << std::endl;
        return 1;
    }

    std::ofstream journal("data/journal.txt");
    if (!journal.is_open()) {
        std::cerr << "Erreur : impossible d'ouvrir le fichier journal.txt" << std::endl;
        return 1;
    }

    std::cout<< "--- Execution du plan ---"<< std::endl;

    // Création de la séquence d'actions
    SequenceActions plan;
    std::string commande;

    while (fichier >> commande) {

        if (commande == "DEPLACER") {
            double dx, dy, dz;
            fichier >> dx >> dy >> dz;
            plan.ajouter(new Deplacer(dx, dy, dz));
            journal.seekp(0, ios::end);
            journal<<commande<<endl;

        }

        else if (commande == "OUVRIR_PINCE") {
            plan.ajouter(new OuvrirPince());
            journal.seekp(0, ios::end);
            journal<<commande<<endl;
        }

        else if (commande == "FERMER_PINCE") {
            plan.ajouter(new FermerPince());
            journal.seekp(0, ios::end);
            journal<<commande<<endl;
        }

        else if (commande == "ALLERA") {
            double x, y, z;
            fichier >> x >> y >> z;
            plan.ajouter(new AllerA(x, y, z));
            journal.seekp(0, ios::end);
            journal<<commande<<endl;
        }

        else if (commande == "POSEROBJET") {
            double x, y, z;
            fichier >> x >> y >> z;
            plan.ajouter(new PoserObjet(x, y, z));
            journal.seekp(0, ios::end);
            journal<<commande<<endl;
        }

        else if (commande == "ATTENDRE_2") {
                    plan.ajouter(new Attendre(2));
                    journal.seekp(0, ios::end);
                    journal<<commande<<endl;

                }
        else if (commande == "ROTATION") {
                    int angleRobot;
                    fichier >> angleRobot;
                    plan.ajouter(new Rotation(angleRobot));
                    journal.seekp(0, ios::end);
                    journal<<commande<<endl;
        }

        else {
            std::cerr << "Commande inconnue : " << commande << std::endl;
        }
    }

    fichier.close();

    ContexteRobot ctx(0, 0, 100, true);
    plan.executer(ctx);
    std::cout<< std::endl<< "--- Etat final du robot ---"<< std::endl;
    ctx.afficherPosition();
    plan.nettoyer();

    return 0;
}
