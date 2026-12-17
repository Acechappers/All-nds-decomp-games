/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020077bc from goldeneye-rogue-agent/src/donor/func_020077bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020b9ca4[];
extern u32 func_0200659c(void);
extern u32 func_0200bb94(u32, u32, u32, u32);
extern u32 func_0200bf04(u32, u32, u32);
u32 func_02007b7c(u32 a0, u32 a1, u32 a2) {
    u32 ip = func_0200659c();
    u32 r;

    if (data_020b9ca4[0] != 0xffffffff) {
        r = func_0200bb94(data_020b9ca4[0], a0, ip + a1, a2);
    } else {
        r = func_0200bf04(a0, ip + a1, a2);
    }
    return r;
}
