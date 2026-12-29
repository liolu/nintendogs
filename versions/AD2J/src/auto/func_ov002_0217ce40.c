/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217eda0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02031a70(u8 *p);
extern s32 func_020cdbf8(u8 *a, u8 *b, s32 c);
extern s32 func_02037328(u8 *p);
extern void func_ov002_021867e8(u8 *p, s32 a);
extern void func_02038f00(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0217ce40(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 uVar5;

    iVar2 = func_02031a70(param_1);
    iVar3 = func_02031a70(param_1);
    uVar5 = ((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12));
    iVar2 = func_020cdbf8(((u8 *) data_0214a670), param_1 + 0x390, ((s32) (((s64) uVar5 * (0x1004) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto L14c;
    }
    iVar2 = func_02031a70(param_1);
    iVar3 = func_02031a70(param_1);
    uVar5 = ((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12));
    iVar2 = func_020cdbf8(((u8 *) data_0214a670), param_1 + 0x39c, ((s32) (((s64) uVar5 * (0x14d2) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto L14c;
    }
    iVar2 = func_02031a70(param_1);
    iVar3 = func_02031a70(param_1);
    uVar5 = ((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12));
    iVar2 = func_020cdbf8(((u8 *) data_0214a670), param_1 + 0x360, ((s32) (((s64) uVar5 * (0x14d2) + 0x800) >> 12)));
    if (iVar2 == 0) {
        goto L164;
    }
L14c:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto after;
L164:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
after:
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapByte(1, param_1 + 0xa2);
    } else {
        SwapByte(0, param_1 + 0xa2);
    }
    iVar2 = func_02037328(param_1);
    func_ov002_021867e8(param_1, iVar2);
    func_02038f00(param_1);
    iVar2 = func_0203eb18(param_1);
    if (iVar2 != 0) {
        func_02047c30(param_1, 0xee);
    }
}
