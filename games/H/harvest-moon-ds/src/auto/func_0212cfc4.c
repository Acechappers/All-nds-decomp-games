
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
s32 func_020c8b40(s32);
s32 func_0212cfc4(s32 arg0, s32 arg1) {
    u8 *new_var3;
    s32 var_r0;
    s8 *new_var2;
    void *var_r6;
    s32 var_r7;
    s32 *new_var;
    s32 *new_var4;
    var_r7 = 0;
    var_r6 = arg0 + 4;
    do {
        var_r0   = *((s32 *) (((s8 *) var_r6) + 8));
        new_var3 = (u8 *) (((s8 *) var_r6) + 3);
        if (var_r0 != 0) {
            if (arg1 != 0) {
                *((u8 *) (((s8 *) var_r6) + 2)) = 0U;
            } else {
                *((u8 *) (((s8 *) var_r6) + 3)) = 0U;
            }
            var_r0 = (*((u8 *) (((s8 *) var_r6) + 2))) + (*new_var3);
            if (var_r0 == 0) {
                new_var2                         = (s8 *) var_r6;
                new_var                          = (s32 *) (new_var2 + 8);
                *((s16 *) (((s8 *) var_r6) + 0)) = 0;
                new_var4                         = (s32 *) (((s8 *) var_r6) + 8);
                var_r0                           = func_020c8b40(*new_var4);
                if (var_r6) {
                }
                *new_var = 0;
            }
        }
        var_r7 += 1;
        var_r6 += 0xC;
    } while (var_r7 < (0x40 & 0xFF));
    return var_r0;
}
