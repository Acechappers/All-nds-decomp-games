#include "m2c.h"

M2C_UNK func_0202bfbc(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02183914;
extern M2C_UNK data_02183920;
extern M2C_UNK data_02183928;
extern M2C_UNK data_02183934;
extern void *data_021c8c5c;

void func_02030edc(s32 arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r1 == 2) {
        func_0202bfbc(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_02183914);
    } else if (temp_r1 == 3) {
        func_0202bfbc(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_02183920);
    } else if (temp_r1 == 4) {
        func_0202bfbc(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_02183928);
    } else if (temp_r1 == 5) {
        func_0202bfbc(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_02183928);
    } else if (temp_r1 == 1) {
        func_0202bfbc(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_02183934);
    }
}
