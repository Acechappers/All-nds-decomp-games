/* compiler: 1.2/sp2p3  */
/* func_020abeec from goldeneye-rogue-agent/src/auto/func_020abeec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02024558(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_020abfe0();
extern M2C_UNK func_020ac390(M2C_UNK, M2C_UNK);
void func_020ac434(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 != 0) {
        if (arg1 == 1) {
            func_020ac390(arg0, arg3);
        }
    } else {
        func_020abfe0();
    }
    func_02024558(arg0, arg1, arg2, arg3, arg4);
}
