#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
    s32 unk_70;
    s32 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6c;
} Obj;
s32 func_02106344(void);
s32 func_02069098(s32, s32);
void func_0206913c(s32, void *, void *, void *);
void func_020c45e8(s32 arg0, void *arg1, void *arg2);
void func_020f049c(s32 arg0, s32 arg1, void *arg2);
void func_02097b58(void) {
    s32 a[3];
    s32 out[3];
    s32 c0[3];
    s32 c1[3];
    s32 c2[3];
    s32 dx;
    s32 dy;
    Unk1 *r;
    s32 d;
    s32 e;
    s32 f;

    dx    = data_0214b024[0] - 0x7f;
    dy    = -data_0214b024[1];
    r     = (Unk1 *) func_02106344();
    c0[0] = ((Obj *) data_02150330)->unk_4c;
    c0[1] = ((Obj *) data_02150330)->unk_58;
    c0[2] = ((Obj *) data_02150330)->unk_64;
    c1[0] = ((Obj *) data_02150330)->unk_50;
    c1[1] = ((Obj *) data_02150330)->unk_5c;
    c1[2] = ((Obj *) data_02150330)->unk_68;
    c2[0] = ((Obj *) data_02150330)->unk_54;
    c2[1] = ((Obj *) data_02150330)->unk_60;
    c2[2] = ((Obj *) data_02150330)->unk_6c;
    d     = func_02069098(r->unk_6c, r->unk_6e);
    e     = (s32) (((s64) r->unk_74 * d + 0x800) >> 12);
    f     = (s32) (((s64) e * r->unk_70 + 0x800) >> 12);
    func_0206913c(-0x12000, c2, (s8 *) (s32) r + 0x30, a);
    func_0206913c(f * dx * 20 / 128, c0, a, a);
    func_0206913c(e * dy * 20 / 192, c1, a, a);
    func_020c45e8((s32) r, a, out);
    func_020f049c(0x31, 0, out);
}
