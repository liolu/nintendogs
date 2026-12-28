#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x75];
    u8 unk_75;
} Unk1;

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x959];
    u8 *unk_9e8;
} Obj;

s32 func_02041c34(Obj *arg0) {
    s16 tbl[5];
    s16 a;
    s16 b;
    s8 idx;
    Unk1 *p;
    s32 *q;
    s32 dy;
    s32 qy;

    q      = (s32 *) ((u8 *) data_0214f050 + 0x2C);
    p      = (Unk1 *) (arg0->unk_9e8);
    a      = (s16) (q[0] - p->unk_75);
    dy     = *(volatile u8 *) ((u8 *) p + 0x74);
    qy     = q[1];
    b      = (s16) (qy - dy);
    tbl[0] = data_0213b418[0];
    tbl[1] = data_0213b418[1];
    tbl[2] = data_0213b418[2];
    tbl[3] = data_0213b418[3];
    tbl[4] = data_0213b418[4];
    if (b < 0) {
        b += 0x3C;
        a -= 1;
    }
    if (a < 0) {
        a += 0x18;
    }
    idx = arg0->unk_8e;
    return (s16) (a * 0x3C + b) < tbl[idx];
}
