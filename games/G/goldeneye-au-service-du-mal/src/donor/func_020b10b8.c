/* compiler: 1.2/sp2p3  */
/* func_020b0b70 from goldeneye-rogue-agent/src/auto/func_020b0b70.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK VBlankIntrWait();
extern M2C_UNK func_02039138();
extern M2C_UNK func_020b1168();
extern s32 data_020e2988;
void func_020b10b8(s32 arg0) {
    if (data_020e2988 == 0) {
        return;
    }
    do {
        func_020b1168();
        if (arg0 != 0) {
            VBlankIntrWait();
            func_02039138();
        }
    } while (data_020e2988 != 0);
}
