#include "m2c.h"

M2C_UNK *func_02024054();                           /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
M2C_UNK func_02051f00(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_020d4b1c;
extern M2C_UNK data_020d4b48;
extern M2C_UNK data_020d4b66;

void func_020246cc(void) {
    func_02024238(7);
    func_02051f00(&data_020d4b48, func_02024054());
    func_02051f00(&data_020d4b66, &data_020d4b1c);
}
