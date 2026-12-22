/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200f0a4 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200f0a4.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
void func_0200f0a4(s32 a0, s32 *a1, s32 *a2) {
    s32 i;

    *a2 = 0;
    *a1 = *a2;
    for (i = 0; i < a0; i++) {
        u8 *p = *(u8 **) (data_02042a68 + 0x10) + i;

        if ((*(u8 *) (p + 0x12c) & 0x80) != 0) {
            (*a1)++;
            continue;
        }
        if ((*(u8 *) (p + 0x134) & 0x80) != 0) {
            (*a2)++;
            continue;
        }
        if (*(u8 *) (p + 0x12c) > *(u8 *) (p + 0x134)) {
            (*a2)++;
        } else {
            (*a1)++;
        }
    }
}
