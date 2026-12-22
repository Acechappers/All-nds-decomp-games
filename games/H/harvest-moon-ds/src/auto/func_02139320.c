/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    s8 pad[0x1C];
    s32 x;
} T;
typedef struct {
    s32 a;
    T *t;
    s8 pad[0x24];
    u8 c2c, c2d, c2e, c2f;
    s32 x30;
    s8 pad2[8];
    u8 id;
} O;
void func_02139218(O *);
void func_02141bdc(u8);
void func_02141c70(u8, s32, s32);
s32 func_021424cc(void);
void func_02139320(O *o) {
    T *t = o->t;
    func_02141bdc(o->id);
    if (t->x) {
        func_02141c70(o->id, 0xFFFF, t->x);
    }
    func_02139218(o);
    o->x30 = func_021424cc();
    o->c2f = 1;
    o->c2c = 1;
}
