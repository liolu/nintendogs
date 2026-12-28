/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_02162688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

extern u8 *func_ov019_0215fbd8(u8 *p);
extern void func_ov019_02160790(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov019_02160728(u8 *param_1) {
    u8 *iVar1;

    iVar1 = func_ov019_0215fbd8(param_1);
    if (iVar1 != NULL) {
        ((Obj *) iVar1)->unk_24 = 0x100;
        ((Obj *) iVar1)->unk_28 = 0x1000;
        ((Obj *) iVar1)->unk_2c = 0x40;
    }
    iVar1 = func_ov019_0215fbd8(param_1);
    if (iVar1 != NULL) {
        ((Obj *) iVar1)->unk_20 = ((Obj *) iVar1)->unk_20 & ~1;
        SwapByte(iVar1[1] & ~1, (u8 *) (iVar1 + 1));
    }
    func_ov019_02160790(param_1);
}
