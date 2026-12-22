/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 *cmd;
    u8 pad4[0x18];
    u32 src;
    u32 dst;
    u32 len;
    s32 dma;
    u8 pad2c[0xC];
    void (*cb)(void *);
    void *arg;
    u8 pad40[4];
    u8 q44[0xC8];
    u8 q10c[8];
    u32 flags;
} C;
extern C data_022c8f00;
void func_02141578(s32);
void func_0213f780(u32);
void func_0213f7b0(u32);
void func_021473d0(void);
void func_021478d8(void);
s32 func_02141124(void);
void func_02141138(s32);
void func_0214015c(void *);
void func_021401c4(void *);
void func_02147070(void);
void func_021470c4(void) {
    func_02141578(data_022c8f00.dma);
    {
        s32 more;
        C *s = &data_022c8f00;
        {
            s->src += 0x200;
            s->dst += 0x200;
            more = (s->len -= 0x200) != 0;
        }
        if (!more) {
            s32 e;
            void *arg;
            void (*cb)(void *);
            C *c;
            func_0213f780(0x80000);
            func_0213f7b0(0x80000);
            c = &data_022c8f00;
            func_021473d0();
            func_021478d8();
            *c->cmd = 0;
            cb      = c->cb;
            arg     = c->arg;
            e       = func_02141124();
            c->flags &= ~0x4C;
            func_0214015c(c->q10c);
            if (c->flags & 0x10) {
                func_021401c4(c->q44);
            }
            func_02141138(e);
            if (cb != NULL) {
                cb(arg);
            }
        } else {
            func_02147070();
        }
    }
}
