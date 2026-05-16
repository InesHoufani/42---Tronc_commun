*This activity has been created as part of the 42 curriculum by inhoufan.*

---

## Description

**libft** est une bibliothèque de fonctions C recréées from scratch dans le cadre du cursus de l'école 42. L'objectif est de comprendre en profondeur le fonctionnement des fonctions standards du langage C en les réimplémentant soi-même, sans utiliser les fonctions de la libc (sauf exceptions autorisées).

La bibliothèque couvre la manipulation de chaînes, de mémoire, de caractères, de nombres, ainsi que les listes chaînées.

---

## Instructions

### Compilation

```bash
make        # Compile la bibliothèque libft.a
make bonus  # Compile avec les fonctions de listes chaînées
make clean  # Supprime les fichiers objets
make fclean # Supprime les fichiers objets et la bibliothèque
make re     # Recompile tout depuis le début
```

### Utilisation

```bash
# Compiler votre projet avec libft
cc votre_fichier.c -L. -lft -o votre_programme
```

Inclure le header dans vos fichiers sources :

```c
#include "libft.h"
```

---

## Description de la bibliothèque

### Fonctions de manipulation de caractères

| Fonction | Description |
|----------|-------------|
| `ft_isalpha` | Vérifie si un caractère est alphabétique |
| `ft_isdigit` | Vérifie si un caractère est un chiffre |
| `ft_isalnum` | Vérifie si un caractère est alphanumérique |
| `ft_isascii` | Vérifie si un caractère est dans la table ASCII |
| `ft_isprint` | Vérifie si un caractère est imprimable |
| `ft_toupper` | Convertit un caractère en majuscule |
| `ft_tolower` | Convertit un caractère en minuscule |

### Fonctions de manipulation de chaînes

| Fonction | Description |
|----------|-------------|
| `ft_strlen` | Retourne la longueur d'une chaîne |
| `ft_strlcpy` | Copie une chaîne avec une taille limite |
| `ft_strlcat` | Concatène deux chaînes avec une taille limite |
| `ft_strchr` | Cherche un caractère dans une chaîne |
| `ft_strrchr` | Cherche un caractère depuis la fin d'une chaîne |
| `ft_strncmp` | Compare deux chaînes sur n caractères |
| `ft_strnstr` | Cherche une sous-chaîne dans une chaîne sur n caractères |
| `ft_strdup` | Duplique une chaîne en allouant la mémoire |
| `ft_substr` | Extrait une sous-chaîne d'une chaîne |
| `ft_strjoin` | Concatène deux chaînes en une nouvelle |
| `ft_strtrim` | Supprime des caractères en début et fin de chaîne |
| `ft_split` | Découpe une chaîne selon un délimiteur |
| `ft_strmapi` | Applique une fonction à chaque caractère d'une chaîne |
| `ft_striteri` | Applique une fonction à chaque caractère avec son index |

### Fonctions de manipulation de mémoire

| Fonction | Description |
|----------|-------------|
| `ft_memset` | Remplit un bloc mémoire avec une valeur |
| `ft_bzero` | Met un bloc mémoire à zéro |
| `ft_memcpy` | Copie un bloc mémoire |
| `ft_memmove` | Copie un bloc mémoire en gérant les chevauchements |
| `ft_memchr` | Cherche un octet dans un bloc mémoire |
| `ft_memcmp` | Compare deux blocs mémoire |
| `ft_calloc` | Alloue un bloc mémoire initialisé à zéro |

### Fonctions de conversion

| Fonction | Description |
|----------|-------------|
| `ft_atoi` | Convertit une chaîne de caractères en entier |
| `ft_itoa` | Convertit un entier en chaîne de caractères |

### Fonctions d'écriture (file descriptor)

| Fonction | Description |
|----------|-------------|
| `ft_putchar_fd` | Affiche un caractère sur un file descriptor |
| `ft_putstr_fd` | Affiche une chaîne sur un file descriptor |
| `ft_putendl_fd` | Affiche une chaîne suivie d'un retour à la ligne |
| `ft_putnbr_fd` | Affiche un entier sur un file descriptor |

### Listes chaînées (bonus)

| Fonction | Description |
|----------|-------------|
| `ft_lstnew` | Crée un nouveau noeud |
| `ft_lstadd_front` | Ajoute un noeud en début de liste |
| `ft_lstsize` | Retourne le nombre de noeuds d'une liste |
| `ft_lstlast` | Retourne le dernier noeud |
| `ft_lstadd_back` | Ajoute un noeud en fin de liste |
| `ft_lstdelone` | Supprime un noeud sans toucher au suivant |
| `ft_lstclear` | Supprime et libère toute la liste |
| `ft_lstiter` | Applique une fonction sur le contenu de chaque noeud |
| `ft_lstmap` | Crée une nouvelle liste en appliquant une fonction sur chaque noeud |

---

## Resources

### Documentation

- [Man pages Linux](https://man7.org/linux/man-pages/) — documentation officielle des fonctions C standard
- [42 Docs - libft](https://harm-smits.github.io/42docs/projects/libft) — documentation du projet libft
- [cppreference.com](https://en.cppreference.com/w/c) — référence complète du langage C

### Utilisation de l'IA

L'IA (Claude, Anthropic) a été utilisée tout au long du projet pour deux usages principaux :

- **Debug** : identification et compréhension des erreurs de compilation et de comportement (SIGSEGV, mauvaise syntaxe, logique incorrecte).
- **Explications** : clarification de concepts fondamentaux du C tels que la gestion de la mémoire, les pointeurs, la récursion et les listes chaînées.

L'IA n'a pas fourni de code directement mais a guidé la réflexion par des questions et des exemples concrets.