#include "m2c.h"
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern void func_0213f7b0(s32);
extern void func_0213f580(s32, void *);
extern void func_0213f750(s32);
extern u16 data_022c8ca4;
extern s32 data_022c8ca8[];
extern s8 func_02142f2c[];
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
void func_02142d28(void) {
    SH *sh = (SH *) 0x027FFC00;
    s32 r4 = func_02141124();
    if (data_022c8ca4 == 0) {
        s32 i, ip, lr, cnt;
        data_022c8ca4 = 1;
        sh->mask      = 0;
        for (i = 0; i < 0x20; i++) {
            data_022c8ca8[i] = 0;
        }
        *(volatile u16 *) 0x04000184 = 0xC408;
        func_0213f7b0(0x40000);
        func_0213f580(0x40000, func_02142f2c);
        func_0213f750(0x40000);
        cnt = 0;
        for (;;) {
            lr                           = *(volatile u16 *) 0x04000180 & 0xF;
            *(volatile u16 *) 0x04000180 = lr << 8;
            if (lr == 0 && cnt > 4) {
                break;
            }
            ip = 1000;
            if ((*(volatile u16 *) 0x04000180 & 0xF) == lr) {
                for (;;) {
                    if (ip <= 0) {
                        cnt = 0;
                        break;
                    }
                    ip--;
                    if ((*(volatile u16 *) 0x04000180 & 0xF) != lr) {
                        break;
                    }
                }
            }
            cnt++;
        }
    }
    func_02141138(r4);
}
