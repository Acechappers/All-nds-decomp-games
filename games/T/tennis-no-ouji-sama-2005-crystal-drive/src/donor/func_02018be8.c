/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02018be8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02018be8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_02018cdc(u32, u32, u32, u32);
void func_02018be8(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8) {
    *(u32 *) 0x04000444 = 0;
    *(u32 *) 0x04000470 = a0 << 12;
    *(u32 *) 0x04000470 = a1 << 12;
    *(u32 *) 0x04000470 = a2;
    *(u32 *) 0x0400046c = a3 << 12;
    *(u32 *) 0x0400046c = a4 << 12;
    *(u32 *) 0x0400046c = 0x1000;
    func_02018cdc(a5, a7, a6, a8);
    *(u32 *) 0x04000448 = 1;
}
