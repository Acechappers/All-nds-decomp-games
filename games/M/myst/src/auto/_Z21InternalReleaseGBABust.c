#include "m2c.h"

M2C_UNK _Z21UnlockGamecardBusLocktP15GamecardBusLockPFvvEb(M2C_UNK, s32, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK _Z18MarkGBABusReleasedv;

void _Z21InternalReleaseGBABust(M2C_UNK arg0) {
    _Z21UnlockGamecardBusLocktP15GamecardBusLockPFvvEb(arg0, 0x2FFFFE8, &_Z18MarkGBABusReleasedv, 1);
}
