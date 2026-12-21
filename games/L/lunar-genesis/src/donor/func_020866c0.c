/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201c59c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201c59c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0213f034[];
extern void func_02085fc8(void);
extern u8 *func_020879a0(u32 a0, u32 a1, void *a2, u32 a3, u32 a4);
extern s32 func_02087ad8(u8 *a0, u32 a1);
extern void func_0208578c(u8 *a0, u8 *a1);
s32 func_020866c0(u32 a0, u32 a1, u32 a2) {
    u8 *p;
    s32 r;

    p = func_020879a0(a1, a2 + 0x14, (void *) func_02085fc8, 0, 0);
    if (p == 0) {
        return 0;
    }
    *(u32 *) (p + 0xc)  = 0;
    *(u32 *) (p + 0x10) = a0;
    *(u32 *) (p + 8)    = 0;
    r                   = func_02087ad8(p + 0x14, a2);
    if (r == 0) {
        return 0;
    }
    *(u32 *) (p + 8) = r;
    func_0208578c(data_0213f034 + a0 * 0x1c + 0xc, p);
    return 1;
}
