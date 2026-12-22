#include "m2c.h"
typedef struct {
    u8 state, prev, flags, t3, t4;
} G;
extern G data_022c3f80;
void func_0212a1ac(void *);
void func_0212a2d8(void);
void func_02129a3c(void);
void func_02129bf0(void);
void func_02129e94(void);
s32 func_0212ffc8(void *);
void func_0212a220(s32, s32);
void func_02129654(void);
void func_0212923c(u8 *self) {
    if (!(data_022c3f80.flags & 1)) {
        return;
    }
    if (data_022c3f80.flags & 8) {
        if (data_022c3f80.flags & 0x10) {
            if (++data_022c3f80.t4 >= 8) {
                data_022c3f80.flags &= ~8;
                *(u32 *) 0x4000000 &= ~0xE000;
            }
        } else {
            if (--data_022c3f80.t4 == 0) {
                data_022c3f80.flags &= ~0x28;
                func_0212a1ac((void *) 0x6003500);
                *(u32 *) 0x4000000 &= ~0xE000;
                data_022c3f80.state = 4;
                if (data_022c3f80.prev != 4) {
                    func_0212a2d8();
                    data_022c3f80.prev = 4;
                }
            }
        }
    }
    if (data_022c3f80.flags & 2) {
        if (data_022c3f80.flags & 4) {
            if (--data_022c3f80.t3 == 0) {
                data_022c3f80.flags &= ~2;
            }
        } else {
            if (++data_022c3f80.t3 >= 10) {
                data_022c3f80.flags &= ~3;
            }
        }
    }
    switch (data_022c3f80.state) {
        case 0:
            func_02129a3c();
            break;
        case 1:
            func_02129bf0();
            break;
        case 2:
            if (!(data_022c3f80.flags & 0xA)) {
                func_02129e94();
                if (func_0212ffc8(self + 8) == 0) {
                    func_0212a220(4, 0);
                }
            }
            break;
    }
    func_02129654();
}
