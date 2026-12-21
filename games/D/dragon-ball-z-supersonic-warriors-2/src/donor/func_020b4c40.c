/* compiler: 1.2/sp2p3  */
/* func_020630f8 from children-of-mana/src/auto/func_020630f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aa6c0(s32, M2C_UNK);
extern s32 func_020b2b08();
extern s32 func_020b2b90(M2C_UNK, M2C_UNK, u32, s32);
extern M2C_UNK func_020b2ce4(M2C_UNK, M2C_UNK);
s32 func_020b4c40(M2C_UNK arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020b2b08();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 > 3U) {
        return 6;
    }
    if (arg1 != 0) {
        if (arg2 == 0) {
            return 6;
        }
        func_020aa6c0(arg2, 0x50);
        goto block_8;
    }
block_8:
    func_020b2ce4(0x14, arg0);
    var_r0 = func_020b2b90(0x14, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
