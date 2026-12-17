#include "m2c.h"

void _Z18MarkGBABusAcquiredv(void) {
    *(u16 *) 0x04000204 |= 0x80;
}
