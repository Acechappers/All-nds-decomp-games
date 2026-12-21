/* compiler: 1.2/base -thumb -flag no-opt_dead_assignments */
#include "ov123_wireless.h"

s32 func_ov123_020ac884(void) {
    s32 found;
    s32 result;
    s32 attempt;
    s32 i;
    s32 entryIndex;
    s32 size;
    EntList *list;
    EntList *prev;
    BssDesc *bss;
    s32 loop;
    s32 maxEntries;
    s32 eventCode;
    Ent *e;
    u32 sel;
    char mac[0x20];
    u8 alarm[0x30];

    prev   = NULL;
    result = -1;
    sel    = 0;
    size   = data_ov123_020e30a0 * sizeof(Ent) + 0x34;
    list   = (EntList *) func_ov123_020a9e70(1, size);
    if (list == NULL) {
        goto end;
    }
    prev = (EntList *) func_ov123_020a9e70(1, size);
    if (prev == NULL) {
        goto end;
    }
    for (attempt = 0; attempt < 30 && data_ov123_020e3040 == 0; attempt++) {
        if (func_ov123_020a9e9c() >= data_ov123_020dd57c) {
            break;
        }
        if (func_ov123_020ad3a8(0, 0, 0, 0x30BFFE) == 0) {
            result = -2;
            goto end;
        }
        OS_CreateAlarm(alarm);
        OS_SetAlarm(alarm, 0xFFB10, 0, func_ov123_020ad028, 0x13);
        loop       = 1;
        maxEntries = 0;
        do {
            func_0200e0a4(10);
            if (func_ov123_020a9e9c() >= data_ov123_020dd57c || data_ov123_020e3040 != 0) {
                break;
            }
            while ((eventCode = func_ov123_020ad070()) != 0) {
                switch (eventCode) {
                    case 19:
                        loop = 0;
                        break;
                    case 5:
                        found = func_ov123_020ad4b4(data_ov123_020e308c, data_ov123_020e30a0);
                        if (found > maxEntries) {
                            maxEntries = found;
                            func_0200f8b4(alarm);
                            OS_SetAlarm(alarm, 0xFFB10, 0, func_ov123_020ad028, 0x13);
                        }
                        break;
                    case 10:
                        loop = 0;
                        break;
                    case 4:
                    case 8:
                    case 18:
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    default:
                        loop = 0;
                        break;
                }
            }
        } while (loop != 0);
        func_0200f8b4(alarm);
        while (func_ov123_020ad070() != 0) {
        }
        if (data_ov123_020e3040 != 0) {
            break;
        }
        entryIndex = 0;
        if (maxEntries >= data_ov123_020e30a0) {
            result = -6;
            goto end;
        }
        for (i = 0, bss = data_ov123_020e308c; i < maxEntries; i++, bss++) {
            func_02021318(list->e[entryIndex].ssid, bss->ssid, 0x20);
            list->e[entryIndex].len                = bss->ssidLen;
            list->e[entryIndex].ssid[bss->ssidLen] = 0;
            list->e[entryIndex].flag               = (bss->capa & 0x10) ? 1 : 0;
            __memcpy(list->e[entryIndex].bssid, bss->bssid, 6);
            entryIndex++;
        }
        list->count = maxEntries;
        if (data_ov123_020e3068 != 1 && func_ov123_020acb70(list, prev, &sel) != 0) {
            e                   = &list->e[sel];
            data_ov123_020e3048 = sel;
            func_02024c44(data_ov123_020e3144, (char *) e->ssid);
            __memcpy(data_ov123_020e30bc, e->bssid, 6);
            func_ov123_020a9de4(mac, data_ov123_020e30bc);
            break;
        }
        func_02021318(prev, list, size);
        data_ov123_020e3068 = 2;
        func_ov123_020a9b84();
    }
    if (attempt >= 30 || func_ov123_020a9e9c() > data_ov123_020dd57c) {
        result = -3;
    } else if (data_ov123_020e3040 != 0) {
        result = -8;
    } else {
        result = 1;
    }
end:
    if (list != NULL) {
        func_ov123_020a9e5c(list);
    }
    if (prev != NULL) {
        func_ov123_020a9e5c(prev);
    }
    return result;
}
