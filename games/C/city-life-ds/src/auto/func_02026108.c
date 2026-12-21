#include "m2c.h"

M2C_UNK func_02036ebc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02044600(void *, M2C_UNK);             /* extern */
M2C_UNK func_0205875c(M2C_UNK *);                   /* extern */
M2C_UNK func_02087dd4(M2C_UNK *);                   /* extern */
M2C_UNK func_0209682c(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020999f0(s32, s32);                    /* extern */
extern s32 data_0213e7b0;
extern s32 data_0213e7b4;
extern M2C_UNK data_0213e7c4;
extern M2C_UNK data_0213e84c;
extern M2C_UNK data_0213f114;
extern s32 data_021ab924;
extern M2C_UNK data_021cf0c0;
extern s32 data_0227d78c;

void func_02026108(void *arg0, M2C_UNK arg1) {
    if (data_0213e7b0 == 0) {
        func_0205875c(&data_0213e84c);
        func_02087dd4(&data_021cf0c0);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 4) != 0) {
        func_0209682c(&data_0213f114, arg1);
        func_020999f0(data_0227d78c, (M2C_FIELD(&data_0213e7c4, u16 *, 0xA) +
                                      (M2C_FIELD(&data_0213e7c4, u16 *, 8) +
                                       (M2C_FIELD(&data_0213e7c4, u16 *, 6) +
                                        (M2C_FIELD(&data_0213e7c4, u16 *, 4) +
                                         (M2C_FIELD(&data_0213e7c4, u16 *, 0) + M2C_FIELD(&data_0213e7c4, u16 *, 2)))))) -
                                         data_0213e7b4);
    }
    func_02036ebc(data_021ab924, arg1);
    func_02044600(M2C_FIELD(arg0, void **, 8), arg1);
}
