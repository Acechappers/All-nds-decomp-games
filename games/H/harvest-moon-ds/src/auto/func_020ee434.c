#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
} Ent;
extern Ent data_022c1f70[];
void func_020ee434(s32 arg0) {
    data_022c1f70[arg0].flags |= 0xC;
}
