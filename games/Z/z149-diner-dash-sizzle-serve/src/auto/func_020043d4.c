#include "engine.h"
#include "m2c.h"

char *func_02051f00(char *, const char *);

void func_020043d4(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x204) = 1;
    func_02051f00(arg0 + 0x100, (s8 *) arg1);
    func_02051f00(arg0 + 0x180, (s8 *) arg1);
}
