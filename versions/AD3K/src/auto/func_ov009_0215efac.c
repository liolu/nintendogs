/* compiler: 1.2/base */
/* func_ov009_0215c0ac_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02155670[];
extern u8 data_ov009_0215fb80[];

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xe8];
    s32 *unk_e8;
    u8 unk_ec[0x4];
    u16 unk_f0;
    u16 unk_f2;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

typedef struct {
    u8 unk_00[0xd0];
    u8 *ent[3];
} ObjE;
extern u8 *data_ov009_0215fbe0;
extern u8 data_02155668[];
extern u8 data_021558a8[];
extern u8 data_021558b4[];
extern u8 data_021558c0[];
extern u8 data_021556b4[];

void func_ov009_0215f1c0(u8 *p);
void func_ov009_0215fa20(u8 *p);
void func_020660b4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, u32 h);
void func_02065f1c(u8 *a, u8 *b, u8 *c, s32 d, u8 *e);
void func_0206feb8(s32 *a);
void func_0206fee0(s32 *a);
void func_0206ff08(void);
void func_020728b8(u8 *a);
void func_02073020(void);
void func_02089804(s32 a);

typedef struct {
    s32 v[3];
} T3;

void func_ov009_0215efac(void) {
    Obj *r5;
    u8 *obj;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    s32 i;
    u32 k;
    Unk2 *ptr;
    Unk3 *pv;

    func_ov009_0215f1c0(data_ov009_0215fbe0 + 8);
    func_ov009_0215fa20(data_ov009_0215fbe0 + 8);
    obj = data_ov009_0215fbe0;
    r5  = (Obj *) (obj + 8);
    p1  = (u8 *) r5 + 20;
    func_020660b4(r5->unk_00, r5->unk_04, r5->unk_08, r5->unk_0c, r5->unk_10, 0x1000, 0, (u32) data_02155670);
    {
        *(vu32 *) (data_02155668 + 0xfc) = *(vu32 *) (data_02155668 + 0xfc) & 0xffffffafu;
    }
    p3                    = p1 + 12;
    p2                    = p1 + 24;
    *(T3 *) data_021558a8 = *(T3 *) p1;
    *(T3 *) data_021558b4 = *(T3 *) p2;
    *(T3 *) data_021558c0 = *(T3 *) p3;
    func_02065f1c(p1, p2, p3, 0, data_021556b4);
    {
        *(vu32 *) (data_02155668 + 0xfc) = *(vu32 *) (data_02155668 + 0xfc) & 0xffffff17u;
    }
    ((Unk1 *) data_ov009_0215fbe0)->unk_f0 = (u16) (((Unk1 *) data_ov009_0215fbe0)->unk_f0 + 0x200);
    ((Unk1 *) data_ov009_0215fbe0)->unk_f2 = (u16) (((Unk1 *) data_ov009_0215fbe0)->unk_f2 + 0x400);
    i                                      = 0;
    do {
        ptr                 = (Unk2 *) (((ObjE *) data_ov009_0215fbe0)->ent[i]);
        *(s32 *) (u8 *) ptr = *(s32 *) (u8 *) ptr + 0x1000;
        ptr                 = (Unk2 *) (((ObjE *) data_ov009_0215fbe0)->ent[i]);
        i                   = i + 1;
        if (*(s32 *) (u8 *) ptr >= (s32) ((u32) * (u16 *) (ptr->unk_08 + 4) << 12)) {
            *(s32 *) (u8 *) ptr = 0;
        }
    } while (i < 3);
    pv          = (Unk3 *) (((Unk1 *) data_ov009_0215fbe0)->unk_e8);
    *(s32 *) pv = *(s32 *) pv + 0x1000;
    pv          = (Unk3 *) (((Unk1 *) data_ov009_0215fbe0)->unk_e8);
    if (*(s32 *) pv >= (s32) ((u32) * (u16 *) (pv->unk_08 + 4) << 12)) {
        *(s32 *) pv = 0;
    }
    {
        s32 loc30b[3] = {0, 0, 0};
        s32 loc24b[3];
        *(T3 *) loc24b = *(T3 *) data_ov009_0215fb80;
        func_0206feb8(loc24b);
        func_0206fee0(loc30b);
    }
    func_0206ff08();
    func_020728b8(data_ov009_0215fbe0 + 0x7c);
    func_02073020();
    k = 0;
    do {
        func_02089804(k);
        k = (u16) (k + 1);
    } while (k < 2);
}
