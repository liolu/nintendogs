/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df6ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 done;
    s32 active;
    s16 peak;
    u16 count;
} Result;

extern u8 data_0215b078[16];
extern s16 *data_0215b064;
extern s16 *data_0215b05c;
extern s32 data_0215b068;
extern s32 data_0215b060;

void func_020df748(s16 *cur, s32 num, Result *res) {
    u32 dist;
    s32 amp;
    s32 peak;
    u8 zeros;
    u8 last;
    u8 i;
    u8 sum;
    u16 n;
    peak        = 0;
    res->done   = 0;
    res->active = 0;
    zeros       = 0;
    last        = 0;
    n           = 0;
    res->peak   = 0;
    for (i = 0; i < 16; i++) {
        data_0215b078[i] = 0;
    }
    data_0215b064 = cur;
    n++;
    if (n < num) {
        data_0215b064++;
    }
    while (n < num) {
        if (*cur >= 0 && *data_0215b064 >= 0 && *cur > *data_0215b064) {
            amp = *cur;
            if (amp < 0) {
                amp = -amp;
            }
            if (amp > 24000) {
                if (data_0215b05c != 0) {
                    if (cur > data_0215b05c) {
                        dist = ((u32) cur - (u32) data_0215b05c) >> 1;
                    } else {
                        dist = ((u32) cur + 0x20000 - (u32) data_0215b05c) >> 1;
                    }
                    if (dist > 31) {
                        dist = 31;
                    }
                    data_0215b078[dist >> 1]++;
                }
                data_0215b05c = cur;
                if (peak < amp) {
                    peak = amp;
                }
            }
        }
        cur = data_0215b064++;
        n++;
    }
    for (i = 0; i < 16; i++) {
        if (data_0215b078[i] == 0) {
            zeros++;
        }
        if (i != 15 && data_0215b078[i] != 0) {
            last = i;
        }
    }
    sum = data_0215b078[0] + data_0215b078[1];
    if (peak >= 24000 && sum < 60 && (zeros <= 10 || sum >= 25 || last >= 13)) {
        res->count++;
        if (res->count >= 5) {
            res->active = 1;
        }
        if (data_0215b068 < peak) {
            data_0215b068 = peak;
        }
        data_0215b060 = 1;
    } else {
        if (data_0215b060 == 0) {
            if (res->count > 6 && res->count < 60 && data_0215b068 >= 30000) {
                res->done = 1;
            }
            res->count    = 0;
            data_0215b068 = 0;
        } else {
            res->count++;
            if (res->count >= 5) {
                res->active = 1;
            }
        }
        data_0215b060 = 0;
    }
    res->peak = peak;
}
