/* compiler: 1.2/sp2p3  */
/* _ZN12CPowerManage4InitEv from goldeneye-rogue-agent/src/auto/_ZN12CPowerManage4InitEv.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02022294(M2C_UNK, M2C_UNK *, M2C_UNK);
extern s32 data_020df3dc;
extern s32 data_020df3e8;
extern M2C_UNK func_02094cac;
void func_02093d00(s32 arg0) {
    data_020df3e8 = arg0;
    if (func_02022294(0xE, &func_02094cac, 0) != 0) {
        data_020df3dc = 9;
    }
}
