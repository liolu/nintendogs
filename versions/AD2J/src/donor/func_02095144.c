/* compiler: 1.2/base */
/* func_020643a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_0214f2c4;
extern u8 *data_0214f2c8;
extern u8 data_0214f2cc[];
extern u8 data_0214f2e0[];
extern u8 data_0214f360[];
extern void func_02094a94(void);

extern void func_0209e0a0(void);
extern s32 func_0209e284(s32 a, s32 b);
extern void func_020b0494(u8 *a, u32 b);
extern void func_0209d7f4(u32 a, u8 *b, u32 c, u32 d);
extern void func_02094a78(void);
extern void func_020956cc(u32 a, u32 b, u32 c);
extern void func_020b01dc(u8 *a, u8 *b, u32 c);
extern void func_020b04b0(u8 *a, u32 b);
extern void func_020b0134(u8 *a, u8 *b, u32 c);
extern void func_0209e2ac(u32 a, void (*b)(void));

u32 func_02095144(u8 *param_1, u32 param_2, u32 param_3) {
    s32 i;
    s32 j;
    u8 *puVar7;
    s32 bVar4;

    if (data_0214f2c4 != 0) {
        return 3;
    }
    data_0214f2c4 = 1;
    if (param_1 == 0) {
        data_0214f2c4 = 0;
        return 6;
    }
    if (param_2 > 3) {
        data_0214f2c4 = 0;
        return 6;
    }
    if (((u32) param_1 & 0x1f) != 0) {
        data_0214f2c4 = 0;
        return 6;
    }
    func_0209e0a0();
    bVar4 = func_0209e284(10, 1);
    if (bVar4 == 0) {
        data_0214f2c4 = 0;
        return 4;
    }
    func_020b0494(param_1, param_3);
    func_0209d7f4(param_2, param_1, 0, param_3);
    data_0214f2c8              = param_1;
    *(u32 *) param_1           = (u32) (param_1 + 0xa00);
    ((u32 *) data_0214f2c8)[1] = ((u32 *) data_0214f2c8)[0] + 0x300;
    ((u32 *) data_0214f2c8)[3] = ((u32 *) data_0214f2c8)[1] + 0xa00;
    ((u32 *) data_0214f2c8)[4] = ((u32 *) data_0214f2c8)[3] + 0x100;
    func_02094a78();
    *(u16 *) (data_0214f2c8 + 20)    = (u16) param_2;
    *(u32 *) (data_0214f2c8 + 0x15c) = 0;
    for (i = 0; i < 16; i++) {
        func_020956cc((u16) i, 0, 0);
    }
    func_020b01dc(data_0214f2cc, data_0214f2e0, 10);
    puVar7 = data_0214f360;
    for (j = 0; j < 10; j++) {
        *(u16 *) puVar7 = 0x8000;
        func_020b04b0(puVar7, 2);
        func_020b0134(data_0214f2cc, puVar7, 1);
        puVar7 += 256;
    }
    func_0209e2ac(10, func_02094a94);
    return 0;
}
