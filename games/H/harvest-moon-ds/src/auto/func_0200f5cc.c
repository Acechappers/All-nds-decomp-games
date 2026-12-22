#include "m2c.h"
typedef struct {
    u8 pad0[0x1df8];
    s32 f1df8;
    s32 sel;
    u8 pad1[0x1e0];
    u16 count;
    u8 pad2[0x62e];
    u16 scroll;
    u8 pad3[0x5ea];
    u16 state;
} S;
extern u8 data_021c8cd0;
extern u16 data_021c8cd6;
extern u16 data_021c8cd8;
extern u16 data_021c8cda;
extern u16 data_021c8cdc;
void func_02010064(S *, s32);
void func_020102dc(S *);
void func_020103bc(S *);
void func_02010168(S *, s32);
void func_0202d5c8(u8 *, s32);
void func_020c62fc(s32, s32, s32);
s32 func_0200f5cc(S *self) {
    u16 sc  = self->scroll;
    s32 top = sc >> 4;
    if (data_021c8cd0 & 8) {
        s32 ty = data_021c8cdc >> 3;
        if (ty >= 4 && ty < 0x1c) {
            u32 row = ((data_021c8cd8 >> 3) - 5) >> 1;
            if (row < 9 && row < self->count) {
                func_02010168(self, top + row);
                func_020c62fc(6, 0, 0);
                self->state++;
                self->f1df8 = 0;
                self->state = 4;
                return 1;
            }
        }
    } else if ((data_021c8cd6 | data_021c8cda) & 0x40) {
        if (self->sel == -1) {
            func_02010064(self, top);
        } else if (self->sel > 0) {
            if (self->sel <= top) {
                func_0202d5c8((u8 *) self + 0x1f4 + 0x2400, sc - 0x10);
                func_020102dc(self);
            }
            func_02010064(self, self->sel - 1);
        }
        return 1;
    } else if ((data_021c8cd6 | data_021c8cda) & 0x80) {
        if (self->sel == -1) {
            func_02010064(self, top);
        } else if (self->sel < self->count - 1) {
            if (top + 7 < self->sel) {
                func_0202d5c8((u8 *) self + 0x1f4 + 0x2400, sc + 0x10);
                func_020103bc(self);
            }
            func_02010064(self, self->sel + 1);
        }
        return 1;
    } else if (data_021c8cd6 & 1) {
        if (self->sel != -1) {
            func_02010168(self, self->sel);
            func_020c62fc(6, 0, 0);
            self->f1df8 = 0;
            self->state = 4;
            return 1;
        }
    }
    return 0;
}
