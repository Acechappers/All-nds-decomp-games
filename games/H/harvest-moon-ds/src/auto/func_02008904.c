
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
M2C_UNK func_02008890(void *, s32);
M2C_UNK func_0202507c(s32, M2C_UNK, M2C_UNK);
s32 func_020c5794(s32);
M2C_UNK func_020c57f4(s32);
s32 func_0211f6a4(s32);
void func_02008904(void *arg0) {
    s32 temp_r8;
    s32 var_r4;
    s32 var_r6;
    s8 *new_var2;
    s8 *new_var;
    func_0202507c(arg0 + 0x3078, 0, 1);
    if ((*((s32 *) (((s8 *) arg0) + 4))) == 0x6F) {
        var_r6 = 0;
        do {
            if (func_020c5794(var_r6 + 0x4DB) != 0) {
                func_02008890(arg0, var_r6);
            }
            var_r6 += 1;
        } while (var_r6 < 0x177);
        return;
    }
    new_var                       = (s8 *) arg0;
    var_r4                        = 0;
    *((u16 *) (new_var + 0x656E)) = 0U;
    do {
        if (func_020c5794(var_r4 + 0x364) != 0) {
            func_02008890(arg0, var_r4);
            temp_r8 = func_0211f6a4(var_r4);
            func_020c57f4(var_r4 + 0x364);
            if (temp_r8 & 1) {
                new_var2            = new_var + 0x656E;
                *((u16 *) new_var2) = (u16) ((*((u16 *) new_var2)) + 1);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x177);
}
