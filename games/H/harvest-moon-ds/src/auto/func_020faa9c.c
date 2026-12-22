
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
s32 func_020faa9c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    int new_var;
    u16 temp_r4;
    temp_r4 = *((u16 *) (((s8 *) arg0) + 0x14));
    new_var = arg1 * (temp_r4 * (*((u16 *) (((s8 *) arg0) + 0x16))));
    return (((*((s32 *) (((s8 *) arg0) + 0xD4))) + (new_var * 2)) + ((temp_r4 * arg3) * 2)) + (arg2 * 2);
}
