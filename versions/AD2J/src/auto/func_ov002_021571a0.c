/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215b574 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 *data_0214a674;
extern u32 data_02156a44;
extern u32 data_02136034[];
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, u32 a);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_021571a0(u8 *param_1) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) param_1)->unk_152 = 25;
    iVar2                      = *(s32 *) data_0214a674 * 0x10dcd + 1;
    *(s32 *) data_0214a674     = iVar2;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (iVar2 << 16) >> 31) + 73);
    SwapByte(2, param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 1);
    piVar1 = (u32 *) data_02156a44;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_020bf9a4(iVar2, 115, data_02136034[((Obj *) param_1)->unk_88]);
    piVar1 = (u32 *) data_02156a44;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_020bf9a4(iVar2, 114, data_02136034[((Obj *) param_1)->unk_88]);
    piVar1 = (u32 *) data_02156a44;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_020bf9a4(iVar2, 116, data_02136034[((Obj *) param_1)->unk_88]);
    func_0202cec4(param_1);
    func_0200ecb4(81);
}
