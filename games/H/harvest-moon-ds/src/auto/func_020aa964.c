#include "m2c.h"
typedef struct {
    u32 p : 16;
    u32 f : 1;
    u32 q : 15;
} E;
typedef struct {
    u8 pad[0x5e44];
    E e[1];
} G;
extern G *data_021c8c5c;
void *func_020aa964(void *self) {
    s32 i;
    for (i = 0xA7; i < 0xAF; i++) {
        data_021c8c5c->e[i - 0xA7].f = 0;
    }
    return self;
}
