#include "m2c.h"
typedef struct {
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    s32 id;
} E;
extern E data_02193a48[];
void func_020f5148(s32 type, u16 a, u16 b, u16 c, s32 d) {
    u8 i;
    E *tbl = data_02193a48;
    s32 id;
    switch (type) {
        case 3:
            id = 0x1D0;
            break;
        case 4:
            id = 0x1D4;
            break;
        case 5:
            id = 0x1D2;
            break;
        case 6:
            id = 0x1C4;
            break;
        case 15:
            id = 0x1CB;
            break;
        default:
            return;
    }
    i = 0;
    while (1) {
        E *e = &tbl[i];
        if (e->id == -1) {
            return;
        }
        if (id == e->id) {
            e->x0 = a;
            e->y0 = b;
            e->x1 = c;
            e->y1 = d;
            return;
        }
        i++;
    }
}
