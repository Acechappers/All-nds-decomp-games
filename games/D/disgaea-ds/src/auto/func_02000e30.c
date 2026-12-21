#include "m2c.h"

s32 func_02055ff4(void *);
void func_02055ed8(void *);
void func_02055f5c(void *);
void func_020010ac(s32);
void func_0200c3e4(void);
extern u8 data_020e805c[];
extern u8 data_020c65c0[];
extern void (*data_020c65d0[])(void);
extern s32 data_020c66d0;
extern s32 data_020c66f4;
extern u8 data_020c6718[];

void func_02000e30(void) {
    s32 t;
    if (func_02055ff4(data_020c6718) == 0) {
        data_020c66d0 = *(s32 *) (*(u8 **) (data_020e805c + 4) + 0x6C);
        data_020c66f4 = 1;
    } else if (data_020c66d0 == *(s32 *) (*(u8 **) (data_020e805c + 4) + 0x6C)) {
        data_020c66f4 += 1;
    } else {
        func_02055ed8(data_020c6718);
        data_020c66d0 = *(s32 *) (*(u8 **) (data_020e805c + 4) + 0x6C);
        data_020c66f4 = 1;
    }
    if (*(volatile s32 *) (data_020c65c0 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020c65c0 + 8) - 1;
            *(volatile s32 *) (data_020c65c0 + 8) = t;
            data_020c65d0[t]();
        } while (*(volatile s32 *) (data_020c65c0 + 8) > 0);
    }
    t             = data_020c66f4 - 1;
    data_020c66f4 = t;
    if (t == 0) {
        func_02055f5c(data_020c6718);
    }
    if (*(void (**)(void)) data_020c65c0 != 0) {
        (*(void (**)(void)) data_020c65c0)();
        *(void (**)(void)) data_020c65c0 = 0;
    }
    func_020010ac(0);
    func_0200c3e4();
}
