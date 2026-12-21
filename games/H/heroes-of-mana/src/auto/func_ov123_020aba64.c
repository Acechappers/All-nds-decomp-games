/* compiler: 1.2/base -thumb */
#include "ov123_network.h"

s32 func_ov123_020aba64(void) {
    s32 result;
    s32 retry;
    s32 done;
    s32 sock;
    u32 sentAt;
    u8 *payload;
    SockAddr localAddr;
    SockAddr remoteAddr;
    u32 type;
    u32 len;
    u32 now;

    sock                = 0;
    result              = -5;
    sentAt              = 0;
    retry               = 0;
    done                = 0;
    data_ov123_020e304c = 1;
    while (done == 0 && data_ov123_020e3040 == 0) {
        func_0200e0a4(500);
        switch (data_ov123_020e304c) {
            case 1:
                result = func_ov123_020ac884();
                if (result != 1) {
                    done = 1;
                    break;
                }
                data_ov123_020e3068 = 3;
                func_ov123_020a9b84();
                data_ov123_020e304c = 2;
                break;
            case 2:
                result = func_ov123_020acdac();
                if (result != 1) {
                    done = 1;
                    break;
                }
                data_ov123_020e304c = 3;
                break;
            case 3:
                sock = func_ov123_02073e18(2, 2, 0);
                if (sock < 0) {
                    result = -2;
                    done   = 1;
                    break;
                }
                __builtin__clear(&localAddr, sizeof(SockAddr));
                localAddr.len    = 8;
                localAddr.family = 2;
                localAddr.port   = 0x1E6;
                localAddr.addr   = 0;
                result           = func_ov123_02073dec(sock, &localAddr);
                if (result < 0) {
                    result = -2;
                    done   = 1;
                    break;
                }
                data_ov123_020e304c = 4;
                break;
            case 4:
                if (func_ov123_020a9e9c() >= data_ov123_020dd57c) {
                    func_ov123_02073bb8(sock);
                    result = -3;
                    done   = 1;
                    break;
                }
                remoteAddr.len = 8;
                func_ov123_020ac2b0(data_ov123_020e30dc, &remoteAddr);
                if (func_ov123_02073ca4(sock, data_ov123_020e3d64, 0x800, 4, &remoteAddr) <= 0) {
                    break;
                }
                if (func_ov123_020ac4e0(data_ov123_020e3d64, data_ov123_020e3080) == 0) {
                    break;
                }
                data_ov123_020dd57c = func_ov123_020a9e9c() + 30000;
                data_ov123_020e304c = 5;
                data_ov123_020e3068 = 4;
                func_ov123_020a9b84();
                break;
            case 5:
                func_ov123_020ac814(sock, &remoteAddr, data_ov123_020e3d64,
                                    data_ov123_020e3044 = func_ov123_020ac3dc(data_ov123_020e3d64));
                sentAt              = func_ov123_020a9e9c();
                data_ov123_020e304c = 6;
                break;
            case 6:
                if (func_ov123_020a9e9c() >= data_ov123_020dd57c) {
                    func_ov123_02073bb8(sock);
                    result = -4;
                    done   = 1;
                    break;
                }
                if (func_ov123_02073ca4(sock, data_ov123_020e3d64, 0x800, 4, &remoteAddr) > 0 &&
                    func_ov123_020ac480(data_ov123_020e3d64, 3, data_ov123_020e3564, data_ov123_020e30dc) != 0) {
                    payload = func_ov123_020ac718(data_ov123_020e3564, &type, &len);
                    if (type != 0x101) {
                        break;
                    }
                    now = func_ov123_020a9e9c();
                    __memcpy(data_ov123_020e3104, payload, 8);
                    func_ov123_020a9ec0(data_ov123_020e310c, &now, 4);
                    retry               = 0;
                    data_ov123_020e304c = 7;
                    data_ov123_020e3068 = 5;
                    data_ov123_020dd57c = -1;
                    func_ov123_020a9b84();
                    break;
                }
                if (func_ov123_020a9e9c() >= sentAt + 1000) {
                    data_ov123_020e304c = 5;
                }
                break;
            case 7:
                data_ov123_020e3064 = func_ov123_020ac5c0(data_ov123_020e3564, 0x102, data_ov123_020e310c, 8);
                func_ov123_020ac814(sock, &remoteAddr, data_ov123_020e3d64,
                                    data_ov123_020e3044 = func_ov123_020ac654(data_ov123_020e3d64, 4, data_ov123_020e3564,
                                                                              data_ov123_020e3064, data_ov123_020e30dc));
                sentAt = func_ov123_020a9e9c();
                /* Reset the reply buffer before waiting for the next packet. */
                __builtin__clear(&data_ov123_020e3310, sizeof(Blk254));
                data_ov123_020e304c = 8;
                break;
            case 8:
                if (func_ov123_02073ca4(sock, data_ov123_020e3d64, 0x800, 4, &remoteAddr) > 0 &&
                    (data_ov123_020e3064 =
                         func_ov123_020ac480(data_ov123_020e3d64, 5, data_ov123_020e3564, data_ov123_020e3104)) != 0 &&
                    func_ov123_020ac0e4(data_ov123_020e3564) != 0) {
                    if (data_ov123_020e3410[0] != 0) {
                        data_ov123_020e3030 = 1;
                    } else {
                        data_ov123_020e3030 = 0;
                    }
                    retry               = 0;
                    data_ov123_020e304c = 9;
                    break;
                }
                if (func_ov123_020a9e9c() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    func_ov123_02073bb8(sock);
                    result = -2;
                    done   = 1;
                    break;
                }
                data_ov123_020e304c = 7;
                break;
            case 9:
                data_ov123_020e3064 = func_ov123_020ac5c0(data_ov123_020e3564, 0x301, &data_ov123_020e3030, 1);
                data_ov123_020e3044 =
                    func_ov123_020ac654(data_ov123_020e3d64, 6, data_ov123_020e3564, data_ov123_020e3064, data_ov123_020e3104);
                if (func_ov123_020ad14c() != 7) {
                    sentAt              = func_ov123_020a9e9c() + 1000;
                    retry               = 10;
                    data_ov123_020e304c = 10;
                    break;
                }
                func_ov123_020ac814(sock, &remoteAddr, data_ov123_020e3d64, data_ov123_020e3044);
                sentAt              = func_ov123_020a9e9c();
                data_ov123_020e304c = 10;
                break;
            case 10:
                if (func_ov123_020a9e9c() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    done   = 1;
                    result = func_ov123_020abe80();
                } else {
                    data_ov123_020e304c = 9;
                }
                break;
        }
    }
    if (sock != 0) {
        func_ov123_02073bb8(sock);
    }
    if (data_ov123_020e3040 != 0) {
        result = -8;
    }
    return result;
}
