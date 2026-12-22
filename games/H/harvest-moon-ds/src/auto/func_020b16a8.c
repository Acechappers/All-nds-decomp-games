#include "m2c.h"
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 2;
    u8 type;
    u8 pad[6];
} E;
extern u8 *data_021c8c5c;
s32 func_020b16a8(s32 id, s32 tool, s32 px, s32 py) {
    s16 x, y;
    E *p;
    if (id < 0x41 || id > 0x47) {
        return -1;
    }
    p = (E *) (data_021c8c5c + 0x170 + 0x6000) + (id - 0x41);
    x = px >> 8;
    y = py >> 8;
    if (p->type == 1) {
        if (tool != 0xF) {
            return -1;
        }
        if (x >= 0x88 && x <= 0xB0 && y >= 0x30 && y <= 0x60) {
            return -(s8) (p->b1 == 1);
        }
        if (x >= 0x110 && x <= 0x138 && y >= 0x30 && y <= 0x60) {
            return p->b2 == 1 ? -1 : 1;
        }
        if (x >= 0x88 && x <= 0xB0 && y >= 0x80 && y <= 0xB0) {
            return p->b3 == 1 ? -1 : 2;
        }
        if (x >= 0x110 && x <= 0x138 && y >= 0x80 && y <= 0xB0) {
            return p->b4 == 1 ? -1 : 3;
        }
        if (x >= 8 && x <= 0x3C && y >= 0x30 && y <= 0x60) {
            return p->b5 == 1 ? -1 : 4;
        }
    } else if (p->type == 2) {
        if (tool != 0x1C) {
            return -1;
        }
        if (x >= 0x10 && x <= 0x38 && y >= 0x38 && y <= 0x58) {
            return -(s8) (p->b1 == 1);
        }
        if (x >= 0x38 && x <= 0x60 && y >= 0x38 && y <= 0x58) {
            return p->b2 == 1 ? -1 : 1;
        }
        if (x >= 0xB0 && x <= 0xD8 && y >= 0x38 && y <= 0x58) {
            return p->b3 == 1 ? -1 : 2;
        }
        if (x >= 0xD8 && x <= 0x100 && y >= 0x38 && y <= 0x58) {
            return p->b4 == 1 ? -1 : 3;
        }
    }
    return -1;
}
