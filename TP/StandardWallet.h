#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{
private:
    string type;
public:
    StandardWallet( string titulaire, double solde, string dev);
    bool deposer(double montant);
     virtual bool payer(double montant);
     virtual bool payer(double montant, string benef);
    bool transferer(double montant,  Wallet& destination);
    void afficherType()const;
    double calculerfrais(double montant);
    bool retirer(double montant);
    void consulter()const;
    ~StandardWallet();

};

