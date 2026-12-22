#include "m2c.h"
typedef struct {
    u8 pad[0x70];
    u32 t;
    u8 pad2[0x58];
} E;
typedef struct {
    s32 x;
    E *e;
} O;
s32 func_020d32ec(O *o, u32 a) {
    s32 n = 0;
    E *e;
    s32 i;
    e = o->e;
    for (i = 0; i < 0x1C; i++, e++) {
        switch (e->t) {
            case 1:
            case 2:
                if (a <= 1) {
                    n++;
                }
                break;
            case 3:
            case 4:
                if (a == 0 || a == 2) {
                    n++;
                }
                break;
        }
    }
    return n;
}
