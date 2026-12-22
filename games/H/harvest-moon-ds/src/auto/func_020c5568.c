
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
s32 func_020b00f0(M2C_UNK);
s32 func_020b01d0();
s32 func_020c5794(s32);
s32 func_020c57c4(s32);
extern void *data_021c8c5c;
s32 func_020c5568(void) {
    s32 var_r0;
    s32 new_var[2];
    u32 var_r5;
    void *temp_r1;
    var_r5 = 0;
    do {
        var_r0 = func_020c5794(var_r5 + 0x33B);
        if (var_r0 == 0) {
            new_var[1] = 0;
            switch (var_r5) {
                default:
                    break;

                case 2:
                    var_r0     = func_020b00f0(0);
                    new_var[1] = var_r0;
                    break;

                case 3:
                    var_r0     = func_020b00f0(1);
                    new_var[1] = var_r0;
                    break;

                case 4:
                    func_020b00f0(8);

                case 5:
                    var_r0     = func_020b00f0(7);
                    new_var[1] = var_r0;
                    break;

                case 6:
                    var_r0     = func_020b00f0(3);
                    new_var[1] = var_r0;
                    break;

                case 7:
                    var_r0     = func_020b00f0(9);
                    new_var[1] = var_r0;
                    break;

                case 8:
                    new_var[0] = 0;
                loop_30:
                    var_r0 = func_020c5794(new_var[0] + 0x2E);

                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    } else {
                        new_var[0] += 1;
                        if (new_var[0] >= 0x19) {
                        } else {
                            goto loop_30;
                        }
                    }
                    break;

                case 9:
                    var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) data_021c8c5c) + 0x6208))) << 0x1F)) >> 0x1F);
                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    }
                    break;

                case 10:
                    var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) data_021c8c5c) + 0x620C))) << 0x1F)) >> 0x1F);
                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    }
                    break;

                case 11:
                    var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) data_021c8c5c) + 0x621C))) << 0x1F)) >> 0x1F);
                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    }
                    break;

                case 12:

                case 13:
                    var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) data_021c8c5c) + 0x6200))) << 0x1F)) >> 0x1F);
                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    }
                    break;

                case 14:
                    temp_r1 = data_021c8c5c + 0x61EC;
                    var_r0  = (s32) (((u32) ((*((u16 *) (((s8 *) temp_r1) + 4))) << 0x1F)) >> 0x1F);
                    if (((var_r0 != 0) ||
                         ((var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) temp_r1) + 8))) << 0x1F)) >> 0x1F), var_r0 != 0))) ||
                        ((var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) temp_r1) + 0xC))) << 0x1F)) >> 0x1F), var_r0 != 0))) {
                        new_var[1] = 1;
                    }
                    break;

                case 15:
                    var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) data_021c8c5c) + 0x61FC))) << 0x1F)) >> 0x1F);
                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    }
                    break;

                case 16:
                    var_r0 = (s32) (((u32) ((*((u16 *) (((s8 *) data_021c8c5c) + 0x61EC))) << 0x1F)) >> 0x1F);
                    if (var_r0 != 0) {
                        new_var[1] = 1;
                    }
                    break;

                case 17:
                    var_r0 = func_020b01d0();
                    if (var_r0 > 0) {
                        new_var[1] = 1;
                    }
                    break;
            }

            if (new_var[1] != 0) {
                var_r0 = func_020c57c4(var_r5 + 0x33B);
            }
        }
        var_r5 += 1;
    } while (((s32) var_r5) < 0x29);
    return var_r0;
}
