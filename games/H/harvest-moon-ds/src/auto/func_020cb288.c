#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} Sub;
typedef struct {
    s32 p0;
    s32 p4;
    Sub *x8;
} Item;
typedef struct {
    Item *items;
    s32 p4;
    s32 count;
} Entry;
typedef struct {
    Entry *list;
    s32 p4;
    Item *cur;
    u8 xc;
    u8 xd;
    u8 xe;
    u8 xf;
} S;
s32 func_020ab0ac(s32);
extern u8 *data_021c8c5c;
s32 func_020cb288(S *self) {
    Entry *e;
    if (func_020ab0ac(0x83) <= 1) {
        return 0;
    }
    switch (*(s8 *) (data_021c8c5c + 0x7838)) {
        case 1:
            e = &self->list[1];
            break;
        case 2:
            e = &self->list[2];
            break;
        case 3:
            e = &self->list[3];
            break;
        case 4:
            e = &self->list[4];
            break;
        case 5:
            e = &self->list[5];
            break;
        case 6:
            e = &self->list[6];
            break;
        case 7:
            e = &self->list[7];
            break;
        case 8:
            e = &self->list[8];
            break;
        case 9:
            e = &self->list[9];
            break;
        case 10:
            e = &self->list[10];
            break;
        case 11:
            e = &self->list[11];
            break;
        case 12:
            e = &self->list[12];
            break;
        case 13:
            e = &self->list[13];
            break;
        case 14:
            e = &self->list[14];
            break;
        case 15:
            e = &self->list[15];
            break;
        case 16:
            e = &self->list[16];
            break;
        case 17:
            e = &self->list[17];
            break;
        case 18:
            e = &self->list[18];
            break;
        default:
            return 0;
    }
    self->cur = e->items;
    self->xe  = 0;
    self->xf  = e->count;
    self->xc  = 0;
    self->xd  = self->cur[self->xe].x8->b;
    return 1;
}
