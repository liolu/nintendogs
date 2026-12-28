/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02182fc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

extern u8 data_0214f380[];
extern u32 func_02028130(u8 *p);
extern u32 func_020ab0a8(u32 a, u8 *b, s32 c);
extern u32 func_0202dddc(u8 *p);
extern void func_ov003_0218ba68(u8 *p, u32 a);
extern void func_0202f9b4(u8 *p);
extern u32 func_0203567c(u8 *p);
extern void func_0203e908(u8 *p, u32 n);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02182e20(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    iVar2 = (s32) func_02028130(param_1);
    iVar3 = (s32) func_02028130(param_1);

    iVar2 = (s32) func_020ab0a8(*(u32 *) data_0214f380, param_1 + 0x378,
                                ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar2 = (s32) func_02028130(param_1);
    iVar3 = (s32) func_02028130(param_1);

    iVar2 = (s32) func_020ab0a8(*(u32 *) data_0214f380, param_1 + 0x384,
                                ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto FAIL;
    }
    iVar2 = (s32) func_02028130(param_1);
    iVar3 = (s32) func_02028130(param_1);

    iVar2 = (s32) func_020ab0a8(*(u32 *) data_0214f380, param_1 + 0x348,
                                ((s32) (((s64) (((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12))) * (0x14d2) + 0x800) >> 12)));
    if (iVar2 == 0) {
        goto OK_SET;
    }
FAIL:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto JOIN;
OK_SET:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
JOIN:
    if ((u16) ((Obj *) param_1)->unk_11c == 0) {
        SwapOld(1, (u8 *) (param_1 + 0xb9));
    } else {
        SwapOld(0, (u8 *) (param_1 + 0xb9));
    }
    iVar2 = (s32) func_0202dddc(param_1);
    func_ov003_0218ba68(param_1, (u32) iVar2);
    func_0202f9b4(param_1);
    iVar2 = (s32) func_0203567c(param_1);
    if (iVar2 != 0) {
        func_0203e908(param_1, 0xf0);
    }
}
