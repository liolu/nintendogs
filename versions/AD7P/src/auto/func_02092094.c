/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02092140 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 year;
    u32 month;
    u32 day;
    u32 week;
} RTCDate;

typedef struct {
    u32 hour;
    u32 minute;
    u32 second;
} RTCTime;

typedef struct {
    u32 lo;
    u32 hi;
    u8 mac[6];
    u8 second;
    u8 minute;
    u8 hour;
    u8 day;
    u8 month;
    u8 year;
} Stamp;

extern RTCTime data_02159720;
extern RTCDate data_0215972c;
extern s32 func_02092490(const RTCDate *from, const RTCDate *to);
extern u64 func_02081488(void);
extern void func_0208149c(u8 *p);
extern void func_02081518(u8 *p);

static inline void SetStamp(Stamp *p, RTCDate *date, RTCTime *time) {
    u8 info[80];
    u64 t;

    t = func_02081488();
    func_0208149c(info);
    p->lo = (u32) (t & 0xffffffff);
    p->hi = (u32) ((t >> 32) & 0xffffffff);
    func_02081518(p->mac);
    p->second = time->second;
    p->minute = time->minute;
    p->hour   = time->hour;
    p->day    = date->day;
    p->month  = date->month;
    p->year   = date->year;
}

static inline s32 DayIndex(const RTCDate *d) {
    return (d->year * 384) + ((d->month - 1) * 32) + (d->day - 1);
}

static inline s32 Seconds(const RTCTime *t) {
    return t->second + (t->minute * 60 + t->hour * 3600);
}

static inline s64 Elapsed(const RTCDate *d0, const RTCTime *t0, const RTCDate *d1, const RTCTime *t1) {
    if (DayIndex(d1) >= DayIndex(d0)) {
        s32 days = func_02092490(d0, d1);

        return (s32) (days * 86400 + (Seconds(t1) - Seconds(t0)));
    } else {
        return 0;
    }
}

static inline BOOL SameMac(Stamp *p) {
    u8 mac[6];
    BOOL same;
    s16 i;

    func_02081518(mac);
    same = 1;
    for (i = 0; i < 6; i++) {
        if (mac[i] != p->mac[i]) {
            same = 0;
            break;
        }
    }
    return same;
}

s64 func_02092094(Stamp *p, RTCDate *date, RTCTime *time) {
    s64 res;

    if (SameMac(p)) {
        RTCDate d;
        RTCTime t;
        u64 now = func_02081488();
        u64 old = ((u64) p->hi << 32) | p->lo;

        d.year   = p->year;
        d.month  = p->month;
        d.day    = p->day;
        t.hour   = p->hour;
        t.minute = p->minute;
        t.second = p->second;
        if (now == old) {
            res = Elapsed(&d, &t, date, time);
        } else {
            s64 diff = now - old;

            if (diff < 0) {
                diff = 0;
            }
            res = Elapsed(&d, &t, date, time) - diff;
            if (res < 0) {
                res = 0;
            }
        }
    } else {
        SetStamp(p, &data_0215972c, &data_02159720);
        res = Elapsed(&data_0215972c, &data_02159720, date, time);
    }
    if (res <= 0) {
        res = 0;
        SetStamp(p, date, time);
    }
    return res;
}
