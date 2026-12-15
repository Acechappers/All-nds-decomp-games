#include "m2c.h"
#include "ov111.h"

void func_ov111_020e9c50(s32 route, f64 a, f64 b, f64 c, s32 idx) {
    data_ov111_020ed298[route].axis[0].v[idx] = a;
    data_ov111_020ed298[route].axis[1].v[idx] = b;
    data_ov111_020ed298[route].axis[2].v[idx] = c;
}
