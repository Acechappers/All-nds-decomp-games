/* compiler: 2.0/sp1p5 -profile */
typedef unsigned int u32;
typedef unsigned char u8;

extern u8 *data_ov110_020e3dc0;

void AlarmIntrForMovie(void) {
    u8 *p = data_ov110_020e3dc0;
    *(u32 *) (p + 0x104) |= 0x4;
}
