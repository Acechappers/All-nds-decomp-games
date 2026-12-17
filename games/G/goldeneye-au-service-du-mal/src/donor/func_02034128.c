/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02034140 from goldeneye-rogue-agent/src/auto/func_02034140.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0();
extern M2C_UNK data_020bac04;
extern M2C_UNK data_020bac28;
extern M2C_UNK data_020bac4c;
M2C_UNK **func_02034128(M2C_UNK **arg0) {
    *arg0 = &data_020bac04;
    *arg0 = &data_020bac28;
    *arg0 = &data_020bac4c;
    func_02023db0(arg0);
    return arg0;
}
