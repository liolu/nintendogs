/* compiler: 1.2/base */
/* func_0208c03c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214150c[];
extern u8 data_02141524[];
void func_0208ba94(s32 *a);
s32 func_0208b744(s32 *a, u8 *b);
s32 func_02003844(s32 *p, u32 n);
void func_0208b5e8(s32 *a, s32 b, u32 c);
void func_0208b6fc(s32 *a);
s32 func_02078f8c(s32 a, u32 b);
u64 func_02067960(void);
s32 func_0211f08c(s32 a, s32 b);
s32 func_0211f070(void);
void func_02067920(void);
u64 func_0207f1c8(u32 a, u32 b);

s32 func_020c1e6c(s32 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    s32 iVar5;
    u8 *pcVar4;
    s32 buf[18];
    s32 h;
    s32 bVar1;
    u64 uVar6;

    iVar5  = 0;
    pcVar4 = 0;
    if (param_2 != 27) {
        if (param_2 == 31) {
            pcVar4 = data_02141524;
        }
    } else {
        pcVar4 = data_0214150c;
    }
    if (pcVar4 == 0) {
        goto done;
    }
    iVar5 = 0;
    func_0208ba94(buf);
    if (func_0208b744(buf, pcVar4) != 0) {
        param_3 = buf[9] - buf[8];
        h       = func_02003844(param_1, param_3);
        func_0208b5e8(buf, h, param_3);
        func_0208b6fc(buf);
        iVar5 = func_02078f8c(h, 0);
    }
    uVar6 = func_02067960();
    if ((s32) uVar6 == 0) {
        goto done;
    }
    bVar1 = 0;
    for (;;) {
        if (!bVar1) {
            if (func_0211f08c((s32) uVar6, (s32) (uVar6 >> 32)) != 0) {
                bVar1 = 1;
            }
        }
        if (bVar1) {
            if (func_0211f070() != 0) {
                func_02067920();
            }
        }
        uVar6 = func_0207f1c8(1, 1);
    }
done:
    return iVar5;
}
