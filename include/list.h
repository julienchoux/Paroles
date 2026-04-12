#ifndef LIST_H  
#define LIST_H
/*
#include <stdint.h>
#include "group.h"
#include "user.h"
#include "ticket.h"
#include "reply.h"

// Structures de listes chaînées pour les utilisateurs, groupes, tickets et réponses

//liste des utilisateurs
typedef struct node_user {
    User user;
    Node_user *next;
} Node_user;

typedef struct list_users {
    Node_user *head;
    Node_user *tail;
} List_users;

//liste des groupes
typedef struct node_group {
    Group group;
    Node_group *next;
} Node_group;

typedef struct list_groups {
    Node_group *head;
    Node_group *tail;
} List_groups;

//liste des tickets
typedef struct node_ticket {
    Ticket ticket;
    Node_ticket *next;
} Node_ticket;

typedef struct list_tickets {
    Node_ticket *head;
    Node_ticket *tail;
} List_tickets;

//liste des réponses
typedef struct node_reply {
    Reply reply;
    Node_reply *next;
} Node_reply;

typedef struct list_replys {
    Node_reply *head;
    Node_reply *tail;
} List_replys;

// Fonctions pour manipuler les listes

//pour list user
void push_user(List_users *list, User user);
void delete_user(List_users *list, uint16_t id);
User find_user(List_users *list, uint16_t id);

//pour list group
void push_group(List_groups *list, Group group);
Group find_group(List_groups *list, uint16_t id);

//pour list ticket
void push_ticket(List_tickets *list, Ticket ticket);
Ticket find_ticket(List_tickets *list, uint16_t numt);

//pour list reply
void push_reply(List_replys *list, Reply reply);
Reply find_reply(List_replys *list, uint16_t numr);
*/
#endif