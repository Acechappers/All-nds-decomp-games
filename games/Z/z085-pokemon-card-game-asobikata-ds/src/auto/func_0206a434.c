#include "m2c.h"

M2C_UNK func_0206afa0(void *);                      /* extern */
M2C_UNK func_0207f818(M2C_UNK *);                   /* extern */
s32 func_020811b0(M2C_UNK *);                       /* extern */
M2C_UNK func_0208a8c0(M2C_UNK);                     /* extern */
s16 func_0208a950(M2C_UNK);                         /* extern */
extern M2C_UNK data_020d0ff8;
extern M2C_UNK data_020d103c;
extern M2C_UNK data_020d1068;
extern M2C_UNK data_020d1094;
extern M2C_UNK data_020d1180;
extern M2C_UNK data_020eedbc;

void func_0206a434(void *arg0, M2C_UNK arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 0:
            func_0208a8c0(arg1);
            return;
        case 1:
            func_0207f818(&data_020d1068);
            func_0207f818(&data_020d103c);
            func_0207f818(&data_020d0ff8);
            func_0207f818(&data_020d1094);
            func_0207f818(&data_020d1180);
            M2C_FIELD(arg0, s16 *, 0x14) = func_0208a950(arg1);
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x10) = func_020811b0(&data_020eedbc);
            func_0206afa0(arg0);
            return;
    }
}
