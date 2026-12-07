#ifndef MEMORY_H
#define MEMORY_H

#include "Kacchi.h"

typedef struct memblk {
    struct memblk *mnext;
    uint32_t mlength;
} memblk;

// Free-list sentinel
extern memblk memlist;

// Initialize the free-memory
int memory_init(void);

// Allocate heap memory
char *getmem(uint32_t nbytes);

// Return a previously allocated block.
int freemem(char *blkaddr, uint32_t nbytes);

// Allocate stack space 
char *getstk(uint32_t nbytes);

// Memory statistics 
uint32_t get_free_memory(void);
uint32_t get_heap_size(void);

#endif
