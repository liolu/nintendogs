#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x16e];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
void func_02030d68(void *, s32);
void func_020344fc(void *);
M2C_UNK func_02032520(void *, s32);
M2C_UNK func_02023aa0(void *, s32, s32);
s32 func_020231f4(void *);
void func_0202ae4c(void *);
void func_02009aec(Unk1 *p) {
    s32 *seed;
    long r;
    s16 a;
    u16 v;
    s32 k;

#define FX_Mul(x, y) ((s32) (((s64) (x) * (y) + 0x800) >> 12))

    func_02030d68((void *) (s32) p, 1);

    seed  = data_02151e84;
    r     = *seed * 0x10DCD + 1;
    v     = (u16) (((u32) (u16) r * 0x1F4) >> 16);
    *seed = r;
    if (v == 0) {
        seed       = data_02151e84;
        k          = (((Obj *) data_0215ca38)->unk_0c * 3) >> 2;
        r          = *seed * 0x10DCD + 1;
        a          = (s16) (u16) (r & 0xFFF);
        *seed      = r;
        p->unk_26c = FX_Mul(a, k) - (k >> 1);

        seed       = data_02151e84;
        r          = *seed * 0x10DCD + 1;
        a          = (s16) (u16) (r & 0xFFF);
        *seed      = r;
        p->unk_274 = FX_Mul(a, k) - (k >> 1);
    }

    func_020344fc((void *) (s32) p);
    r = func_02032520((void *) (s32) p, 0x392);
    if (func_02023aa0((void *) (s32) p, 0, 1) != 0) {
        return;
    }
    if ((p->unk_fc >= 0x190) || (r < func_020231f4((void *) (s32) p))) {
        func_0202ae4c((void *) (s32) p);
    }
}
