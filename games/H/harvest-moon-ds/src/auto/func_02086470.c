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
s8 *func_02086470(s8 *self) {
    s8 *o;
    *(s32 **) (self + 0x2D90) = &data_0217c538;
    o                         = self + 0xD90;
    if (((s32(*)(s8 *))(*(void ***) (o + 0x2000))[9])(o + 0x2000) == 0) {
        func_020c8b40(*(s32 *) (self + 0x2D98));
        *(s32 *) (self + 0x2D94) = 0;
    }
    func_02008aec(self + 0x2D84);
    func_020052d4(self + 0x2D78);
    func_02008aec(self + 0x27C4);
    func_020052d4(self + 0x27B8);
    func_0214efb4(self + 0x25DC, 0x11, 0x1C, func_02017a34);
    func_02016d98(self);
    return self;
}
