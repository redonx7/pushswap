*This project has been created as part of the 42 curriculum by rbennace, calbin.*

# push_swap

## Description

Trier une pile d'entiers avec deux piles (`a` et `b`) et un jeu limité
d'opérations, en utilisant le moins d'opérations possible.

Opérations disponibles : `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`,
`rra`, `rrb`, `rrr`.

Le programme choisit son algorithme selon le **désordre** de la liste (mode
adaptatif), et un bonus `checker` permet de vérifier une suite d'opérations.

## Instructions

### Compilation

    make            # compile ./push_swap
    make bonus      # compile ./checker
    make clean      # supprime les .o
    make fclean     # supprime les .o et les exécutables
    make re         # fclean puis all

### Utilisation

    ./push_swap [--simple | --medium | --complex | --adaptive] [--bench] n1 n2 ...

    ARG=($(shuf -i 1-1000 -n 100))
    ./push_swap $ARG | ./checker $ARG     # affiche OK

- Les opérations sont écrites sur la sortie standard, une par ligne.
- `--bench` affiche en plus, sur la **sortie d'erreur**, le désordre, la
  stratégie utilisée, le nombre total d'opérations et le détail de chacune.
- Une entrée invalide (pas un entier, hors des bornes d'un `int`, doublon)
  affiche `Error` sur la sortie d'erreur.
- Sans argument, rien n'est affiché. Une liste déjà triée ne produit aucune
  opération.

### Options

| Option         | Effet                                              |
|----------------|----------------------------------------------------|
| `--adaptive`   | choix selon le désordre (comportement par défaut)  |
| `--simple`     | force le tri par sélection                         |
| `--medium`     | force le tri par fenêtre glissante                 |
| `--complex`    | force le tri radix binaire                         |
| `--bench`      | affiche les statistiques sur stderr                |

## Métrique de désordre

    désordre = inversions / (n * (n - 1) / 2)        compris entre 0 et 1

Une inversion est une paire `(i, j)` avec `i < j` et `a[i] > a[j]`.
0 signifie déjà trié, 1 signifie trié à l'envers, et une entrée aléatoire est
proche de 0,5. Le calcul est en O(n²).

## Stratégie adaptative

| Désordre         | Méthode                        | Complexité  |
|------------------|--------------------------------|-------------|
| < 0,2            | tri par sélection (`simple`)   | O(n²)       |
| 0,2 <= d < 0,5   | fenêtre glissante (`medium`)   | O(n √n)     |
| >= 0,5           | radix binaire (`complex`)      | O(n log n)  |

Les seuils sont ceux imposés par le sujet. Une entrée aléatoire a un désordre
proche de 0,5 : elle passe donc selon les cas par `medium` ou par `complex`,
alors que les entrées partiellement triées utilisent les méthodes moins
coûteuses.

### Simple : tri par sélection

On amène le minimum de `a` en haut avec le plus court chemin entre `ra` et
`rra`, on le pousse dans `b` avec `pb`, puis on remet tout dans `a` avec `pa`.
Chacune des n sélections coûte au plus n/2 rotations plus 2 poussées, soit au
plus n * (n/2 + 2) = O(n²) opérations.

### Medium : fenêtre glissante

Chaque élément reçoit un rang de 0 à n-1. On pose
`range = 4/3 * ceil(√n)(racine carrée de n arrondie à l'entier supérieur)` et `pushed` le nombre d'éléments déjà envoyés dans `b` :
- rang > `pushed + range` : `ra` (trop grand pour l'instant) ;
- rang <= `pushed + range` : `pb`, puis `rb` si le rang est <= `pushed`.

Ensuite on amène le maximum de `b` en haut avec le plus court chemin entre `rb`
et `rrb`, et on le remet dans `a` avec `pa`, jusqu'à ce que `b` soit vide.

Prendre toujours le maximum garantit que `a` est triée à la fin.
La fenêtre garde `b` presque ordonnée : le maximum est toujours à environ
`range` places d'une extrémité. Il y a environ n/range passages sur `a` dans la
première phase et environ `range` rotations par élément dans la seconde, soit
O(n √n) pour un `range` en O(√n).

Mesuré : environ 525 à 600 opérations pour 100 nombres, environ 5100 pour 500.

### Complex : radix binaire (LSD)

On calcule les rangs, puis pour chaque bit en partant du bit de poids faible :
`ra` si le bit vaut 1, `pb` sinon, puis `pa` pour tout ramener dans `a`.
Chaque passage est stable : après le passage sur le bit k, la pile est triée
sur les bits 0 à k. Il y a ceil(log2 n) passages qui coûtent chacun au plus 2n
opérations, soit au plus 2 n ceil(log2 n) = O(n log n).

Mesuré : 1084 opérations pour 100 nombres, 6784 pour 500.

### Complexité spatiale

O(n) : les deux piles et un rang par nœud. Aucun autre tableau auxiliaire.

## Bonus : checker

    ./push_swap $ARG | ./checker $ARG

Lit les opérations sur l'entrée standard (une par ligne), les applique à la
pile donnée en argument et affiche :
- `OK` si `a` est triée et `b` vide ;
- `KO` sinon ;
- `Error` sur la sortie d'erreur pour un argument invalide ou une instruction
  inconnue.

## Structure du projet

| Fichier                        | Rôle                                         |
|--------------------------------|----------------------------------------------|
| `main.c`                       | options, choix de la stratégie               |
| `parse.c`, `ft_atol.c`         | lecture et validation des arguments          |
| `disorder.c`                   | calcul du désordre                           |
| `rank.c`                       | attribution des rangs                        |
| `simple.c`, `medium.c`, `medium_utils.c`, `complex.c` | les trois algorithmes |
| `swap.c`, `push.c`, `rotate.c` | primitives sur les piles                     |
| `op_push_swap.c`, `op_rotate.c`, `op_reverse.c` | opérations affichées et comptées |
| `bench.c`                      | affichage de `--bench`                       |
| `checker_main_bonus.c`, `get_next_line_bonus.c` | bonus checker               |
| `libft/`                       | bibliothèque libft                           |

## Resources

- Sujet du projet push_swap (42).
- Documentation sur le tri par sélection, le tri radix et le calcul
  d'inversions.
- Pages du manuel : `man 2 read`, `man 3 malloc`.
- Des étudiants de mon campus.
- DeepL Traducteur. (https://www.deepl.com/fr/translator)

**Utilisation de l'IA** : L'IA a été utilisé pour structurer ce README, expliquer les algorithmes (radix, fenêtre glissante) et préparer les tests.

## Contributions

Le projet a été réalisé à deux, par rbennace et calbin. Chacun de nous comprend
et peut expliquer l'ensemble du code. La répartition ci-dessous suit les
en-têtes des fichiers.

### rbennace
- Lecture et validation des arguments : `parse.c`, `main.c` (options et flux
  principal)
- Algorithmes : `simple.c`, `medium.c`, `medium_utils.c`
- Opérations et primitives : `push.c`, `rotate.c`, `op_push_swap.c`,
  `op_rotate.c`, `op_reverse.c`
- Bonus `checker` : `checker_main_bonus.c`, `get_next_line_bonus.c` et `.h`
- Reprises et mises à jour de `Makefile`, `disorder.c`, `ft_atol.c` et `swap.c`

### calbin
- Création de `Makefile`, `disorder.c` (métrique de désordre), `ft_atol.c` et
  `swap.c`
- Attribution des rangs : `rank.c`
- En-tête principal `push_swap.h`
- Algorithmes : `complex.c`
- Mode `--bench` `--count` : `bench.c, main.c

### Travail commun
- Choix des seuils de désordre et de la stratégie adaptative
- Tests, relectures croisées et corrections
- Rédaction du README
- L'ensemble du code a été relu et corrigé par rbennace et calbin
