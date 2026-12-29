/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215bf80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_0214a674;
extern u32 *data_02156a44;
extern u32 data_02136034[];
extern u32 data_0213601c[];
extern u32 data_02136004[];
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, s32 v);
extern void func_020bf9a4(s32 a, s32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02157bb4(u8 *param_1) {
    u32 *piVar2;
    s32 iVar3;
    u8 *q;

    ((Obj *) param_1)->unk_152 = 79;
    q                          = data_0214a674;
    iVar3                      = *(s32 *) q * 0x10dcd + 1;
    *(s32 *) q                 = iVar3;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (iVar3 << 16) >> 31) + 73);
    SwapByte(2, param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 4);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 63, data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 64, data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 65, data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 66, data_0213601c[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 67, data_0213601c[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 68, data_0213601c[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 69, data_02136004[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 70, data_02136004[((Obj *) param_1)->unk_88]);
    piVar2 = data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 71, data_02136004[((Obj *) param_1)->unk_88]);
    func_0202cec4(param_1);
    func_0200ecb4(81);
}
