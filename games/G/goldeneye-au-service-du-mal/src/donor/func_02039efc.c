/* compiler: 2.0/sp1p5  */
/* func_02039eec from goldeneye-rogue-agent/src/auto/func_02039eec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Blk;
typedef struct {
    u8 pad[0xFC];
    s32 fc;
} G;
extern G data_020c5e5c;
extern M2C_UNK data_020c5f3c;
void func_02039efc(Blk *arg0) {
    *(Blk *) &data_020c5f3c = *arg0;
    data_020c5e5c.fc &= ~0x8;
}
