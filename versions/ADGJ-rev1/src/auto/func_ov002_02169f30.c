/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e398 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x108];
    u32 unk_25c;
} Obj;

extern void func_02026b78(u8 *p);
extern void func_02025b58(u8 *p);
extern s32 func_020280f8(u8 *p);
extern s32 func_01ff8930(s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02169f30(u8 *param_1) {
    s32 iVar1;
    s32 uVar2;
    s64 v;

    ((Obj *) param_1)->unk_152 = 0x177;
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_02026b78(param_1);
    func_02025b58(param_1);
    iVar1                      = func_020280f8(param_1);
    uVar2                      = func_01ff8930(iVar1);
    ((Obj *) param_1)->unk_25c = (u32) (((s64) uVar2 * (s64) -192 + 0x800) >> 12);
}
