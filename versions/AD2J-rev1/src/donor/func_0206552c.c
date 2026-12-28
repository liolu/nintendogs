/* compiler: 1.2/base */
/* func_020643a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_0214d524;
extern u8 *data_0214d528;
extern u8 data_0214d52c[];
extern u8 data_0214d540[];
extern u8 data_0214d5c0[];
extern void func_02064e7c(void);

extern void func_0206e488(void);
extern s32 func_0206e66c(s32 a, s32 b);
extern void func_02080820(u8 *a, u32 b);
extern void func_0206dbdc(u32 a, u8 *b, u32 c, u32 d);
extern void func_02064e60(void);
extern void func_02065ab4(u32 a, u32 b, u32 c);
extern void func_02080568(u8 *a, u8 *b, u32 c);
extern void func_0208083c(u8 *a, u32 b);
extern void func_020804c0(u8 *a, u8 *b, u32 c);
extern void func_0206e694(u32 a, void (*b)(void));

u32 func_0206552c(u8 *param_1, u32 param_2, u32 param_3) {
    s32 i;
    s32 j;
    u8 *puVar7;
    s32 bVar4;

    if (data_0214d524 != 0) {
        return 3;
    }
    data_0214d524 = 1;
    if (param_1 == 0) {
        data_0214d524 = 0;
        return 6;
    }
    if (param_2 > 3) {
        data_0214d524 = 0;
        return 6;
    }
    if (((u32) param_1 & 0x1f) != 0) {
        data_0214d524 = 0;
        return 6;
    }
    func_0206e488();
    bVar4 = func_0206e66c(10, 1);
    if (bVar4 == 0) {
        data_0214d524 = 0;
        return 4;
    }
    func_02080820(param_1, param_3);
    func_0206dbdc(param_2, param_1, 0, param_3);
    data_0214d528              = param_1;
    *(u32 *) param_1           = (u32) (param_1 + 0xa00);
    ((u32 *) data_0214d528)[1] = ((u32 *) data_0214d528)[0] + 0x300;
    ((u32 *) data_0214d528)[3] = ((u32 *) data_0214d528)[1] + 0xa00;
    ((u32 *) data_0214d528)[4] = ((u32 *) data_0214d528)[3] + 0x100;
    func_02064e60();
    *(u16 *) (data_0214d528 + 20)    = (u16) param_2;
    *(u32 *) (data_0214d528 + 0x15c) = 0;
    for (i = 0; i < 16; i++) {
        func_02065ab4((u16) i, 0, 0);
    }
    func_02080568(data_0214d52c, data_0214d540, 10);
    puVar7 = data_0214d5c0;
    for (j = 0; j < 10; j++) {
        *(u16 *) puVar7 = 0x8000;
        func_0208083c(puVar7, 2);
        func_020804c0(data_0214d52c, puVar7, 1);
        puVar7 += 256;
    }
    func_0206e694(10, func_02064e7c);
    return 0;
}
