#include "Joueur.h"
#include "Equipe.h"


Joueur::Joueur(int n, string no, string p, string po, string na, Equipe* P) :numj(n), nom(no), prenom(p), Postejeu(po), nation(na), equipe(P)
{
}

void Joueur::afficher() const
{
	cout << "joueur est de numero:" << this->numj << endl;
	cout << "le nom:" << this->nom << endl;
	cout << "le prenom:" << this->prenom << endl;
	cout << "son poste:" << this->Postejeu << endl;
	cout << "son nationnalite:" << this->nation << endl;
	this->equipe->afiche();
}