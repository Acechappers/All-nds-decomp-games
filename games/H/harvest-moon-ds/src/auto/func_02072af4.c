#include "m2c.h"
typedef struct {
    u8 f;
    u8 pad[0x2f];
} E;
typedef struct {
    u8 pad[0x3242];
    E e[10];
} S;
u8 func_02072af4(S *s) {
    u8 n = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        if (s->e[i].f & 1) {
            n++;
        }
    }
    return n;
}
