/* compiler: 1.2/b56 -pragma "opt_lifetimes off" */
/* func_ov002_0215c4d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x8];
    u32 unk_18;
    u8 unk_1c[0x8];
    u32 unk_24;
} Obj;

extern u32 func_0208a0fc(u8 *p, u32 a, u32 b);
extern u32 func_0207d86c(u32 a);
extern u32 *func_02006b68(u32 a);
extern u32 *func_02006b9c(u32 a);
extern u32 func_020731d4(u32 a, u32 *b);
extern void func_0207d8c0(u32 a);
extern void func_0207c234(u32 a, u32 b, u32 c, u32 d);

void func_ov002_021584ec(u8 *param_1) {
    u32 f3;
    u32 f2;
    Obj *P;
    u32 *t;
    u32 uVar5;
    u32 loc[4];
    u32 r4;
    Unk1 *q;
    u8 **gp;

    uVar5     = func_0208a0fc(param_1, (u32) &data_ov002_02158740, (u32) &data_ov002_02158744);
    r4        = func_0207d86c((u32) &data_ov002_02158758);
    f2        = func_0207d86c((u32) &data_ov002_02158770);
    f3        = func_0207d86c((u32) &data_ov002_0215878c);
    gp        = (u8 **) &data_ov002_02158820;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 12);
    t         = func_02006b68(r4);
    P->unk_0c = t[3];
    t         = func_02006b9c(f2);
    q->unk_04 = t[5];
    if (func_020731d4(f3, &loc[0]) != 0) {
        q->unk_08 = loc[0] + 12;
    }

    r4        = func_0207d86c((u32) &data_ov002_021587a8);
    f2        = func_0207d86c((u32) &data_ov002_021587bc);
    f3        = func_0207d86c((u32) &data_ov002_021587d0);
    gp        = (u8 **) &data_ov002_02158820;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 24);
    t         = func_02006b68(r4);
    P->unk_18 = t[3];
    t         = func_02006b9c(f2);
    q->unk_04 = t[5];
    if (func_020731d4(f3, &loc[1]) != 0) {
        q->unk_08 = loc[1] + 12;
    }

    r4        = func_0207d86c((u32) &data_ov002_021587e4);
    f2        = func_0207d86c((u32) &data_ov002_021587f4);
    f3        = func_0207d86c((u32) &data_ov002_02158804);
    gp        = (u8 **) &data_ov002_02158820;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 36);
    t         = func_02006b68(r4);
    P->unk_24 = t[3];
    t         = func_02006b9c(f2);
    q->unk_04 = t[5];
    if (func_020731d4(f3, &loc[2]) != 0) {
        q->unk_08 = loc[2] + 12;
    }

    func_0207d8c0(uVar5);
    func_0207c234(15, 0, *(u32 *) ((*(u8 **) &data_ov002_02158820) + 0xc), 0x200);
    func_0207c234(6, 0, *(u32 *) ((*(u8 **) &data_ov002_02158820) + 0x10), 0x8000);
    func_0207c234(10, 0, *(u32 *) ((*(u8 **) &data_ov002_02158820) + 0x14), 0x800);
    func_0207c234(31, 0, *(u32 *) ((*(u8 **) &data_ov002_02158820) + 0x18), 0x200);
    func_0207c234(22, 0, *(u32 *) ((*(u8 **) &data_ov002_02158820) + 0x1c), 0x8000);
    func_0207c234(26, 0, *(u32 *) ((*(u8 **) &data_ov002_02158820) + 0x20), 0x800);
}
