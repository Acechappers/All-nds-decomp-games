#include "m2c.h"

M2C_UNK func_020291bc(s32, s32);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
extern M2C_UNK data_02116090;
extern M2C_UNK data_02116094;
extern M2C_UNK data_02116098;
extern M2C_UNK data_0211609c;

void func_02074a98(void *arg0) {
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x148));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x148),
                  *((M2C_UNK *) ((s8 *) &data_02116090 + (M2C_FIELD(arg0, s32 *, 0x38) * 0x10))));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x148));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x148));
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x14C));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x14C),
                  *((M2C_UNK *) ((s8 *) &data_02116094 + (M2C_FIELD(arg0, s32 *, 0x38) * 0x10))));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x14C));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x14C));
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x150));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x150),
                  *((M2C_UNK *) ((s8 *) &data_02116098 + (M2C_FIELD(arg0, s32 *, 0x38) * 0x10))));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x150));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x150));
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x154));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x154),
                  *((M2C_UNK *) ((s8 *) &data_0211609c + (M2C_FIELD(arg0, s32 *, 0x38) * 0x10))));
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x154));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x154));
}
