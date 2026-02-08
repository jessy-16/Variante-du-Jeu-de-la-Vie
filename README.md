# Jeu de la Vie avec compteur de vie et seuil de survie

Ce projet étudiant implémente une variante du Jeu de la Vie de Conway en langage C intégrant un compteur de vie pour chaque cellule (valeurs de 0 à 9) et un seuil de survie configurable.

## Principe
Chaque cellule possède un compteur de vie :
- 0 : cellule morte
- 1 à 9 : niveaux de vie

À chaque itération, la somme des compteurs de vie des cellules voisines est calculée :
- Si cette somme est strictement supérieure au seuil défini par l’utilisateur, la cellule meurt (compteur = 0).
- Sinon, la cellule survit et son compteur de vie augmente légèrement (jusqu’à un maximum de 9).

## Fonctionnalités
- Grille de 50x50 cellules
- Initialisation manuelle des valeurs (0 à 9)
- Seuil de survie personnalisable
- Simulation sur plusieurs générations
- Affichage en console
- Code modulaire et commenté

## Utilisation avec redirection des flux

Le programme peut être utilisé avec la redirection de l’entrée et de la sortie standard :

```bash
./automate < input.txt > output.txt

##input.txt contient le seuil, le nombre d’itérations et la grille initiale.
##output.txt contient les générations calculées.

## Compilation

gcc automate.c -o automate

##Exécution
./automate

## Réalisé par JESSYCA KIOUBIA
