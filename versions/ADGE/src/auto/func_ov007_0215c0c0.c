/* compiler: 1.2/base */
/* func_ov007_0215e1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_0215e5a0[];
extern u8 data_ov007_0215e5d8[];
extern u8 *data_ov007_0215e7fc;
extern u32 data_ov007_0215e4d4[];
extern u8 data_ov007_0215e5dc[];
extern u8 data_ov007_0215e5ec[];
extern u8 data_ov007_0215e608[];
extern u16 data_ov007_0215e848[];

extern u32 func_ov007_0215a0a0(u32 a, u32 b, u32 c, u32 d);
extern u32 func_ov007_0215cce0(void);
extern void func_02005e68(u32 a, u32 b, u32 c, u32 d);
extern u32 func_0206fff8(void);
extern u32 func_ov007_0215bb48(void);
extern u32 func_ov007_0215c39c(u32 a);
extern u32 func_ov007_0215c1e8(u32 a);

u32 func_ov007_0215c0c0(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;
    u32 iVar2;
    u32 uVar3;
    u8 *P;

    uVar1 = func_ov007_0215a0a0(param_1, param_2, param_3, param_4);
    iVar2 = func_ov007_0215cce0();
    func_02005e68(0, (uVar1 + 1) & 0xff, (u32) data_ov007_0215e5d8, data_ov007_0215e5a0[iVar2]);
    func_02005e68(0, (uVar1 + 2) & 0xff, (u32) data_ov007_0215e5dc, data_ov007_0215e4d4[*(u32 *) (data_ov007_0215e7fc + 4)]);
    P     = data_ov007_0215e7fc;
    uVar3 = func_0206fff8();
    ((void (*)(u32, u32, u32, u32, u32, u32)) func_02005e68)(1, (uVar1 + 3) & 0xff, (u32) data_ov007_0215e5ec, uVar3,
                                                             *(u32 *) (P + 0x10c), *(u32 *) (P + 0x110));
    ((void (*)(u32, u32, u32, u32, u32)) func_02005e68)(1, (uVar1 + 4) & 0xff, (u32) data_ov007_0215e608,
                                                        data_ov007_0215e848[0], *(s16 *) (data_ov007_0215e7fc + 0x12c));
    uVar1 = (uVar1 + 5) & 0xff;
    iVar2 = func_ov007_0215bb48();
    switch (iVar2) {
        case 2:
            uVar1 = func_ov007_0215c39c(uVar1);
            break;
        case 3:
            uVar1 = func_ov007_0215c1e8(uVar1);
            break;
    }
    return uVar1;
}
