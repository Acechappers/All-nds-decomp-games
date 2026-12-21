/* compiler: 2.0/sp1p5  */
/* func_02022858 from crafting-mama/src/auto/func_02022858.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020062ac(M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_0200421c(M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK func_020046bc(s32, M2C_UNK);
extern s32 func_02007050(M2C_UNK, s32, M2C_UNK);
extern s32 func_0200dba4();
extern M2C_UNK data_02108424;
s32 func_0200dcb0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_0200dba4();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020062ac(arg0, temp_r0, arg1);
    func_020046bc(temp_r0, arg1);
    temp_r4 = func_02007050(0xA, temp_r0, 0);
    func_0200421c(&data_02108424, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
