#include "m2c.h"
typedef struct {
    u32 pad0[7];
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    u32 pad2c[3];
    u32 callback;
    u32 callback_arg;
    u8 pad40[0xd4];
    u32 flag;
} CardCommon;
typedef struct {
    u32 pad[8];
    void *read_func;
} RomStat;
extern CardCommon data_020e5d60;
extern RomStat data_020e6380;
void func_0200ce9c(void);
void *func_0200df04(void);
void func_0200e0e8(void);
void func_0200de94(void) {
    CardCommon *const p = &data_020e5d60;
    if (!p->flag) {
        p->flag = 1;
        p->src = p->dst = p->len = 0;
        p->dma                   = (u32) ~0;
        p->callback              = 0;
        p->callback_arg          = 0;
        data_020e6380.pad[0]     = 0;
        func_0200ce9c();
        data_020e6380.read_func = func_0200df04();
        func_0200e0e8();
    }
}
