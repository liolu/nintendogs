/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162738 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_0214f384;
extern u8 data_0213b770[];
extern s32 data_0215bc94;
extern u32 data_02139e80[];
extern u32 data_02139e68[];
extern u32 data_02139e50[];
extern void func_02026c24(u8 *p);
extern void func_02025548(u8 *p);
extern void func_0202da00(u8 *p, int a);
extern void func_0208170c(s32 a, int b, void *c);
extern void func_02023590(u8 *p);
extern void func_020a1b40(int v);

static inline void SwapR1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021607d8(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;
    u8 *P;
    u16 bitv;

    ((Obj *) param_1)->unk_152 = 0x6a;
    P                          = data_0214f384;
    iVar2                      = *(s32 *) P * 0x10dcd + 1;
    *(s32 *) P                 = iVar2;
    bitv                       = (u16) (((u32) (iVar2 << 16)) >> 31);
    ((Obj *) param_1)->unk_154 = (u16) (81 + bitv);
    SwapR1(4, (u8 *) (param_1 + 151));
    func_02026c24(param_1);
    func_02025548(param_1);
    func_0202da00(param_1, ((Unk1 *) data_0213b770)->unk_24);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x3f, (void *) data_02139e80[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x40, (void *) data_02139e80[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x41, (void *) data_02139e80[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x42, (void *) data_02139e68[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x43, (void *) data_02139e68[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x44, (void *) data_02139e68[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x45, (void *) data_02139e50[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x46, (void *) data_02139e50[((Obj *) param_1)->unk_88]);
    piVar1 = (s32 *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x47, (void *) data_02139e50[((Obj *) param_1)->unk_88]);
    func_02023590(param_1);
    func_020a1b40(0x51);
}
