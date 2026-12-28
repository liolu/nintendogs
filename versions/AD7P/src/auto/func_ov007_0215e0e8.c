/* compiler: 1.2/base */
/* func_ov007_0215e1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_02160aa8[];
extern u32 data_ov007_02160a70[];
extern u8 data_ov007_02160aac[];
extern u32 data_ov007_021609a4[];
extern u8 data_ov007_02160abc[];
extern u8 data_ov007_02160ad8[];

typedef struct {
    u8 unk_00[0x10c];
    u32 unk_10c;
    u32 unk_110;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x124];
    s16 unk_12c;
} Obj;

extern u32 func_ov007_0215bf20(u32 a, u32 b, u32 c, u32 d);
extern u32 func_ov007_0215ecd8(void);
extern void func_02005ee8(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020703b4(void);
extern u32 func_ov007_0215d9d4(void);
extern u32 func_ov007_0215e3c4(u32 a);
extern u32 func_ov007_0215e210(u32 a);

u32 func_ov007_0215e0e8(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;
    u32 iVar2;
    u32 uVar3;
    Unk1 *P;

    uVar1 = func_ov007_0215bf20(param_1, param_2, param_3, param_4);
    iVar2 = func_ov007_0215ecd8();
    func_02005ee8(0, (uVar1 + 1) & 0xff, (u32) data_ov007_02160aa8, data_ov007_02160a70[iVar2]);
    func_02005ee8(0, (uVar1 + 2) & 0xff, (u32) data_ov007_02160aac,
                  data_ov007_021609a4[((Obj *) data_ov007_02160d7c)->unk_04]);
    P     = (Unk1 *) data_ov007_02160d7c;
    uVar3 = func_020703b4();
    ((void (*)(u32, u32, u32, u32, u32, u32)) func_02005ee8)(1, (uVar1 + 3) & 0xff, (u32) data_ov007_02160abc, uVar3,
                                                             P->unk_10c, P->unk_110);
    ((void (*)(u32, u32, u32, u32, u32)) func_02005ee8)(1, (uVar1 + 4) & 0xff, (u32) data_ov007_02160ad8,
                                                        data_ov007_02160dc8[0], ((Obj *) data_ov007_02160d7c)->unk_12c);
    uVar1 = (uVar1 + 5) & 0xff;
    iVar2 = func_ov007_0215d9d4();
    switch (iVar2) {
        case 2:
            uVar1 = func_ov007_0215e3c4(uVar1);
            break;
        case 3:
            uVar1 = func_ov007_0215e210(uVar1);
            break;
    }
    return uVar1;
}
