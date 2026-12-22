#include "m2c.h"
typedef struct {
    u8 on : 1;
    u8 r : 7;
    u8 kind;
    u8 pad[2];
    u16 a : 2;
    u16 c : 2;
    u16 rest : 12;
    u16 pad2;
} E;
typedef struct {
    s8 pad[0x6170];
    E e[1];
} G;
extern G *data_021c8c5c;
s32 func_020b1430(void) {
    s32 i;
    E *base = data_021c8c5c->e;
    for (i = 0x41; i < 0x48; i++) {
        E *e = &base[i - 0x41];
        if (e->on && e->kind == 2 && e->c == 3) {
            return 1;
        }
    }
    return 0;
}
