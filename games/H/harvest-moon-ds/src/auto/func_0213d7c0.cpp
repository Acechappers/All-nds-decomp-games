/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

extern "C" {

M2C_UNK func_0213da98(...);                            /* extern */
u16 func_0213fb34(...);                                /* extern */
M2C_UNK func_02141270(...);                            /* extern */
M2C_UNK func_0214129c(...); /* extern */
M2C_UNK func_02141708(...);    /* extern */
extern s32 data_021c7300;
extern u16 data_022c6d48;

void func_0213d7c0(void) {
    u16 temp_r0;

    *(u16 *) 0x04000304 |= 0x8000;
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    *(u16 *) 0x04000304 |= 1;
    func_0213da98();
    if (data_022c6d48 == 0) {
        do {
            temp_r0 = func_0213fb34();
            if (temp_r0 == -3U) {
                func_02141270();
            }
            data_022c6d48 = temp_r0;
        } while (*(volatile u16 *) &data_022c6d48 == 0);
    }
    *(s16 *) 0x04000004 = 0;
    *(s32 *) 0x04000000 = 0;
    if (data_021c7300 != -1) {
        func_0214129c(data_021c7300, (s8 *) 0x04000008, 0, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_0214129c(data_021c7300, (s8 *) 0x04001000, 0, 0x70);
    } else {
        func_02141708(0, (s8 *) 0x04000008, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_02141708(0, (s8 *) 0x04001000, 0x70);
    }
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0)      = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 6)      = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0x10)   = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0x16)   = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0x1000) = 0x100;
    M2C_FIELD((s8 *) 0x04001026, s16 *, 0)      = 0x100;
    M2C_FIELD((s8 *) 0x04001026, s16 *, 0xA)    = 0x100;
    M2C_FIELD((s8 *) 0x04001026, s16 *, 0x10)   = 0x100;
}
}
