/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163898 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_020a00f4(u32 a, u32 b);
extern void func_0201e660(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02161938(u8 *param_1) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) param_1)->unk_152 = 113;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, param_1 + 151);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 6);
    piVar1 = (u32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0207c9f4(iVar2, 15, data_0213c188[((Obj *) param_1)->unk_88]);
    piVar1 = (u32 *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_0207c9f4(iVar2, 16, data_0213c11c[((Obj *) param_1)->unk_88]);
    func_020a00f4(30, 127);
    func_0201e660(param_1);
}
