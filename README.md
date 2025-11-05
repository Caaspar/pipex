# pipex

pipex est un projet du cursus 42.
Le but est de reproduire le comportement des **tubes et redirections** en shell, avec gestion des commandes multiples et des pipes.

## Compilation

```bash
make
```

## Utilisation

```c
./pipes file1 "commande1" "commande2" file2
```

## Contenu

* Exécution de commandes avec pipes (`|`)
* Gestion des redirections `<` et `>`
* Support de **here_doc**, commandes enchaînées et fichiers temporaires
