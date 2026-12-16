/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[8];
    s32 unk_10;
    s32 unk_14[3];
    u8 unk_20[8];
    u32 unk_28;
    u8 unk_2C[8];
    void (*unk_34)(s32, s32);
    s32 unk_38;
    s32 unk_3C;
} Ov123NatNeg;

typedef struct {
    u8 unk_00[7];
    u8 unk_07;
    u8 unk_08[4];
    u8 unk_0C;
} Ov123NatPacket;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u32 unk_04;
} Ov123SockAddr;

u32 func_ov123_0207b3f4(void);
void func_ov123_0208beb0(s32, u32, u16, Ov123NatPacket *, s32);

void func_ov123_0208b298(Ov123NatNeg *nn, Ov123NatPacket *pkt, Ov123SockAddr *addr) {
    u8 idx;
    u16 port;

    switch (pkt->unk_07) {
        case 1:
            idx = pkt->unk_0C;
            if (idx > 2) {
                return;
            }
            nn->unk_14[idx] = 1;
            if (nn->unk_10 != 0) {
                return;
            }
            if (nn->unk_14[1] == 0) {
                return;
            }
            if (nn->unk_14[2] == 0) {
                return;
            }
            if (nn->unk_04 != -1 && nn->unk_14[0] == 0) {
                return;
            }
            nn->unk_10 = 1;
            nn->unk_28 = func_ov123_0207b3f4() + 10000;
            nn->unk_34(nn->unk_10, nn->unk_3C);
            break;
        case 2:
            pkt->unk_07 = 3;
            port        = addr->unk_02;
            func_ov123_0208beb0(nn->unk_00, addr->unk_04, (u8) ((s32) port >> 8) | ((port << 8) & 0xFF00), pkt, 0x15);
            break;
    }
}
