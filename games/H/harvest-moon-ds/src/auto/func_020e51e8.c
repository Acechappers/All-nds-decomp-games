#include "m2c.h"
typedef struct {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 pad[8];
} E;
typedef struct {
    s32 x0;
    s32 id;
} S;
extern u8 *data_021c8c5c;
extern s8 data_0215d204[], data_0215d20c[], data_0215d214[], data_0215d21c[], data_0215d224[], data_0215d22c[],
    data_0215d234[];
extern s32 func_020c9fec(s32);
extern void func_020e5068(S *);
void func_020e51e8(S *s) {
    E *e  = &((E *) (data_021c8c5c + 0x5A54))[s->id - 0x53];
    s32 r = 0;
    s32 i;
    if (e->b2 <= 0x32) {
        i = 0;
    } else if (e->b2 <= 0x64) {
        i = 1;
    } else if (e->b2 <= 0x96) {
        i = 2;
    } else if (e->b2 <= 0xC8) {
        i = 3;
    } else {
        i = 4;
    }
    switch (e->b1) {
        case 0:
            r = data_0215d204[i];
            break;
        case 1:
            r = data_0215d20c[i];
            break;
        case 2:
            r = data_0215d214[i];
            break;
        case 3:
            r = data_0215d21c[i];
            break;
        case 4:
            r = data_0215d224[i];
            break;
        case 5:
            r = data_0215d22c[i];
            break;
        case 6:
            r = data_0215d234[i];
            break;
    }
    if (func_020c9fec(r) != 0 && e->b3 != 0xFF) {
        e->b3 = e->b3 + 1;
        func_020e5068(s);
    }
}
