/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021802d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern s32 func_0202e660(u32, s32, s32, s32);
extern s32 func_02031a70(u32);
extern s32 func_020cdbf8(u32, s32 *, s32);
extern s32 func_02037328(u32);
extern void func_ov002_021867e8(u32, s32);
extern void func_02038f00(u32);
extern void func_02038e14(u32);
extern void func_02038d24(u32);
extern void func_02038c38(u32);
extern void func_02038b48(u32);
extern s32 func_0203eb18(u32);
extern void func_02047c30(u32, u32);

void func_ov002_0217e348(u32 param_1, u32 param_2, u32 param_3, s32 param_4, s16 param_5, s32 param_6, s16 param_7,
                         s16 param_8, s32 param_9) {
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_0202e660(param_1, param_4, (s32) param_5, param_6);
    if (iVar2 == 0) {
        func_0202e660(param_1, (s32) param_7, (s32) param_8, param_9);
    }
    iVar2 = func_02031a70(param_1);
    iVar3 = func_02031a70(param_1);
    iVar2 = func_020cdbf8(data_0214a670, (s32 *) (param_1 + 0x390),
                          ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar2 == 0) {
        iVar2 = func_02031a70(param_1);
        iVar3 = func_02031a70(param_1);
        iVar2 = func_020cdbf8(data_0214a670, (s32 *) (param_1 + 0x39c),
                              ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
        if (iVar2 == 0) {
            iVar2 = func_02031a70(param_1);
            iVar3 = func_02031a70(param_1);
            iVar2 =
                func_020cdbf8(data_0214a670, (s32 *) (param_1 + 0x360),
                              ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
            if (iVar2 == 0) {
                goto succ;
            }
        }
    }
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto done;
succ:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
done:
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapByte(1, (u8 *) ((u8 *) param_1 + 0xa2));
    } else {
        SwapByte(0, (u8 *) ((u8 *) param_1 + 0xa2));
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
