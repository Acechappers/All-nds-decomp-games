/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

extern void **data_020c3adc;

void func_020325a0(void) {
    if (data_020c3adc == NULL) {
        return;
    }
    do {
        if (data_020c3adc != NULL) {
            M2C_FIELD(*data_020c3adc, M2C_UNK(**)(), 0xC)(data_020c3adc);
        }
    } while (data_020c3adc != NULL);
}
