#include "m2c.h"

M2C_UNK func_0202d72c(void *);                      /* extern */
M2C_UNK func_0202ecfc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02030674(void *);                      /* extern */
M2C_UNK func_02030e84(void *);                      /* extern */
M2C_UNK func_020328fc(void *);                      /* extern */
extern M2C_UNK data_020b00b8;

void *func_02025adc(void *arg0) {
    func_0202ecfc(arg0, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b00b8;
    func_02030e84(arg0 + 0xC);
    func_02030674(arg0 + 0xA4);
    func_020328fc(arg0 + 0xB0);
    func_02030674(arg0 + 0xC0);
    func_02030674(arg0 + 0xCC);
    func_02030674(arg0 + 0xD8);
    func_0202d72c(arg0 + 0xE4);
    func_0202d72c(arg0 + 0xF0);
    func_0202d72c(arg0 + 0xFC);
    func_0202d72c(arg0 + 0x108);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
