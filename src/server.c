#include <sys/types.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <pthread.h>

#define PORT 61852
char trash[2016];
//TODO variable global pour la liste des groupes et des utilisateurs

/**
 * Méthode pour gérer les requêtes des clients
 * @param sock_client est le socket du client que l'on doit gérer
 */
void handle_client(int sock_client) {
    //TODO lire les requêtes puis les gérer
}

/**
 * Méthode intermédiaire pour gérer les requêtes des clients
 * @param arg est en réalité le socket d'un client
 */
void * handle_client_point(void *arg) {
    int *sock_client = (int *) arg;
    handle_client(*sock_client);
    return NULL;
}

int main() {
    // Socket en tcp
    int sock = socket(PF_INET6, SOCK_STREAM, 0);
    if(sock < 0){
        perror("creation socket");
        exit(1);
    }

    struct sockaddr_in6 address_sock; 
    address_sock.sin6_family = AF_INET6;
    address_sock.sin6_port = htons(PORT);
    address_sock.sin6_addr = in6addr_any;

    // Lier le port au socket
    int r = bind(sock, (struct sockaddr *) &address_sock, sizeof(address_sock));
    if (r < 0) {
        perror("erreur bind");
        exit(2);
    }

    // Écouter sur le port
    r = listen(sock, 0);
    if (r < 0) {
        perror("erreur listen");
        exit(2);
    }


    while(1) {
        // Ne pas oublier d'allouer la mémoire pour les threads
        int *sock_client = malloc(sizeof(int));
        pthread_t thread;
        *sock_client = accept(sock, NULL, NULL);
        // À chaque connexion acceptée d'un client on crée un thread
        if (pthread_create(&thread, NULL, handle_client_point, sock_client)) {
            perror("pthread_create");
        }
    }
    close(sock);

    return 0;
}