#include "m2c.h"

M2C_UNK _Z22TryLockGamecardBusLocktP15GamecardBusLockPFvvEb(M2C_UNK, s32, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK _Z18MarkGBABusAcquiredv;

void _Z16TryAcquireGBABust(M2C_UNK arg0) {
    _Z22TryLockGamecardBusLocktP15GamecardBusLockPFvvEb(arg0, 0x2FFFFE8, &_Z18MarkGBABusAcquiredv, 1);
}
