/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201aaa0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201aaa0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020475c4;
void func_0201aaa0(u32 *a0) {
    u32 *p;
    u32 v0, v1;

    data_020475c4 = (u32) a0;
    if (*(u32 *) (*a0 + 0x14) != 0) {
        return;
    }
    *(u32 *) 0x04000440 = 0;
    *(u32 *) 0x04000444 = 0;
    p                   = (u32 *) *a0;
    v0                  = 0 - p[0];
    v1                  = 0 - p[1];
    *(u32 *) 0x04000470 = v0;
    *(u32 *) 0x04000470 = v1;
    *(u32 *) 0x04000470 = 0;
    *(u32 *) 0x04000440 = 1;
}
