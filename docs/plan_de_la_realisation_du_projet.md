# Plan pour la réalisation de ce Projet EnterpriseSearch :

Nous allons structurer les différentes étapes pour réaliser notre projet ``EnterpriseSearch``.\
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
L'approche se fera comme suit : 
On commence à la racine par défaut en moins que l'utilisateur décide que d'indexer certains dossier spécifique.
on utilise un arbre pour enregister 










## Important(tenir compte à long terme)

A la longue prévoir une méthode plus correcte de gérer les fichiers symboliques.
enregister aussi les dates de création ou de modification des fichiers(métadonnées)
prévoir une option pour détecter si le fichiers contenant les erreurs à été mis à jour et afficher un message à l'utilisateur lui disant 
qu'on a rencontré plusieurs problèmes lors de l'indexation des fichiers et de se référer à ce fichier pour voir les causes des erreurs.