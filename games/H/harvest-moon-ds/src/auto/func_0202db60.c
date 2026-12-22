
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
void func_0202db60(void *arg0) {
    u8 temp_r2;
    void *var_lr;
    s32 var_r4;
    var_r4 = 0;
    var_lr = arg0 + 0xB8;
    if (((s32) (*((u16 *) (((s8 *) arg0) + 0x5B8)))) <= 0) {
        return;
    }
    do {
        temp_r2 = *((u8 *) (((s8 *) var_lr) + 4));
        if ((temp_r2 != 0) && (temp_r2 != 1)) {
        } else {
            *((s32 *) (((s8 *) (*((void **) (((s8 *) var_lr) + 0)))) + 8)) =
                (s32) (((*((s16 *) (((s8 *) var_lr) + 6))) - (*((u16 *) (((s8 *) arg0) + 0x1C)))) << 8);
        }
        var_r4 += 1;
        var_lr += 8;
    } while (var_r4 < ((s32) (*((u16 *) (((s8 *) arg0) + 0x5B8)))));
}
