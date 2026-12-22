/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020237f8 from goldeneye-rogue-agent/src/donor/func_020237f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_02042370[];
extern u32 func_020215f0(void);
extern u32 func_020268e0(u32, u32, u32, u32);
extern u32 func_020269ec(u32, u32, u32);
u32 func_020237f8(u32 a0, u32 a1, u32 a2) {
    u32 ip = func_020215f0();
    u32 r;

    if (data_02042370[0] != 0xffffffff) {
        r = func_020268e0(data_02042370[0], a0, ip + a1, a2);
    } else {
        r = func_020269ec(a0, ip + a1, a2);
    }
    return r;
}
