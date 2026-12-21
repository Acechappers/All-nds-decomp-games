#include "m2c.h"

M2C_UNK func_0200ee30(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0200ef54(M2C_UNK, s8 *);               /* extern */
extern M2C_UNK data_020afe5c;
extern M2C_UNK data_020afe68;
extern M2C_UNK data_020afe74;
extern M2C_UNK data_020afe80;
extern M2C_UNK data_020afe8c;
extern M2C_UNK data_020afe98;
extern s8 data_020afea4;

void func_02023c88(void *arg0, s8 *arg1, M2C_UNK arg2) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x68);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0200ee30(arg2, &data_020afe5c);
            break;
        case 1:
            func_0200ee30(arg2, &data_020afe68);
            break;
        case 2:
            func_0200ee30(arg2, &data_020afe74);
            break;
        case 3:
            func_0200ee30(arg2, &data_020afe80);
            break;
        case 4:
            func_0200ee30(arg2, &data_020afe8c);
            break;
        case 5:
            func_0200ee30(arg2, &data_020afe98);
            break;
    }
    if (*arg1 != 0x2E) {
        func_0200ef54(arg2, &data_020afea4);
    }
    func_0200ef54(arg2, arg1);
}
