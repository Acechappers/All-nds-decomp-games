#include "m2c.h"
typedef struct {
    u8 pad[8];
    u8 n;
    u8 f;
    u8 pad2[6];
    u8 buf[4];
} E;
void func_02004b0c(void *, u8);
void func_020e311c(E **arg0) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        E *e = arg0[i];
        e->f = 0;
        func_02004b0c(e->buf, e->n);
    }
}
