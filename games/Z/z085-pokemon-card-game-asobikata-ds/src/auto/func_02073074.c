#include "engine.h"
#include "m2c.h"

void func_0208036c(M2C_UNK);
void func_02081e60(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020eedbc;

void func_02073074(s32 arg0) {
    func_02081e60((s32) &data_020eedbc, M2C_FIELD(arg0, s32 *, 0));
    func_02081e60((s32) &data_020eedbc, *M2C_FIELD(arg0, s32 **, 0xC));
    func_0208036c(arg0 + 4);
}
