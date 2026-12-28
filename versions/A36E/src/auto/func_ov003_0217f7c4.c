/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218381c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern s32 func_02024d30(u32, s32, s32, s32);
extern s32 func_02028120(u32);
extern s32 func_020a81d0(u32, s32 *, s32);
extern s32 func_0202d9dc(u32);
extern void func_ov003_02187b78(u32, s32);
extern void func_0202f5b4(u32);
extern void func_0202f4c8(u32);
extern void func_0202f3d8(u32);
extern void func_0202f2ec(u32);
extern void func_0202f1fc(u32);
extern s32 func_0203527c(u32);
extern void func_0203e4e8(u32, u32);

void func_ov003_0217f7c4(u32 param_1, u32 param_2, u32 param_3, s32 param_4, s16 param_5, s32 param_6, s16 param_7,
                         s16 param_8, s32 param_9) {
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_02024d30(param_1, param_4, (s32) param_5, param_6);
    if (iVar2 == 0) {
        func_02024d30(param_1, (s32) param_7, (s32) param_8, param_9);
    }
    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    iVar2 = func_020a81d0(data_0214b900, (s32 *) (param_1 + 0x378),
                          ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar2 == 0) {
        iVar2 = func_02028120(param_1);
        iVar3 = func_02028120(param_1);
        iVar2 = func_020a81d0(data_0214b900, (s32 *) (param_1 + 900),
                              ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
        if (iVar2 == 0) {
            iVar2 = func_02028120(param_1);
            iVar3 = func_02028120(param_1);
            iVar2 =
                func_020a81d0(data_0214b900, (s32 *) (param_1 + 0x348),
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
        SwapByte(1, (u8 *) ((u8 *) param_1 + 0xb9));
    } else {
        SwapByte(0, (u8 *) ((u8 *) param_1 + 0xb9));
    }
    iVar2 = func_0202d9dc(param_1);
    func_ov003_02187b78(param_1, iVar2);
    switch (param_2) {
        case 0:
            break;
        case 1:
            func_0202f5b4(param_1);
            break;
        case 2:
            func_0202f4c8(param_1);
            break;
        case 3:
            func_0202f3d8(param_1);
            break;
        case 4:
            func_0202f2ec(param_1);
            break;
        case 5:
            func_0202f1fc(param_1);
            break;
    }
    iVar2 = func_0203527c(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e4e8(param_1, param_3);
}
