#ifndef OV123_WIRELESS_H
#define OV123_WIRELESS_H

#include "m2c.h"

typedef struct {
    u32 len;
    u8 ssid[0x24];
    u8 bssid[6];
    u16 flag;
} Ent;

typedef struct {
    u32 count;
    Ent e[1];
} EntList;

typedef struct {
    u8 pad0[4];
    u8 bssid[6];
    u16 ssidLen;
    u8 ssid[0x20];
    u16 capa;
    u8 pad2e[0x92];
} BssDesc;

extern u32 data_ov123_020dd57c;
extern s32 data_ov123_020e3040;
extern u32 data_ov123_020e3048;
extern s32 data_ov123_020e3068;
extern BssDesc *data_ov123_020e308c;
extern s32 data_ov123_020e30a0;
extern u8 data_ov123_020e30bc[];
extern char data_ov123_020e3144[];

s32 func_ov123_020a9e70(s32 arg0, s32 arg1);
void func_ov123_020a9e5c(EntList *a0);
u32 func_ov123_020a9e9c(void);
s32 func_ov123_020ad3a8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 func_ov123_020ad4b4(BssDesc *arg0, s32 arg1);
s32 func_ov123_020ad070(void);
s32 func_ov123_020acb70(EntList *a, EntList *b, u32 *out);
s32 func_ov123_020a9de4(char *arg0, u8 *arg1);
void func_ov123_020a9b84(void);
void func_0200e0a4(u32 arg0);
void func_ov123_020ad028(void *);
void OS_CreateAlarm(void *a);
void OS_SetAlarm(void *a, u32 lo, u32 hi, void *fn, s32 arg);
void func_0200f8b4(void *a);
void func_02021318(void *, const void *, s32);
char *func_02024c44(char *dest, const char *src);

#endif
