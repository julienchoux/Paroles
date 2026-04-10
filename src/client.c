#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <netdb.h>

#define PORT "61852"
char trash[2016];

/**
 * Cette méthode permet d'initialiser la valeur de socket en TCP à partir d'un nom de machine.
 * @param sock pointeur vers un socket non initialisé
 * @param hostname chaîne charactere qui représente le nom de la machine sur laquel on veut se connecter
 * @return -1 en cas d'échec 0 sinon
 */
int init_sock(int *sock, const char *hostname) {
    struct addrinfo hints, *res, *p;
    memset(&hints, 0, sizeof hints);
    hints.ai_family = AF_UNSPEC;
    hints.ai_socktype = SOCK_STREAM;

    int status = getaddrinfo(hostname, PORT, &hints, &res);
    if (status != 0) {
        fprintf(stderr, "getaddrinfo: %s\n", gai_strerror(status));
        return -1;
    }

    for (p = res; p != NULL; p = p->ai_next) {
        *sock = socket(p->ai_family, p->ai_socktype, p->ai_protocol);
        if (*sock == -1) continue;
        if (connect(*sock, p->ai_addr, p->ai_addrlen) == 0) {
            break; // succès
        }
        close(*sock);
    }

    if (p == NULL) {
        fprintf(stderr, "Impossible de se connecter\n");
        freeaddrinfo(res);
        return -1;
    }
    freeaddrinfo(res);
    return 0;
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <hostname>\n", argv[0]);
        return 1;
    }
    const char *hostname = argv[1];
    int sock;

    if (init_sock(&sock, hostname) < 0) {
        return 1;
    }


    printf("Bienvenu vous êtes connecté à %s\n", hostname);
    printf("Inscrivez vous (entrez votre nom et votre clef comme ceci : <nom> <clef>)\n");
    //TODO faire un send avec les futures struct de requête
    scanf("%s %s", trash, trash);// trash devra etre remplacer par les attribut d'un struct user
    //TODO faire un recv avec les futures struct de réponse
    printf("Inscription réussi!\n");

    //Demander l'action que l'utilisateur veut faire après l'inscription
    char action;
    char c;
    while(1) {
        printf("Que voulez vous faire (veuillez séléctionner le numéro correspondant à l'action) :\n1) Pas de choix disponible.\n2) Quitter.\n");
        if (read(STDIN_FILENO, &action, 1) <= 0) return 1;

        /* vider le buffer jusqu’à fin de ligne */
        while (read(STDIN_FILENO, &c, 1) == 1 && c != '\n');
        
        if(action == '2') break;  
    }

    close(sock);
    return 0;
}