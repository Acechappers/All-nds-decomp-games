/* compiler: 1.2/sp2p3  */
/* func_020151c8 from code-lyoko/src/auto/func_020151c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0204c6fc(M2C_UNK, M2C_UNK);
extern void *func_0204c81c();
extern s32 func_0204c8a4(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0204c9d0(M2C_UNK, M2C_UNK);
s32 func_0204d4b0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0204c6fc(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2                                 = func_0204c81c();
    (*(s16 *) ((s8 *) (temp_r0_2) + (0x150))) = 0;
    (*(s32 *) ((s8 *) (temp_r0_2) + (0x14C))) = 0;
    func_0204c9d0(8, arg0);
    var_r0 = func_0204c8a4(8, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
