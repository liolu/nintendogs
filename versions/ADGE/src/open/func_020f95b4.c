#include "m2c.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
} Obj;

typedef struct {
    s32 f[12];
} M2C_S48;

void func_02068270(void *, void *, void *);
s32 func_0208b948(void *, s32, s32);

void func_020f95b4(Obj *arg0, void *arg1, void *arg2) {
    func_02068270((u8 *) arg0 + 0xBC, arg1, (u8 *) arg0 + 0xBC);
    if (arg0->unk_b4 < 0) {
        func_0208b948((u8 *) arg0 + 0x190, 0,
                      (s32) arg0->unk_b4 > 0 ? (s32) arg0->unk_b4
                                                             : -(s32) arg0->unk_b4);
        arg0->unk_b4 = -(s32) (((s64) arg0->unk_b4 * 0x668 + 0x800) >> 12);
        arg0->unk_b0 = (s32) (((s64) arg0->unk_b0 * 0xF37 + 0x800) >> 12);
        arg0->unk_b8 = (s32) (((s64) arg0->unk_b8 * 0xF37 + 0x800) >> 12);
    }
    *(M2C_S48 *) ((s8 *) (u8 *) arg0 + 0xC8) = *(M2C_S48 *) arg2;
}
