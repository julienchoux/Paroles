#include "list.h"
/*
//pour list reply
void push_user(List_users *list, User user) {
    Node_user nu = {user, NULL};
    list->tail->next = &nu;
    list->tail = &nu;
}

int delete_user(List_users *list, uint16_t id) {
    Node_user * nu = list->head;
    Node_user * pred;
    while (nu != NULL) {
        if (nu->user.id == id) {
            if(pred != NULL) {
                pred->next = nu->next;
            } else {
                list->head = nu->next;
            }
            return 0;
        }
        pred = nu;
        nu = nu->next;
    }
    return -1;
}

User find_user(List_users list, uint16_t id) {
    Node_user * nu = list.head;
    while (nu != NULL) {
        if (nu->user.id == id) {
            
            break;
        }
        nu = nu->next;
    }
    if (nu == NULL) return NULL;

    return nu->user;
}

//pour list group
void push_group(List_groups *list, Group group) {
    Node_group ng = {group, NULL};
    list->tail->next = &ng;
    list->tail = &ng;
}

Group find_group(List_groups *list, uint16_t id) {
    Node_group * ng = list.head;
    while (ng != NULL) {
        if (ng->group.id == id) {
            break;
        }
        ng = ng->next;
    }
    if (ng == NULL) return NULL;

    return ng->group;
}

//pour list ticket
void push_ticket(List_tickets *list, Ticket ticket) {
    Node_ticket nt = {ticket, NULL};
    list->tail->next = &nt;
    list->tail = &nt;
}

Ticket find_ticket(List_tickets *list, uint16_t numt) {
    Node_ticket * nt = list.head;
    while (nt != NULL) {
        if (nt->ticket.numt == numt) {
            break;
        }
        nt = nt->next;
    }
    if (nt == NULL) return NULL;

    return nt->ticket;
}

//pour list reply
void push_reply(List_replys *list, Reply reply) {
    Node_reply nr = {reply, NULL};
    list->tail->next = &nr;
    list->tail = &nr;
}

Reply find_reply(List_replys list, uint16_t numr) {
    Node_reply * nr = list.head;
    while (nr != NULL) {
        if (nr->reply.numr == numr) {
            break;
        }
        nr = nr->next;
    }
    if (nr == NULL) return NULL;

    return nr->reply;
}
*/