#include "m2c.h"

typedef struct {
    s32 v[4];
} Vec4_020242d8;

typedef struct {
    s16 a, b, c, d;
} E_020242d8;

void func_0213d53c(Vec4_020242d8 *out, s32 a, s32 b);

void func_020242d8(E_020242d8 *e) {
    Vec4_020242d8 v0;
    Vec4_020242d8 v1;
    func_0213d53c(&v0, 0x1000, 0x1000);
    func_0213d53c(&v1, 0x119A, 0x119A);
    e[0].d = v0.v[0] >> 4;
    e[1].d = v0.v[1] >> 4;
    e[2].d = v0.v[2] >> 4;
    e[3].d = v0.v[3] >> 4;
    e[4].d = v1.v[0] >> 4;
    e[5].d = v1.v[1] >> 4;
    e[6].d = v1.v[2] >> 4;
    e[7].d = v1.v[3] >> 4;
}
