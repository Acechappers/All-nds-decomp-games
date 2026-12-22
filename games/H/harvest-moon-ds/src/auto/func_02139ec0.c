/* compiler: 1.2/base -proc arm946e -interworking */
#include "m2c.h"
typedef struct {
    s32 init;
    s32 pad[2];
    void *a;
    void *b;
    s32 size;
    s32 pad2;
    s32 pos;
    s32 pad3;
    s32 ch1;
    s32 ch2;
    s32 alarm;
} G;
extern G data_022c5e90;
void func_02141708(u32, void *, s32);
void func_02140988(void *, s32);
void func_02141c98(s32, s32, s32, s32);
static inline void clear32(void *d, s32 n) {
    volatile u32 v = 0;
    func_02141708(v, d, n);
}
void func_02139ec0(void) {
    G *g = &data_022c5e90;
    if (g->init == 0) {
        return;
    }
    g->pos = 0;
    clear32(g->a, g->size);
    clear32(g->b, g->size);
    func_02140988(g->a, g->size);
    func_02140988(g->b, g->size);
    func_02141c98(g->ch1, g->ch2, g->alarm >= 0 ? 1 << g->alarm : 0, 0);
}
