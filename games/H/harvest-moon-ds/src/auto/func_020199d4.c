#include "m2c.h"
extern void func_0202bf64(void *);
extern void func_0202bf90(void *);
extern void func_0202c020(void *, u16, void *, s32, s32, void *, s32);
extern void func_0202cbd0(void *, s32, s32, s32, s32, s32);
extern s32 data_0217f330[];
extern s32 data_0217f340[];
extern char data_0217f798[];
void func_020199d4(u8 *self) {
    s32 i;
    s32 off;
    s32 j;
    func_0202bf64(self + 0x2B84);
    for (j = *(u8 *) (self + 0x23C8); j < 5; j++) {
        data_0217f340[j] = data_0217f340[j + 1];
    }
    data_0217f330[9] = data_0217f330[30];
    i                = 0;
    off              = i;
    for (; i < 6; i++) {
        func_0202c020(self + 0x2B84, *(s32 *) (self + 0x23C4) + off, self + 0x1DA4, i + 6, 1, data_0217f798, data_0217f340[i]);
        off += 4;
    }
    func_0202cbd0(self + 0x1DA4, *(u8 *) (self + 0x23C8) + 6, 1, 1, 2, 1);
    func_0202bf90(self + 0x2B84);
}
