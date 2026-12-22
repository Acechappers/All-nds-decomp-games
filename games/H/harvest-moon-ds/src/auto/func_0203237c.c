#include "m2c.h"
struct P {
    s32 a;
    s32 b;
};
struct T {
    struct P p[5];
};
extern const struct T data_02152820;
void func_0203237c(s32 i, s32 *a, s32 *b) {
    struct T t = data_02152820;
    *a         = t.p[i].a;
    *b         = t.p[i].b;
}
