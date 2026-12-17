/* compiler: 1.2/sp2p3  */
/* func_0203d000 from goldeneye-rogue-agent/src/auto/func_0203d000.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0203cc8c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
extern s32 func_0203cd00(M2C_UNK, u32);
extern M2C_UNK *data_020bae7c;
extern M2C_UNK *data_020bae80;
extern M2C_UNK data_020c7418;
extern M2C_UNK data_020c741c;
extern M2C_UNK func_0203cea4;
extern M2C_UNK func_0203cefc;
void func_0203cfe8(M2C_UNK arg0, M2C_UNK arg1, u32 arg2, s32 arg3) {
    func_0200c070(&data_020c7418, 0, 8);
    (*(s32 *) ((s8 *) (&data_020c7418) + (4))) = func_0203cd00(arg1, arg2 >> 4);
    func_0203cc8c(&data_020c7418, &data_020c741c, 0, arg0);
    if (arg3 == 0) {
        return;
    }
    data_020bae7c = &func_0203cefc;
    data_020bae80 = &func_0203cea4;
}
