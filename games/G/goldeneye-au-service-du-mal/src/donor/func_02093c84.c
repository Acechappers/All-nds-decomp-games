/* compiler: 1.2/sp2p3  */
/* func_020937f4 from goldeneye-rogue-agent/src/auto/func_020937f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200a8f8(s32, s32);
extern s32 func_02022b74(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
extern s32 data_020df3c8;
extern s32 data_020df3d8;
extern M2C_UNK func_02094d70;
s32 func_02093c84(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0200a8f8(data_020df3c8, data_020df3d8);
    if (func_02022b74(&func_02094d70, arg2, arg0, arg1, 0xFFFF, 0xE, 2) == 2) {
        return 1;
    }
    return 0;
}
