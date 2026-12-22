#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    u8 *data;
    s32 pos;
} R;
s32 func_02133f40(void *);
s32 func_02133f5c(R *self) {
    s32 c = func_02133f40(self);
    s32 v = self->data[(u32) (self->pos + 1)] | (self->data[(u32) (self->pos + 2)] << 8) |
            (self->data[(u32) (self->pos + 3)] << 16) | (self->data[(u32) (self->pos + 4)] << 24);
    if (c != 0) {
        v += *(s32 *) ((u8 *) self + 0x350);
    }
    return v;
}
