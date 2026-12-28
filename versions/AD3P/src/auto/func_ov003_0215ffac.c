/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216014c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_0214f384;
extern u32 data_0215bc94;
extern u32 data_02139e80;
extern u32 data_02139e68;
extern u32 data_02139e50;
extern u32 data_0213b770;

void func_02026c24(u8 *p);
void func_02025548(u8 *p);
void func_0202da00(u8 *p, s32 a);
void func_0208170c(s32 a, s32 b, u32 c);
void func_02023590(u8 *p);
void func_020a1b40(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215ffac(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    iVar2                      = *(s32 *) data_0214f384 * 0x10dcd + 1;
    *(s32 *) data_0214f384     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_152 = t16 + 0x1f6;
    SwapByte(4, param_1 + 151);
    func_02026c24(param_1);
    func_02025548(param_1);
    func_0202da00(param_1, ((Unk1 *) &data_0213b770)->unk_34);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x3f, ((u32 *) &data_02139e80)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x40, ((u32 *) &data_02139e80)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x41, ((u32 *) &data_02139e80)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x42, ((u32 *) &data_02139e68)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x43, ((u32 *) &data_02139e68)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x44, ((u32 *) &data_02139e68)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x45, ((u32 *) &data_02139e50)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x46, ((u32 *) &data_02139e50)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bc94 ? *(s32 *) data_0215bc94 : 0;
    func_0208170c(a0, 0x47, ((u32 *) &data_02139e50)[((Obj *) param_1)->unk_88]);
    func_02023590(param_1);
    func_020a1b40(0x51);
}
