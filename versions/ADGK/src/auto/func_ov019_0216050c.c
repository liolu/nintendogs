/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_0216246c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x22];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

extern int func_ov019_0215fbd8(int a);
extern void func_ov019_0216056c(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov019_0216050c(int param_1) {
    int iVar1;

    iVar1 = func_ov019_0215fbd8(param_1);
    if (iVar1 != 0) {
        ((Obj *) iVar1)->unk_24 = 0x40;
        ((Obj *) iVar1)->unk_28 = 0x1000;
        ((Obj *) iVar1)->unk_2c = 0x40;
    }
    iVar1 = func_ov019_0215fbd8(param_1);
    if (iVar1 != 0) {
        ((u16 *) iVar1)[16] = ((u16 *) iVar1)[16] & ~1;
        SwapByte(((Obj *) iVar1)->unk_01 & ~1, (u8 *) ((u8 *) iVar1 + 1));
    }
    func_ov019_0216056c(param_1);
}
