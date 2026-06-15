*This activity has been created as part of the 42 curriculum by inhoufan.

---

## Description

**get_next_line** est une fonction qui lit et retourne une ligne à la fois depuis un file descriptor, réalisée dans le cadre du cursus de l'école 42. L'objectif principal de ce projet est de découvrir et de manipuler les **variables statiques** en C, qui permettent de conserver une valeur entre plusieurs appels d'une même fonction.

Des appels répétés à `get_next_line()` permettent de lire un fichier (ou l'entrée standard) ligne par ligne, sans jamais lire le fichier entier en une seule fois.

---

## Instructions

### Compilation

Le projet ne fournit pas de Makefile car les fichiers doivent pouvoir être compilés directement à la racine du repository, avec ou sans le flag `-D BUFFER_SIZE`.

```bash
# Compilation avec une taille de buffer par défaut (42)
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c main.c -o gnl

# Compilation avec une taille de buffer personnalisée
cc -Wall -Wextra -Werror -D BUFFER_SIZE=10 get_next_line.c get_next_line_utils.c main.c -o gnl
```

### Utilisation

#include "get_next_line.h"

int main(void)
{
    int fd;
    char *line;

    fd = open("fichier.txt", O_RDONLY);
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}

`get_next_line()` retourne `NULL` lorsqu'il n'y a plus rien à lire ou en cas d'erreur. La ligne retournée contient le `\n` final, sauf si la fin du fichier a été atteinte sans retour à la ligne.

---

## Algorithme et structure de données

### Principe général

L'algorithme repose sur une **variable statique** appelée `stash`, qui conserve entre chaque appel de `get_next_line()` tout ce qui a été lu mais pas encore retourné. C'est cette mémorisation qui permet de lire un fichier morceau par morceau sans tout charger en mémoire.

À chaque appel :

1. La fonction lit le fichier par blocs de `BUFFER_SIZE` octets avec `read()`, et ajoute chaque bloc lu à la `stash` jusqu'à ce qu'un `\n` soit trouvé ou que la fin du fichier soit atteinte.
2. La ligne complète (jusqu'au `\n` inclus, ou jusqu'à la fin du fichier s'il n'y a plus de `\n`) est extraite et retournée à l'appelant.
3. Le reste de la `stash` (ce qui se trouve après le `\n`) est conservé pour le prochain appel.

### Découpage en fonctions

Pour respecter la limite de 5 fonctions par fichier imposée par la norme, le projet est découpé ainsi :

- **`ft_read_stash`** : boucle de lecture. Appelle `read()` tant qu'aucun `\n` n'est trouvé dans la `stash` et que le fichier n'est pas terminé, en concaténant chaque buffer lu à la `stash` via `ft_strjoin`.
- **`ft_returnline`** : extrait la ligne à retourner, depuis le début de la `stash` jusqu'au `\n` inclus (ou jusqu'à la fin si aucun `\n` n'existe).
- **`ft_cleanmystash`** : extrait ce qui reste après le `\n` pour le stocker dans la `stash` en vue du prochain appel. Retourne `NULL` si aucun `\n` n'a été trouvé (fin de fichier).
- **`ft_handle_error`** : fonction statique de nettoyage appelée en cas d'erreur de `read()`, libère le buffer et la `stash` pour éviter toute fuite mémoire.
- **`get_next_line`** : orchestre l'ensemble, gère la variable statique et les cas limites (fd invalide, fin de fichier).

### Fonctions utilitaires

Le fichier `get_next_line_utils.c` contient des versions allégées de fonctions de la libft (interdite dans ce projet) :

- **`ft_strchr`** : recherche un `\n` dans la `stash` pour détecter qu'une ligne complète est disponible.
- **`ft_strlen`** : calcule la longueur d'une chaîne, utilisée pour les allocations dans `ft_substr` et `ft_strjoin`.
- **`ft_substr`** : extrait une sous-chaîne à partir d'une position et d'une longueur données, utilisée pour isoler la ligne à retourner et le reste de la `stash`.
- **`ft_strjoin`** : concatène deux chaînes, utilisée pour assembler la `stash` au fur et à mesure des lectures successives.

### Gestion de la mémoire
À chaque mise à jour de la `stash` (via `ft_strjoin` ou `ft_cleanmystash`), l'ancienne valeur est sauvegardée dans une variable temporaire puis libérée avec `free()` une fois la nouvelle valeur assignée, afin d'éviter toute fuite mémoire.

## Resources

### Documentation

- [Man page read](https://man7.org/linux/man-pages/man2/read.2.html) — documentation officielle de `read()`
- [Static variables in C](https://en.cppreference.com/w/c/language/storage_duration) — fonctionnement des variables statiques

### Utilisation de l'IA

L'IA a été utilisée pour deux usages principaux :

L'IA n'a pas fourni de code directement mais a guidé la réflexion par de  questions et des exemples concrets, étape par étape. Comme un guide.
