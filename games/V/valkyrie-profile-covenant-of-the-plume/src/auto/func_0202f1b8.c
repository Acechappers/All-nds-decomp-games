#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_0202f1a0();                         /* extern */
extern M2C_UNK data_020975a8;
extern M2C_UNK data_020b36d4;

void func_0202f1b8(void) {
    s32 sp0;

    M2C_FIELD(*M2C_FIELD(&data_020b36d4, void ***, 4), M2C_UNK(**)(void **, s32 *), 4)(M2C_FIELD(&data_020b36d4, void ***, 4),
                                                                                       &sp0);
    if (sp0 == 0) {
        return;
    }
    func_0202ce80(0, &data_020975a8);
    func_0202f1a0(sp0);
}
