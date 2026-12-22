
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
M2C_UNK func_0212d7e8(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32);
extern M2C_UNK data_022c4ccc;
void func_021217b0(s32 arg0) {
    s32 var_r7;
    s32 temp_r8;
    s32 new_var;
    var_r7  = arg0 + 0x3800;
    temp_r8 = var_r7 + 0xF0;
    if (var_r7 == temp_r8) {
        return;
    }
    new_var = temp_r8;
    do {
        func_0212d7e8(&data_022c4ccc, 0, 0, var_r7, 1);
        var_r7 += 0x18;
    } while (var_r7 != new_var);
}
