#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x9];
    s8 unk_95;
    u8 unk_96[0x54];
    s16 unk_ea;
} Obj;

typedef struct {
    s32 f[3];
} Blk3;

typedef struct {
    s32 f[6];
} Blk6;

void func_01ff832c(s32, void *, void *, void *);
void func_01ff810c(void *, void *, void *);
void func_020271d8(void *, void *, s32);

void func_02033c98(Obj *arg0) {
    s32 buf[6];
    s32 work[12];

    if ((arg0->unk_8b == 2 || arg0->unk_ea == 0x4EC) &&
        (arg0->unk_95 == 0 || arg0->unk_95 == 4)) {
        func_01ff832c(0x8000, (u8 *) arg0 + 0x1A4, (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x3A8);
        func_01ff832c(-0x8000, (u8 *) arg0 + 0x198, (u8 *) arg0 + 0x3A8, (u8 *) arg0 + 0x3A8);
        *(Blk3 *) ((u8 *) arg0 + 0x39C) = *(Blk3 *) ((u8 *) arg0 + 0x3A8);
    } else {
        func_020271d8((u8 *) arg0, work, 0xB);
        func_01ff810c(work, (u8 *) arg0 + 0x1E0, work);
        buf[0] = work[0];
        buf[1] = work[1];
        buf[2] = work[2];
        buf[3] = work[3];
        buf[4] = work[4];
        buf[5] = work[5];
        func_01ff832c(0x800, buf, (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x3A8);
        func_01ff832c(0x400, buf + 3, (u8 *) arg0 + 0x3A8, (u8 *) arg0 + 0x3A8);
        func_01ff832c(-0x800, buf, (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x39C);
        func_01ff832c(-0x400, buf + 3, (u8 *) arg0 + 0x39C, (u8 *) arg0 + 0x39C);
    }
}
