/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void VXmovie_Flip(void);
typedef struct {
    u8 pad[0x104];
    u32 flag : 1;
} S;
extern S *data_ov110_020e3dc0;
void VBlankIntrForMovie(void) {
    if (data_ov110_020e3dc0->flag == 0) {
        data_ov110_020e3dc0->flag = 1;
        VXmovie_Flip();
    }
}
