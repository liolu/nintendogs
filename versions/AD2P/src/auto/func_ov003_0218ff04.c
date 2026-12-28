/* compiler: 1.2/base */
/* func_ov003_02191e64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern s32 func_020364cc(u8 *p);
extern void func_0203e908(u8 *p, u32 n);
extern void func_020362f8(u8 *p);
extern s32 func_020c1fa0(s32 p);
extern s32 func_0203567c(u8 *p);
extern void func_0202a898(u8 *p);

void func_ov003_0218ff04(u8 *param_1) {
    s32 bVar1;
    s32 iVar3;

    iVar3 = func_020364cc(param_1);
    if (iVar3 != 0) {
        *(T12 *) (param_1 + 0x3b4) = *(T12 *) (iVar3 + 0xbc);
    }
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    if (*(u16 *) data_02159290 == 0x8003) {
        bVar1 = 0;
    } else if (((Obj *) param_1)->unk_fa == 0x23) {
        bVar1 = 0;
    } else {
        if (iVar3 != 0) {
            if (((Unk1 *) iVar3)->unk_90 == 0 || ((Unk1 *) iVar3)->unk_90 == 2) {
                bVar1 = 1;
            } else if (((Unk1 *) iVar3)->unk_94 == 0x35 && (iVar3 = func_020c1fa0(iVar3)) == 0) {
                bVar1 = 1;
            } else {
                bVar1 = 0;
            }
            if (!bVar1) {
                goto C4;
            }
        }
        func_0203e908(param_1, 0x5d);
        func_020362f8(param_1);
        bVar1 = 1;
        goto LAB;
    C4:
        bVar1 = 0;
    }
LAB:
    if (bVar1) {
        return;
    }
    iVar3 = func_0203567c(param_1);
    if (iVar3 != 0) {
        func_0202a898(param_1);
    }
}
