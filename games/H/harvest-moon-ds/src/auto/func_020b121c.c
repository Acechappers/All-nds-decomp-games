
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
s8 func_020b121c(s32 arg0) {
    s8 var_r1;
    s32 var_r2;
    void *temp_lr;
    var_r1 = 0;
    var_r2 = 0x41;
    do {
        temp_lr = (data_021c8c5c + 0x6170) + ((var_r2 - 0x41) * 8);
        switch (arg0) {
            case 0:
                if (((*((u8 *) (((s8 *) ((data_021c8c5c + 0x6170) + ((var_r2 - 0x41) * 8))) + 1))) != 0xFF) &&
                    ((((u32) ((*((u8 *) (((s8 *) temp_lr) + 0))) << 0x1F)) >> 0x1F) == 1)) {
                    var_r1 += 1;
                }
                break;

            case 1:
                if (((*((u8 *) (((s8 *) temp_lr) + 1))) == 1) &&
                    ((((u32) ((*((u8 *) (((s8 *) temp_lr) + 0))) << 0x1F)) >> 0x1F) == 1)) {
                    var_r1 += 1;
                }
                break;

            case 2:
                if (((*((u8 *) (((s8 *) temp_lr) + 1))) == 2) &&
                    ((((u32) ((*((u8 *) (((s8 *) temp_lr) + 0))) << 0x1F)) >> 0x1F) == 1)) {
                    var_r1 += 1;
                }
                break;
        }

        var_r2 += 1;
    } while (var_r2 < 0x48);
    return var_r1;
}
