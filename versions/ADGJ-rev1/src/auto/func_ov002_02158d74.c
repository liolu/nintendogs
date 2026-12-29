/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d140 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_0214b484;
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern void func_02084980(s32 a, s32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02158d74(u8 *param_1) {
    u32 *piVar2;
    s32 iVar3;
    u8 *q;

    ((Obj *) param_1)->unk_152 = 79;
    q                          = data_0214b484;
    iVar3                      = *(s32 *) q * 0x10dcd + 1;
    *(s32 *) q                 = iVar3;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (iVar3 << 16) >> 31) + 73);
    SwapByte(2, param_1 + 0xb0);
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d5f0(param_1, 4);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 63, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 64, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 65, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 66, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 67, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 68, data_02136db0[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 69, data_02136d98[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 70, data_02136d98[((Obj *) param_1)->unk_88]);
    piVar2 = data_02154c9c;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_02084980(iVar3, 71, data_02136d98[((Obj *) param_1)->unk_88]);
    func_0202354c(param_1);
    func_020f07bc(81);
}
