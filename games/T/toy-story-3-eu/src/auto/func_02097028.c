#include "m2c.h"

M2C_UNK func_020a083c();                            /* extern */
M2C_UNK func_0211cd10(void *, s32, u8, u8, s32, s32); /* extern */

void func_02097028(void *arg0, u32 arg1, u8 arg2) {
    void *temp_ip;
    void *temp_ip_2;
    void *temp_ip_3;
    void *temp_ip_4;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    switch (arg1) {                                 /* irregular */
        case 0x8FA16092:
            temp_r1 = M2C_FIELD(arg0, void **, 0x70);
            if (temp_r1 != NULL) {
                M2C_FIELD(temp_r1, s32 *, 0x20) = (s32) arg2;
                if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
                    temp_ip = M2C_FIELD(arg0, void **, 0x70);
                    func_0211cd10(arg0, M2C_FIELD(temp_ip, s32 *, 0x20), M2C_FIELD(temp_ip, u8 *, 0x24),
                                  M2C_FIELD(temp_ip, u8 *, 0x25), (s32) M2C_FIELD(temp_ip, u8 *, 0x26), 0x33FDE730);
                    return;
                }
            }
            return;
        case 0x76D1B16F:
            temp_r1_2 = M2C_FIELD(arg0, void **, 0x70);
            if (temp_r1_2 != NULL) {
                M2C_FIELD(temp_r1_2, u8 *, 0x24) = arg2;
                if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
                    temp_ip_2 = M2C_FIELD(arg0, void **, 0x70);
                    func_0211cd10(arg0, M2C_FIELD(temp_ip_2, s32 *, 0x20), M2C_FIELD(temp_ip_2, u8 *, 0x24),
                                  M2C_FIELD(temp_ip_2, u8 *, 0x25), (s32) M2C_FIELD(temp_ip_2, u8 *, 0x26), 0x33FDE730);
                    return;
                }
            }
            return;
        case 0x76D1B164:
            temp_r1_3 = M2C_FIELD(arg0, void **, 0x70);
            if (temp_r1_3 != NULL) {
                M2C_FIELD(temp_r1_3, u8 *, 0x25) = arg2;
                if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
                    temp_ip_3 = M2C_FIELD(arg0, void **, 0x70);
                    func_0211cd10(arg0, M2C_FIELD(temp_ip_3, s32 *, 0x20), M2C_FIELD(temp_ip_3, u8 *, 0x24),
                                  M2C_FIELD(temp_ip_3, u8 *, 0x25), (s32) M2C_FIELD(temp_ip_3, u8 *, 0x26), 0x33FDE730);
                    return;
                }
            }
            return;
        case 0x76D1B15F:
            temp_r1_4 = M2C_FIELD(arg0, void **, 0x70);
            if (temp_r1_4 != NULL) {
                M2C_FIELD(temp_r1_4, u8 *, 0x26) = arg2;
                if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
                    temp_ip_4 = M2C_FIELD(arg0, void **, 0x70);
                    func_0211cd10(arg0, M2C_FIELD(temp_ip_4, s32 *, 0x20), M2C_FIELD(temp_ip_4, u8 *, 0x24),
                                  M2C_FIELD(temp_ip_4, u8 *, 0x25), (s32) M2C_FIELD(temp_ip_4, u8 *, 0x26), 0x33FDE730);
                    return;
                }
            }
            return;
        default:
            func_020a083c();
            return;
    }
}
