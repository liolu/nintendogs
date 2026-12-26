/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f9f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_0214da84[];
extern u8 data_02139dd0[];
extern int data_0215a02c;
extern u32 data_021384e0[];
extern void func_02026c14(int p);
extern void func_02025538(int p);
extern void func_0202d6e0(int p, int a);
extern void func_02081208(int a, int b, void *c);
extern void func_02023580(int p);
extern void func_0208ff8c(int v);

/* swpb cannot be written in C; this helper swaps the byte at p with v (old byte goes to r1) and is inlined */
static inline void SwapOldR1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215da90(int param_1) {
    int *piVar1;
    int iVar2;
    u32 *lr;
    u32 r12;
    u16 t;

    ((Obj *) param_1)->unk_152 = 0x4c;
    lr                         = *(u32 **) data_0214da84;
    r12                        = *lr * 0x10dcd + 1;
    *lr                        = r12;
    t                          = (u16) ((r12 << 16) >> 31);
    ((Obj *) param_1)->unk_154 = t + 73;
    SwapOldR1(4, (u8 *) (param_1 + 151));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, ((Unk1 *) data_02139dd0)->unk_10);
    piVar1 = (int *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x73, (void *) data_021384e0[((Obj *) param_1)->unk_88]);
    piVar1 = (int *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x72, (void *) data_021384e0[((Obj *) param_1)->unk_88]);
    piVar1 = (int *) data_0215a02c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02081208(iVar2, 0x74, (void *) data_021384e0[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
