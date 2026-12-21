#include "m2c.h"

M2C_UNK func_0202bbc8(void *);                      /* extern */

void func_0202bc80(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        return;
    }
    do {
        func_0202bbc8(arg0);
    } while (M2C_FIELD(arg0, u16 *, 4) != 0);
}
