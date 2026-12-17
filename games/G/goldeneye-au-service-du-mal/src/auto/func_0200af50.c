/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OS_InitException from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/os/os_init_exception.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 data_020bf814;
extern u32 data_020bf81c;
extern void func_0200ad1c(void);
extern u32 func_0200a3a0(void);
void func_0200af50(void) {
    u32 userHandler = (*(vu32 *) 0x027ffd9c);
    vu32 *dtcm      = (vu32 *) 0x27c3000;

    if (userHandler >= 0x02600000 && userHandler < 0x02800000) {
        data_020bf81c = userHandler;
    } else {
        data_020bf81c = 0;
    }
    if (data_020bf81c == 0 || (func_0200a3a0() & 0x40000000) == 0) {
        (*(vu32 *) 0x027ffd9c) = (u32) func_0200ad1c;
        dtcm[0xfdc / 4]        = (u32) func_0200ad1c;
    }
    data_020bf814 = 0;
}
