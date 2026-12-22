#include "m2c.h"
typedef struct {
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    s32 val;
} R;
typedef struct {
    u8 pad;
    u8 type;
    u8 pad2[6];
} E;
extern u8 *data_021c8c5c;
s32 func_020b0174(void);
extern R data_02193dd8[];
extern R data_02193e80[];
extern R data_02193f58[];
extern R data_02193964[];
extern R data_02193bf8[];
extern R data_02193994[];
extern R data_021939ac[];
extern R data_021939d0[];
extern R data_021939f4[];
extern R data_02193a18[];
extern R data_02193a30[];
extern R data_02193a48[];
extern R data_02193c34[];
extern R data_02193c4c[];
extern R data_02193cdc[];
extern R data_02193d18[];
extern R data_02193d78[];
extern R data_02194060[];
static inline E *get(s32 id) {
    return (E *) (data_021c8c5c + 0x170 + 0x6000) + (id - 0x41);
}
s32 func_020f4e3c(s32 x, s32 y, s32 kind) {
    R *t;
    u8 i;
    switch (kind) {
        case 0x30:
            if (func_020b0174() == 0) {
                t = data_02193dd8;
            } else if (func_020b0174() == 1) {
                t = data_02193e80;
            } else if (func_020b0174() == 2) {
                t = data_02193f58;
            }
            break;
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47: {
            E *e = get(kind);
            if (e[0].type == 1) {
                t = data_02193964;
            } else if (((u8 *) e)[1] == 1) {
                t = data_02193bf8;
            } else {
                return -1;
            }
            break;
        }
        case 0x1D:
            t = data_02193994;
            break;
        case 0x31:
            t = data_021939ac;
            break;
        case 0x32:
            t = data_021939d0;
            break;
        case 0x33:
            t = data_021939f4;
            break;
        case 0x38:
            t = data_02193a18;
            break;
        case 0x29:
            t = data_02193a30;
            break;
        case 1:
            t = data_02193a48;
            break;
        case 0x19:
            t = data_02193c34;
            break;
        case 0x2D:
            t = data_02193c4c;
            break;
        case 0x2E:
            t = data_02193cdc;
            break;
        case 0x36:
            t = data_02193d18;
            break;
        case 0x35:
            t = data_02193d78;
            break;
        case 9:
            t = data_02194060;
            break;
        default:
            return -1;
    }
    for (i = 0;; i++) {
        if (t[i].val == -1) {
            return (s8) t[i].val;
        }
        if (x >= t[i].x0 << 8 && x <= t[i].x1 << 8 && y >= t[i].y0 << 8 && y <= t[i].y1 << 8) {
            return (s8) i;
        }
    }
}
