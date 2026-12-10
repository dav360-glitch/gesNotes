# Gestion-Notes-Classe
# Projet : Analyse et Gestion des Notes d'une Classe (sur 20)

**Étudiants (Groupe 5) :** ADI André, ADOKOUM Arsene, ATCHOU André Bénoît, BLAOU David, KOUDEHA Elisée  
**Classe / Filière :** Licence 1 — Génie Logiciel  
**Environnement :** Code::Blocks (Langage C)

## Description du projet
Ce programme permet de saisir un tableau de notes (`notes[TAILLE_MAX]`), de contrôler que chaque note est bien comprise entre `0` et `20`, d'afficher la liste initiale des notes, de calculer les statistiques de la classe (somme, moyenne, note minimale, note maximale, nombre d'étudiants admis), de rechercher une note cible et d'inverser le tableau sur place.

## Analyse et fonctionnement du programme

| Étape | Entrées (Saisie) | Calculs / Traitement | Sorties (Affichage) |
| :--- | :--- | :--- | :--- |
| **1. Saisie** | Nombre d'étudiants `n` (`1 <= n <= TAILLE_MAX` avec `TAILLE_MAX = 50`) et les notes réelles `notes[0]` à `notes[n - 1]` (`0.0 <= notes[i] <= 20.0`) | Contrôle de saisie sur `n` et sur chaque `notes[i]` (`do ... while`) | Messages d'erreur si hors bornes, puis affichage initial de chaque note (`Note i + 1 : notes[i]`) |
| **2. Calculs** | Tableau `notes` validé de `n` réels | • Somme : `somme += notes[i]`<br>• Moyenne : `moyenne = somme / n` *(division réelle)*<br>• Min et Max : comparaison de `notes[i]` avec `min` et `max`<br>• Admis : incrémentation de `nb_admis` si `notes[i] >= 10.0` | • Somme des notes (`somme`)<br>• Moyenne de la classe (`moyenne`)<br>• Note minimale (`min`)<br>• Note maximale (`max`)<br>• Nombre d'étudiants admis (`nb_admis`) |
| **3. Recherche** | Note recherchée `cible` (réel) | Parcours du tableau (`notes[i] == cible`), repérage de la première position (`pos_premiere = i + 1`) et comptage (`nb_occurrences++`) | Nombre d'occurrences et position de la première apparition (ou message indiquant que la note est absente) |
| **4. Inversion** | Tableau `notes` initial | Permutation symétrique sur place pour `i` de `0` à `(n / 2) - 1` via `temp` entre `notes[i]` et `notes[n - 1 - i]` | Affichage complet du tableau après inversion (`Note i + 1 : notes[i]`) |
