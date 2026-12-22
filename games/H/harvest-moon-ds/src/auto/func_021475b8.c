#include "m2c.h"
typedef struct {
    s32 pad0[7];
    s32 x1c, x20, x24, x28;
    s32 pad2c[3];
    s32 x38, x3c;
    s32 pad40[53];
    s32 x114;
} G;
extern G data_022c8f00;
extern s32 data_022c9520;
extern s32 data_022c9540;
extern void func_02146800(void);
extern s32 func_0214762c(void);
extern void func_02147818(void);
void func_021475b8(void) {
    G *g = &data_022c8f00;
    if (g->x114 != 0) {
        return;
    }
    g->x114       = 1;
    g->x24        = 0;
    g->x20        = 0;
    g->x1c        = 0;
    g->x28        = -1;
    g->x38        = 0;
    g->x3c        = 0;
    data_022c9520 = 0;
    func_02146800();
    data_022c9540 = func_0214762c();
    func_02147818();
}
