/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ec0c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200ec0c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0203cb6c[];
s32 func_0200ec0c(u32 a0) {
    s32 i;
    u8 *p = data_0203cb6c;

    for (i = 0; i < 0x40; i++, p += 0x14) {
        if (*(u16 *) (p + 4) <= 1) {
            if (a0 == *(u16 *) (p + 0xe)) {
                return i;
            }
        }
    }
    return 0x40;
}
