/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218820c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb9];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02023200(u8 *p);
extern s32 func_020ac0fc(u8 *a, u8 *b, s32 c);
extern s32 func_02028eac(u8 *p);
extern void func_ov003_0218eb0c(u8 *p, s32 a);
extern void func_0202aa84(u8 *p);
extern s32 func_0203074c(u8 *p);
extern void func_020399d8(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021862ac(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 uVar5;
    s32 r;

    iVar2 = func_020231f4(param_1);
    r     = func_0202025c(param_1, 0x17, ((s32) ((((s64) iVar2 * (s64) (-249)) + 0x800) >> 12)));
    if (r == 0) {
        iVar2 = func_020231f4(param_1);
        func_0202015c(param_1, 0x18, 0x2d, ((s32) ((((s64) iVar2 * (s64) 74) + 0x800) >> 12)));
    }
    iVar2 = func_02023200(param_1);
    iVar3 = func_02023200(param_1);
    uVar5 = ((s32) ((((s64) iVar3 * (s64) iVar2) + 0x800) >> 12));
    r     = func_020ac0fc(((u8 *) data_02151e80), param_1 + 888, ((s32) ((((s64) uVar5 * (s64) 0x1004) + 0x800) >> 12)));
    if (r != 0) {
        goto Lfail;
    }
    iVar2 = func_02023200(param_1);
    iVar3 = func_02023200(param_1);
    uVar5 = ((s32) ((((s64) iVar3 * (s64) iVar2) + 0x800) >> 12));
    r     = func_020ac0fc(((u8 *) data_02151e80), param_1 + 900, ((s32) ((((s64) uVar5 * (s64) 0x14d2) + 0x800) >> 12)));
    if (r != 0) {
        goto Lfail;
    }
    iVar2 = func_02023200(param_1);
    iVar3 = func_02023200(param_1);
    uVar5 = ((s32) ((((s64) iVar3 * (s64) iVar2) + 0x800) >> 12));
    r     = func_020ac0fc(((u8 *) data_02151e80), param_1 + 840, ((s32) ((((s64) uVar5 * (s64) 0x14d2) + 0x800) >> 12)));
    if (r == 0) {
        goto Lsucc;
    }
Lfail:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto LAB_tail;
Lsucc:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
LAB_tail:
    if (((Obj *) param_1)->unk_11c == 0) {
        ((Obj *) param_1)->unk_b9 = 1;
    } else {
        ((Obj *) param_1)->unk_b9 = 0;
    }
    iVar2 = func_02028eac(param_1);
    func_ov003_0218eb0c(param_1, iVar2);
    func_0202aa84(param_1);
    iVar2 = func_0203074c(param_1);
    if (iVar2 != 0) {
        func_020399d8(param_1, 0xee);
    }
}
