/* compiler: 1.2/base */
/* func_ov007_0215e1e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_0215e5f8[];
extern u32 data_ov007_0215e5c0[];
extern u8 data_ov007_0215e5fc[];
extern u32 data_ov007_0215e4f4[];
extern u8 data_ov007_0215e60c[];
extern u8 data_ov007_0215e628[];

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

extern u32 func_ov007_0215a0c0(u32 a, u32 b, u32 c, u32 d);
extern u32 func_ov007_0215cd00(void);
extern void func_02005e68(u32 a, u32 b, u32 c, u32 d);
extern u32 func_0206fff8(void);
extern u32 func_ov007_0215bb68(void);
extern u32 func_ov007_0215c3bc(u32 a);
extern u32 func_ov007_0215c208(u32 a);

u32 func_ov007_0215c0e0(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;
    u32 iVar2;
    u32 uVar3;
    Unk1 *P;

    uVar1 = func_ov007_0215a0c0(param_1, param_2, param_3, param_4);
    iVar2 = func_ov007_0215cd00();
    func_02005e68(0, (uVar1 + 1) & 0xff, (u32) data_ov007_0215e5f8, data_ov007_0215e5c0[iVar2]);
    func_02005e68(0, (uVar1 + 2) & 0xff, (u32) data_ov007_0215e5fc,
                  data_ov007_0215e4f4[((Obj *) data_ov007_0215e81c)->unk_04]);
    P     = (Unk1 *) data_ov007_0215e81c;
    uVar3 = func_0206fff8();
    ((void (*)(u32, u32, u32, u32, u32, u32)) func_02005e68)(1, (uVar1 + 3) & 0xff, (u32) data_ov007_0215e60c, uVar3,
                                                             P->unk_10c, P->unk_110);
    ((void (*)(u32, u32, u32, u32, u32)) func_02005e68)(1, (uVar1 + 4) & 0xff, (u32) data_ov007_0215e628,
                                                        data_ov007_0215e868[0], ((Obj *) data_ov007_0215e81c)->unk_12c);
    uVar1 = (uVar1 + 5) & 0xff;
    iVar2 = func_ov007_0215bb68();
    switch (iVar2) {
        case 2:
            uVar1 = func_ov007_0215c3bc(uVar1);
            break;
        case 3:
            uVar1 = func_ov007_0215c208(uVar1);
            break;
    }
    return uVar1;
}
