#include "m2c.h"
typedef struct {
    u8 a : 1;
    u8 type;
    u8 p[6];
} E;
extern u8 *data_021c8c5c;
s32 func_020b12fc(s32 arg0, s32 arg1) {
    E *e = &((E *) (data_021c8c5c + 0x6170))[arg0 - 0x41];
    switch (arg1) {
        case 0:
            if (e->type != 0xFF && e->a == 1) {
                return 1;
            }
            break;
        case 1:
            if (e->type == 1 && e->a == 1) {
                return 1;
            }
            break;
        case 2:
            if (e->type == 2 && e->a == 1) {
                return 1;
            }
            break;
    }
    return 0;
}
