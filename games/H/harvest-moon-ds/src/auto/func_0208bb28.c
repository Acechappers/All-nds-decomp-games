#include "m2c.h"
void func_020052d4(s8 *);
void func_02008aec(s8 *);
void func_02016d98(s8 *);
void func_020c8b40(s32);
void func_0214efb4(s8 *, s32, s32, void (*)(void));
void func_02017a34(void);
extern s32 data_0217c538;
typedef struct {
    void **vt;
} V;
s8 *func_0208bb28(s8 *self) {
    s8 *o;
    *(s32 **) (self + 0x2C70) = &data_0217c538;
    o                         = self + 0xC70;
    if (((s32(*)(s8 *))(*(void ***) (o + 0x2000))[9])(o + 0x2000) == 0) {
        func_020c8b40(*(s32 *) (self + 0x2C78));
        *(s32 *) (self + 0x2C74) = 0;
    }
    func_02008aec(self + 0x2C64);
    func_020052d4(self + 0x2C58);
    func_02008aec(self + 0x26A4);
    func_020052d4(self + 0x2698);
    func_0214efb4(self + 0x25E4, 6, 0x1C, func_02017a34);
    func_02016d98(self);
    return self;
}
