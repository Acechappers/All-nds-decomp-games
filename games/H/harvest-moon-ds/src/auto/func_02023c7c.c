#include "m2c.h"

typedef struct {
    s32 w[7];
} Blk_02023c7c;

typedef struct {
    void *vt;
    s32 a;
    s32 *b;
    Blk_02023c7c c;
    u8 buf[0x1680];
} Obj_02023c7c;

void func_0214173c(s32 v, void *dst, s32 size);
extern s32 data_02180c54;
extern s32 data_02180ee4;

Obj_02023c7c *func_02023c7c(Obj_02023c7c *o, s32 a, s32 *b, Blk_02023c7c *c) {
    o->vt = &data_02180c54;
    o->vt = &data_02180ee4;
    o->a  = a;
    o->b  = b;
    o->c  = *c;
    func_0214173c(0, o->buf, 0x1680);
    o->b[1] = -1;
    return o;
}
