/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_0208c86c(Ov123Qr2 *, Ov123Qr2Buffer *);
s32 func_ov123_0207ad6c(s32, u8 *, s32, s32, void *, s32);
void func_ov123_0208cf90(Ov123Qr2Buffer *, s32, s8 *);
void func_ov123_0208cab4(Ov123Qr2 *, Ov123Qr2Buffer *, s8 *, s32);
void func_ov123_0208ce34(Ov123Qr2 *, s8 *);
void func_ov123_0208cef0(Ov123Qr2 *, Ov123Qr2Buffer *, s8 *, s32);
void *func_02021318(void *, const void *, int);
s32 func_ov123_0208c6d0(Ov123Qr2 *, u32);
void func_ov123_0208c740(Ov123Qr2 *, s8 *, s32);
void *__memcpy(void *, const void *, unsigned long);

void func_ov123_0208c36c(Ov123Qr2 *qrec, s8 *query, s32 len, void *sender) {
    Ov123Qr2Buffer buffer;
    s32 i;
    s8 type;
    s8 *key;
    s8 *pos;

    buffer.len = 0;
    if (qrec == NULL) {
        qrec = data_ov123_020db5f4;
    }
    if (query[0] == 0x3B) {
        if (qrec->unk_D4 != NULL) {
            qrec->unk_D4(query, len, sender);
        }
        return;
    }
    if (query[0] == '\\') {
        func_ov123_0208c86c(qrec, &buffer);
        func_ov123_0207ad6c(qrec->unk_00, buffer.buffer, buffer.len, 0, sender, 8);
        return;
    }
    if (len < 7) {
        return;
    }
    if ((u8) query[0] != 0xFE || (u8) query[1] != 0xFD) {
        return;
    }
    if (qrec->unk_B8 > 0) {
        qrec->unk_B8 = 0;
    }
    key  = query + 3;
    type = query[2];
    pos  = query + 7;
    len -= 7;
    func_ov123_0208cf90(&buffer, type, key);
    switch (type) {
        case 0:
            func_ov123_0208cab4(qrec, &buffer, pos, len);
            break;
        case 1:
            if (len >= 13 && qrec->unk_A8 != 0) {
                func_ov123_0208ce34(qrec, pos + len - 13);
            }
            func_ov123_0208cef0(qrec, &buffer, pos, len);
            break;
        case 2:
            if (len > 32) {
                len = 32;
            }
            buffer.buffer[0] = 5;
            func_02021318(buffer.buffer + buffer.len, pos, len);
            buffer.len += len;
            break;
        case 4:
            if (qrec->unk_B8 == -1) {
                return;
            }
            for (i = 0; i < 4; i++) {
                if (key[i] != qrec->unk_84[i]) {
                    return;
                }
            }
            if (len < 2) {
                return;
            }
            qrec->unk_B8 = -1;
            qrec->unk_9C(pos[0], pos + 1, qrec->unk_10C);
            return;
        case 6:
            for (i = 0; i < 4; i++) {
                if (key[i] != qrec->unk_84[i]) {
                    return;
                }
            }
            if (len < 4) {
                return;
            }
            buffer.buffer[0] = 7;
            __memcpy(buffer.buffer + buffer.len, pos, 4);
            buffer.len += 4;
            __memcpy(&i, pos, 4);
            if (func_ov123_0208c6d0(qrec, i) == 0) {
                func_ov123_0208c740(qrec, pos + 4, len - 4);
            }
            break;
        case 8:
            return;
        default:
            return;
    }
    func_ov123_0207ad6c(qrec->unk_00, buffer.buffer, buffer.len, 0, sender, 8);
}
