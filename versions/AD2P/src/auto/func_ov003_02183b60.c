/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02185ac0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

extern void func_02024ff0(u8 *a, u32 b);
extern s32 func_02028130(u8 *a);
extern s32 func_020ab0a8(void *a, void *b, s32 c);
extern s32 func_0202dddc(u8 *a);
extern void func_ov003_0218ba68(u8 *a, s32 b);
extern void func_0202f9b4(u8 *a);
extern void func_0202f8c8(u8 *a);
extern void func_0202f7d8(u8 *a);
extern void func_0202f6ec(u8 *a);
extern void func_0202f5fc(u8 *a);
extern s32 func_0203567c(u8 *a);
extern void func_0203e908(u8 *a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02183b60(u8 *param_1, u32 param_2, u16 param_3, u32 param_4) {
    s32 iVar2, iVar3;

    func_02024ff0(param_1, param_4);
    iVar3 = func_02028130(param_1);
    iVar2 = func_02028130(param_1);
    iVar2 = func_020ab0a8(
        ((void *) data_0214f380), param_1 + 0x378,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x1004 + 0x800) >>
                12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar3 = func_02028130(param_1);
    iVar2 = func_02028130(param_1);
    iVar2 = func_020ab0a8(
        ((void *) data_0214f380), param_1 + 900,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x14d2 + 0x800) >>
                12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar3 = func_02028130(param_1);
    iVar2 = func_02028130(param_1);
    iVar2 = func_020ab0a8(
        ((void *) data_0214f380), param_1 + 0x348,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x14d2 + 0x800) >>
                12)));
    if (iVar2 == 0) {
        goto SUCC;
    }
FAIL:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto LAB;
SUCC:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
LAB:
    if ((u16) ((Obj *) param_1)->unk_11c == 0) {
        SwapByte(1, (u8 *) (param_1 + 0xb9));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xb9));
    }
    iVar2 = func_0202dddc(param_1);
    func_ov003_0218ba68(param_1, iVar2);
    switch (param_2) {
        case 0:
            break;
        case 1:
            func_0202f9b4(param_1);
            break;
        case 2:
            func_0202f8c8(param_1);
            break;
        case 3:
            func_0202f7d8(param_1);
            break;
        case 4:
            func_0202f6ec(param_1);
            break;
        case 5:
            func_0202f5fc(param_1);
            break;
    }
    iVar2 = func_0203567c(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e908(param_1, param_3);
}
