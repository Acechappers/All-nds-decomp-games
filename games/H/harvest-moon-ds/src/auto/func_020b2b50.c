#include "m2c.h"
s32 func_020b2a54(s16 *);
s32 func_020b289c(s16 *);
s32 func_020b2950(s16 *);
s32 func_020b2b50(s16 *p) {
    if (func_020b2a54(p)) {
        if (func_020b289c(p)) {
            return 1;
        }
        if (func_020b2950(p) == 1) {
            switch (*p) {
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x1a:
                case 0x1b:
                case 0x1c:
                case 0x1d:
                case 0x1e:
                case 0x1f:
                case 0x20:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
                case 0x2d:
                case 0x2e:
                case 0x2f:
                case 0x30:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x37:
                case 0x38:
                case 0x39:
                case 0x3a:
                case 0x3b:
                case 0x3c:
                case 0x3d:
                case 0x3e:
                case 0x3f:
                case 0x40:
                case 0x41:
                case 0x42:
                case 0x43:
                case 0x44:
                case 0x45:
                case 0x46:
                case 0x47:
                case 0x48:
                case 0x49:
                case 0x4a:
                case 0x4b:
                case 0x4c:
                case 0x4d:
                case 0x4e:
                case 0x4f:
                case 0x50:
                case 0xf2:
                case 0xf3:
                case 0xf4:
                case 0xf5:
                case 0xf6:
                case 0x182:
                case 0x183:
                case 0x184:
                case 0x185:
                case 0x186:
                case 0x187:
                case 0x189:
                case 0x18a:
                case 0x18b:
                case 0x18c:
                case 0x18d:
                case 0x18e:
                case 0x18f:
                    return 1;
            }
        }
    }
    return 0;
}
