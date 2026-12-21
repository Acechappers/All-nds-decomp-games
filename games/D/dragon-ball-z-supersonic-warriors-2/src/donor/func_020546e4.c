/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e33e4 from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/func_020e33e4.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
extern void func_020089c0(void);
extern u8 data_020d61dc;
void *func_020546e4(void) {
    func_020089c0();
    data_020d61dc = 0;
    return &data_020d61dc;
}
