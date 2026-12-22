#include "m2c.h"

typedef struct {
    u16 a;
    u16 b;
} E_02010168;

void func_02010064(s8 *self, s32 i);

void func_02010168(s8 *self, s32 i) {
    u16 v;
    func_02010064(self, i);
    if (*(u16 *) (self + 0x2BFC) == 1) {
        v = ((E_02010168 *) (self + 0x1E00))[i].a;
        if (v != *(s32 *) (self + 0x1DF4)) {
            *(s32 *) (self + 0x1DF4) = v;
            *(s32 *) (self + 0x3D0C) = 0;
            *(s32 *) (self + 0x3D10) = -1;
        }
        *(s32 *) (self + 0x3D04) = *(u16 *) (self + 0x2610);
        *(s32 *) (self + 0x3D08) = *(s32 *) (self + 0x1DFC);
        return;
    }
    *(s32 *) (self + 0x1DF8) = ((E_02010168 *) (self + 0x1E00))[i].a;
    *(s32 *) (self + 0x3D0C) = *(u16 *) (self + 0x2610);
    *(s32 *) (self + 0x3D10) = *(s32 *) (self + 0x1DFC);
}
