/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MI_CpuFill8(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK OS_WakeupThreadDirect(s32);                 /* extern */
M2C_UNK func_ov123_02073fc8();                      /* extern */
extern M2C_UNK OSi_ThreadInfo;
extern s32 data_ov123_020df1dc;
extern s32 data_ov123_020df1ec;
extern s32 data_ov123_020df1fc;
extern s32 data_ov123_020df1f0;
extern M2C_UNK (*data_ov123_020df210)(s32);
extern s32 data_ov123_020df220;
typedef struct {
    s32 a;
    s32 b;
} P2;
extern P2 data_ov123_020df238;
extern M2C_UNK data_ov123_020df294;
extern M2C_UNK data_ov123_020df83c;

void func_ov123_0207086c(s32 arg0) {
    u8 temp_r0;
    s32 var_r7;
    void *temp_r1;
    s32 var_r6;
    void *var_r5;
    u8 *var_r6_2;

    if (data_ov123_020df220 != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    data_ov123_020df1dc   = arg0;
    data_ov123_020df220   = 0;
    data_ov123_020df1ec   = 0;
    data_ov123_020df1fc   = 0;
    data_ov123_020df238.a = 0;
    data_ov123_020df238.b = 0;
    data_ov123_020df1f0   = 0;
    if (var_r6 == 0) {
        return;
    }
    MI_CpuFill8(&data_ov123_020df294, 0, 0x60);
    var_r5 = M2C_FIELD(&OSi_ThreadInfo, void **, 8);
    if (var_r5 != NULL) {
        do {
            temp_r1 = M2C_FIELD(var_r5, void **, 0xA4);
            if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, s32 *, 0) != 0)) {
                temp_r0 = M2C_FIELD(temp_r1, u8 *, 8);
                if ((temp_r0 != 0xA) && (temp_r0 != 0xB)) {
                    M2C_FIELD(temp_r1, u8 *, 8) = 0U;
                }
                if (M2C_FIELD(temp_r1, s32 *, 4) != 0) {
                    M2C_FIELD(temp_r1, s32 *, 4) = 0;
                    OS_WakeupThreadDirect(M2C_FIELD(temp_r1, s32 *, 0));
                }
            }
            var_r5 = M2C_FIELD(var_r5, void **, 0x68);
        } while (var_r5 != NULL);
    }
    var_r6_2 = (u8 *) (&data_ov123_020df83c);
    var_r7   = 0;
    do {
        if (M2C_FIELD(var_r6_2, u16 *, 4) != 0) {
            data_ov123_020df210(M2C_FIELD(var_r6_2, s32 *, 0x34));
            M2C_FIELD(var_r6_2, u16 *, 4) = 0U;
        }
        var_r7 += 1;
        var_r6_2 += 0x38;
    } while (var_r7 < 8);
    func_ov123_02073fc8();
}
