/* compiler: 2.0/sp1p5  */
/* PM_SendUtilityCommand from blue-dragon-awakened-shadow/src/auto/PM_SendUtilityCommand.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200a7e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK (*data_020db364)();
extern M2C_UNK func_0200a560;
s32 func_0200a84c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0200a7e4(arg0, arg1, arg2, &func_0200a560, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020db364();
    return sp4;
}
