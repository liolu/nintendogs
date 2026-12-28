/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021676fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026aac(u8 *p);
extern void func_02025548(u8 *p);
extern void func_02028894(u8 *p, u32 *a, u32 *b);
extern s32 func_0206782c(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_020340f4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021676fc(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 t0, t1;

    ((Obj *) param_1)->unk_152 = 0x13;
    SwapByte(5, param_1 + 0x93);
    SwapByte(1, param_1 + 0x98);
    func_02026aac(param_1);
    func_02025548(param_1);
    func_02028894(param_1, (u32 *) (param_1 + 0x26c), 0);
    t1    = ((Obj *) param_1)->unk_274;
    t0    = ((Obj *) param_1)->unk_26c;
    iVar4 = ((Unk1 *) data_02159428)->unk_0c;
    iVar3 = func_0206782c(((s32) (((s64) t0 * (t0) + 0x800) >> 12)) + ((s32) (((s64) t1 * (t1) + 0x800) >> 12)));
    iVar3 = func_01ff8958(iVar4 - 0x18000, iVar3);
    ((Obj *) param_1)->unk_26c = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_26c) + 0x800) >> 12));
    ((Obj *) param_1)->unk_274 = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_274) + 0x800) >> 12));
    func_020340f4(param_1);
}
