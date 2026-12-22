#include "m2c.h"
extern struct {
    s32 a, b;
} data_022c7064;
s32 func_0214052c(void);
s32 func_02140c9c(u32 id) {
    switch (id) {
        case 0:
            return 0x022C9DC0;
        case 2:
            if (data_022c7064.b == 0 || (func_0214052c() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FF82E0;
        case 4:
            return 0x027E0060;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
