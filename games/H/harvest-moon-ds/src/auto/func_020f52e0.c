#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} Ent;
extern Ent data_02193b38[];
void func_020f52e0(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    Ent *p;
    data_02193b38[arg0].a = arg1;
    p                     = &data_02193b38[arg0];
    p->b                  = arg2;
    p->c                  = arg3;
    p->d                  = arg4;
}
