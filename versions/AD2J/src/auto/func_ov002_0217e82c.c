/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02183d00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12a];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

extern void func_0202e910(u8 *a, u32 b);
extern s32 func_02031a70(u8 *a);
extern s32 func_020cdbf8(void *a, void *b, s32 c);
extern s32 func_02037328(u8 *a);
extern void func_ov002_021867e8(u8 *a, s32 b);
extern void func_02038f00(u8 *a);
extern void func_02038e14(u8 *a);
extern void func_02038d24(u8 *a);
extern void func_02038c38(u8 *a);
extern void func_02038b48(u8 *a);
extern s32 func_0203eb18(u8 *a);
extern void func_02047c30(u8 *a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0217e82c(u8 *param_1, u32 param_2, u16 param_3, u32 param_4) {
    s32 iVar2, iVar3;

    func_0202e910(param_1, param_4);
    iVar3 = func_02031a70(param_1);
    iVar2 = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        ((void *) data_0214a670), param_1 + 0x390,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x1004 + 0x800) >>
                12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar3 = func_02031a70(param_1);
    iVar2 = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        ((void *) data_0214a670), param_1 + 0x39c,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x14d2 + 0x800) >>
                12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar3 = func_02031a70(param_1);
    iVar2 = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        ((void *) data_0214a670), param_1 + 0x360,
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
        SwapByte(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xa2));
    }
    iVar2 = func_02037328(param_1);
    func_ov002_021867e8(param_1, iVar2);
    switch (param_2) {
        case 0:
            break;
        case 1:
            func_02038f00(param_1);
            break;
        case 2:
            func_02038e14(param_1);
            break;
        case 3:
            func_02038d24(param_1);
            break;
        case 4:
            func_02038c38(param_1);
            break;
        case 5:
            func_02038b48(param_1);
            break;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047c30(param_1, param_3);
}
