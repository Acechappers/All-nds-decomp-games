#include "m2c.h"
typedef struct {
    u8 type : 3;
    u8 p : 2;
    u8 f5 : 1;
    u8 q : 2;
} TB;
typedef struct {
    u32 lo : 8;
    u32 k : 5;
    u32 pad : 10;
    u32 m : 3;
    u32 rest : 6;
} TW;
typedef struct {
    u8 b[8];
} R8;
typedef struct {
    void *a;
    s32 b;
} LN;
extern "C" {
extern void func_020bbe04(void *, s32, s32, s32);
extern u8 *func_020bf270(s32, s32, s32);
extern s32 func_020bf2fc(void);
extern void func_020fa4cc(void *, s32, s32, s32);
extern R8 data_0215bf8f[];
extern LN *data_021c8c68[2];

s32 func_020bb5d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r2;
    u8 *temp_r0_2;

    temp_r0   = func_020bf2fc();
    temp_r0_2 = func_020bf270(temp_r0, arg1, arg2);
    if (temp_r0_2 == NULL) {
        return 0x19;
    }
    var_r5 = 0x19;
    var_r6 = 0xFFFF;
    switch (((TB *) temp_r0_2)->type) {
        case 1:
            if (((TW *) temp_r0_2)->k == 0x14) {
                if (((TB *) temp_r0_2)->f5 != 0) {
                    func_020bbe04(temp_r0_2, temp_r0, arg1, arg2);
                    var_r5 = 3;
                }
            } else if (((TW *) temp_r0_2)->m != 0) {
                var_r5             = 1;
                *(u32 *) temp_r0_2 = *(volatile u32 *) temp_r0_2 & 0x58;
                var_r6             = 0x6500;
            }
            break;
        case 3:
            temp_r2 = ((TW *) temp_r0_2)->k;
            if (data_0215bf8f[temp_r2].b[0] & 1) {
                var_r5 = 1;
                if ((u32) (temp_r2 - 0x13) <= 3U) {
                    var_r5 = 2;
                }
                var_r6             = 0x7500;
                *(u32 *) temp_r0_2 = *(volatile u32 *) temp_r0_2 & 0x58;
            }
            break;
        case 4:
            var_r5             = 2;
            *(u32 *) temp_r0_2 = *(volatile u32 *) temp_r0_2 & 0x58;
            var_r6             = 0x6500;
            break;
    }
    if (var_r6 != 0xFFFF) {
        if ((data_021c8c68[0] != NULL) && (data_021c8c68[0]->b == arg0)) {
            func_020fa4cc(data_021c8c68[0], arg1, arg2, var_r6);
        }
        if ((data_021c8c68[1] != NULL) && (data_021c8c68[1]->b == arg0)) {
            func_020fa4cc(data_021c8c68[1], arg1, arg2, var_r6);
        }
    }
    return var_r5;
}
}
