#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x8e];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xd4];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
} Obj;

s32 func_020315e0(s32);
void func_02022724();
void func_02022738();
s32 func_02023aa0(s32, s32, s32);
s32 func_02030898(s32, s32);
s32 func_020309fc(s32, s32);
void func_02030cb8(s32);
void func_02032520(s32, s32);
void func_020344fc(s32);
void func_020348cc(s32);

void func_02047654(Obj *arg0) {
    u8 sp0[12];
    s32 temp_r0;
    s32 dx;
    s32 dy;
    s32 p;
    s32 q;

    temp_r0 = func_020315e0((s32) arg0);
    if (temp_r0 != 0) {
        func_02022738(temp_r0, sp0);
        func_02022724(temp_r0, (void *) ((s32) arg0 + 0x3B4));
        dx = *(s32 *) sp0 - arg0->unk_2a0;
        dy = ((Unk1 *) sp0)->unk_08 - arg0->unk_2a8;
        p  = (s32) (((s64) dx * arg0->unk_18c + (1 << 11)) >> 12);
        q  = (s32) (((s64) dy * arg0->unk_194 + (1 << 11)) >> 12);
        if (p + q > 0) {
            arg0->unk_26c = arg0->unk_2a0 + (dx >> 2) - dy;
            arg0->unk_270 = arg0->unk_2a4;
            arg0->unk_274 = dx + (arg0->unk_2a8 + (dy >> 2));
        } else {
            arg0->unk_26c = dy + (arg0->unk_2a0 + (dx >> 2));
            arg0->unk_270 = arg0->unk_2a4;
            arg0->unk_274 = (arg0->unk_2a8 + (dy >> 2)) - dx;
        }
        func_020344fc((s32) arg0);
        func_02032520((s32) arg0, 0x302);
    }
    func_02030cb8((s32) arg0);
    if (func_02023aa0((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc((s32) arg0, 0) != 0) {
        return;
    }
    if (func_02030898((s32) arg0, 0) != 0) {
        return;
    }
    if (temp_r0 != 0) {
        if (arg0->unk_fc <= 0x3C) {
            return;
        }
    }
    func_020348cc((s32) arg0);
}
