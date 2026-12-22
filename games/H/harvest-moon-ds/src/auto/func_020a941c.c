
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
extern s32 data_021c8c5c;
void func_020a941c(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    s32 temp_r0;
    temp_r0                              = *((s32 *) (((s8 *) arg0) + 4));
    temp_r0                              = ((temp_r0 - 0x37) * 0x18) + (data_021c8c5c + 0x5EAC);
    *((s16 *) (((s8 *) temp_r0) + 0x12)) = arg1;
    *((s16 *) (((s8 *) temp_r0) + 0x14)) = arg2;
    *((s16 *) (((s8 *) temp_r0) + 0x16)) = arg3;
}
