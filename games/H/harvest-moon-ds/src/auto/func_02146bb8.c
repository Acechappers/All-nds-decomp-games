#include "m2c.h"
typedef struct {
    s32 result;
    u32 a, b;
    u32 src;
    u32 dst;
    u32 len;
} Cmd;
typedef struct {
    Cmd *cmd;
    u8 pad4[0x18];
    u32 src;
    u32 dst;
    u32 len;
    u32 r28;
    u32 a2c;
    u32 a30;
    u32 mode;
    void (*cb)(void *);
    void *arg;
    u8 pad40[4];
    u8 q44[0xC8];
    u8 q10c[8];
    volatile u32 flags;
    u8 pad118[8];
    u8 buf[0x100];
} C;
extern u8 _SDK_NintendoBackup[];
extern void func_02000b74(void *);
extern void func_02140948(void *, u32);
extern void func_02140988(void *, u32);
extern void func_021409b0(void);
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern void func_02141868(u32, u32, u32);
extern s32 func_021476c4(C *, u32, u32);
extern void func_0214015c(void *);
extern void func_021401c4(void *);
static inline void finish(C *s) {
    {
        void (*cb)(void *) = s->cb;
        void *arg          = s->arg;
        s32 e              = func_02141124();
        s->flags &= ~0x4C;
        func_0214015c(s->q10c);
        if (s->flags & 0x10) {
            func_021401c4(s->q44);
        }
        func_02141138(e);
        if (cb != NULL) {
            cb(arg);
        }
    }
}
void func_02146bb8(C *s) {
    u32 mode;
    u8 *buf;
    s32 n;
    s32 a;
    s32 b;
    a    = s->a2c;
    mode = s->mode;
    b    = s->a30;
    func_02000b74(_SDK_NintendoBackup);
    buf = s->buf;
    do {
        n = s->len;
        if ((u32) n > 0x100) {
            n = 0x100;
        }
        s->cmd->len = n;
        if (s->flags & 0x40) {
            s->flags &= ~0x40;
            s->cmd->result = 7;
            break;
        }
        if (mode == 0) {
            func_02140948(buf, n);
            s->cmd->src = s->src;
            s->cmd->dst = (u32) buf;
        } else {
            func_02141868(s->src, (u32) buf, n);
            func_02140988(buf, n);
            func_021409b0();
            s->cmd->src = (u32) buf;
            s->cmd->dst = s->dst;
        }
        if (!func_021476c4(s, a, b)) {
            break;
        }
        if (mode == 2) {
            if (!func_021476c4(s, 9, 1)) {
                break;
            }
        } else if (mode == 0) {
            func_02141868((u32) buf, s->dst, n);
        }
        s->src += n;
        s->dst += n;
    } while ((s->len -= n) != 0);
    finish(s);
}
