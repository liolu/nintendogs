/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov007_021601fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160d20;
extern u32 data_ov007_02160d28;
extern u32 data_ov007_02160d2c;
extern u32 data_ov007_02160d30;
extern u32 data_ov007_02160d34;

s32 func_ov007_0215ec18(void);
s32 func_020ba918(void);
void func_0206cf98(u32 a, u32 b, u32 c);
void func_020ba29c(u32 a);
void func_020ba298(void);
void func_020be988(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020bd8b8(u32 a, u32 b, u32 c);
void func_020bc5bc(void);
void func_020bc940(u32 a, u32 b, u32 c, u32 d);
void func_ov007_0215daf0(s32 a);
void func_ov007_0215db6c(s32 a);
void func_ov007_0215ed70();
void func_ov007_0215eeb0(s32 a);
void func_ov007_0215ee94(u32 a, u32 b);
s32 func_ov007_0215d880(void);

void func_ov007_021601fc(void) {
    s32 iVar3;
    s32 sw;
    s32 bVar1;

    iVar3 = func_ov007_0215ec18();
    if (iVar3 == 1) {
        if (func_020ba918() == 0) {
            func_0206cf98(data_ov007_02160d20, data_ov007_02160d28, 0x74f8);
            func_020ba29c(data_ov007_02160d20);
        }
        func_020ba298();
        func_020be988(0, 0x4b1, 0, 0, 0);
        func_020bd8b8(0, 0, 0);
        func_020bc5bc();
        func_020bc940(0, 0, 0, 1);
        sw                            = 0;
        *(u32 *) &data_ov007_02160d2c = sw;
        switch (sw) {
            case 0:
                func_ov007_0215daf0(sw);
                return;
            case 1:
                func_ov007_0215db6c(sw);
                return;
            case 4:
                data_ov007_02160d34 = sw;
                return;
            case 2:
                func_ov007_0215eeb0(sw);
                func_ov007_0215ee94(data_ov007_02160d28, 0x74f8);
                data_ov007_02160d30 = 0;
                return;
            case 3:
                func_ov007_0215ed70(sw);
                return;
            default:
                goto fin;
        }
    }
    iVar3 = func_ov007_0215ec18();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov007_0215d880()) {
        case 20:
            bVar1 = 1;
            goto join;
        default:
            break;
    }
zero:
    bVar1 = 0;
join:
    if (bVar1 == 0) {
        return;
    }
    func_ov007_0215ed70();
fin:;
}
