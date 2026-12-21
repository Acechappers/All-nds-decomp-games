/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02025a54 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02025a54.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0213c658[];
extern u32 func_02081c04(void);
extern void func_02081c18(u32 a0);
s32 func_02080d60(u8 *a0) {
    u32 s = func_02081c04();
    u32 g = *(u32 *) (data_0213c658 + 8);
    s32 r;

    if (*(u32 *) (a0 + 4) == 0) {
        *(u32 *) (a0 + 4) = g;
        *(u32 *) (a0 + 8) += 1;
        r = 1;
    } else if (*(u32 *) (a0 + 4) == g) {
        *(u32 *) (a0 + 8) += 1;
        r = 1;
    } else {
        r = 0;
    }
    func_02081c18(s);
    return r;
}
