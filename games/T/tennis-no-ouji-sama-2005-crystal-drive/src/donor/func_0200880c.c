/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200880c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200880c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0203bbe8[];
extern u8 data_0203d06c[];
extern u8 data_02042a68[];
extern u32 func_0200ff30(u32 a0);
extern u32 func_02010150(u32 a0);
void func_0200880c(s32 a0, u16 *a1) {
    u16 i;

    *a1 = 0;
    if (a0 >= 0xb) {
        return;
    }
    if (a0 >= 8) {
        for (i = 0; i < 0x17; i++) {
            if (a0 == *(u8 *) (data_0203bbe8 + i * 8 + 1)) {
                if (func_0200ff30(i)) {
                    u16 n                            = *a1;
                    *a1                              = n + 1;
                    *(u16 *) ((u8 *) a1 + n * 2 + 2) = i;
                }
            }
        }
    } else {
        for (i = 0; i < 0x3c; i++) {
            u8 *e = data_0203d06c + i * 0x18;

            if (a0 == *(u8 *) (e + 1)) {
                if (func_02010150(i)) {
                    if (*(u8 *) (*(u32 *) (data_02042a68 + 0x10) + 0xb) != 5 || (*(u8 *) e & 0x10) != 0) {
                        u16 n                            = *a1;
                        *a1                              = n + 1;
                        *(u16 *) ((u8 *) a1 + n * 2 + 2) = i;
                    }
                }
            }
        }
    }
}
