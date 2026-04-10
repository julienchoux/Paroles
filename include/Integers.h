#ifndef INTEGERS_H  
#define INTEGERS_H


#include <stddef.h>
#include <stdint.h>
#include <unistd.h>

/*Fonctions utilitaires pour l'ecriture/lecture des entiers sur 8,16,32 bits */

int read_full(int fd, void *buf, size_t n);
int write_full(int fd, const void *buf, size_t n);

uint32_t read_uint32(int fd);
uint16_t read_uint16(int fd);
uint8_t  read_uint8(int fd);

int write_uint32(int fd, uint32_t value);
int write_uint16(int fd, uint16_t value);
int write_uint8(int fd, uint8_t value);

#endif