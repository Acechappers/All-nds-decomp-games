/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205cb24 from children-of-mana/src/auto/func_0205cb24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020aae24(void);
extern u32 func_020aae38(u32 state);
extern u32 data_020db0d0;
extern u16 data_020db0d4[9];
extern u32 func_020aaf7c(register u32 value);
void func_020aaf84(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_020aae24();

    mask = bank & data_020db0d0 & 0x1ff;

    while (1) {
        s32 i = 31 - func_020aaf7c(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_020db0d4[i] == lockID) {
            data_020db0d4[i] = 0;
            data_020db0d0 &= ~(1 << i);
        }
    }
    func_020aae38(enabled);
}
