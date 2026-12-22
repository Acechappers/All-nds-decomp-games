#include "m2c.h"
typedef struct G {
    u8 pad[0x7838];
    s8 a;
    s8 b;
} G;
extern G *data_021c8c5c;
extern void func_0212fe94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020cb430(s32 arg0) {
    if (data_021c8c5c->a == -1) {
        return;
    }
    switch (data_021c8c5c->a) {
        case 1:
            func_0212fe94(arg0 + 8, 0x28B, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_0212fe94(arg0 + 8, 0x28C, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            func_0212fe94(arg0 + 8, 0x28E, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            func_0212fe94(arg0 + 8, 0x28F, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            func_0212fe94(arg0 + 8, 0x290, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            func_0212fe94(arg0 + 8, 0x291, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            func_0212fe94(arg0 + 8, 0x292, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            func_0212fe94(arg0 + 8, 0x293, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            func_0212fe94(arg0 + 8, 0x294, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 10:
            func_0212fe94(arg0 + 8, 0x295, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 11:
            func_0212fe94(arg0 + 8, 0x296, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 12:
            func_0212fe94(arg0 + 8, 0x297, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 13:
            func_0212fe94(arg0 + 8, 0x298, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 14:
            func_0212fe94(arg0 + 8, 0x299, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 15:
            func_0212fe94(arg0 + 8, 0x29A, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 16:
            func_0212fe94(arg0 + 8, 0x36A, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 17:
            func_0212fe94(arg0 + 8, 0x28D, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 18:
            func_0212fe94(arg0 + 8, 0x29B, 0, 0, 0, 0, 0, 0, 0);
            break;
    }
    data_021c8c5c->b = -1;
}
