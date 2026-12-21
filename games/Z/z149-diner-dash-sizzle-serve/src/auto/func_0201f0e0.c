#include "m2c.h"

M2C_UNK func_0201e9ac(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_0201f294(s32 *);                       /* extern */
M2C_UNK func_0201f2f0();                            /* extern */
extern u8 data_020c8d4c;
extern s32 *data_020c8dbc;

void func_0201f0e0(s32 *arg0) {
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r0       = data_020c8dbc;
    data_020c8dbc = arg0;
    if (data_020c8d4c == 0) {
        return;
    }
    if (temp_r0 != NULL) {
        temp_r1 = *temp_r0;
        switch (temp_r1) {                          /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                func_0201e9ac(temp_r0, 0);
                break;
            case 4:                                     /* switch 1 */
                func_0201f2f0();
                break;
        }
    }
    if (arg0 == NULL) {
        return;
    }
    temp_r0_2 = *arg0;
    switch (temp_r0_2) {                            /* switch 2; irregular */
        case 1:                                         /* switch 2 */
            func_0201e9ac(arg0, 1);
            return;
        case 4:                                         /* switch 2 */
            func_0201f294(arg0);
            return;
    }
}
