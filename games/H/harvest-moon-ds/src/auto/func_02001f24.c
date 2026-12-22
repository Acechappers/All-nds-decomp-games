#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_02001f24;

typedef struct {
    void *vt;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    u8 padD[3];
    s32 unk10;
    u8 pad14[0x10];
    s32 unk24;
    u8 unk28;
    u8 pad29[3];
    void *vt2C;
    s32 unk30;
    s32 unk34;
} Obj_02001f24;

void func_02002340(Obj_02001f24 *o, s32 a1, Q_02001f24 *q, s32 a3);
s32 func_020c8b28(void);
extern s32 data_0217c4f4;
extern s32 data_0217c538;

Obj_02001f24 *func_02001f24(Obj_02001f24 *o, s32 a1) {
    Q_02001f24 q;
    o->vt    = &data_0217c4f4;
    o->unk4  = 0;
    o->unk8  = 0;
    o->unk10 = 0;
    o->unk24 = a1;
    o->vt2C  = &data_0217c538;
    o->unk30 = 0xD544;
    o->unk34 = 0;
    o->unk34 = func_020c8b28();
    q.a      = 0;
    func_02002340(o, 0, &q, a1);
    o->unk28 = 0;
    o->unkC  = 0;
    return o;
}
