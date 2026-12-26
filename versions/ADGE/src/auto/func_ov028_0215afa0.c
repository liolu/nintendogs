/* compiler: 1.2/base */
/* func_ov028_0215cf00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u8 unk_06[0x6];
    u32 unk_0c;
    u16 unk_10;
    u16 unk_12;
} Obj;

typedef void (*CbFn)(u32, u32, u32);

extern u32 data_ov028_0215c030;

void func_ov028_0215afa0(Obj *param_1) {
    u16 sVar1;
    Unk1 *obj;
    CbFn fn;
    if (param_1->unk_02 != 0) {
        return;
    }
    sVar1 = param_1->unk_04;
    if (sVar1 == 7) {
        return;
    }
    if (sVar1 == 9) {
        goto case9;
    }
    if (sVar1 != 21) {
        return;
    }
    obj = (Unk1 *) ((u8 *) data_ov028_0215c030);
    if (obj->unk_1c == 2) {
        fn = *(CbFn *) ((u8 *) obj + 0x14);
        if (fn != NULL) {
            fn(param_1->unk_12, param_1->unk_0c, param_1->unk_10);
            return;
        }
        return;
    }
    return;
case9:
    obj = (Unk1 *) ((u8 *) data_ov028_0215c030);
    if (obj->unk_1c != 2) {
        return;
    }
    fn = *(CbFn *) ((u8 *) obj + 0x14);
    if (fn != NULL) {
        fn(param_1->unk_12, 0, 0);
        return;
    }
}
