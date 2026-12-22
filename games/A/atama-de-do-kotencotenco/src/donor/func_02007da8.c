/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205cb24 from children-of-mana/src/auto/func_0205cb24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_02007c50(void);
extern u32 func_02007c64(u32 state);
extern u32 data_020356a8;
extern u16 data_020356ac[9];
extern u32 func_02007da0(register u32 value);
void func_02007da8(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_02007c50();

    mask = bank & data_020356a8 & 0x1ff;

    while (1) {
        s32 i = 31 - func_02007da0(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_020356ac[i] == lockID) {
            data_020356ac[i] = 0;
            data_020356a8 &= ~(1 << i);
        }
    }
    func_02007c64(enabled);
}
