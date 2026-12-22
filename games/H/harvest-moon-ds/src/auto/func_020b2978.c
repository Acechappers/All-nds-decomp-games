#include "m2c.h"
typedef struct S {
    s16 id;
    s8 unk_2;
} S;
s32 func_020b2978(S *arg0) {
    if (arg0->id != -1) {
        switch (arg0->id) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                if (arg0->unk_2 == 6) {
                    return 1;
                }
                break;
            case 0x130:
            case 0x131:
            case 0x132:
            case 0x133:
            case 0x134:
            case 0x135:
            case 0x136:
            case 0x137:
            case 0x138:
                if (arg0->unk_2 == 0) {
                    return 1;
                }
                break;
        }
        return 0;
    }
    return 0;
}
