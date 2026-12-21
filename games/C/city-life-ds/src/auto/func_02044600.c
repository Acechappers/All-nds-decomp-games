#include "m2c.h"

M2C_UNK func_02026cd4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203e434(void *);                      /* extern */
M2C_UNK func_0203f6a0(void *);                      /* extern */
M2C_UNK func_02040ac4(void *);                      /* extern */
M2C_UNK func_020431d8(void *);                      /* extern */
M2C_UNK func_02043888();                            /* extern */
M2C_UNK func_020438c8(void *, M2C_UNK);             /* extern */
M2C_UNK func_02043e40(void *);                      /* extern */
M2C_UNK func_02044128(void *);                      /* extern */
M2C_UNK func_02044194(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044354(void *);                      /* extern */
M2C_UNK func_02044440(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044444(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044448(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044524(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044568(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044574(void *, M2C_UNK);             /* extern */
M2C_UNK func_02044580(void *, M2C_UNK);             /* extern */
M2C_UNK func_020445d8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020445dc(void *, M2C_UNK);             /* extern */
M2C_UNK func_020445e0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020445f0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020753fc(void *);                      /* extern */
M2C_UNK func_02075720(void *);                      /* extern */
M2C_UNK func_02076074(void *);                      /* extern */
M2C_UNK func_02076078(void *);                      /* extern */
M2C_UNK func_02076448(void *);                      /* extern */
M2C_UNK func_0207644c(void *);                      /* extern */
M2C_UNK func_02076450(void *);                      /* extern */
M2C_UNK func_020771b0(void *);                      /* extern */
M2C_UNK func_0207a924(void *);                      /* extern */
M2C_UNK func_020811a0(void *);                      /* extern */

void func_02044600(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;
    u32 temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    func_02043888(arg0);
    func_02026cd4(arg0 + 0x16C, 0);
    func_02044194(arg0, arg1);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x10);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            func_02044440(arg0, arg1);
            break;
        case 1:                                         /* switch 1 */
            func_02044444(arg0, arg1);
            break;
        case 2:                                         /* switch 1 */
            func_02044448(arg0, arg1);
            break;
        case 4:                                         /* switch 1 */
            func_02044568(arg0, arg1);
            break;
        case 3:                                         /* switch 1 */
            func_02044524(arg0, arg1);
            break;
        case 5:                                         /* switch 1 */
            func_02044574(arg0, arg1);
            break;
        case 6:                                         /* switch 1 */
            func_02044580(arg0, arg1);
            break;
        case 7:                                         /* switch 1 */
            func_020445d8(arg0, arg1);
            break;
        case 8:                                         /* switch 1 */
            func_020445dc(arg0, arg1);
            break;
        case 9:                                         /* switch 1 */
            func_020445e0(arg0, arg1);
            break;
        case 10:                                        /* switch 1 */
            func_020445f0(arg0, arg1);
            break;
    }
    func_020753fc(arg0);
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 0:                                         /* switch 2 */
            func_02075720(arg0);
            break;
        case 1:                                         /* switch 2 */
            func_0207a924(arg0);
            break;
        case 3:                                         /* switch 2 */
            func_020771b0(arg0);
            break;
        case 2:                                         /* switch 2 */
            func_02076450(arg0);
            break;
        case 4:                                         /* switch 2 */
            func_020811a0(arg0);
            break;
        case 5:                                         /* switch 2 */
            func_02076074(arg0);
            break;
        case 6:                                         /* switch 2 */
            func_02076078(arg0);
            break;
        case 7:                                         /* switch 2 */
            func_02076448(arg0);
            break;
        case 8:                                         /* switch 2 */
            func_0207644c(arg0);
            break;
    }
    func_020438c8(arg0, 0);
    func_0203e434(arg0);
    func_0203f6a0(arg0);
    func_02040ac4(arg0);
    func_020431d8(arg0);
    func_02043e40(arg0);
    func_02044128(arg0);
    func_02044354(arg0);
}
