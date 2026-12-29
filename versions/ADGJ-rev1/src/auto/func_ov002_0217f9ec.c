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

extern void func_02024f98(u8 *a, u32 b);
extern s32 func_020280f8(u8 *a);
extern s32 func_02092df4(void *a, void *b, s32 c);
extern s32 func_0202d9b0(u8 *a);
extern void func_ov002_021879a8(u8 *a, s32 b);
extern void func_0202f588(u8 *a);
extern void func_0202f49c(u8 *a);
extern void func_0202f3ac(u8 *a);
extern void func_0202f2c0(u8 *a);
extern void func_0202f1d0(u8 *a);
extern s32 func_020351a0(u8 *a);
extern void func_0203e2b8(u8 *a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0217f9ec(u8 *param_1, u32 param_2, u16 param_3, u32 param_4) {
    s32 iVar2, iVar3;

    func_02024f98(param_1, param_4);
    iVar3 = func_020280f8(param_1);
    iVar2 = func_020280f8(param_1);
    iVar2 = func_02092df4(
        ((void *) data_0214b480), param_1 + 0x390,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x1004 + 0x800) >>
                12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar3 = func_020280f8(param_1);
    iVar2 = func_020280f8(param_1);
    iVar2 = func_02092df4(
        ((void *) data_0214b480), param_1 + 0x39c,
        ((s32) (((s64) (s32) (((s32) (((s64) (s32) iVar2 * (s64) (s32) iVar3 + 0x800) >> 12))) * (s64) (s32) 0x14d2 + 0x800) >>
                12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar3 = func_020280f8(param_1);
    iVar2 = func_020280f8(param_1);
    iVar2 = func_02092df4(
        ((void *) data_0214b480), param_1 + 0x360,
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
    iVar2 = func_0202d9b0(param_1);
    func_ov002_021879a8(param_1, iVar2);
    switch (param_2) {
        case 0:
            break;
        case 1:
            func_0202f588(param_1);
            break;
        case 2:
            func_0202f49c(param_1);
            break;
        case 3:
            func_0202f3ac(param_1);
            break;
        case 4:
            func_0202f2c0(param_1);
            break;
        case 5:
            func_0202f1d0(param_1);
            break;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e2b8(param_1, param_3);
}
