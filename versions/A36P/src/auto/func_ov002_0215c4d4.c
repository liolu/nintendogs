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

extern u32 func_0208c720(u8 *p, u32 a, u32 b);
extern u32 func_0207df48(u32 a);
extern u32 *func_02006b78(u32 a);
extern u32 *func_02006bac(u32 a);
extern u32 func_02073828(u32 a, u32 *b);
extern void func_0207df9c(u32 a);
extern void func_0207c910(u32 a, u32 b, u32 c, u32 d);

void func_ov002_0215c4d4(u8 *param_1) {
    u32 f3;
    u32 f2;
    Obj *P;
    u32 *t;
    u32 uVar5;
    u32 loc[4];
    u32 r4;
    Unk1 *q;
    u8 **gp;

    uVar5     = func_0208c720(param_1, (u32) &data_ov002_0215c720, (u32) &data_ov002_0215c724);
    r4        = func_0207df48((u32) &data_ov002_0215c738);
    f2        = func_0207df48((u32) &data_ov002_0215c750);
    f3        = func_0207df48((u32) &data_ov002_0215c76c);
    gp        = (u8 **) &data_ov002_0215c800;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 12);
    t         = func_02006b78(r4);
    P->unk_0c = t[3];
    t         = func_02006bac(f2);
    q->unk_04 = t[5];
    if (func_02073828(f3, &loc[0]) != 0) {
        q->unk_08 = loc[0] + 12;
    }

    r4        = func_0207df48((u32) &data_ov002_0215c788);
    f2        = func_0207df48((u32) &data_ov002_0215c79c);
    f3        = func_0207df48((u32) &data_ov002_0215c7b0);
    gp        = (u8 **) &data_ov002_0215c800;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 24);
    t         = func_02006b78(r4);
    P->unk_18 = t[3];
    t         = func_02006bac(f2);
    q->unk_04 = t[5];
    if (func_02073828(f3, &loc[1]) != 0) {
        q->unk_08 = loc[1] + 12;
    }

    r4        = func_0207df48((u32) &data_ov002_0215c7c4);
    f2        = func_0207df48((u32) &data_ov002_0215c7d4);
    f3        = func_0207df48((u32) &data_ov002_0215c7e4);
    gp        = (u8 **) &data_ov002_0215c800;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 36);
    t         = func_02006b78(r4);
    P->unk_24 = t[3];
    t         = func_02006bac(f2);
    q->unk_04 = t[5];
    if (func_02073828(f3, &loc[2]) != 0) {
        q->unk_08 = loc[2] + 12;
    }

    func_0207df9c(uVar5);
    func_0207c910(15, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c800) + 0xc), 0x200);
    func_0207c910(6, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c800) + 0x10), 0x8000);
    func_0207c910(10, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c800) + 0x14), 0x800);
    func_0207c910(31, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c800) + 0x18), 0x200);
    func_0207c910(22, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c800) + 0x1c), 0x8000);
    func_0207c910(26, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c800) + 0x20), 0x800);
}
