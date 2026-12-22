/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201cf08();                            /* extern */
M2C_UNK func_0201d010(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0201d05c(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_021ac9c0;
extern M2C_UNK func_0201f928;

void func_0201f664(void) {
    if (M2C_FIELD(&data_021ac9c0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021ac9c0, u16 *, 0) = 1U;
    M2C_FIELD(&data_021ac9c0, s32 *, 4) = 0;
    M2C_FIELD(&data_021ac9c0, s32 *, 8) = 0;
    func_0201cf08();
    do {

    } while (func_0201d05c(9, 1) == 0);
    *(s32 *) 0x02FFFF90 = 0;
    func_0201d010(9, &func_0201f928);
}
