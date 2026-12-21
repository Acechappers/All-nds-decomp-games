/* compiler: 1.2/sp3  */
/* func_0205c9e0 from club-house-games/src/auto/func_0205c9e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern u8 *func_0208fe58();
extern void func_0208fe3c(s32, u8 *);
extern u8 *func_020905ac(s32, s32, M2C_UNK *, s32, s32);
extern void func_020061a0(u8 *, s32);
extern void func_02007bb8(u8 *, u8 *, s32);
extern void func_02007b24(u8 *, s32, s32);
extern s32 func_0208fe80(s32, void *, s32, s32);
extern s32 func_02090268();
extern M2C_UNK func_02090964;
extern M2C_UNK data_020e54b4;
u8 *func_02090a88(s32 arg0, s32 arg1, s32 arg2) {
    u8 *var_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 var_r3;
    s32 rd;
    u8 *temp_r0;
    var_r6 = func_0208fe58();
    if (var_r6 == ((void *) 0)) {
        if (func_0208fe80(arg0, &data_020e54b4, 0x3C, 0) != 0x3C) {
            return ((void *) 0);
        }
        temp_r4 = (*(s32 *) ((s8 *) (&data_020e54b4) + (0x38))) * 4;
        temp_r5 = (temp_r4 * 2) + 0x3C;
        if (arg1 == 0) {
            return ((void *) 0);
        }
        if (arg2 == 0) {
            var_r3 = 0;
        } else {
            var_r3 = func_02090268();
        }
        var_r6 = func_020905ac(arg1, temp_r5 + 0x20, &func_02090964, var_r3, arg0);
        if (var_r6 == ((void *) 0)) {
            return ((void *) 0);
        }
        rd = func_0208fe80(arg0, var_r6, temp_r4 + 0x3C, 0);
        if (rd != temp_r4 + 0x3C) {
            return ((void *) 0);
        }
        temp_r0 = var_r6 + 0x3C;
        func_02007bb8(temp_r0, temp_r0 + ((*(s32 *) ((s8 *) (var_r6) + (0x38))) * 4), temp_r4);
        func_02007b24(var_r6 + 0x3C, 0, temp_r4);
        func_020061a0(var_r6, temp_r5);
        if (arg2 != 0) {
            func_0208fe3c(arg0, var_r6);
        }
    }
    return var_r6;
}
