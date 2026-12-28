/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020a8ff0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x62];
    u16 unk_84;
    u16 unk_86;
} Unk1;

typedef struct {
    u8 unk_00[0x18c];
    u8 *unk_18c;
} Obj;
extern u32 func_020b4d4c(u32 a);
extern void func_020b631c(u8 *p, u32 c);
static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}
void func_02092c08(u8 *param_1, u32 param_2) {
    u32 uVar1;
    u8 *iVar2;
    u16 zero;
    *(u32 *) (param_1 + 0x18c) = param_2;
    if (*(u32 *) (param_1 + 0x18c) != 0) {
        uVar1 = func_020b4d4c(1);
        func_020b631c(((Obj *) param_1)->unk_18c, uVar1);
        zero                                         = 0;
        *(u16 *) (((Obj *) param_1)->unk_18c + 0x20) = *(u16 *) (((Obj *) param_1)->unk_18c + 0x20) | 1;
        SwapByte(*(u8 *) (((Obj *) param_1)->unk_18c + 1) | 1, ((Obj *) param_1)->unk_18c + 1);
        iVar2                    = ((Obj *) param_1)->unk_18c;
        ((Unk1 *) iVar2)->unk_20 = ((Unk1 *) iVar2)->unk_20 | 8;
        ((Unk1 *) iVar2)->unk_84 = zero;
        ((Unk1 *) iVar2)->unk_86 = zero;
        return;
    }
}
