#include "Integers.h"
#include <unistd.h>
#include <arpa/inet.h>
#include <errno.h>

/*Fonctions utilitaires pour l'ecriture/lecture des entiers sur 8,16,32 bits */


int read_full(int fd, void *buf, size_t n) {
    size_t off = 0;
    while (off < n) {
        ssize_t r = read(fd, (char *)buf + off, n - off);
        if (r == 0)  return -1;  
        if (r < 0) {
            if (errno == EINTR) continue;
            return -1;
        }
        off += (size_t)r;
    }
    return 0;
}
 
int write_full(int fd, const void *buf, size_t n) {
    size_t off = 0;
    while (off < n) {
        ssize_t w = write(fd, (const char *)buf + off, n - off);
        if (w < 0) {
            if (errno == EINTR) continue;
            return -1;
        }
        off += (size_t)w;
    }
    return 0;
}

uint8_t read_uint8(int fd) {
    uint8_t val = 0;
    read_full(fd, &val, sizeof(val));
    return val;
}
 
uint16_t read_uint16(int fd) {
    uint16_t val = 0;
    if (read_full(fd, &val, sizeof(val)) < 0) return 0;
    return ntohs(val);
}
 
uint32_t read_uint32(int fd) {
    uint32_t val = 0;
    if (read_full(fd, &val, sizeof(val)) < 0) return 0;
    return ntohl(val);
}

int write_uint8(int fd, uint8_t value) {
    return write_full(fd, &value, sizeof(value));
}
 
int write_uint16(int fd, uint16_t value) {
    uint16_t tmp = htons(value);
    return write_full(fd, &tmp, sizeof(tmp));
}
 
int write_uint32(int fd, uint32_t value) {
    uint32_t tmp = htonl(value);
    return write_full(fd, &tmp, sizeof(tmp));
}
