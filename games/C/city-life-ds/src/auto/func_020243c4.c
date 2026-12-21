#include "m2c.h"

M2C_UNK func_0202c424();                            /* extern */
M2C_UNK func_0202c7cc();                            /* extern */
M2C_UNK func_0202e884(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202e94c();                            /* extern */
void **func_0202e9cc();                             /* extern */
M2C_UNK func_0202eb78();                            /* extern */
M2C_UNK func_0203ce84();                            /* extern */
extern s32 data_021a58b0;

void func_020243c4(s32 arg0, M2C_UNK arg1) {
    void **temp_r0;

    func_0203ce84();
    func_0202c424();
    func_0202c7cc();
    func_0202e884(data_021a58b0, 1);
    func_0202e94c();
    func_0202eb78();
    func_0202e94c();
    temp_r0 = func_0202e9cc();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 8)(temp_r0, arg1);
}
