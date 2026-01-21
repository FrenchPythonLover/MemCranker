/*
 * DISCLAIMER
 *
 * This program is provided for EDUCATIONAL and EXPERIMENTAL PURPOSES ONLY.
 *
 * It intentionally allocates large amounts of memory and may consume
 * significant system resources (RAM and CPU). Running this program can:
 *  - Slow down or freeze your system
 *  - Trigger the operating system's OOM killer
 *  - Cause instability or data loss if misused
 *
 * DO NOT run this program on production systems or critical environments.
 * DO NOT use it for malicious purposes.
 *
 * The author assumes NO RESPONSIBILITY for any damage, data loss,
 * or system instability caused by the use or misuse of this software.
 *
 * Use at your own risk.
 */

#include <stddef.h> // Pour size_t 
#include <stdio.h> // printf, scanf
#include <stdlib.h> // malloc, strtol
#include <string.h> // strcmp
#define DEFAULTHEAP 4096 // 4gb of RAM
int main(int argc, char* argv[]) {
    size_t heap;
    if (argc > 1) { // If the arg count is bigger than 1 (if there is an argument)
        heap = strtol(argv[1],NULL,10); // strtol is quivalent of the Python function int()
    }  else {
        heap = DEFAULTHEAP;
    }
    const size_t bytes = heap * 1000000;

    printf("Allocating %zu bytes....\n",bytes);
    unsigned char* ptr = malloc(bytes); // The code wants bytes, not megabytes, so we multiply it by 1000000 to get a bytes..
    if (!ptr) {
        printf("Fatal error !\n");
        return -1;
    }
    // Let's fill the reserved space
    for (size_t i = 0; i < bytes;i += 4096) {
        ptr[i] = 0; // We write each page (4096 bytes) of ram.
    }

    printf("Done allocating !\n");
    printf("Cranking CPU...");
    while (1) {}
}
