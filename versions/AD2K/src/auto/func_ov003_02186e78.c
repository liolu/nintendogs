/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188dd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x7a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02023200(int a);
extern s32 func_020ac0fc(int a, int b, int c);
extern s32 func_02028eac(int a);
extern void func_ov003_0218eb0c(int a, int b);
extern void func_02034518(int a);
extern void func_0203999c(int a, int b, int c);
extern void func_02020e40(int a);
extern void func_02032520(int a, int b);
extern s32 func_02024c4c(int a, int b, int c, int d);
extern void func_020399d8(int a, int b);

typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02186e78(int param_1) {
    s32 iVar2;
    s32 a;
    s32 b;
    int *piVar;
    T3 *dst;
    T3 *src;

    a     = func_02023200(param_1);
    b     = func_02023200(param_1);
    iVar2 = func_020ac0fc(
        data_02151e80, param_1 + 888,
        ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) b) * (s32) a + 0x800) >> 12)))) * (s32) 0x1004 + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    a     = func_02023200(param_1);
    b     = func_02023200(param_1);
    iVar2 = func_020ac0fc(
        data_02151e80, param_1 + 900,
        ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) b) * (s32) a + 0x800) >> 12)))) * (s32) 0x14d2 + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    a     = func_02023200(param_1);
    b     = func_02023200(param_1);
    iVar2 = func_020ac0fc(
        data_02151e80, param_1 + 840,
        ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) b) * (s32) a + 0x800) >> 12)))) * (s32) 0x14d2 + 0x800) >> 12)));
    if (iVar2 == 0) {
        goto SUCCESS;
    }
FAIL:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto L40ec;
SUCCESS:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
L40ec:
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapByte(1, (u8 *) (param_1 + 185));
    } else {
        SwapByte(0, (u8 *) (param_1 + 185));
    }
    iVar2 = func_02028eac(param_1);
    func_ov003_0218eb0c(param_1, iVar2);
    piVar = (int *) (((Unk1 *) data_0215ca54)->unk_1c);
    src   = (T3 *) ((u8 *) piVar + 48);
    dst   = (T3 *) (param_1 + 948);
    *dst  = *src;
    if (((Obj *) param_1)->unk_a0 == 0) {
        func_02034518(param_1);
        func_0203999c(param_1, 0, 0);
        func_02020e40(param_1);
    }
    func_02032520(param_1, 0x300);
    iVar2 = func_02024c4c(param_1, 0, 0x1ff, 0);
    if (iVar2 != 0) {
        return;
    }
    if (((Obj *) param_1)->unk_a1 != 0) {
        return;
    }
    func_020399d8(param_1, 0xec);
}
