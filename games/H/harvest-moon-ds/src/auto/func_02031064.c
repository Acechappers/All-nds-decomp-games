#include "m2c.h"
typedef struct {
    u8 pad[0x7804];
    s32 n;
    u8 pad2[0x8E5C - 0x7808];
    u8 mode;
} G;
extern G *data_021c8c5c;
extern u8 data_02183940[], data_02183950[], data_0218395c[], data_02183968[], data_02183974[];
void func_02030780(s32, s32, s32, void *, s32);
void func_02031064(s32 a0, s32 a1, s32 a2) {
    if (data_021c8c5c->mode == 2) {
        func_02030780(a0, a1 - 2, a2, data_02183940, data_021c8c5c->n + 1);
    } else if (data_021c8c5c->mode == 3) {
        func_02030780(a0, a1 - 2, a2, data_02183950, data_021c8c5c->n + 1);
    } else if (data_021c8c5c->mode == 4) {
        func_02030780(a0, a1 - 2, a2, data_0218395c, data_021c8c5c->n + 1);
    } else if (data_021c8c5c->mode == 5) {
        func_02030780(a0, a1 - 2, a2, data_02183968, data_021c8c5c->n + 1);
    } else if (data_021c8c5c->mode == 1) {
        func_02030780(a0, a1 - 2, a2, data_02183974, data_021c8c5c->n + 1);
    }
}
