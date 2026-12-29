/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217fcd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    s16 unk_11e;
} Obj;

extern s32 func_020280ec(u8 *a);
extern s32 func_02025134(u8 *a, u32 b, s32 c);
extern void func_02025034(u8 *a, u32 b, u32 c, s32 d);
extern s32 func_020280f8(u8 *a);
extern s32 func_02092df4(void *a, void *b, s32 c);
extern s32 func_0202d9b0(u8 *a);
extern void func_ov002_021879a8(u8 *a, s32 b);
extern void func_0202f588(u8 *a);
extern s32 func_020351a0(u8 *a);
extern void func_0203e2b8(u8 *a, u32 b);

void func_ov002_0217dd78(Obj *param_1) {
    s32 uVar5;
    s32 uVar2;
    s32 iVar3, iVar4;

    uVar2 = func_020280ec((u8 *) param_1);
    iVar3 = func_02025134((u8 *) param_1, 0x17, -((s32) (((s64) (s32) uVar2 * (s64) (s32) (-249) + 0x800) >> 12)));
    if (0 == iVar3) {
        uVar2 = func_020280ec((u8 *) param_1);
        func_02025034((u8 *) param_1, 0x18, 0x2d, -((s32) (((s64) (s32) uVar2 * (s64) (s32) 74 + 0x800) >> 12)));
    }
    iVar3 = func_020280f8((u8 *) param_1);
    iVar4 = func_020280f8((u8 *) param_1);
    uVar5 = ((s32) (((s64) (s32) iVar4 * (s64) (s32) iVar3 + 0x800) >> 12));
    iVar3 = func_02092df4(((void *) data_0214b480), (u8 *) param_1 + 0x390,
                          ((s32) (((s64) (s32) uVar5 * (s64) (s32) 0x1004 + 0x800) >> 12)));
    if (0 != iVar3) {
        goto FAIL;
    }
    iVar3 = func_020280f8((u8 *) param_1);
    iVar4 = func_020280f8((u8 *) param_1);
    uVar5 = ((s32) (((s64) (s32) iVar4 * (s64) (s32) iVar3 + 0x800) >> 12));
    iVar3 = func_02092df4(((void *) data_0214b480), 0x39c + (u8 *) param_1,
                          ((s32) (((s64) (s32) uVar5 * (s64) (s32) 0x14d2 + 0x800) >> 12)));
    if (iVar3 != 0) {
        goto FAIL;
    }
    iVar3 = func_020280f8((u8 *) param_1);
    iVar4 = func_020280f8((u8 *) param_1);
    uVar5 = ((s32) (((s64) (s32) iVar4 * (s64) (s32) iVar3 + 0x800) >> 12));
    iVar3 = func_02092df4(((void *) data_0214b480), (u8 *) param_1 + 0x360,
                          ((s32) (((s64) (s32) uVar5 * (s64) (s32) 0x14d2 + 0x800) >> 12)));
    if (iVar3 == 0) {
        goto SUCC;
    }
FAIL:
    *(s16 *) (0x12a + (u8 *) param_1) = 0;
    param_1->unk_11e                  = 1;
    goto LAB;
SUCC:
    *(s16 *) (0x12a + (u8 *) param_1) = 1;
    *(s16 *) (0x12c + (u8 *) param_1) = 0;
LAB:
    if (param_1->unk_11c == 0) {
        *(u8 *) (0xa2 + (u8 *) param_1) = 1;
    } else {
        *(u8 *) (0xa2 + (u8 *) param_1) = 0;
    }
    iVar3 = func_0202d9b0((u8 *) param_1);
    func_ov002_021879a8((u8 *) param_1, iVar3);
    func_0202f588((u8 *) param_1);
    iVar3 = func_020351a0((u8 *) param_1);
    if (0 != iVar3) {
        func_0203e2b8((u8 *) param_1, 0xec);
        return;
    }
}
