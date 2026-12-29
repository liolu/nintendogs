#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x10];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;
extern u8 data_0214a3e4[];
extern u8 data_0214a3d0[];
extern u8 data_0214a2c4[];
void func_020a1e88(void *p, s32 a, s32 b);
void func_020a1f24(s32 a, s32 b, s32 c);
s32 func_020080d8(void);
void func_020a3d70(s32 a, s32 b);
s32 func_0200810c(s32 a);
s32 func_020081d8(s32 a);
void func_020a4438(void *p, s32 a);
s32 _s32_div_f(s32 a, s32 b);
s32 func_0200c1f4(s32 arg0, s32 arg1) {
    Unk2 *q = (Unk2 *) (data_0214a3e4);
    Obj *p  = (Obj *) (data_0214a3d0);
    s32 h;

    if (arg0 == 0x1D) {
        goto common;
    }
    if (arg0 == 0x1E) {
        goto common;
    }
    if (arg0 == 0x1F) {
        if (p->unk_10 == 0) {
            return 0;
        }
        func_020a1f24(0x13, 0x40, 0);
        p->unk_10 = 0;
    common:
        h = ((Unk1 *) data_0214a2c4)->unk_04;
        if (((Unk1 *) data_0214a2c4)->unk_18 != 0x18) {
            func_020080d8();
        }
        func_020a3d70(arg0, h);
    } else {
        h = ((Unk1 *) data_0214a2c4)->unk_00;
        func_0200810c(3);
        func_020a3d70(arg0, h);
        func_020081d8(4);
    }
    func_020a4438((u8 *) p, arg0);
    func_020a1e88((u8 *) p, arg1, 0);
    p->unk_0c = 1;
    if (q->unk_00 != 0) {
        func_020a1e88((u8 *) q, _s32_div_f(q->unk_0c, p->unk_04), 0);
    }
    return 1;
}
