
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
s32 func_020c7880(s32, u8);
s32 func_020c7bc0(s32);
extern s32 data_021c8ccc;
s32 func_020c7c50(u8 arg0) {
    unsigned short new_var;
    new_var = arg0;
    if (func_020c7880(func_020c7bc0(data_021c8ccc), new_var) != 0) {
        return 1;
    }
    return 0;
}
