#include "m2c.h"

M2C_UNK func_02053b48(M2C_UNK *);                   /* extern */
extern u8 data_02187e24;
extern M2C_UNK data_02187edc;

void func_02053748(void) {
    if (data_02187e24 == 0) {
        return;
    }
    func_02053b48(&data_02187edc);
}
