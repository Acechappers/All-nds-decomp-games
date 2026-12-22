#include "m2c.h"
typedef struct CB {
    void (*fn)(struct CB *);
} CB;
typedef struct St {
    s32 *unk_0;
    u8 unk_4[0x34];
    void (*cb)(s32);
    s32 cbarg;
    u8 unk_40[4];
    u8 unk_44[0xC8];
    u8 unk_10C[8];
    u32 flags;
} St;
extern CB data_022c9540;
extern St data_022c8f00;
s32 func_02146f84(CB *);
void func_021473d0(void);
void func_021478d8(void);
s32 func_02141124(void);
void func_02141138(s32);
void func_0214015c(void *);
void func_021401c4(void *);
void func_02147428(void) {
    s32 st;
    s32 arg;
    void (*cb)(s32);
    void *p;
    p = &data_022c9540;
    if (func_02146f84((CB *) p) != 0) {
        ((CB *) p)->fn((CB *) p);
    }
    p = &data_022c8f00;
    func_021473d0();
    func_021478d8();
    *((St *) p)->unk_0 = 0;
    cb                 = ((St *) p)->cb;
    arg                = ((St *) p)->cbarg;
    st                 = func_02141124();
    ((St *) p)->flags &= ~0x4C;
    func_0214015c(((St *) p)->unk_10C);
    if (((St *) p)->flags & 0x10) {
        func_021401c4(((St *) p)->unk_44);
    }
    func_02141138(st);
    if (cb != NULL) {
        cb(arg);
    }
}
