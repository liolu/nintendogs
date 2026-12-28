/* compiler: 1.2/b56 -pragma "opt_lifetimes off" */
/* func_ov002_0215c4d4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 func_0208cfcc(u8 *p, u32 a, u32 b);
extern u32 func_02079698(u32 a);
extern u32 *func_02089cac(u32 a);
extern u32 *func_02089ce0(u32 a);
extern u32 func_0206ef30(u32 a, u32 *b);
extern void func_020796ec(u32 a);
extern void func_02078060(u32 a, u32 b, u32 c, u32 d);

void func_ov002_0215f40c(u8 *param_1) {
    u32 f3;
    u32 f2;
    Obj *P;
    u32 *t;
    u32 uVar5;
    u32 loc[4];
    u32 r4;
    Unk1 *q;
    u8 **gp;

    uVar5     = func_0208cfcc(param_1, (u32) &data_ov002_0215f660, (u32) &data_ov002_0215f664);
    r4        = func_02079698((u32) &data_ov002_0215f678);
    f2        = func_02079698((u32) &data_ov002_0215f690);
    f3        = func_02079698((u32) &data_ov002_0215f6ac);
    gp        = (u8 **) &data_ov002_0215f740;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 12);
    t         = func_02089cac(r4);
    P->unk_0c = t[3];
    t         = func_02089ce0(f2);
    q->unk_04 = t[5];
    if (func_0206ef30(f3, &loc[0]) != 0) {
        q->unk_08 = loc[0] + 12;
    }

    r4        = func_02079698((u32) &data_ov002_0215f6c8);
    f2        = func_02079698((u32) &data_ov002_0215f6dc);
    f3        = func_02079698((u32) &data_ov002_0215f6f0);
    gp        = (u8 **) &data_ov002_0215f740;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 24);
    t         = func_02089cac(r4);
    P->unk_18 = t[3];
    t         = func_02089ce0(f2);
    q->unk_04 = t[5];
    if (func_0206ef30(f3, &loc[1]) != 0) {
        q->unk_08 = loc[1] + 12;
    }

    r4        = func_02079698((u32) &data_ov002_0215f704);
    f2        = func_02079698((u32) &data_ov002_0215f714);
    f3        = func_02079698((u32) &data_ov002_0215f724);
    gp        = (u8 **) &data_ov002_0215f740;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 36);
    t         = func_02089cac(r4);
    P->unk_24 = t[3];
    t         = func_02089ce0(f2);
    q->unk_04 = t[5];
    if (func_0206ef30(f3, &loc[2]) != 0) {
        q->unk_08 = loc[2] + 12;
    }

    func_020796ec(uVar5);
    func_02078060(15, 0, *(u32 *) ((*(u8 **) &data_ov002_0215f740) + 0xc), 0x200);
    func_02078060(6, 0, *(u32 *) ((*(u8 **) &data_ov002_0215f740) + 0x10), 0x8000);
    func_02078060(10, 0, *(u32 *) ((*(u8 **) &data_ov002_0215f740) + 0x14), 0x800);
    func_02078060(31, 0, *(u32 *) ((*(u8 **) &data_ov002_0215f740) + 0x18), 0x200);
    func_02078060(22, 0, *(u32 *) ((*(u8 **) &data_ov002_0215f740) + 0x1c), 0x8000);
    func_02078060(26, 0, *(u32 *) ((*(u8 **) &data_ov002_0215f740) + 0x20), 0x800);
}
