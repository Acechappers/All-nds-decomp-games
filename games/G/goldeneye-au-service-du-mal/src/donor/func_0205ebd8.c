/* compiler: 1.2/sp2p3  */
/* func_02031c0c from goldeneye-rogue-agent/src/auto/func_02031c0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f078(M2C_UNK **, M2C_UNK);
extern M2C_UNK func_020319b4();
extern M2C_UNK data_020bc3d4;
M2C_UNK **func_0205ebd8(M2C_UNK **arg0) {
    *arg0 = &data_020bc3d4;
    func_020319b4();
    func_0202f078(arg0, 0);
    return arg0;
}
