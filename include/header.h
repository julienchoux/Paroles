#ifndef HEADER_H
#define HEADER_H

/**Création d'un header de structure, utilisée 
 * dans les structures des réponses pour la premère ligne du message */

#include <cstdint>

 typedef struct header{
    uint8_t  codereq;                   
    uint8_t  zeros;     
 } header ; 

#endif