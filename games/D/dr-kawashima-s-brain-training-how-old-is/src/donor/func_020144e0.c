/* compiler: 2.0/sp1p5  */
/* func_0201158c from crafting-mama/src/auto/func_0201158c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020144ac(s32, s32, M2C_UNK);
extern s32 func_02013350();
extern s32 data_020da0bc;
void func_020144e0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_02013350() != 0) {
        (*(s32 *) ((s8 *) ((data_020da0bc + ((arg0 - 1) * 4))) + (0x14E8))) = arg1;
    }
    func_020144ac(arg0, arg1, arg2);
}
