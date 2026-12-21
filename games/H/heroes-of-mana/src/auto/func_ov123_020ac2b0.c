/* compiler: 1.2/base -thumb */
#include "ov123_network.h"

s32 func_ov123_020ac2b0(u8 *packet, SockAddr *remote) {
    u8 peerMac[6];
    u8 localMac[6];
    char localText[32];
    char peerText[32];

    __memcpy(packet + 12, data_ov123_020dd638, 4);
    __memcpy(peerMac, data_ov123_020e30bc, 6);
    peerMac[0] &= 0xFD;
    func_ov123_020ac3cc(localMac);
    __memcpy(data_ov123_020e30b4, localMac, 6);
    if (func_020213f0(peerMac, localMac, 6) <= 0) {
        __memcpy(packet, localMac, 6);
        __memcpy(packet + 6, peerMac, 6);
    } else {
        __memcpy(packet, peerMac, 6);
        __memcpy(packet + 6, localMac, 6);
    }
    if (data_ov123_020dd574 != 0) {
        func_ov123_020a9de4(localText, localMac);
        func_ov123_020a9de4(peerText, peerMac);
    }
    return 1;
}
