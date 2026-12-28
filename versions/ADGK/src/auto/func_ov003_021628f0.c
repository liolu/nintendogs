/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164850 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10];
    int unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 data_02151e84[];
extern u8 data_0213da48[];
extern int data_0215ec84;
extern u32 data_0213c158[];
extern void func_02021cf4(int p);
extern void func_02020618(int p);
extern void func_02028ad0(int p, int a);
extern void func_0207c9f4(int a, int b, void *c);
extern void func_0201e660(int p);
extern void func_020a2c48(int v);

/* swpb cannot be written in C; this helper swaps the byte at p with v (old byte goes to r1) and is inlined */
static inline void SwapOldR1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021628f0(int param_1) {
    int *piVar1;
    int iVar2;
    u32 *lr;
    u32 r12;
    u16 t;

    ((Obj *) param_1)->unk_152 = 0x4c;
    lr                         = *(u32 **) data_02151e84;
    r12                        = *lr * 0x10dcd + 1;
    *lr                        = r12;
    t                          = (u16) ((r12 << 16) >> 31);
    ((Obj *) param_1)->unk_154 = t + 73;
    SwapOldR1(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_10);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x73, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x72, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x74, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
