#include "m2c.h"

M2C_UNK **func_020155fc(M2C_UNK);                   /* extern */
extern M2C_UNK data_020dbcf0;
extern M2C_UNK **data_020edec0;

M2C_UNK **func_020572cc(void) {
    M2C_UNK **temp_r0;

    if (data_020edec0 == NULL) {
        temp_r0 = func_020155fc(0xC);
        if (temp_r0 != NULL) {
            *temp_r0 = &data_020dbcf0;
        }
        data_020edec0 = temp_r0;
    }
    return data_020edec0;
}
