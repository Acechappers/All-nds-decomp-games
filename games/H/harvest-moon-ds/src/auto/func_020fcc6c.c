#include "m2c.h"
typedef struct {
    u8 pad[8];
    s32 v;
    u8 pad2[0x1C];
} E;
typedef struct {
    u8 pad[0x523C];
    E e[1];
} G;
extern G *data_021c8c5c;
extern u8 data_021943c4[];
extern s32 data_02194c54[];
typedef struct {
    void *vt;
    s32 id;
    u8 pad[0x7C];
    s32 *p;
} O;
void func_020f3fe0(void *);
O *func_020fcc6c(O *arg0) {
    func_020f3fe0(arg0);
    arg0->vt = data_021943c4;
    {
        E *e    = &data_021c8c5c->e[arg0->id - 1];
        arg0->p = (s32 *) ((u8 *) e + 8);
    }
    *arg0->p = data_02194c54[arg0->id];
    return arg0;
}
