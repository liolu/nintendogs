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

extern u32 func_020b31fc(u8 *p, u32 a, u32 b);
extern u32 func_0207e638(u32 a);
extern u32 *func_02006be8(u32 a);
extern u32 *func_02006c1c(u32 a);
extern u32 func_02073ed0(u32 a, u32 *b);
extern void func_0207e68c(u32 a);
extern void func_0207d000(u32 a, u32 b, u32 c, u32 d);

void func_ov002_0215c36c(u8 *param_1) {
    u32 f3;
    u32 f2;
    Obj *P;
    u32 *t;
    u32 uVar5;
    u32 loc[4];
    u32 r4;
    Unk1 *q;
    u8 **gp;

    uVar5     = func_020b31fc(param_1, (u32) &data_ov002_0215c5c0, (u32) &data_ov002_0215c5c4);
    r4        = func_0207e638((u32) &data_ov002_0215c5d8);
    f2        = func_0207e638((u32) &data_ov002_0215c5f0);
    f3        = func_0207e638((u32) &data_ov002_0215c60c);
    gp        = (u8 **) &data_ov002_0215c6a0;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 12);
    t         = func_02006be8(r4);
    P->unk_0c = t[3];
    t         = func_02006c1c(f2);
    q->unk_04 = t[5];
    if (func_02073ed0(f3, &loc[0]) != 0) {
        q->unk_08 = loc[0] + 12;
    }

    r4        = func_0207e638((u32) &data_ov002_0215c628);
    f2        = func_0207e638((u32) &data_ov002_0215c63c);
    f3        = func_0207e638((u32) &data_ov002_0215c650);
    gp        = (u8 **) &data_ov002_0215c6a0;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 24);
    t         = func_02006be8(r4);
    P->unk_18 = t[3];
    t         = func_02006c1c(f2);
    q->unk_04 = t[5];
    if (func_02073ed0(f3, &loc[1]) != 0) {
        q->unk_08 = loc[1] + 12;
    }

    r4        = func_0207e638((u32) &data_ov002_0215c664);
    f2        = func_0207e638((u32) &data_ov002_0215c674);
    f3        = func_0207e638((u32) &data_ov002_0215c684);
    gp        = (u8 **) &data_ov002_0215c6a0;
    P         = (Obj *) (*gp);
    q         = (Unk1 *) ((u8 *) P + 36);
    t         = func_02006be8(r4);
    P->unk_24 = t[3];
    t         = func_02006c1c(f2);
    q->unk_04 = t[5];
    if (func_02073ed0(f3, &loc[2]) != 0) {
        q->unk_08 = loc[2] + 12;
    }

    func_0207e68c(uVar5);
    func_0207d000(15, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c6a0) + 0xc), 0x200);
    func_0207d000(6, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c6a0) + 0x10), 0x8000);
    func_0207d000(10, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c6a0) + 0x14), 0x800);
    func_0207d000(31, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c6a0) + 0x18), 0x200);
    func_0207d000(22, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c6a0) + 0x1c), 0x8000);
    func_0207d000(26, 0, *(u32 *) ((*(u8 **) &data_ov002_0215c6a0) + 0x20), 0x800);
}
