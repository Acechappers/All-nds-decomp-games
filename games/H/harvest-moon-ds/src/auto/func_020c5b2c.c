#include "m2c.h"
typedef struct {
    u16 a : 3;
    u16 b : 3;
    u16 c : 3;
    u16 d : 3;
    u16 e : 3;
    u16 f : 4;
} Bits;
typedef struct {
    u8 unk_0[0x7800];
    Bits bits;
} Big;
extern Big *data_021c8c5c;
extern void func_020c57c4();
void func_020c5b2c(u32 arg0, s32 arg1) {
    switch (arg0) {
        case 0:
            data_021c8c5c->bits.a = (u16) arg1;
            break;
        case 1:
            data_021c8c5c->bits.b = (u16) arg1;
            break;
        case 3:
            data_021c8c5c->bits.c = (u16) arg1;
            break;
        case 4:
            data_021c8c5c->bits.d = (u16) arg1;
            break;
        case 5:
            data_021c8c5c->bits.e = (u16) arg1;
            break;
        case 2:
        case 6:
        case 7:
        case 8:
        case 9:
            if (arg1 == 0) {
                func_020c57c4();
            }
            break;
    }
}
