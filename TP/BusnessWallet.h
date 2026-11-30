#pragma once
#include "StandardWallet.h"
class BusnessWallet :
    public StandardWallet
{
private:
    string nomEntreprise;
    string nbTransactionsPro;
public:
    BusnessWallet(string titulaire, double solde, string dev);
    bool retirer(double montant);
    bool deposer(double montant);
    double calculerfrais(double montant);
    void consulter()const;
    void afficherType() const;
    bool payer(double montant);
    bool payer(double montant, string benef);
    ~BusnessWallet();

};

