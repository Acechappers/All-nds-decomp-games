#include "m2c.h"

M2C_UNK func_0203895c(void *);                      /* extern */
extern void *data_02159220;

s32 func_0203ad68(s32 *arg0) {
    M2C_FIELD(data_02159220, s32 *, 0x2B0) = (s32) *arg0;
    func_0203895c(data_02159220);
    return 2;
}
