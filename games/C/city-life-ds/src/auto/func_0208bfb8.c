/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02007cb4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02007efc(s32, u16 *, M2C_UNK);         /* extern */
M2C_UNK func_020977c4(M2C_UNK *, s32, u8, s8);      /* extern */
extern M2C_UNK data_020a11f0;
extern M2C_UNK data_021c3680;
extern M2C_UNK data_021c3684;

s32 func_0208bfb8(s32 arg0, s32 arg1) {
    u16 sp0;
    s32 var_r7;
    u16 temp_r8;
    u32 temp_r0;

    func_02007cb4(0, &data_021c3684, 0x24);
    temp_r8 = M2C_FIELD(&data_020a11f0, u16 *, 0x5C);
    var_r7  = 0;
    do {
        func_02007efc(arg1 + (var_r7 * 2), &sp0, 2);
        temp_r0 = (u32) (sp0 << 0x19) >> 0x19;
        if (temp_r0 != 0) {
            func_020977c4(&data_021c3680, temp_r0 * temp_r8, (u8) ((u32) (sp0 << 0x17) >> 0x1E),
                          (s8) ((u32) (sp0 << 0x10) >> 0x19));
        }
        var_r7 += 1;
    } while (var_r7 < 3);
    return 1;
}
