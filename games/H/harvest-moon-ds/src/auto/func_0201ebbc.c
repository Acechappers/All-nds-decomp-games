#include "m2c.h"
s32 func_020b289c(void *);
s32 func_020b2950(void *);
s32 func_0201ebbc(void *arg0, s32 arg1) {
    if (func_020b289c(arg0) == 0) {
        switch (arg1) {
            case 0:
                return func_020b2950(arg0) == 0;
            case 1:
                return func_020b2950(arg0) == 1;
            case 2:
                return func_020b2950(arg0) == 2;
        }
    }
    return 1;
}
