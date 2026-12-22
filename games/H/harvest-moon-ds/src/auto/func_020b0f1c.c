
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
s32 func_020b0f1c(s32 arg0, s32 arg1) {
    s32 var_lr;
    u32 temp_ip;
    u32 temp_r3;
    u8 temp_r2_2;
    void *temp_r2;
    var_lr = 0x41;
loop_1:
    temp_r2 = (data_021c8c5c + 0x6170) + ((var_lr - 0x41) * 8);

    temp_r2_2 = *((u8 *) (((s8 *) temp_r2) + 1));
    temp_ip   = arg0 - (*((u8 *) (((s8 *) temp_r2) + 2)));
    temp_r3   = arg1 - (*((u8 *) (((s8 *) temp_r2) + 3)));
    if (temp_r2_2 == 2) {
        if (((temp_ip < 5U) && (temp_r3 < 6U)) != 0) {
            return var_lr;
        }
        goto block_11;
    }
    if ((((*((u8 *) (((s8 *) temp_r2) + 1))) == 1) && (temp_ip < 6U)) && (temp_r3 < 6U)) {
        return var_lr;
    }
block_11:
    var_lr += 1;

    if (var_lr >= 0x48) {
        return -1;
    }
    goto loop_1;
}
