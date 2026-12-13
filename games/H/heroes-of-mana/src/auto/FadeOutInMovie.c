/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct G {
    u8 pad[0x104];
    u32 lo : 4;
    u32 f4 : 1;
    u32 f5 : 1;
} G;

extern G *data_ov110_020e3dc0;
extern void GXx_SetMasterBrightness_(u32, s32);

s32 FadeOutInMovie(s32 *p) {
    s32 v = *p;
    if (v != 0) {
        if (data_ov110_020e3dc0->f4 == 0) {
            GXx_SetMasterBrightness_(0x400006c, v - 0x11);
            if (data_ov110_020e3dc0->f5 != 0) {
                GXx_SetMasterBrightness_(0x400106c, v - 0x11);
            }
        } else {
            GXx_SetMasterBrightness_(0x400106c, v - 0x11);
            if (data_ov110_020e3dc0->f5 != 0) {
                GXx_SetMasterBrightness_(0x400006c, v - 0x11);
            }
        }
        *p = v - 1;
        if (v - 1 == 0) {
            return 1;
        }
    }
    return 0;
}
