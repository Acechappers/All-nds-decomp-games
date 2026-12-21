/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202d704 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0202d704.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_0200e7f8(void *);
extern void func_0200e780(void);
extern u8 data_020d8a60[];
void func_0200e3a8(void) {
    u8 *p = data_020d8a60;

    if (func_0200e7f8(p) != 0) {
        ((void (*)(u8 *)) * (u32 *) p)(p);
    }
    func_0200e780();
}
