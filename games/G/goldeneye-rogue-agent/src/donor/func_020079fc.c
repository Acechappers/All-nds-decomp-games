/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020237f8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020237f8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020b9764[];
extern u32 func_0200643c(void);
extern u32 func_0200bbe8(u32, u32, u32, u32);
extern u32 func_0200bf34(u32, u32, u32);
u32 func_020079fc(u32 a0, u32 a1, u32 a2) {
    u32 ip = func_0200643c();
    u32 r;

    if (data_020b9764[0] != 0xffffffff) {
        r = func_0200bbe8(data_020b9764[0], a0, ip + a1, a2);
    } else {
        r = func_0200bf34(a0, ip + a1, a2);
    }
    return r;
}
