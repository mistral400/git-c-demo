# git-c-demo

Projet de démonstration accompagnant le guide pratique Git et GitHub. Ce petit convertisseur de température en C illustre les commits, les branches et les pull requests.

## Compilation et utilisation

Avec un compilateur C compatible C11 (GCC ou Clang), depuis la racine du dépôt :

```bash
cc -std=c11 -Wall -Wextra -pedantic src/main.c src/conversion.c -o conversion.out -lm
./conversion.out
```

Sur Windows, avec GCC dans Git Bash, utilisez `gcc` à la place de `cc` et `conversion.exe` à la place de `conversion.out`. Entrez une température en Celsius (par exemple 20).

## Tests

```bash
cc -std=c11 -Wall -Wextra -pedantic tests/test_conversion.c src/conversion.c -o test_conversion.out -lm
./test_conversion.out
```

## Organisation du projet

- `src/main.c` : saisie, validation et affichage.
- `src/conversion.c` et `src/conversion.h` : fonctions de conversion.
- `tests/test_conversion.c` : tests unitaires simples.

## Branches de démonstration

| Branche | Rôle fictif |
| --- | --- |
| `main` | Version principale |
| `feature/capteur` | Sophie : saisie et validation de la température |
| `feature/conversion` | Malik : fonctions de conversion |
| `docs/readme` | Léa : documentation |

Les trois étudiants sont des personnages fictifs. Les branches, commits et pull requests illustrent un scénario pédagogique, et non les contributions de trois véritables comptes. Aucun capteur matériel n'est nécessaire : la saisie simule une mesure.

Le projet est indépendant du Cégep Limoilou. Le code de démonstration est distribué sous licence MIT.
