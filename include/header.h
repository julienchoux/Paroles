#ifndef HEADER_H
#define HEADER_H

/**
 
Création d'un header de structure, utilisée
dans les structures des réponses pour la premère ligne du message */

#include <cstdint>

typedef struct header{
    uint8_t codereq; // Représente le numéro de la requête associée. En réalité sur 5 bits
    uint16_t id; // Représente un id n'importe lequel. En réalité sur 11 bits
} Header;

// Fonction de conversion du header en uint16_t pour l'envoi sur le réseau
static inline uint16_t header_to_uint16(Header h) {
    return (h.codereq<<11) | h.id;
}

// Fonction de conversion du uint16_t en header pour la réception sur le réseau
static inline Header uint16_to_header(uint16_t n) {
    return (Header){(uint8_t) ((n & 0xf800)>>11), n & 0x07ff}; // Faire n & 0xf800 pour récupérer les 5 bits de codereq et n & 0x07ff pour récupérer les 11 bits de zeros
}

 // Authentification
#define CODEREQ_AUTH = 0,

// Inscription
#define CODEREQ_INSCRIPTION_REQ = 1,
#define CODEREQ_INSCRIPTION_RESP = 2,

// Groupes
#define CODEREQ_CREATE_GROUP_REQ = 3,
#define CODEREQ_CREATE_GROUP_RESP = 4,

#define CODEREQ_INVITE_REQ = 5,

#define CODEREQ_GET_INVIT_REQ = 6,
#define CODEREQ_GET_INVIT_RESP = 7,

#define CODEREQ_REPLY_INVIT_REQ = 8,
#define CODEREQ_REPLY_INVIT_RESP = 9,

#define CODEREQ_LIST_MEMBERS_REQ = 10,
#define CODEREQ_LIST_MEMBERS_RESP = 11,

// Billets
#define CODEREQ_POST_REQ = 12,
#define CODEREQ_POST_RESP = 13,

#define CODEREQ_REPLY_POST_REQ = 14,
#define CODEREQ_REPLY_POST_RESP = 15,

#define CODEREQ_GET_POSTS_REQ = 16,
#define CODEREQ_GET_POSTS_RESP = 17,

// Notifications groupe (multicast)
#define CODEREQ_NOTIFY_NEW_POST = 18,
#define CODEREQ_NOTIFY_JOIN = 19,
#define CODEREQ_NOTIFY_LEAVE = 20,
#define CODEREQ_NOTIFY_GROUP_CLOSE = 21,

// Notifications utilisateur (UDP)
#define CODEREQ_NOTIFY_INVIT = 22,
#define CODEREQ_NOTIFY_POST_READ = 23,

// Acquittement générique
#define CODEREQ_ACK = 24,

// Erreur
#define CODEREQ_ERROR = 31

#endif