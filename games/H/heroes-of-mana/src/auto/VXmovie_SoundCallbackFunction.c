/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern u8 *data_ov110_020e3dc0;

void VXmovie_SoundCallbackFunction(void) {
    *(u64 *) (data_ov110_020e3dc0 + 0x108) += 1;
}
