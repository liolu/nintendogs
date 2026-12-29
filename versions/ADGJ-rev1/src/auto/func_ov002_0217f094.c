/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02181024 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_b9;
    u8 unk_ba[0x86];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u8 *a, u8 *b, s32 c);
extern s32 func_0202d9b0(u8 *p);
extern void func_ov002_021879a8(u8 *p, s32 a);
extern void func_0202f588(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0217f094(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 uVar5;
    s32 r;

    iVar2 = func_020280ec(param_1);
    r     = func_02025134(param_1, 0x17, ((s32) ((((s64) iVar2 * (s64) (-249)) + 0x800) >> 12)));
    if (r == 0) {
        iVar2 = func_020280ec(param_1);
        func_02025034(param_1, 0x18, 0x2d, ((s32) ((((s64) iVar2 * (s64) 74) + 0x800) >> 12)));
    }
    iVar2 = func_020280f8(param_1);
    iVar3 = func_020280f8(param_1);
    uVar5 = ((s32) ((((s64) iVar3 * (s64) iVar2) + 0x800) >> 12));
    r     = func_02092df4(((u8 *) data_0214b480), param_1 + 0x390, ((s32) ((((s64) uVar5 * (s64) 0x1004) + 0x800) >> 12)));
    if (r != 0) {
        goto Lfail;
    }
    iVar2 = func_020280f8(param_1);
    iVar3 = func_020280f8(param_1);
    uVar5 = ((s32) ((((s64) iVar3 * (s64) iVar2) + 0x800) >> 12));
    r     = func_02092df4(((u8 *) data_0214b480), param_1 + 0x39c, ((s32) ((((s64) uVar5 * (s64) 0x14d2) + 0x800) >> 12)));
    if (r != 0) {
        goto Lfail;
    }
    iVar2 = func_020280f8(param_1);
    iVar3 = func_020280f8(param_1);
    uVar5 = ((s32) ((((s64) iVar3 * (s64) iVar2) + 0x800) >> 12));
    r     = func_02092df4(((u8 *) data_0214b480), param_1 + 0x360, ((s32) ((((s64) uVar5 * (s64) 0x14d2) + 0x800) >> 12)));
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
    iVar2 = func_0202d9b0(param_1);
    func_ov002_021879a8(param_1, iVar2);
    func_0202f588(param_1);
    iVar2 = func_020351a0(param_1);
    if (iVar2 != 0) {
        func_0203e2b8(param_1, 0xee);
    }
}
