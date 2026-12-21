/* compiler: 2.0/sp1p5  */
/* GX_DispOff from blue-dragon-awakened-shadow/src/auto/GX_DispOff.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
extern s16 data_020c4e10;
extern s16 data_020e7f58;
void func_020524b0(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020c4e10       = 0;
    data_020e7f58       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
