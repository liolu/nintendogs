/* compiler: 1.2/base */
/* func_0208c03c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021416ac[];
extern u8 data_021416c4[];
void func_02088ad4(s32 *a);
s32 func_02088784(s32 *a, u8 *b);
s32 func_02003928(s32 *p, u32 n);
void func_02088600(s32 *a, s32 b, u32 c);
void func_0208873c(s32 *a);
s32 func_02078cac(s32 a, u32 b);
u64 func_02066934(void);
s32 func_020aaa10(s32 a, s32 b);
s32 func_020aa9f4(void);
void func_020668f4(void);
u64 func_0207f0d8(u32 a, u32 b);

s32 func_020b2b18(s32 *param_1, s32 param_2, u32 param_3, u32 param_4) {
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
            pcVar4 = data_021416c4;
        }
    } else {
        pcVar4 = data_021416ac;
    }
    if (pcVar4 == 0) {
        goto done;
    }
    iVar5 = 0;
    func_02088ad4(buf);
    if (func_02088784(buf, pcVar4) != 0) {
        param_3 = buf[10] - buf[9];
        h       = func_02003928(param_1, param_3);
        func_02088600(buf, h, param_3);
        func_0208873c(buf);
        iVar5 = func_02078cac(h, 0);
    }
    uVar6 = func_02066934();
    if ((s32) uVar6 == 0) {
        goto done;
    }
    bVar1 = 0;
    for (;;) {
        if (!bVar1) {
            if (func_020aaa10((s32) uVar6, (s32) (uVar6 >> 32)) != 0) {
                bVar1 = 1;
            }
        }
        if (bVar1) {
            if (func_020aa9f4() != 0) {
                func_020668f4();
            }
        }
        uVar6 = func_0207f0d8(1, 1);
    }
done:
    return iVar5;
}
