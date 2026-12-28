/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215cf40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202da00(u8 *p, u32 a);
extern void func_0208170c(u32 a, u32 b, u32 c);
extern void func_02023590(u8 *p);
extern void func_020a1b40(u32 a);

void func_ov003_0215cda0(u8 *param_1) {
    s32 iVar3;
    int *piVar2;
    int iVar2;

    iVar3                      = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384             = iVar3;
    ((Obj *) param_1)->unk_152 = 498 + (u16) ((u32) (iVar3 << 16) >> 31);
    SwapByte(2, (u8 *) (param_1 + 151));
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_0202da00(param_1, 5);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x3f, data_02139e80[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x40, data_02139e80[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x41, data_02139e80[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x42, data_02139e68[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x43, data_02139e68[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x44, data_02139e68[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x45, data_02139e50[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x46, data_02139e50[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215bc94;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0208170c(iVar2, 0x47, data_02139e50[((Obj *) param_1)->unk_88]);
    func_02023590(param_1);
    func_020a1b40(0x51);
}
