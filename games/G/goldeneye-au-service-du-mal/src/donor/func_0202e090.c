/* compiler: 1.2/sp2p3  */
/* func_0202e090 from goldeneye-rogue-agent/src/auto/func_0202e090.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef unsigned short u16;
typedef long s32;
extern u16 data_020c30c4;
extern u16 data_020c30c8;
extern s16 data_020c30cc;
void func_0202e090(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        data_020c30c8 = 0;
        data_020c30c4 = 0;
    } else {
        data_020c30c8 = data_020c30c4;
        data_020c30c4 = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    }
    data_020c30cc = data_020c30c4 & ~data_020c30c8;
}
