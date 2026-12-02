# C - Hash tables

Implémentation d'une table de hachage en C, avec gestion des collisions par chaînage (une liste chaînée par case du tableau).

## Principe

Une table de hachage est un tableau de listes chaînées :

```
ht ──► [ size | array ─┐ ]
                       ▼
       [0] ──► NULL
       [1] ──► [clé: valeur] ──► [clé: valeur] ──► NULL   ← collision
       [2] ──► NULL
       ...
```

1. La fonction de hachage **djb2** transforme une clé (chaîne) en un grand nombre.
2. Ce nombre **modulo la taille du tableau** donne l'index de la case.
3. En cas de **collision** (deux clés dans la même case), le nouveau nœud est ajouté en tête de la liste.

## Environnement

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Style Betty

## Structures

```c
typedef struct hash_node_s
{
	char *key;
	char *value;
	struct hash_node_s *next;
} hash_node_t;

typedef struct hash_table_s
{
	unsigned long int size;
	hash_node_t **array;
} hash_table_t;
```

## Fichiers

| Fichier | Description |
|---------|-------------|
| `hash_tables.h` | Header : structures et prototypes |
| `0-hash_table_create.c` | Crée une table de hachage vide de `size` cases |
| `1-djb2.c` | Fonction de hachage djb2 |
| `2-key_index.c` | Donne l'index d'une clé dans le tableau |
| `3-hash_table_set.c` | Ajoute ou met à jour une paire clé/valeur |
| `4-hash_table_get.c` | Récupère la valeur associée à une clé |
| `5-hash_table_print.c` | Affiche la table au format `{'clé': 'valeur', ...}` |
| `6-hash_table_delete.c` | Libère toute la mémoire de la table |

## Exemple

```bash
gcc -Wall -pedantic -Werror -Wextra -std=gnu89 6-main.c 0-hash_table_create.c 1-djb2.c 2-key_index.c 3-hash_table_set.c 4-hash_table_get.c 5-hash_table_print.c 6-hash_table_delete.c -o g
./g
```

## Auteur

SgtJeanSerge
