# learn_c

Apprentissage du langage C en autodidacte, à travers les exercices de la
Piscine de 42. Je ne suis pas inscrit à 42 : je refais le parcours seul, à
mon rythme, avec les mêmes exigences que si j'y étais.

## Ma démarche

- **Justifier chaque caractère du code.** Si je ne sais pas expliquer une
  ligne, elle n'a rien à faire là.
- **Respecter la Norme** (norminette) et compiler en strict :
  `cc -Wall -Wextra -Werror`.
- **Tester les cas limites** avant de considérer un exercice terminé :
  0, nombres négatifs, `INT_MIN` / `INT_MAX`, séparateurs, etc.
- **Pas de code copié sans être compris.** Les exercices sont écrits,
  cassés, corrigés et défendus un par un.

## Structure du dépôt

```
c_pool_00/    Piscine C — module 00 (terminé)
└── ex00 … ex08
```

Chaque exercice vit dans son dossier, avec le fichier source demandé par
le sujet.

## Piscine C 00

| Exercice | Fonction                | Notion travaillée                              |
|----------|-------------------------|------------------------------------------------|
| ex00     | `ft_putchar`            | `write`, type `char`                           |
| ex01     | `ft_print_alphabet`     | boucle                                         |
| ex02     | `ft_print_reverse_alphabet` | boucle inverse                             |
| ex03     | `ft_print_numbers`      | chiffres et codes ASCII                        |
| ex04     | `ft_is_negative`        | conditions                                     |
| ex05     | `ft_print_comb`         | combinaisons croissantes, boucles imbriquées   |
| ex06     | `ft_print_comb2`        | paires de nombres à deux chiffres              |
| ex07     | `ft_putnbr`             | afficher un `int` : signe, `INT_MIN`, ordre des chiffres |
| ex08     | `ft_print_combn`        | récursion et backtracking                      |

Deux exercices marquants :

- **ex07 `ft_putnbr`** — afficher un entier sans le nier, pour que
  `INT_MIN` passe sans cas spécial : on corrige chaque reste de division
  par 10 individuellement.
- **ex08 `ft_print_combn`** — le cap de la récursion : passer d'un
  compteur qui redémarre à un arbre qui délègue. Chaque appel gère une
  position, essaie ses chiffres, et délègue la suite.

## Compilation

Chaque exercice se compile en strict, par exemple :

```sh
cc -Wall -Wextra -Werror ft_print_combn.c -o ft_print_combn
```

Et se vérifie avec la norminette avant d'être considéré comme terminé.

## Progression

- [x] Piscine C 00 — ex00 à ex08 (décembre 2026)
- [ ] Piscine C 01 — pointeurs
