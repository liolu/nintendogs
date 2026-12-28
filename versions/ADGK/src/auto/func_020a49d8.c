/* compiler: 1.2/base */
/* func_02126c74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x3e];
    s16 unk_3e;
    s32 unk_40;
} Obj;

extern u8 data_0215c680[];
extern u8 data_0215c758[];
extern s32 func_020e017c(void);
extern u8 *func_01ffd77c(s32 i);
extern u8 *func_02022610(u8 *p);
extern void func_02024394(u8 *p, s16 a, u32 b);
extern void func_02024250(u8 *p, s16 a, u32 b);

void func_020a49d8(s16 param_1, u8 param_2, s32 param_3) {
    s32 bVar1;
    s32 iVar2;
    u8 *uVar3;
    Unk2 *iVar4;
    s32 base;
    u8 pc2;
    s32 pc3;
    s16 pc1;

    pc1   = param_1;
    pc2   = param_2;
    pc3   = param_3;
    iVar2 = func_020e017c();
    if (iVar2 == -11) {
        goto zero;
    }
    if (((Obj *) data_0215c680)->unk_40 != 0) {
        goto zero;
    }
    if (((Obj *) data_0215c680)->unk_3e == 1) {
        goto zero;
    }
    if (((Obj *) data_0215c680)->unk_3e == 2) {
        goto zero;
    }
    if (((Unk1 *) data_0215c758)->unk_06 == 0x3e) {
        goto zero;
    }
    if (((Unk1 *) data_0215c758)->unk_06 == 0x3f) {
        goto zero;
    }
    bVar1 = 1;
    goto join;
zero:
    bVar1 = 0;
join:
    if (bVar1 != 0) {
        base = pc1 + 12;
        pc1  = 0;
        do {
            uVar3 = func_01ffd77c(pc1);
            if (uVar3 != NULL) {
                iVar4 = (Unk2 *) func_02022610(uVar3);
                if (iVar4->unk_26 < 5) {
                    if (pc3 != 0) {
                        func_02024250(uVar3, base, pc2);
                    } else {
                        func_02024394(uVar3, base, pc2);
                    }
                }
            }
            pc1 = (s16) (pc1 + 1);
        } while (pc1 < 3);
    }
}
