#include "m2c.h"
typedef struct {
    s32 a, b, c;
} X;
void func_020a88b8(X *, s32);
void func_020a89c4(X *);
s32 func_020a8a28(X *);
extern s8 *data_021c8c5c;
s8 func_020b24c8(s32 arg0, s32 arg1) {
    X spC;
    X sp0;
    s8 var_r5;
    s32 var_r6;

    var_r5 = 0;
    if (arg1 != 0) {
        var_r6 = 0;
        do {
            func_020a88b8(&spC, var_r6 + 0x37);
            if (((func_020a8a28(&spC) == 1) || (func_020a8a28(&spC) == 2)) &&
                (arg0 == *(s8 *) (data_021c8c5c + (var_r6 + 0x37) * 8 + 0xFE0))) {
                var_r5 += 1;
            }
            func_020a89c4(&spC);
            var_r6 += 1;
        } while (var_r6 < 0x1C);
    } else {
        var_r6 = 0;
        do {
            func_020a88b8(&sp0, var_r6 + 0x37);
            if (((func_020a8a28(&sp0) == 3) || (func_020a8a28(&sp0) == 4)) &&
                (arg0 == *(s8 *) (data_021c8c5c + (var_r6 + 0x37) * 8 + 0xFE0))) {
                var_r5 += 1;
            }
            func_020a89c4(&sp0);
            var_r6 += 1;
        } while (var_r6 < 0x1C);
    }
    return var_r5;
}
