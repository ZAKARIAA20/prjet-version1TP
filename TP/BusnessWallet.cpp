#include "BusnessWallet.h"

BusnessWallet::BusnessWallet(string titulaire, double solde, string dev):StandardWallet(titulaire, solde, dev)
{
}

bool BusnessWallet::retirer(double montant)
{
    return false;
}

bool BusnessWallet::deposer(double montant)
{
    return false;
}

double BusnessWallet::calculerfrais(double montant)
{
    return 0.0;
}

void BusnessWallet::consulter() const
{
}

void BusnessWallet::afficherType() const
{
}

bool BusnessWallet::payer(double montant)
{
    return false;
}

bool BusnessWallet::payer(double montant, string benef)
{
    return false;
}

BusnessWallet::~BusnessWallet()
{
}
