#include "m2c.h"
void func_02030780(void *, s32, s32, void *, ...);
void func_0203086c(void *);
void func_020309c4(void *);
void func_02030bf0(void *, s32, s32, s32, s32, s32, s32);
void func_02030c3c(void *);
s32 func_020400b8(s32);
s32 func_020a391c(s32);
s32 func_020b28d8(u16 *);
extern u8 data_0218715c[];
extern u8 data_0218716c[];
extern u8 data_0218717c[];
extern u8 data_02187188[];
extern u8 data_02187198[];
extern u8 data_021871a8[];
extern u8 data_021871ac[];
extern u8 *data_021c8c5c;
void func_0203fee8(u8 *self) {
    s32 line;
    s32 i;
    s32 y;
    u16 id;
    line = 0;
    func_020309c4(self);
    *(s32 *) (self + 0xA0F0) = 0;
    for (i = 0, y = 8; i < 0x112; i++, y += 0x10, line += 2) {
        s32 item = func_020a391c(i);
        if (item != 0) {
            func_02030bf0(self, 0x30, y, func_020400b8(i), 0, 1, 0);
            if (*(s8 *) (self + i + 0xBAA4) == 0) {
                s32 m = data_021c8c5c[0x8E5C];
                if (m == 2) {
                    func_02030780(self, 3, line, data_0218715c, item);
                } else if (m == 3) {
                    func_02030780(self, 3, line, data_0218716c, item);
                } else if (m == 4) {
                    func_02030780(self, 3, line, data_0218717c, item);
                } else if (m == 5) {
                    func_02030780(self, 3, line, data_02187188, item);
                } else if (m == 1) {
                    func_02030780(self, 3, line, data_02187198, item);
                }
            } else {
                id = func_020400b8(i);
                func_02030780(self, 3, line, data_021871a8, func_020b28d8(&id));
            }
        } else {
            func_02030780(self, 1, line, data_021871ac);
        }
    }
    func_02030c3c(self);
    func_0203086c(self);
}
