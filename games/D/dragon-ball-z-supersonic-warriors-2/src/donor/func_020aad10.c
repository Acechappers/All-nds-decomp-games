/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c644 from children-of-mana/src/auto/func_0205c644.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 data_020db028;
extern u32 data_020db030;
extern void func_020aab8c(void);
extern u32 func_020aa1f8(void);
void func_020aad10(void) {
    u32 userHandler = (*(vu32 *) 0x027ffd9c);
    vu32 *dtcm      = (vu32 *) 0x27e3000;

    if (userHandler >= 0x02600000 && userHandler < 0x02800000) {
        data_020db030 = userHandler;
    } else {
        data_020db030 = 0;
    }
    if (data_020db030 == 0 || (func_020aa1f8() & 0x40000000) == 0) {
        (*(vu32 *) 0x027ffd9c) = (u32) func_020aab8c;
        dtcm[0xfdc / 4]        = (u32) func_020aab8c;
    }
    data_020db028 = 0;
}
