
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
M2C_UNK func_0209ecd8(M2C_UNK, u16, u16);
void func_0209ed9c(M2C_UNK arg0, u16 arg1, u16 arg2, s32 arg3, u16 arg4) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 new_var2[2];
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r8;
    u16 new_var;
    s32 var_r9;
    u16 var_r4;
    u16 var_r5;
    var_r5      = arg1;
    new_var     = arg2;
    var_r4      = new_var;
    var_r9      = 1;
    var_r7      = arg3 - var_r5;
    new_var2[1] = 1;
    var_r8      = arg4 - var_r4;
    if (var_r7 < 0) {
        var_r7 = 0 - var_r7;
        var_r9 = -1;
    }
    if (var_r8 < 0) {
        var_r8      = 0 - var_r8;
        new_var2[1] = -1;
    }
    if (var_r7 > var_r8) {
        sp4         = 0;
        new_var2[0] = var_r7 >> 1;
        if (var_r7 <= 0) {
            return;
        }
        do {
            func_0209ecd8(arg0, var_r5, var_r4);
            var_r5 += var_r9;
            new_var2[0] -= var_r8;
            if (new_var2[0] < 0) {
                var_r4 += new_var2[1];
                new_var2[0] += var_r7;
            }
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
        } while (temp_r0 < var_r7);
        return;
    }
    sp0      = 0;
    var_r6_2 = var_r8 >> 1;
    if (var_r8 <= 0) {
        return;
    }
    do {
        func_0209ecd8(arg0, var_r5, var_r4);
        var_r4 += new_var2[1];
        var_r6_2 -= var_r7;
        if (var_r6_2 < 0) {
            var_r5 += var_r9;
            var_r6_2 += var_r8;
        }
        temp_r0_2 = sp0 + 1;
        sp0       = temp_r0_2;
    } while (temp_r0_2 < var_r8);
}
