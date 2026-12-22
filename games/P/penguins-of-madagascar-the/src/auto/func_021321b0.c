/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0212fce4();                            /* extern */
M2C_UNK func_0212fdec(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0212fe38(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_02195620;
extern M2C_UNK func_02132464;

void func_021321b0(void) {
    if (M2C_FIELD(&data_02195620, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02195620, u16 *, 0) = 1U;
    M2C_FIELD(&data_02195620, s32 *, 4) = 0;
    M2C_FIELD(&data_02195620, s32 *, 8) = 0;
    func_0212fce4();
    do {

    } while (func_0212fe38(9, 1) == 0);
    *(s32 *) 0x02FFFF90 = 0;
    func_0212fdec(9, &func_02132464);
}
