/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02183f74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xb9];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x6e];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02031a70(int a);
extern s32 func_020cdbf8(int a, int b, int c);
extern s32 func_02037328(int a);
extern void func_ov002_021867e8(int a, int b);
extern void func_02042870(int a);
extern void func_02047bf8(int a, int b, int c);
extern void func_0202f690(int a);
extern void func_02040934(int a, int b);
extern s32 func_020331e4(int a, int b, int c, int d);
extern void func_02047c30(int a, int b);

typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0217eaa0(int param_1) {
    s32 iVar2;
    s32 a;
    s32 b;
    int *piVar;
    T3 *dst;
    T3 *src;

    a     = func_02031a70(param_1);
    b     = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        data_0214a670, param_1 + 0x390,
        ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) b) * (s32) a + 0x800) >> 12)))) * (s32) 0x1004 + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    a     = func_02031a70(param_1);
    b     = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        data_0214a670, param_1 + 0x39c,
        ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) b) * (s32) a + 0x800) >> 12)))) * (s32) 0x14d2 + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    a     = func_02031a70(param_1);
    b     = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        data_0214a670, param_1 + 0x360,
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
        SwapByte(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xa2));
    }
    iVar2 = func_02037328(param_1);
    func_ov002_021867e8(param_1, iVar2);
    piVar = (int *) (((Unk1 *) data_021554c8)->unk_1c);
    src   = (T3 *) ((u8 *) piVar + 48);
    dst   = (T3 *) (param_1 + 0x3d8);
    *dst  = *src;
    if (((Obj *) param_1)->unk_a0 == 0) {
        func_02042870(param_1);
        func_02047bf8(param_1, 0, 0);
        func_0202f690(param_1);
    }
    func_02040934(param_1, 0x300);
    iVar2 = func_020331e4(param_1, 0, 0x1ff, 0);
    if (iVar2 != 0) {
        return;
    }
    if (((Obj *) param_1)->unk_a1 != 0) {
        return;
    }
    func_02047c30(param_1, 0xec);
}
