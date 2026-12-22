#include "m2c.h"

typedef struct {
    s16 id;
    s8 a;
    s8 b;
} It;
typedef struct {
    It it[8];
} Row;
typedef struct {
    u8 p0[0x18];
    Row row[1];
} T;
typedef struct {
    u8 p[0x7844];
    T t;
} G;
extern G *data_021c8c5c;

static inline T *tbl(void) {
    return &data_021c8c5c->t;
}

s32 func_020a855c(It *out, s32 idx) {
    T *t = tbl();
    s32 i;
    i = 0;
    do {
        if (t->row[idx].it[i].id == -1) {
            break;
        }
        out[i].id = t->row[idx].it[i].id;
        out[i].a  = t->row[idx].it[i].a;
        out[i].b  = t->row[idx].it[i].b;
        i++;
    } while (i < 8);
    return i;
}
