/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021731f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x108];
    u32 unk_25c;
} Obj;

extern void func_02021ca0(u8 *p);
extern void func_02020c80(u8 *p);
extern s32 func_02023200(u8 *p);
extern s32 func_01ff85a4(s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02171298(u8 *param_1) {
    s32 iVar1;
    s32 uVar2;
    s64 v;

    ((Obj *) param_1)->unk_152 = 0x177;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02021ca0(param_1);
    func_02020c80(param_1);
    iVar1                      = func_02023200(param_1);
    uVar2                      = func_01ff85a4(iVar1);
    ((Obj *) param_1)->unk_25c = (u32) (((s64) uVar2 * (s64) -192 + 0x800) >> 12);
}
