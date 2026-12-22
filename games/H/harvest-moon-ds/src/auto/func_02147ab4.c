#include "m2c.h"
typedef struct {
    u16 id;
    u8 pad[3];
    u8 b0 : 1;
    u8 b1 : 1;
} H;
void func_02147b00(void);
u32 func_02147ab4(void) {
    H *h = (H *) 0x027FFC30;
    if (h->id == 0xFFFF) {
        return 0;
    }
    if (!h->b1) {
        func_02147b00();
    }
    return h->b1;
}
