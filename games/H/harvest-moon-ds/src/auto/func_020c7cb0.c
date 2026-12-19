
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
s32 func_020c78fc(s32, u8);
s32 func_020c7bc0(s32);
s32 func_020c7bd8(s32, s32);
M2C_UNK func_020c7d08(M2C_UNK, s32, M2C_UNK);
extern s32 data_021c8ccc;
s32 func_020c7cb0(M2C_UNK arg0, u8 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;
    temp_r4 = data_021c8ccc;
    temp_r0 = func_020c7bd8(temp_r4, func_020c78fc(func_020c7bc0(temp_r4), arg1 & 0xFF));
    if (temp_r0 == 0) {
        return 0;
    }
    func_020c7d08(arg0, temp_r0, arg2);
    return 1;
}
