/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_0207fdd4(s8 *, s32);
s32 func_02024c28(s8 *);
void func_ov123_0207a92c(s8 *, s32, s8 *);
s32 func_0202373c(s8 *, const s8 *, ...);
s32 func_ov123_02083680(Ov123GpConnection **, s8 *, s8 *, Ov123GpProfile **);
void func_ov123_0207e128(Ov123GpConnection **, void *, s8 *);
void func_ov123_0207e0f0(Ov123GpConnection **, void *, s32);

s32 func_ov123_0207f444(Ov123GpConnection **connection, Ov123GpConnectData *data) {
    Ov123GpConnection *iconnection = *connection;
    s8 buffer[0x200];
    s8 response[0x21];
    Ov123GpProfile *profile;
    s8 *passphrase;
    s8 userBuffer[0x57];
    s8 *user;

    func_ov123_0207fdd4(data->userChallenge, 0x20);
    if (data->partnerchallenge[0] != 0) {
        passphrase = data->partnerchallenge;
    } else {
        passphrase = iconnection->password;
    }
    func_ov123_0207a92c(passphrase, func_02024c28(passphrase), data->passwordHash);
    if (data->authtoken[0] != 0) {
        user = data->authtoken;
    } else if (iconnection->uniquenick[0] != 0) {
        user = iconnection->uniquenick;
    } else {
        func_0202373c(userBuffer, data_ov123_020da4a4, iconnection->nick, iconnection->email);
        user = userBuffer;
    }
    func_0202373c(buffer, data_ov123_020da4ac, data->passwordHash, data_ov123_020da4bc, user, data->userChallenge,
                  data->serverChallenge, data->passwordHash);
    func_ov123_0207a92c(buffer, func_02024c28(buffer), response);
    if (iconnection->infoCaching != 0) {
        func_ov123_02083680(connection, iconnection->nick, iconnection->email, &profile);
        if (profile != NULL) {
            iconnection->userid    = profile->userId;
            iconnection->profileid = profile->profileId;
        }
    }
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da590);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da41c);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data->userChallenge);
    if (data->authtoken[0] != 0) {
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da598);
        func_ov123_0207e128(connection, iconnection->outputBuffer, data->authtoken);
    } else if (iconnection->uniquenick[0] != 0) {
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da48c);
        func_ov123_0207e128(connection, iconnection->outputBuffer, iconnection->uniquenick);
    } else {
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da5a4);
        func_ov123_0207e128(connection, iconnection->outputBuffer, iconnection->nick);
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da5ac);
        func_ov123_0207e128(connection, iconnection->outputBuffer, iconnection->email);
    }
    if (iconnection->userid != 0) {
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da430);
        func_ov123_0207e0f0(connection, iconnection->outputBuffer, iconnection->userid);
    }
    if (iconnection->profileid != 0) {
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da46c);
        func_ov123_0207e0f0(connection, iconnection->outputBuffer, iconnection->profileid);
    }
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da5b0);
    func_ov123_0207e128(connection, iconnection->outputBuffer, response);
    if (iconnection->firewall == 1) {
        func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da5bc);
    }
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da5c8);
    func_ov123_0207e0f0(
        connection, iconnection->outputBuffer,
        (s16) (u16) ((u8) ((s32) (u16) iconnection->peerPort >> 8) | (((u16) iconnection->peerPort << 8) & 0xFF00)));
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da554);
    func_ov123_0207e0f0(connection, iconnection->outputBuffer, iconnection->productID);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da560);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020e0db8);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da56c);
    func_ov123_0207e0f0(connection, iconnection->outputBuffer, iconnection->namespaceID);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da588);
    func_ov123_0207e128(connection, iconnection->outputBuffer, data_ov123_020da378);
    return 0;
}
