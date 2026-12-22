#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
} Pair_02009c70;

typedef struct {
    u8 active;
    u8 pad[3];
    s32 a;
    s32 b;
    s32 pad2;
} Slot_02009c70;

extern Pair_02009c70 data_02150006[];

s32 func_02009c70(s8 *self, s32 b) {
    u16 a = *(u16 *) (self + 0x23B8);
    s32 i;
    for (i = 0; i < 14; i++) {
        if (a == data_02150006[i].a && b == data_02150006[i].b) {
            return i;
        }
    }
    if (((Slot_02009c70 *) (self + 0x2F08))[0].active != 0 && ((Slot_02009c70 *) (self + 0x2F08))[0].a == a &&
        ((Slot_02009c70 *) (self + 0x2F08))[0].b == b) {
        return 14;
    }
    if (((Slot_02009c70 *) (self + 0x2F08))[1].active != 0 && ((Slot_02009c70 *) (self + 0x2F08))[1].a == a &&
        ((Slot_02009c70 *) (self + 0x2F08))[1].b == b) {
        return 15;
    }
    return 16;
}
