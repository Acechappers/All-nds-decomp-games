#include "m2c.h"
typedef struct Buf {
    u8 b[0x1C];
} Buf;
typedef struct Ctx {
    u8 b[0x1C];
} Ctx;
typedef struct E {
    u8 valid;
    u8 pad[3];
    s32 off;
    s32 arg;
    u8 unk_C[0x20];
} E;
typedef struct S {
    u8 unk_0[0x3870];
    E entries[606];
    u8 unk_A098[0x58];
    s32 count;
} S;
extern Buf data_021524d0;
void func_0214a914(Ctx *, const char *, void *);
s32 func_0214aa88(Ctx *);
void func_0214ab6c(u8 *, Ctx *, s32);
s32 func_0214abbc(void *, Buf *);
void func_0214aaa4(void *, Buf *);
void func_02030780(S *arg0, s32 off, s32 arg, const char *fmt, ...) {
    Ctx ctx;
    Buf buf;
    E *e;
    func_0214a914(&ctx, fmt, (void *) (((u32) &fmt & ~3) + 4));
    buf = data_021524d0;
    func_0214ab6c(buf.b + off, &ctx, func_0214aa88(&ctx));
    e      = &arg0->entries[arg0->count];
    e->off = off;
    e->arg = arg;
    if (func_0214abbc(e->unk_C, &buf) == 0) {
        e->valid = 0;
    } else {
        e->valid = 1;
        func_0214aaa4(e->unk_C, &buf);
    }
    arg0->count++;
}
