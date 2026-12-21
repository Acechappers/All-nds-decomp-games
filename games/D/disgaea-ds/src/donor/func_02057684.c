/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_UnlockVram from blue-dragon-awakened-shadow/src/auto/OSi_UnlockVram.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_0205750c(void);
extern u32 func_02057520(u32 state);
extern u32 data_020e83c4;
extern u16 data_020e83c8[9];
extern u32 func_02057648(register u32 value);
void func_02057684(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_0205750c();

    mask = bank & data_020e83c4 & 0x1ff;

    while (1) {
        s32 i = 31 - func_02057648(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_020e83c8[i] == lockID) {
            data_020e83c8[i] = 0;
            data_020e83c4 &= ~(1 << i);
        }
    }
    func_02057520(enabled);
}
