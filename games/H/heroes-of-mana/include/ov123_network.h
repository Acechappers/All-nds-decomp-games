#ifndef OV123_NETWORK_H
#define OV123_NETWORK_H

#include "m2c.h"

typedef struct {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
} SockAddr;

typedef struct {
    u32 w[0x95];
} Blk254;

extern s32 data_ov123_020e304c;
extern s32 data_ov123_020e3068;
extern u32 data_ov123_020dd57c;
extern u8 data_ov123_020e30dc[];
extern u8 data_ov123_020e3d64[];
extern u8 data_ov123_020e3080[];
extern s32 data_ov123_020e3044;
extern u8 data_ov123_020e3564[];
extern u8 data_ov123_020e3104[];
extern u8 data_ov123_020e310c[];
extern s32 data_ov123_020e3064;
extern Blk254 data_ov123_020e3310;
extern s8 data_ov123_020e3410[];
extern u8 data_ov123_020e3030;
extern s32 data_ov123_020e3040;

void func_0200e0a4(u32 arg0);
s32 func_ov123_020ac884(void);
s32 func_ov123_020acdac(void);
void func_ov123_020a9b84(void);
u32 func_ov123_020a9e9c(void);
s32 func_ov123_02073e18(s32 a, s32 b, s32 c);
s32 func_ov123_02073dec(s32 s, SockAddr *sa);
void func_ov123_02073bb8(s32 s);
s32 func_ov123_02073ca4(s32 s, void *buf, s32 len, s32 flags, SockAddr *from);
s32 func_ov123_020ac2b0(u8 *packet, SockAddr *remote);
s32 func_ov123_020ac4e0(void *a, void *b);
s32 func_ov123_020ac3dc(void *a);
void func_ov123_020ac814(s32 s, SockAddr *to, void *buf, s32 len);
s32 func_ov123_020ac480(void *a, s32 b, void *c, void *d);
u8 *func_ov123_020ac718(void *a, u32 *b, u32 *c);
void func_ov123_020a9ec0(void *a, void *b, s32 c);
s32 func_ov123_020ac5c0(void *a, s32 b, void *c, s32 d);
s32 func_ov123_020ac654(void *a, s32 b, void *c, s32 d, void *e);
s32 func_ov123_020ac0e4(void *a);
s32 func_ov123_020ad14c(void);
s32 func_ov123_020abe80(void);

s32 func_020213f0(const void *, const void *, s32);
void func_ov123_020a9de4(char *, u8 *);
void func_ov123_020ac3cc(u8 *);
extern s32 data_ov123_020dd574;
extern u8 data_ov123_020dd638[];
extern u8 data_ov123_020e30b4[];
extern u8 data_ov123_020e30bc[];

#endif
