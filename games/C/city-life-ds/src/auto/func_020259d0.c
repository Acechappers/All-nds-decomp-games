#include "m2c.h"

s32 func_02088e30(M2C_UNK *);                       /* extern */
M2C_UNK func_02089118(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_021cf1cc;

void func_020259d0(void) {
    if (func_02088e30(&data_021cf1cc) == 0) {
        return;
    }
    do {
        func_02089118(&data_021cf1cc, 0);
    } while (func_02088e30(&data_021cf1cc) != 0);
}
