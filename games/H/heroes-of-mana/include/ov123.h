/* ov123: types and globals shared by its source files. */
#ifndef OV123_H
#define OV123_H

#include "m2c.h"

/* from func_ov123_02069eac */
typedef struct {
    u32 x : 8;
    u32 y : 8;
} Ov123Pair;

typedef struct {
    u8 x;
    u8 y;
} Ov123Entry;

extern const Ov123Entry data_ov123_020d4eb0[4][4];

/* from func_ov123_0209df2c */
typedef struct {
    u8 on;
    u8 b1;
    u8 b2;
    u8 b3;
    u32 w4;
    s32 w8;
    s32 wc;
    s64 t10;
    s64 t18;
} Ov123Timer;

typedef struct {
    u8 unk_00[0xD];
    u8 d;          /* 0x0d */
    u8 unk_0e[7];
    u8 f15;        /* 0x15 */
    u8 f16;        /* 0x16 */
    u8 unk_17[0xD];
    s32 f24[32];   /* 0x24 */
    u16 fa4[32];   /* 0xa4 */
    s32 fe4;       /* 0xe4 */
    s32 fe8;       /* 0xe8 */
    s64 fec;       /* 0xec */
    s32 ff4[43];   /* 0xf4 */
    s32 f1a0;      /* 0x1a0 */
    u8 f1a4;       /* 0x1a4 */
    u8 unk_1a5[0x5F];
    s32 f204;      /* 0x204 */
    u8 unk_208[0xC8];
    u8 f2d0[0x20]; /* 0x2d0 */
} Ov123Ctx;

extern Ov123Timer *data_ov123_020e18e0;

/* from func_ov123_0206f04c */
typedef struct {
    u8 unk_00[4];
    void *cur;
} Ov123TcpThreadInfo;

typedef struct {
    u8 unk_00[8];
    u8 open;
    u8 unk_09;
    u16 lport;
    u8 unk_0c[0xc];
    u16 rport;
    u8 unk_1a[2];
    u32 rip;
    u8 unk_20[4];
    u32 ack;
    u32 seq;
    u8 unk_2c[0x10];
    u32 win_a;
    u8 unk_40[4];
    u32 win_b;
    u8 unk_48[4];
    u8 *buf;
} Ov123TcpConn;

typedef struct {
    u16 src_hi;
    u16 src_lo;
    u16 dst_hi;
    u16 dst_lo;
    u16 proto;
    u16 len;
} Ov123PseudoHdr;

typedef struct {
    u16 sport;
    u16 dport;
    u16 seq_hi;
    u16 seq_lo;
    u16 ack_hi;
    u16 ack_lo;
    u8 off;
    u8 flags;
    u16 win;
    u16 sum;
    u16 urg;
    u16 opt_hi;
    u16 opt_lo;
} Ov123TcpHdr;

typedef struct {
    u8 unk_00[0x3a];
    Ov123TcpHdr hdr;
} Ov123TcpStatic;

extern u32 data_ov123_020df220;

extern u16 data_ov123_020df1cc;

extern u8 data_ov123_020df47c;

extern Ov123TcpStatic data_ov123_020df240;

extern Ov123TcpThreadInfo OSi_ThreadInfo;

/* from func_ov123_0207f444 */
typedef struct {
    u8 unk_000[0x100];
    s32 infoCaching;
    u8 unk_104[8];
    s32 firewall;
    s8 nick[0x1F];
    s8 uniquenick[0x15];
    s8 email[0x33];
    s8 password[0x25];
    s32 userid;
    s32 profileid;
    u8 unk_1A4[0x50];
    u8 outputBuffer[0x14];
    s32 peerPort;
    u8 unk_20C[0x260];
    s32 productID;
    s32 namespaceID;
} Ov123GpConnection;

typedef struct {
    s8 serverChallenge[0x80];
    s8 userChallenge[0x21];
    s8 passwordHash[0x21];
    s8 authtoken[0x100];
    s8 partnerchallenge[1];
} Ov123GpConnectData;

typedef struct {
    s32 profileId;
    s32 userId;
} Ov123GpProfile;

extern s8 data_ov123_020da378[];

extern s8 data_ov123_020da41c[];

extern s8 data_ov123_020da430[];

extern s8 data_ov123_020da46c[];

extern s8 data_ov123_020da48c[];

extern s8 data_ov123_020da4a4[];

extern s8 data_ov123_020da4ac[];

extern s8 data_ov123_020da4bc[];

extern s8 data_ov123_020da554[];

extern s8 data_ov123_020da560[];

extern s8 data_ov123_020da56c[];

extern s8 data_ov123_020da588[];

extern s8 data_ov123_020da590[];

extern s8 data_ov123_020da598[];

extern s8 data_ov123_020da5a4[];

extern s8 data_ov123_020da5ac[];

extern s8 data_ov123_020da5b0[];

extern s8 data_ov123_020da5bc[];

extern s8 data_ov123_020da5c8[];

extern s8 data_ov123_020e0db8[];

/* from func_ov123_02087208 */
extern char data_ov123_020db430[];

extern char data_ov123_020db438[];

/* from func_ov123_0208c36c */
typedef struct {
    s32 unk_00;
    u8 unk_04[0x80];
    s8 unk_84[4];
    u8 unk_88[0x14];
    void (*unk_9C)(s32, s8 *, s32);
    u8 unk_A0[8];
    s32 unk_A8;
    u8 unk_AC[0xC];
    s32 unk_B8;
    u8 unk_BC[0x18];
    void (*unk_D4)(s8 *, s32, void *);
    u8 unk_D8[0x34];
    s32 unk_10C;
} Ov123Qr2;

typedef struct {
    u8 buffer[0x800];
    s32 len;
} Ov123Qr2Buffer;

extern Ov123Qr2 *data_ov123_020db5f4;

/* from func_ov123_020bee9c */
typedef struct {
    u16 x;
    u16 y;
} Ov123Pos16;

extern u8 data_ov123_020e4690;

extern s32 *data_ov123_020e4694;

extern u8 data_ov123_020d80fc[];

extern Ov123Pos16 data_ov123_020d8128[];

/* from func_ov123_02069a04 */
typedef struct {
    u32 attr01;
    u16 attr2;
    u16 attr3;
} Ov123Oam;

/* from func_ov123_020acf60 */
extern s32 (*data_ov123_020e3034)(s32);
extern s32 data_ov123_020e3070;
extern s32 data_ov123_020e3084;
extern s32 data_ov123_020e308c;
extern s32 data_ov123_020e30a0;

#endif
