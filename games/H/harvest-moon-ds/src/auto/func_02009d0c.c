#include "m2c.h"

typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
} Pos_02009d0c;

void func_02009d0c(s8 *self, Pos_02009d0c *pos, s32 i) {
    s32 n  = *(u16 *) (self + 0x23B6) + i - 1;
    pos->x = ((n % 7) * 32 + 32) << 8;
    pos->y = ((n / 7) * 24 + 48) << 8;
}
