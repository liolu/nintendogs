#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

void func_020235c0(void *, s32, s32);
void func_020357c0(void *, s32);
void func_02038edc(void *);
void func_02036fbc(void *, s32);
void func_0202c938(void *, s32);

void func_0200d374(Obj *p) {
    s32 *seed;
    s32 r;
    s16 a;
    u16 v;

#define FX_Mul(x, y) ((s32) (((s64) (x) * (y) + 0x800) >> 12))

    func_020235c0((void *) (s32) p, 1, 3);
    func_020357c0((void *) (s32) p, 1);

    seed  = data_0214b484;
    r     = *seed * 0x10DCD + 1;
    *seed = r;
    v     = (u16) (((u32) (u16) r * 0x1F4) >> 16);
    if (v == 0) {
        seed       = data_0214b484;
        r          = *seed * 0x10DCD + 1;
        a          = (s16) (u16) (r & 0xFFF);
        *seed      = r;
        p->unk_26c = FX_Mul(a, 0x14000) - 0xA000;

        seed       = data_0214b484;
        r          = *seed * 0x10DCD + 1;
        a          = (s16) (u16) (r & 0xFFF);
        *seed      = r;
        p->unk_274 = FX_Mul(a, 0x14000) - 0xA000;
    }

    func_02038edc((void *) (s32) p);
    func_02036fbc((void *) (s32) p, 0x302);
    func_0202c938((void *) (s32) p, 0);
}
