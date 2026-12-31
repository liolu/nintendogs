/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02094b54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

typedef struct {
    u8 unk_00[0x8a];
    s8 count;
    u8 unk_8b[0x7f8 - 0x8b];
    Stamp stamp;
} Obj;

extern s32 func_02092598(Stamp *p);
extern s32 func_02091e00(Stamp *p, RTCDate *date, RTCTime *time);
extern u64 func_02081268(void);
extern void func_0208127c(u8 *p);
extern void func_020812f8(u8 *p);

static inline void SetStamp(Stamp *p, RTCDate *date, RTCTime *time) {
    u8 info[80];
    u64 t;

    t = func_02081268();
    func_0208127c(info);
    p->lo = (u32) (t & 0xffffffff);
    p->hi = (u32) ((t >> 32) & 0xffffffff);
    func_020812f8(p->mac);
    p->second = time->second;
    p->minute = time->minute;
    p->hour   = time->hour;
    p->day    = date->day;
    p->month  = date->month;
    p->year   = date->year;
}

void func_0209490c(Obj *obj, RTCDate *date, RTCTime *time) {
    Stamp *stamp = &obj->stamp;

    if (func_02092598(stamp) != 0) {
        if (func_02091e00(stamp, date, time) != 0) {
            obj->count = 1;
        } else {
            obj->count++;
            if (obj->count >= 3) {
                obj->count = 3;
            }
        }
    } else {
        obj->count = 1;
    }
    SetStamp(stamp, date, time);
}
