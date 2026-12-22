#include "m2c.h"
typedef struct {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 d : 1;
    u8 e : 1;
    u8 f : 1;
    u8 g : 2;
    u8 type;
    u8 x, y;
    u16 h : 1;
    u16 i : 1;
    u16 j : 2;
    u16 val : 7;
    u16 k : 1;
    s16 arg;
} E;
extern u8 *data_021c8c5c;
void func_020b0490(s32 n) {
    E *e    = &((E *) (data_021c8c5c + 0x6170))[n - 0x41];
    e->a    = 0;
    e->b    = 0;
    e->c    = 0;
    e->d    = 0;
    e->e    = 0;
    e->f    = 0;
    e->g    = 0;
    e->type = 0xFF;
    e->x    = 0;
    e->y    = 0;
    e->h    = 0;
    e->i    = 0;
    e->j    = 0;
    e->arg  = -1;
    e->val  = 0;
    e->k    = 0;
}
