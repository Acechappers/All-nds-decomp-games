/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_0206f4d0(void *p, u32 len, void *data, u32 dlen, u32 ip, s32 proto);
u32 func_ov123_0207039c(void *p, u32 len, u32 sum);
u16 func_ov123_02070380(u16 sum);

void func_ov123_0206f04c(void *data, u32 dlen, Ov123TcpConn *c, u8 flags) {
    Ov123TcpHdr *h;
    u32 hlen;
    u16 t;

    if (c->open == 0) {
        return;
    }
    if (OSi_ThreadInfo.cur == &data_ov123_020df47c) {
        h = &data_ov123_020df240.hdr;
    } else {
        h = (Ov123TcpHdr *) (c->buf + 0x22);
    }
    if (flags & 2) {
        hlen = 0x18;
    } else {
        hlen = 0x14;
    }
    ((Ov123PseudoHdr *) h)[-1].src_hi =
        (u16) (((u16) (data_ov123_020df220 >> 16) >> 8) | ((u16) (data_ov123_020df220 >> 16) << 8));
    ((Ov123PseudoHdr *) h)[-1].src_lo = (u16) (((u16) (data_ov123_020df220) >> 8) | ((u16) (data_ov123_020df220) << 8));
    ((Ov123PseudoHdr *) h)[-1].dst_hi = (u16) (((u16) (c->rip >> 16) >> 8) | ((u16) (c->rip >> 16) << 8));
    ((Ov123PseudoHdr *) h)[-1].dst_lo = (u16) (((u16) (c->rip) >> 8) | ((u16) (c->rip) << 8));
    ((Ov123PseudoHdr *) h)[-1].proto  = 0x600;
    ((Ov123PseudoHdr *) h)[-1].len    = (u16) (((u16) (hlen + dlen) >> 8) | ((u16) (hlen + dlen) << 8));
    h->sport                          = (u16) (((u16) (c->lport) >> 8) | ((u16) (c->lport) << 8));
    h->dport                          = (u16) (((u16) (c->rport) >> 8) | ((u16) (c->rport) << 8));
    h->seq_hi                         = (u16) (((u16) (c->seq >> 16) >> 8) | ((u16) (c->seq >> 16) << 8));
    h->seq_lo                         = (u16) (((u16) (c->seq) >> 8) | ((u16) (c->seq) << 8));
    h->ack_hi                         = (u16) (((u16) (c->ack >> 16) >> 8) | ((u16) (c->ack >> 16) << 8));
    h->ack_lo                         = (u16) (((u16) (c->ack) >> 8) | ((u16) (c->ack) << 8));
    h->off                            = (hlen >> 2) << 4;
    h->flags                          = flags;
    h->win                            = (u16) (((u16) (c->win_a - c->win_b) >> 8) | ((u16) (c->win_a - c->win_b) << 8));
    h->sum                            = 0;
    h->urg                            = 0;
    if (flags & 2) {
        h->opt_hi = (u16) (((u16) ((u32) (0x02040000 + data_ov123_020df1cc) >> 16) >> 8) |
                           ((u16) ((u32) (0x02040000 + data_ov123_020df1cc) >> 16) << 8));
        h->opt_lo = (u16) (((u16) (0x02040000 + data_ov123_020df1cc) >> 8) | ((u16) (0x02040000 + data_ov123_020df1cc) << 8));
    }
    t = func_ov123_02070380(
        (u16) func_ov123_0207039c(data, dlen, func_ov123_0207039c((Ov123PseudoHdr *) h - 1, hlen + 0xc, 0)));
    h->sum = (u16) ((t >> 8) | (t << 8));
    func_ov123_0206f4d0(h, hlen, data, dlen, c->rip, 6);
    c->seq += dlen;
    if (flags & 3) {
        c->seq++;
    }
}
