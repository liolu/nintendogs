/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021695b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

void func_0202675c(u8 *p);
void func_02025548(u8 *p);
void func_02028894(u8 *p, s32 *a, s32 *b);
s32 func_0206801c(s32 a);
s32 func_01ff8958(s32 a, s32 b);
void func_020340f4(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02167650(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;

    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_0202675c(param_1);
    func_02025548(param_1);
    func_02028894(param_1, (s32 *) (param_1 + 0x26c), (s32 *) 0);
    iVar4 = ((Unk1 *) data_0215928c)->unk_0c;
    {
        s32 yv = ((Obj *) param_1)->unk_274;
        s32 xv = ((Obj *) param_1)->unk_26c;
        iVar3  = func_0206801c(((s32) (((s64) xv * (xv) + 0x800) >> 12)) + ((s32) (((s64) yv * (yv) + 0x800) >> 12)));
    }
    iVar3                      = func_01ff8958(iVar4 - 0x18000, iVar3);
    ((Obj *) param_1)->unk_26c = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_26c) + 0x800) >> 12));
    ((Obj *) param_1)->unk_274 = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_274) + 0x800) >> 12));
    func_020340f4(param_1);
}
