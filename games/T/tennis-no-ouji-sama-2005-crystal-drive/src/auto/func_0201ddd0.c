/* compiler: 1.2/sp2p3 */
/* func_0205bf90 from madagascar/src/auto/func_0205bf90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201d1c4(M2C_UNK, s32);
extern s32 func_0201d1e0();
extern s32 func_0201d5b8();
extern s32 func_0201de90(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_0201dc7c;
s32 func_0201ddd0(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_0201d1e0();
    if (var_r4 == 0) {
        var_r4 = func_0201de90(arg0, &func_0201dc7c, func_0201d5b8(), arg0, arg1);
        if (var_r4 != 0) {
            func_0201d1c4(arg0, var_r4);
        }
    }
    return var_r4;
}
