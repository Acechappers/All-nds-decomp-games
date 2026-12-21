#include "m2c.h"

s32 func_020064f0(void *);
void func_020063d4(void *);
void func_02006458(void *);
void func_0200f240(s32);
void func_02015984(void);
extern u8 data_020e3c24[];
extern u8 data_020e6bd0[];
extern void (*data_020e6be0[])(void);
extern s32 data_020e6ce0;
extern s32 data_020e6d04;
extern u8 data_020e6d28[];

void func_0200efe8(void) {
    s32 t;
    if (func_020064f0(data_020e6d28) == 0) {
        data_020e6ce0 = *(s32 *) (*(u8 **) (data_020e3c24 + 4) + 0x6C);
        data_020e6d04 = 1;
    } else if (data_020e6ce0 == *(s32 *) (*(u8 **) (data_020e3c24 + 4) + 0x6C)) {
        data_020e6d04 += 1;
    } else {
        func_020063d4(data_020e6d28);
        data_020e6ce0 = *(s32 *) (*(u8 **) (data_020e3c24 + 4) + 0x6C);
        data_020e6d04 = 1;
    }
    if (*(volatile s32 *) (data_020e6bd0 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020e6bd0 + 8) - 1;
            *(volatile s32 *) (data_020e6bd0 + 8) = t;
            data_020e6be0[t]();
        } while (*(volatile s32 *) (data_020e6bd0 + 8) > 0);
    }
    t             = data_020e6d04 - 1;
    data_020e6d04 = t;
    if (t == 0) {
        func_02006458(data_020e6d28);
    }
    if (*(void (**)(void)) data_020e6bd0 != 0) {
        (*(void (**)(void)) data_020e6bd0)();
        *(void (**)(void)) data_020e6bd0 = 0;
    }
    func_0200f240(0);
    func_02015984();
}
