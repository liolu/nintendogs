/* compiler: 1.2/base */
/* func_020643a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021523d0;
extern u8 *data_021523d4;
extern u8 data_021523d8[];
extern u8 data_021523f8[];
extern u8 data_02152460[];
extern void func_0205edc8(void);

extern void func_020684ac(void);
extern s32 func_02068690(s32 a, s32 b);
extern void func_0207b994(u8 *a, u32 b);
extern void func_02067c00(u32 a, u8 *b, u32 c, u32 d);
extern void func_0205edac(void);
extern void func_0205faa0(u32 a, u32 b, u32 c);
extern void func_0207b6e8(u8 *a, u8 *b, u32 c);
extern void func_0207b9b0(u8 *a, u32 b);
extern void func_0207b640(u8 *a, u8 *b, u32 c);
extern void func_020686b8(u32 a, void (*b)(void));

u32 func_0205f478(u8 *param_1, u32 param_2, u32 param_3) {
    s32 i;
    s32 j;
    u8 *puVar7;
    s32 bVar4;

    if (data_021523d0 != 0) {
        return 3;
    }
    data_021523d0 = 1;
    if (param_1 == 0) {
        data_021523d0 = 0;
        return 6;
    }
    if (param_2 > 3) {
        data_021523d0 = 0;
        return 6;
    }
    if (((u32) param_1 & 0x1f) != 0) {
        data_021523d0 = 0;
        return 6;
    }
    func_020684ac();
    bVar4 = func_02068690(10, 1);
    if (bVar4 == 0) {
        data_021523d0 = 0;
        return 4;
    }
    func_0207b994(param_1, param_3);
    func_02067c00(param_2, param_1, 0, param_3);
    data_021523d4              = param_1;
    *(u32 *) param_1           = (u32) (param_1 + 0x200);
    ((u32 *) data_021523d4)[1] = ((u32 *) data_021523d4)[0] + 0x300;
    ((u32 *) data_021523d4)[3] = ((u32 *) data_021523d4)[1] + 0x800;
    ((u32 *) data_021523d4)[4] = ((u32 *) data_021523d4)[3] + 0x100;
    func_0205edac();
    *(u16 *) (data_021523d4 + 20) = (u16) param_2;
    for (i = 0; i < 16; i++) {
        func_0205faa0((u16) i, 0, 0);
    }
    func_0207b6e8(data_021523d8, data_021523f8, 10);
    puVar7 = data_02152460;
    for (j = 0; j < 10; j++) {
        *(u16 *) puVar7 = 0x8000;
        func_0207b9b0(puVar7, 2);
        func_0207b640(data_021523d8, puVar7, 1);
        puVar7 += 256;
    }
    func_020686b8(10, func_0205edc8);
    return 0;
}
