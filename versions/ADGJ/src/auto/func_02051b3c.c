/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02051e5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe8];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_fc;
    u8 unk_fe[0x39a];
    u32 unk_484;
} Obj;

extern s32 func_0203fa18(u8 *p);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_0203edcc(u8 *p, u32 b);
extern s32 func_0203ec64(u8 *p, u32 b);
extern void func_02047c30(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_02059610(u8 *p, s32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02051b3c(u8 *param_1, u32 param_2) {
    s32 iVar3;
    s32 iVar4;
    u32 uVar5;
    u32 x0;
    s8 cVar1;
    s32 x;
    s32 bv;

    iVar3 = func_0203fa18(param_1);
    x0    = ((Obj *) param_1)->unk_fc;
    if (param_1 == 0) {
        goto Ldef;
    }
    cVar1 = (s8) ((Obj *) param_1)->unk_484;
    if (cVar1 == 0) {
        goto Lz;
    }
    if (cVar1 == 1) {
        goto L500;
    }
    if (cVar1 != 2) {
        goto Ldef;
    }
    uVar5 = (x0 < 100) ? 3 : 4;
    goto Ljoin;
L500:
    uVar5 = (x0 < 500) ? 5 : 6;
    goto Ljoin;
Lz:
    uVar5 = 1;
    goto Ljoin;
Ldef:
    uVar5 = 1;
Ljoin:
    SwapByte(uVar5, (u8 *) (param_1 + 0xb0));
    func_0203f088(param_1);
    iVar4 = func_02032064(param_1, 15, 0);
    if (iVar4 == 0) {
        goto Lnon;
    }
    switch (param_2) {
        case 0:
        case 1:
        case 2:
        case 3:
            goto L2b5;
        case 4:
            goto L4;
        case 5:
        case 6:
            goto Lend;
        case 7:
            goto L7;
        case 8:
            goto L8;
        default:
            goto Lend;
    }
L2b5:
    func_02047c30(param_1, 0x2b5);
    return;
L4:
    func_02047c30(param_1, 0x2bf);
    return;
L7:
    func_02047c30(param_1, 0x2bf);
    return;
L8:
    func_02047c30(param_1, 0x2bf);
    return;
Lnon:
    if (func_0203edcc(param_1, 0) != 0) {
        return;
    }
    if (func_0203ec64(param_1, 0) != 0) {
        return;
    }
    if (iVar3 == 0) {
        goto Lsw;
    }
    x = ((Unk1 *) iVar3)->unk_ea;
    if (x < 0x295) {
        goto Lz2;
    }
    if (x <= 0x299) {
        bv = 1;
        goto Lt;
    }
Lz2:
    bv = 0;
Lt:
    if (bv != 0) {
        goto L1f8;
    }
Lsw:
    switch (param_2) {
        case 0:
        case 1:
        case 2:
        case 3:
            goto M2b5;
        case 4:
            goto M4;
        case 5:
        case 6:
            goto Lend;
        case 7:
            goto M7;
        case 8:
            goto M8;
        default:
            goto Lend;
    }
M2b5:
    func_02047c30(param_1, 0x2b5);
    return;
M4:
    func_02047c30(param_1, 0x2bf);
    return;
M7:
    func_02047c30(param_1, 0x2bf);
    return;
M8:
    func_02047c30(param_1, 0x2bf);
    return;
L1f8:
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    func_02059610(param_1, iVar3, param_2);
Lend:
}
