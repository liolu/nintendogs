/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_02160a20_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u32 *unk_ac;
} Obj;

extern u32 func_ov019_0215fbd8(u32);

typedef struct {
    u8 unk_00;
    u8 flag;
    u8 unk_02[0x1e];
    u16 state;
} Rec;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov019_02163920(u8 *param_1) {
    u8 *iVar1;
    iVar1 = (u8 *) func_ov019_0215fbd8((u32) param_1);
    if (iVar1 != NULL) {
        ((Rec *) iVar1)->state = ((Rec *) iVar1)->state | 1;
        SwapByte(((Rec *) iVar1)->flag | 1, &((Rec *) iVar1)->flag);
    }
    *((Obj *) param_1)->unk_ac                      = 0;
    *(u32 *) ((u8 *) ((Obj *) param_1)->unk_ac + 4) = 0;
}
