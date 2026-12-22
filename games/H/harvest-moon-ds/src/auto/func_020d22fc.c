#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 r : 29;
    u8 p4[2];
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 6;
    u8 p7[9];
    u8 g0 : 1;
    u8 g1 : 1;
    u8 g2 : 6;
    u8 p11[7];
} E;
extern u8 *data_021c8c5c;
extern s32 func_020ba360(void);
s32 func_020d22fc(s32 a0, s32 id, s32 kind) {
    E *e;
    if (id == -1) {
        return 0;
    }
    if (id == func_020ba360()) {
        return 0;
    }
    e = (E *) (data_021c8c5c + 0x5EAC) + (id - 0x37);
    if (e->a == 0) {
        return 0;
    }
    if (kind == 1) {
        if (e->f1 == 0) {
            e->f1 = 1;
            return 1;
        }
    } else if (kind == 2) {
        if (e->g1 == 0) {
            e->g1 = 1;
            return 1;
        }
    } else if (kind == 3) {
        if (e->f2 == 0) {
            e->f2 = 1;
            return 1;
        }
    }
    return 0;
}
