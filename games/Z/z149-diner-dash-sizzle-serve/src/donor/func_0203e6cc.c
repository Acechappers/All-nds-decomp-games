/* compiler: 1.2/sp2p3  */
/* func_02075e90 from children-of-mana/src/auto/func_02075e90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern u8 *func_0203d990();
extern void func_0203d974(s32, u8 *);
extern u8 *func_0203e190(s32, s32, M2C_UNK *, s32, s32);
extern void func_02043f3c(u8 *, s32);
extern void func_02045454(u8 *, u8 *, s32);
extern void func_020453c0(u8 *, s32, s32);
extern s32 func_0203d9b8(s32, void *, s32, s32);
extern s32 func_0203dcbc();
extern M2C_UNK func_0203e590;
extern M2C_UNK data_020e39b4;
u8 *func_0203e6cc(s32 arg0, s32 arg1, s32 arg2) {
    u8 *var_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 var_r3;
    s32 rd;
    u8 *temp_r0;
    var_r6 = func_0203d990();
    if (var_r6 == ((void *) 0)) {
        if (func_0203d9b8(arg0, &data_020e39b4, 0x3C, 0) != 0x3C) {
            return ((void *) 0);
        }
        temp_r4 = (*(s32 *) ((s8 *) (&data_020e39b4) + (0x38))) * 4;
        temp_r5 = (temp_r4 * 2) + 0x3C;
        if (arg1 == 0) {
            return ((void *) 0);
        }
        if (arg2 == 0) {
            var_r3 = 0;
        } else {
            var_r3 = func_0203dcbc();
        }
        var_r6 = func_0203e190(arg1, temp_r5 + 0x20, &func_0203e590, var_r3, arg0);
        if (var_r6 == ((void *) 0)) {
            return ((void *) 0);
        }
        rd = func_0203d9b8(arg0, var_r6, temp_r4 + 0x3C, 0);
        if (rd != temp_r4 + 0x3C) {
            return ((void *) 0);
        }
        temp_r0 = var_r6 + 0x3C;
        func_02045454(temp_r0, temp_r0 + ((*(s32 *) ((s8 *) (var_r6) + (0x38))) * 4), temp_r4);
        func_020453c0(var_r6 + 0x3C, 0, temp_r4);
        func_02043f3c(var_r6, temp_r5);
        if (arg2 != 0) {
            func_0203d974(arg0, var_r6);
        }
    }
    return var_r6;
}
