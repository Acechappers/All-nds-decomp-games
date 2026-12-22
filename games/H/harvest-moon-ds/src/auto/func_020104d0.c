#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_020104ac(s8 *self, s32 i);
s32 func_020c5794(s32);
extern Range_020104d0 data_02150290[];

void func_020104d0(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_02150290[i].hi;
        for (j = data_02150290[i].lo; j < hi; j++) {
            if (func_020c5794(j + 0x47) != 0) {
                func_020104ac(self, i);
                break;
            }
        }
    }
}
