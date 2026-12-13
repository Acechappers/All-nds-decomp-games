/* compiler: 2.0/sp1p5 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef struct {
    u8 pad[0xc];
    u32 f;
    u8 pad2[4];
} E14;
typedef struct {
    u8 pad[0x2c];
    E14 *arr;
} G36;
typedef struct {
    u8 pad[0x1a0];
    s32 v;
} G00;
typedef struct {
    s32 p0;
    s32 f4;
    s32 f8;
    s32 fc;
} S64;
typedef struct {
    u8 pad[0xde0];
    u32 flags;
} S56;
void func_ov122_02055abc(void);
void func_ov122_0205ce60(s32, u32);
s32 func_ov123_020d4520(void);
extern G36 *data_0203673c;
extern G00 *data_ov000_02051548;
extern u8 data_ov122_020647c0[];
extern S56 data_ov122_02065604;
extern S64 data_ov122_020664b0;

void func_ov122_0205ee98(void) {
    s32 n;
    s32 i;
    u8 *p;

    if (data_ov122_020664b0.fc == 0 && data_ov122_020664b0.f4 == 0) {
        return;
    }
    if (data_ov122_020664b0.f4 != 0) {
        n = func_ov123_020d4520();

        for (i = 0; i < n; i++) {
            data_0203673c->arr[data_ov122_020647c0[i]].f &= ~0x80000000;
        }
    }
    data_ov122_02065604.flags |= 0x80;
    func_ov122_0205ce60(0x200, 0x80000000);
    if (data_ov000_02051548 != 0) {
        data_ov000_02051548->v = data_ov122_020664b0.f8;
    }
    func_ov122_02055abc();
    data_ov122_02065604.flags &= ~0x80;
}
