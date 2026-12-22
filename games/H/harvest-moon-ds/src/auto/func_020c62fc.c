#include "m2c.h"
extern s16 data_021c8ca8[], data_021c8cac[], data_021c8cb0[], data_021c8cb4[], data_021c8cb8[];
extern s8 data_021c8cc0[], data_021c8cc4[];
void func_020c96f4(s32);
void func_0213da70(u16 *, s32);
void func_020c62fc(s32 kind, s32 time, s32 i) {
    if (data_021c8ca8[i] != 0) {
        return;
    }
    data_021c8cb8[i] = kind;
    data_021c8ca8[i] = 1;
    data_021c8cac[i] = 0;
    switch (data_021c8cb8[i]) {
        case 1:
            data_021c8cc0[i] = -0x10;
            data_021c8cc4[i] = 1;
            break;
        case 6:
            data_021c8cc0[i] = 0;
            data_021c8cc4[i] = 1;
            break;
        case 2:
            data_021c8cc0[i] = 0x10;
            data_021c8cc4[i] = 1;
            break;
        case 7:
            data_021c8cc0[i] = 0;
            data_021c8cc4[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020c96f4(i);
            break;
    }
    if (i != 0) {
        func_0213da70((u16 *) 0x0400006C, data_021c8cc0[i]);
    } else {
        func_0213da70((u16 *) 0x0400106C, data_021c8cc0[i]);
    }
    if (time < 0) {
        data_021c8cb0[i] = -time;
        data_021c8cb4[i] = 1;
    } else if (time == 0) {
        data_021c8cb0[i] = 0;
        data_021c8cb4[i] = 1;
    } else if (time > 0) {
        data_021c8cb0[i] = 0;
        data_021c8cb4[i] = time + 1;
    }
}
