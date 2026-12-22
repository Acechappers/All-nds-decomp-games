#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 2;
    u32 b6 : 7;
    u32 b13 : 5;
    u32 b18 : 3;
    u32 b21 : 6;
    u32 b27 : 1;
    u32 b28 : 1;
    u32 rest : 3;
} E;
extern s8 *data_021c8c5c;
void func_020fb654(void) {
    s32 i;
    E *e = (E *) (data_021c8c5c + 0x4E54);
    for (i = 0; i < 6; i++, e++) {
        e->b0  = 0;
        e->b1  = 0;
        e->b2  = 0;
        e->b3  = 0;
        e->b4  = 0;
        e->b6  = 0;
        e->b13 = 0;
        e->b18 = 0;
        e->b21 = 0;
        e->b27 = 0;
        e->b28 = 0;
    }
}
