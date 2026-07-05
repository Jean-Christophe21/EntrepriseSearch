# Plan pour la réalisation de ce Projet EnterpriseSearch :

Nous allons structurer les différentes étapes pour réaliser notre projet ``EnterpriseSearch``.  
Voici en quelques sortes les différentes étapes et ce qu'on devra faire durant ces différentes parties :

1. Dans un premier temps nous devrons mettre en place la partie du cœur de l'application chargé de l'indexation des fichiers;
2. Réaliser la partie du cœur du système chargé de la recherche dans les fichiers;
3. Ensuite la logique de l'application permettant de lancer l'indexation et la recherche dans le contenu des fichiers;
4. Créer les fonctions qui vont répondre aux diverses fonctionnalités du système;
5. Créer une petite logique en CLI permettant déjà de tester l'application en ligne de commande;
6. Ajouter la couche interface graphique en qt

## détails des tâches à faire dans chaque sous partie
voici une description des réalisation précises à faire à chaque étapes:
### Etapes 1 : réalisation du cœur du moteur d'indexation : (imcomplet)
- à ce niveau on devra dans un premier temps coder la lecture du contenu du fichier;
- implementer la logique de parcours des fichiers d'un dossier;
- implementation de la grande fonction qui se charge de parcourir tous les dossiers de l'arborescence et d'indexer leur contenu;
- mettre cette ou ces fonction(s) dans  des fonctions englobantes qui vont en faire des fonctonnalités et pouvoir décider des dossiers
à indexer en fonction des choix de l'utilisateur;
- ajouter les fonctions pour passer dans les fichiers et vérifier s'ils ont été modifié et les reindexer;


#### Explication de la logique pour indexer tout les fichiers du disque :
``Note:``  
Il faut noter que le code se présentera sous une logique orienté objet où on utilisera une classe pour indexer tout le contenu d'un dossier
et stocker le résultat de l'indexation dans un fichier.
le lieu de départ de l'indexation des fichiers par notre application dépendra des fonctionnalité superieur qui vont déclencher l'indexation.
Ici nous devons juste nous charge de décrire la logique pour l'indexation.  

#### prérequis de base :
Il faut une classe qui se chargera de gérér l'indexation d'un dossier.  
Cette classe contiendra :
- Une pile(chargé de contenir la structure de l'arborescence suivi pour arriver au niveau actuel)  
- Un dictionnaire avec comme clé un string(``std::filesystem::string_type``) et valeur un ``vector<std::filesystem::string_type>`` destiné à
stocker le résultat de l'indexation avec comme clé le nom chemin du fichier et valeur le retour de l'indexation du fichier.  


L'approche se fera suivant ``l'algorithme de parcours en profondeur(DFS)`` se fera comme suit :  
- On prend le 1er dossier du dossier à indexer qu'on passe dans la pile;
- si ce dossier contient un autre on le passe dans la liste jusqu'à atteindre le dernier dossier qui peut-être soit vide ou pas;
- ensuite on indexe les fichiers de ce dossier qu'on passe dans le dictionnaire(prévoir ou utiliser une manière très intelligente pour 
 enrgistrer directement dans un fichier les index et ou bien en même temps les ajouter à l'index existant des fichiers);
- retirer le dossier actuel de la pile et on indexe les fichiers s'il y en a de ce dossier ainsi de suite jusqu'à atteindre le dossier 
racine dont on est parti.













## Important(tenir compte à long terme)

A la longue prévoir une méthode plus correcte de gérer les fichiers symboliques.
enregister aussi les dates de création ou de modification des fichiers(métadonnées)
prévoir une option pour détecter si le fichiers contenant les erreurs à été mis à jour et afficher un message à l'utilisateur lui disant 
qu'on a rencontré plusieurs problèmes lors de l'indexation des fichiers et de se référer à ce fichier pour voir les causes des erreurs.
vérifier s'il n'y a pas déjà une indexation existante d'un fichier avant de le stocker à nouveau.