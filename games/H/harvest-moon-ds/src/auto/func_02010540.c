#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_02010540;

void func_020104ac(s8 *self, s32 i);
s32 func_020c5794(s32);
extern u16 data_0215026c[];
extern Range_02010540 data_02150290[];

void func_02010540(s8 *self) {
    s32 i;
    s32 lo;
    s32 n;
    *(u16 *) (self + 0x2C10) = data_0215026c[*(s32 *) (self + 0x1DF4)];
    i                        = 0;
    *(s16 *) (self + 0x1FE0) = 0;
    lo                       = data_02150290[*(s32 *) (self + 0x1DF4)].lo;
    n                        = data_02150290[*(s32 *) (self + 0x1DF4)].hi - lo;
    for (; i < n; i++) {
        if (func_020c5794(lo + i + 0x47) != 0) {
            func_020104ac(self, i);
        }
    }
}
