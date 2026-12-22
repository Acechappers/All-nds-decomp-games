#include "m2c.h"
typedef struct G {
    u8 pad[0x8E5C];
    u8 mode;
} G;
extern void func_02030780(s32 a, s32 b, s32 c, void *d, ...);
extern s32 data_02153cfc[];
extern s32 data_0218684c[];
extern s32 data_0218685c[];
extern s32 data_0218686c[];
extern s32 data_0218687c[];
extern s32 data_0218688c[];
extern u8 data_02186adc[];
extern u8 data_02186af0[];
extern u8 data_02186b04[];
extern u8 data_02186b08[];
extern u8 data_02186b14[];
extern u8 data_02186b28[];
extern u8 data_02186b44[];
extern u8 data_02186b50[];
extern u8 data_02186b64[];
extern u8 data_02186b70[];
extern G *data_021c8c5c;

void func_0203d9e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 v;
    u8 m;
    m = data_021c8c5c->mode;
    v = *(u16 *) ((u8 *) data_021c8c5c + data_02153cfc[arg3] * 2 + 0x747C);
    if (m == 2) {
        if (v > 0) {
            func_02030780(arg0, arg1, arg2, data_02186adc);
            func_02030780(arg0, arg1, arg2 + 2, data_02186af0, data_0218684c[arg3], v);
            return;
        }
        for (i = 0; i < 2; i++) {
            func_02030780(arg0, arg1, arg2, data_02186b04);
            arg2 += 2;
        }
        return;
    }
    if (m == 3) {
        if (v > 0) {
            func_02030780(arg0, arg1, arg2, data_02186b08, data_0218685c[arg3]);
            func_02030780(arg0, arg1, arg2 + 2, data_02186b14, v);
            return;
        }
        for (i = 0; i < 2; i++) {
            func_02030780(arg0, arg1, arg2, data_02186b04);
            arg2 += 2;
        }
        return;
    }
    if (m == 4) {
        if (v > 0) {
            func_02030780(arg0, arg1, arg2, data_02186b28);
            func_02030780(arg0, arg1, arg2 + 2, data_02186b44, data_0218686c[arg3], v);
            return;
        }
        for (i = 0; i < 2; i++) {
            func_02030780(arg0, arg1, arg2, data_02186b04);
            arg2 += 2;
        }
        return;
    }
    if (m == 5) {
        if (v > 0) {
            func_02030780(arg0, arg1, arg2, data_02186b50);
            func_02030780(arg0, arg1, arg2 + 2, data_02186b64, data_0218687c[arg3], v);
            return;
        }
        for (i = 0; i < 2; i++) {
            func_02030780(arg0, arg1, arg2, data_02186b04);
            arg2 += 2;
        }
        return;
    }
    if (m == 1) {
        if (v > 0) {
            func_02030780(arg0, arg1, arg2, data_02186b08, data_0218688c[arg3]);
            func_02030780(arg0, arg1, arg2 + 2, data_02186b70, v);
            return;
        }
        for (i = 0; i < 2; i++) {
            func_02030780(arg0, arg1, arg2, data_02186b04);
            arg2 += 2;
        }
        return;
    }
}
