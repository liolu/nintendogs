/* compiler: 1.2/base */
/* func_020c3064 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0xc];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0x128];
    s32 *unk_214;
} Obj;

extern s16 data_02124e68[];

extern void func_02068270(s32 *a, s32 *b, s32 *c);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02006a20(s32 *a, s32 *b);
extern s32 func_02067c34(s32 a);
extern s32 func_02067ca0(s32 a, s32 b);
extern void func_0206810c(s32 *a, s32 *b, s32 *c);
extern void func_02067690(s32 *a, s32 *b, s32 c, s32 d);
extern void func_01ff810c(s32 *a, s32 *b, s32 *c);

void func_020acc6c(Obj *param_1) {
    s32 *puVar8;
    s32 t0[3];
    s32 t1[3];
    s32 t2[3];
    s32 t3[13];
    s32 iv6;
    s32 iv7;
    s32 idx;
    s32 a6;
    s32 a7;
    s32 a8;
    s32 x3;
    s32 x2;
    s32 x1;
    s32 y7;
    s32 y6;
    s32 y3;
    s32 t01;

    puVar8                    = param_1->unk_214;
    param_1->unk_b4 = param_1->unk_b4 + data_0213eaa0;
    if (data_02155608 == 0) {
        puVar8[0] = puVar8[0] + ((s32) (((s64) (-data_02155618) * (puVar8[0]) + 0x800) >> 12));
        param_1->unk_b0 =
            param_1->unk_b0 + ((s32) (((s64) (-data_02155614) * (param_1->unk_b0) + 0x800) >> 12));
        param_1->unk_b8 =
            param_1->unk_b8 + ((s32) (((s64) (-data_02155614) * (param_1->unk_b8) + 0x800) >> 12));
    }
    func_02068270((s32 *) ((u8 *) param_1 + 0xbc), (s32 *) ((u8 *) param_1 + 0xb0), (s32 *) ((u8 *) param_1 + 0xbc));
    a8    = param_1->unk_dc;
    a7    = param_1->unk_d8;
    a6    = param_1->unk_d4;
    t0[0] = a6;
    t0[1] = a7;
    t0[2] = a8;
    func_01ff832c(-data_0213ea68, (s32 *) ((u8 *) param_1 + 0xb0), t0, t0);
    func_02006a20(t0, t0);
    iv6 = func_02067c34(((s32) (((s64) (t0[0]) * (t0[0]) + 0x800) >> 12)) + ((s32) (((s64) (t0[2]) * (t0[2]) + 0x800) >> 12)));
    t01 = t0[1];
    if (iv6 > 409) {
        iv7 = func_02067ca0(t01, iv6);
        if (iv7 < puVar8[1]) {
            t0[1] = ((s32) (((s64) iv6 * (puVar8[1]) + 0x800) >> 12));
            func_02006a20(t0, t0);
        }
    }
    x3    = param_1->unk_d0;
    x2    = param_1->unk_cc;
    x1    = param_1->unk_c8;
    t1[0] = x1;
    t1[1] = x2;
    t1[2] = x3;
    y7    = param_1->unk_e8;
    y6    = param_1->unk_e4;
    y3    = param_1->unk_e0;
    t2[0] = y3;
    t2[1] = y6;
    t2[2] = y7;
    func_0206810c(t1, t0, t2);
    func_02006a20(t2, t2);
    func_0206810c(t0, t2, t1);
    func_02006a20(t1, t1);
    param_1->unk_c8 = t1[0];
    param_1->unk_cc = t1[1];
    param_1->unk_d0 = t1[2];
    param_1->unk_d4 = t0[0];
    param_1->unk_d8 = t0[1];
    param_1->unk_dc = t0[2];
    param_1->unk_e0 = t2[0];
    param_1->unk_e4 = t2[1];
    param_1->unk_e8 = t2[2];
    idx = (s32) (((u32) ((s32) (((s64) puVar8[0] * 0x28be60db9391LL + ((s64) 0x800 << 32)) >> 32)) << 4) >> 16);
    idx = idx >> 4;
    func_02067690(t3, t0, data_02124e68[idx * 2], data_02124e68[idx * 2 + 1]);
    func_01ff810c((s32 *) ((u8 *) param_1 + 200), t3, (s32 *) ((u8 *) param_1 + 200));
}
