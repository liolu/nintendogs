/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02186544 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
extern s32 func_0203ea20(u8 *p, u32 a);
extern s32 func_020307a8(u8 *p);
extern void func_ov002_02186c30(u8 *p, s32 a);
extern u32 func_02047c30(u8 *p, u32 a);

static inline u8 SwapOld(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02181098(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 bVar1;
    iVar2 = func_0203ea20(param_1, 1);
    iVar3 = func_020307a8(param_1);
    func_ov002_02186c30(param_1, iVar3);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (iVar3 != 0) {
        bVar1 = SwapOld(1, (u8 *) (param_1 + 0xa2));
    } else {
        bVar1 = SwapOld(0, (u8 *) (param_1 + 0xa2));
    }
    if (iVar2 != 0) {
        func_02047c30(param_1, 0xec);
        return;
    }
}
