#include "m2c.h"

M2C_UNK func_02048410(s32);                         /* extern */
M2C_UNK func_0204a760();                            /* extern */
M2C_UNK func_0208d6b4(s32);                         /* extern */
M2C_UNK func_020c5594(void *);                      /* extern */
extern s32 data_02159224;

void func_0208d66c(void *arg0) {
    func_0208d6b4(M2C_FIELD(arg0, s32 *, 0x28));
    func_020c5594(arg0);
    func_02048410(data_02159224);
    if (M2C_FIELD(arg0, s32 *, 0x1AC) == 0) {
        return;
    }
    func_0204a760();
}
