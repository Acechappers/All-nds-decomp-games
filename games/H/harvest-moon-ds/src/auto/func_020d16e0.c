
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
void *func_020d34d8(M2C_UNK, s32);
extern s32 data_021c8c5c;
inline s32 inline_fn(M2C_UNK arg0, s32 arg1) {
    return *((s32 *) (((s8 *) func_020d34d8(arg0, arg1)) + 4));
}

s32 func_020d16e0(M2C_UNK arg0) {
    s32 temp_r2;
    s32 var_r4;
    u8 temp_r1;
    var_r4 = 0;
loop_1:
    temp_r2 = ((inline_fn(arg0, var_r4) - 0x37) * 0x18) + (data_021c8c5c + 0x5EAC);

    temp_r1 = *((u8 *) (((s8 *) temp_r2) + 0x10));
    if ((((((u32) (temp_r1 << 0x1D)) >> 0x1F) != 0) &&
         (((u32) ((((u32) ((*((s32 *) (((s8 *) temp_r2) + 0))) << 0x1D)) >> 0x1D) - 1)) <= 1U)) &&
        ((((u32) (temp_r1 << 0x18)) >> 0x1B) == 0x15)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 0x1C) {
        return 0;
    }
    goto loop_1;
}
