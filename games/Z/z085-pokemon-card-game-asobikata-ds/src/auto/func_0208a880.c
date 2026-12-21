#include "m2c.h"

M2C_UNK func_02070b30();                            /* extern */
M2C_UNK func_0207b92c();                            /* extern */
M2C_UNK func_0207b950(M2C_UNK *);                   /* extern */
M2C_UNK func_0207f690();                            /* extern */
M2C_UNK func_02080140();                            /* extern */
M2C_UNK func_02080fc4(M2C_UNK *);                   /* extern */
M2C_UNK func_02083f84(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020eed58;
extern M2C_UNK data_020eedbc;
extern M2C_UNK data_020eee30;

void func_0208a880(void) {
    func_02070b30();
    func_02080fc4(&data_020eedbc);
    func_02083f84(&data_020eee30, 0x14);
    func_02080140();
    func_0207b92c();
    func_0207b950(&data_020eed58);
    func_0207f690();
}
