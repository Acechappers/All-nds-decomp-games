/* compiler: 1.2/sp2p3  */
/* func_0206cd04 from goldeneye-rogue-agent/src/auto/func_0206cd04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f66c();
extern M2C_UNK func_0206fb44();
extern s32 func_020937a0(M2C_UNK);
extern M2C_UNK func_020937dc();
extern M2C_UNK func_02093834();
extern M2C_UNK func_02093c0c();
extern s32 func_020946ac();
extern s16 data_020dbc60;
extern s16 data_020dbc5c;
s32 func_0206d794(void) {
    data_020dbc60 = 0;
    if (func_020946ac() != 0) {
        func_02093834();
        if (func_020937a0(1) == 0) {
            func_02093c0c();
            func_020937a0(1);
        }
        func_020937dc();
        func_020937a0(0);
    }
    func_0202f66c();
    func_0206fb44();
    data_020dbc5c = 0;
    return 1;
}
