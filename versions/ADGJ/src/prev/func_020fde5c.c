/* compiler: 1.2/base */
/* func_0208e398 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021569dc;
extern u8 data_027c0824[];
extern u8 data_021569d4[];
extern u8 data_027c0908[];
extern void func_01fff350(void);
extern u8 *func_02003844(s32 *p, s32 n);
extern void func_01ffe6fc(u8 *p);
extern u8 *func_020fefdc(s32 *p);
extern u32 func_02099bc4(void);
extern void func_020aca84(u32 a, s32 b);
extern void func_020ac818(u8 *p);
extern u32 func_02099bac(void);
extern void func_020acd00(u32 a, s32 b);
extern void func_020acb9c(u8 *p);

void func_020fde5c(s32 *param_1) {
    u8 *puVar4;
    u32 uVar5;
    u32 uVar6;
    u32 old;

    data_021569dc                   = func_02003844(param_1, 0x44);
    old                             = *(u32 *) (data_027c0824 + 0x18);
    *(u32 *) data_021569d4          = old;
    *(u32 *) (data_027c0824 + 0x18) = (u32) func_01fff350;
    func_01ffe6fc(data_027c0908);
    puVar4                       = func_020fefdc(param_1);
    *(u8 **) data_021569dc       = puVar4;
    *(u32 *) (data_021569dc + 8) = 0;
    uVar5                        = func_02099bc4();
    func_020aca84((u16) (uVar5 >> 17), 1);
    func_020ac818(data_021569dc + 12);
    uVar6 = func_02099bac();
    func_020acd00(uVar6, 1);
    func_020acb9c(data_021569dc + 52);
    *(u32 *) (data_021569dc + 0x3c) = 0;
    *(u32 *) (data_021569dc + 0x40) = 0;
}
