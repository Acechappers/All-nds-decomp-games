/* compiler: 2.0/sp1p5  */
/* GX_DispOff from blue-dragon-awakened-shadow/src/auto/GX_DispOff.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
extern s16 data_020db340;
extern s16 data_020fc040;
void func_02001408(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020db340       = 0;
    data_020fc040       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
