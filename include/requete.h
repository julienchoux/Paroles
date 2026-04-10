/**
 * @file requete.h
 * @brief Définition des requêtes client
 */

#ifndef REQUETE_H
#define REQUETE_H

#include <stdint.h>
#include "header.h"

/* Codes de requête */
#define CODEREQ_INS 1 /* Inscription        */
#define CODEREQ_GRP 3 /* Création de groupe */

/**
 * @brief Requête d'inscription (codereq = 1)
 * @param nom  Nom de l'utilisateur (10 octets)
 * @param cle  Clé publique (113 octets)
 */

typedef struct
{
    char nom[10];
    char cle[113];
} req_inscription;

/**
 * @brief Requête de création de groupe (codereq = 3)
 * @param len   Longueur du nom du groupe
 * @param nomg  Nom du groupe (longueur variable)
 */

typedef struct
{
    uint8_t len;
    char nomg[];
} req_creation_grp;

/**
 * @brief Structure générique d'une requête client
 *        composée d'un header et des données
 *        spécifiques à chaque type de requête
 */

typedef struct
{
    Header header;
    union
    {
        req_inscription inscription;
        req_creation_grp creation_groupe;
    } data;
} Requete;

#endif