#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x88];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
    u8 unk_bc[0x158];
    s32 unk_214;
} Obj;
void func_02068270(s32 arg0, s32 arg1, s32 arg2);
s32 func_0208b948(void *arg0, s32 arg1, s32 arg2);
void func_020f6308(Obj *arg0, Unk1 *arg1) {
    Unk2 *ptr;
    s32 b0;
    s32 f24;
    s32 b8;
    s32 sum;
    s32 t;

    ptr = (Unk2 *) (arg0->unk_214);
    func_02068270((s32) arg0 + 0xbc, (s32) arg1, (s32) arg0 + 0xbc);
    arg0->unk_b0 = arg0->unk_b0 + arg1->unk_00;
    arg0->unk_b8 = arg0->unk_b8 + arg1->unk_08;
    b8                           = arg0->unk_b8;
    f24                          = arg0->unk_24;
    b0                           = arg0->unk_b0;
    if (b8 <= 0) {
        b8 = -b8;
    }
    if (b0 <= 0) {
        b0 = -b0;
    }
    sum = b0 + b8;
    t   = (s32) (((s64) sum * f24 + 0x800) >> 12);
    if (ptr->unk_14 != 0) {
        return;
    }
    func_0208b948((void *) ((s32) arg0 + 0x190), 1, (s32) (((s64) t * f24 + 0x800) >> 12));
}
