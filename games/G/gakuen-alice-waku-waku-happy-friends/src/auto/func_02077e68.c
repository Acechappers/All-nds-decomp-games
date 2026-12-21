/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

void func_020788f4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02077e68(s32 arg0) {
    s32 var_r5;
    u8 temp_lr;
    u8 temp_r1;
    u8 temp_r2;
    u8 temp_r3;
    void *temp_ip;
    void *temp_r0;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4E8) > 0) {
        do {
            temp_r0 = arg0 + (var_r5 * 4);
            temp_r2 = M2C_FIELD(temp_r0, u8 *, 0x4EC);
            temp_r3 = M2C_FIELD(temp_r0, u8 *, 0x4ED);
            temp_lr = M2C_FIELD(temp_r0, u8 *, 0x4EE);
            temp_ip = arg0 + temp_r2 + (temp_r3 << 5);
            temp_r1 = M2C_FIELD(temp_ip, u8 *, 0x18);
            if (temp_r1 != 0) {
                M2C_FIELD(temp_ip, u8 *, 0x18) = (u8) (temp_r1 & ~temp_lr);
                if (temp_lr == 0x10) {
                    M2C_FIELD(temp_ip, u8 *, 0x18) = (u8) (M2C_FIELD(temp_ip, u8 *, 0x18) | 1);
                    func_020788f4(arg0, 1, (s32) temp_r2, (s32) temp_r3);
                } else if (temp_lr == 1) {
                    M2C_FIELD(temp_ip, u8 *, 0x18) = (u8) (M2C_FIELD(temp_ip, u8 *, 0x18) | 8);
                    func_020788f4(arg0, 8, (s32) temp_r2, (s32) temp_r3);
                }
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x4E8));
    }
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
}
