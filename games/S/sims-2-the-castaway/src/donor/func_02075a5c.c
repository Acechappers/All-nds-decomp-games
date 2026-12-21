/* compiler: 1.2/sp2p3  */
/* func_020522f4 from children-of-mana/src/auto/func_020522f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c354();
extern s16 data_020c4fec;
void func_02075a5c(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020c4fec = 1;
        return;
    }
    func_0207c354();
}
