#include "m2c.h"
typedef struct {
    u16 on : 1;
    u16 kind : 2;
    u16 rest : 13;
    u16 b;
} E;
extern s8 *data_021c8c5c;
extern char data_02183cdc[];
extern char data_02183a10[];
extern s32 data_021525f8[];
extern s32 data_0215262c[];
extern s32 data_02152660[];
extern s32 data_02152694[];
extern s32 data_021526c8[];
extern const s32 data_021525e0[];
extern void func_02030780();
extern void func_02030bf0(void *, s32, s32, s32, s32, s32, s32);

void func_020313e8(void *self, s32 x, s32 y) {
    s32 i;
    s32 py;
    E e;
    py = y;
    py += 4;
    for (i = 3; i < 0x10; i++, py += 2) {
        e = *(E *) (data_021c8c5c + (i - 3) * 4 + 0x6100 + 0xEC);
        if (e.on) {
            u8 m = *(u8 *) (data_021c8c5c + 0x8E5C);
            if (m == 2) {
                func_02030780(self, x - 2, py, data_02183cdc, data_021525f8[i - 3]);
            } else if (m == 3) {
                func_02030780(self, x - 2, py, data_02183cdc, data_0215262c[i - 3]);
            } else if (m == 4) {
                func_02030780(self, x - 2, py, data_02183cdc, data_02152660[i - 3]);
            } else if (m == 5) {
                func_02030780(self, x - 2, py, data_02183cdc, data_02152694[i - 3]);
            } else if (m == 1) {
                func_02030780(self, x - 2, py, data_02183cdc, data_021526c8[i - 3]);
            }
            if (i != 0xF) {
                func_02030bf0(self, (x + 0x18) * 8 + 0x28, py * 8 + 8, data_021525e0[e.kind], 0, 0, 0);
            }
        } else {
            func_02030780(self, x - 2, py, data_02183a10);
        }
    }
}
