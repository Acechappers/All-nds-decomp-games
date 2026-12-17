/* compiler: 1.2/sp2p3  */
/* func_02096a2c from goldeneye-rogue-agent/src/auto/func_02096a2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023db0();
extern M2C_UNK func_020247c0();
extern M2C_UNK data_020be5a8;
M2C_UNK **func_02096ebc(M2C_UNK **arg0) {
    *arg0 = &data_020be5a8;
    func_020247c0(arg0 + 0x14);
    func_02023db0(arg0);
    return arg0;
}
