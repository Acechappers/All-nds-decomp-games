#include "m2c.h"

M2C_UNK func_020a7f40(void *);                      /* extern */
M2C_UNK func_020aa404(void *);                      /* extern */
M2C_UNK func_020bb5b0(M2C_UNK *);                   /* extern */
M2C_UNK func_020bb600(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020ef914;
extern M2C_UNK data_020f1398;

void func_020aa36c(void *arg0) {
    func_020bb5b0(&data_020f1398);
    if (M2C_FIELD(&data_020ef914, s32 *, 4) != 0) {
        func_020bb5b0(M2C_FIELD(&data_020ef914, s32 *, 4) + 0x10C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_020a7f40(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_020aa404(arg0);
    func_020bb600(&data_020f1398);
    if (M2C_FIELD(&data_020ef914, s32 *, 4) == 0) {
        return;
    }
    func_020bb600(M2C_FIELD(&data_020ef914, s32 *, 4) + 0x10C8);
}
