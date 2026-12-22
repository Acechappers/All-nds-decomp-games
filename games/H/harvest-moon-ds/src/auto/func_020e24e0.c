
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
inline s32 inline_fn(s32 arg0) {
    return arg0;
}

s8 func_020e24e0(void *arg0) {
    int new_var3[2];
    s8 var_ip;
    u8 temp_r1;
    s8 *new_var;
    var_ip = 0;
    if (new_var3[1]) {
    }
    new_var3[1] = 0x53;
    do {
        temp_r1 = *((s8 *) ((data_021c8c5c + 0x5A54) + ((inline_fn(new_var3[1]) - 0x53) * 0xC)));
        new_var3[1] += 1;
        new_var3[0] = (((u32) (temp_r1 << 0x1F)) >> 0x1F) == 1;
        if (new_var3[0]) {
            var_ip += 1;
        }
    } while (new_var3[1] < 0xA7);
    *((s8 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x150)))) + 0x15)) = var_ip;
    new_var                                                            = ((s8 *) arg0) + 0x150;
    return *((s8 *) (((s8 *) (*((void **) new_var))) + 0x15));
    if (!arg0) {
    }
}
