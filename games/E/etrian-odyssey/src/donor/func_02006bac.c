/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205cb24 from children-of-mana/src/auto/func_0205cb24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_02006988(void);
extern u32 func_0200699c(u32 state);
extern u32 data_020e56f8;
extern u16 data_020e56fc[9];
extern u32 func_02006ba4(register u32 value);
void func_02006bac(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_02006988();

    mask = bank & data_020e56f8 & 0x1ff;

    while (1) {
        s32 i = 31 - func_02006ba4(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_020e56fc[i] == lockID) {
            data_020e56fc[i] = 0;
            data_020e56f8 &= ~(1 << i);
        }
    }
    func_0200699c(enabled);
}
