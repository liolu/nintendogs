/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020c485c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u8 unk_3c[0x150];
    u8 *unk_18c;
} Obj;
extern u32 *func_02066f88(u8 *p);
static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_020ae464(u8 *param_1) {
    u32 *puVar2 = (u32 *) param_1;
    u8 *iVar3;
    u32 bVar1;
    if (param_1 != 0) {
        ((Obj *) param_1)->unk_30 = 0;
        ((Obj *) param_1)->unk_34 = 0;
        ((Obj *) param_1)->unk_38 = 0;
        puVar2                    = func_02066f88(param_1 + 0x3c);
    }
    iVar3 = ((Obj *) param_1)->unk_18c;
    if (iVar3 != NULL) {
        ((Unk1 *) iVar3)->unk_20 = ((Unk1 *) iVar3)->unk_20 | 1;
        iVar3                    = ((Obj *) param_1)->unk_18c;
        bVar1                    = SwapByte((((Unk1 *) iVar3)->unk_01) | 1, iVar3 + 1);
        (u32 *) bVar1;
        return;
    }
}
