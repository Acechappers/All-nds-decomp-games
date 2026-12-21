#include "m2c.h"

M2C_UNK func_02071acc();                            /* extern */
M2C_UNK func_0207bd80(M2C_UNK *);                   /* extern */
M2C_UNK func_0207f6ac();                            /* extern */
M2C_UNK func_020801a0();                            /* extern */
M2C_UNK func_02080fc8(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020eed58;
extern M2C_UNK data_020eedbc;

void func_0208aa5c(void) {
    func_020801a0();
    func_0207bd80(&data_020eed58);
    func_02080fc8(&data_020eedbc);
    func_0207f6ac();
    func_02071acc();
}
