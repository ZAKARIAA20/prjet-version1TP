#pragma once
#include "Wallet.h"
#include "StandardWallet.h"
class PremiumWallet :
    public StandardWallet 
{

private:
    double cashbackCumule=0;
public:
    PremiumWallet(string titulaire, double solde, string dev);
    void afficherType() const;
    bool payer(double montant);
    bool payer(double montant, string benef);
    void utiliserCashback();
    bool retirer(double montant); 
    bool deposer(double montant);
    double calculerfrais(double montant);
    void consulter()const;
    ~PremiumWallet();
};

