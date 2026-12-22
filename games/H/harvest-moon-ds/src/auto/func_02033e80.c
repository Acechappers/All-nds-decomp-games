#include "m2c.h"
struct H {
    s16 a;
    s8 b;
    s8 c;
};
struct G {
    u8 unk_00[0x5A34];
    struct H unk_5A34;
};
extern struct G *data_021c8c5c;
void func_02033e80(s32 *a, s32 *b) {
    s8 v;
    struct H *h = &data_021c8c5c->unk_5A34;
    *a          = -1;
    *b          = -1;
    v           = h->b;
    if (v == -1) {
        return;
    }
    switch (v) {
        case 0:
            *a = 0x53;
            *b = 0x5F;
            break;
        case 1:
            *a = 0x5F;
            *b = 0x6B;
            break;
        case 2:
            *a = 0x6B;
            *b = 0x77;
            break;
        case 3:
            *a = 0x77;
            *b = 0x83;
            break;
        case 4:
            *a = 0x83;
            *b = 0x8F;
            break;
        case 5:
            *a = 0x8F;
            *b = 0x9B;
            break;
        case 6:
            *a = 0x9B;
            *b = 0xA7;
            break;
    }
}
