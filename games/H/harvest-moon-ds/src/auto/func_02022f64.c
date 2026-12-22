#include "m2c.h"

typedef struct {
    void *vt;
    u8 pad[0x14];
    s32 owner;
} Obj_02022f64;

void func_02006a98(Obj_02022f64 *o);
void func_02006ac4(Obj_02022f64 *o, s32 a);
void func_02006aec(Obj_02022f64 *o, s32 a);
extern s32 data_0217c8f4;

void func_02022f64(s32 a0, s32 a1, s32 a2) {
    Obj_02022f64 o;
    func_02006ac4(&o, a2);
    o.vt    = &data_0217c8f4;
    o.owner = a0;
    func_02006aec(&o, a1);
    func_02006a98(&o);
}
