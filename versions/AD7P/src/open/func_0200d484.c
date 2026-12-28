#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

void func_02023674(void *, s32, s32);
void func_02035d08(void *, s32);
void func_0203949c(void *);
void func_020374c0(void *, s32);
void func_0202cd80(void *, s32);

void func_0200d484(Obj *p) {
    s32 *seed;
    s32 r;
    s16 a;
    u16 v;

#define FX_Mul(x, y) ((s32) (((s64) (x) * (y) + 0x800) >> 12))

    func_02023674((void *) (s32) p, 1, 3);
    func_02035d08((void *) (s32) p, 1);

    seed  = data_0214fc88;
    r     = *seed * 0x10DCD + 1;
    *seed = r;
    v     = (u16) (((u32) (u16) r * 0x1F4) >> 16);
    if (v == 0) {
        seed       = data_0214fc88;
        r          = *seed * 0x10DCD + 1;
        a          = (s16) (u16) (r & 0xFFF);
        *seed      = r;
        p->unk_26c = FX_Mul(a, 0x14000) - 0xA000;

        seed       = data_0214fc88;
        r          = *seed * 0x10DCD + 1;
        a          = (s16) (u16) (r & 0xFFF);
        *seed      = r;
        p->unk_274 = FX_Mul(a, 0x14000) - 0xA000;
    }

    func_0203949c((void *) (s32) p);
    func_020374c0((void *) (s32) p, 0x302);
    func_0202cd80((void *) (s32) p, 0);
}
