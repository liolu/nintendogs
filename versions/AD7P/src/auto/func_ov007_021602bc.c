/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov007_0216039c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160e40;
extern u32 data_ov007_02160e48;
extern u32 data_ov007_02160e4c;
extern u32 data_ov007_02160e50;
extern u32 data_ov007_02160e54;

s32 func_ov007_0215ecd8(void);
s32 func_02093d70(void);
void func_0206cf98(u32 a, u32 b, u32 c);
void func_020936f4(u32 a);
void func_020936f0(void);
void func_02097de0(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_02096d10(u32 a, u32 b, u32 c);
void func_02095a14(void);
void func_02095d98(u32 a, u32 b, u32 c, u32 d);
void func_ov007_0215dbb0(s32 a);
void func_ov007_0215dc2c(s32 a);
void func_ov007_0215ee30();
void func_ov007_0215ef70(s32 a);
void func_ov007_0215ef54(u32 a, u32 b);
s32 func_ov007_0215d940(void);

void func_ov007_021602bc(void) {
    s32 iVar3;
    s32 sw;
    s32 bVar1;

    iVar3 = func_ov007_0215ecd8();
    if (iVar3 == 1) {
        if (func_02093d70() == 0) {
            func_0206cf98(data_ov007_02160e40, data_ov007_02160e48, 0x74f8);
            func_020936f4(data_ov007_02160e40);
        }
        func_020936f0();
        func_02097de0(0, 0x4b1, 0, 0, 0);
        func_02096d10(0, 0, 0);
        func_02095a14();
        func_02095d98(0, 0, 0, 1);
        sw                            = 0;
        *(u32 *) &data_ov007_02160e4c = sw;
        switch (sw) {
            case 0:
                func_ov007_0215dbb0(sw);
                return;
            case 1:
                func_ov007_0215dc2c(sw);
                return;
            case 4:
                data_ov007_02160e54 = sw;
                return;
            case 2:
                func_ov007_0215ef70(sw);
                func_ov007_0215ef54(data_ov007_02160e48, 0x74f8);
                data_ov007_02160e50 = 0;
                return;
            case 3:
                func_ov007_0215ee30(sw);
                return;
            default:
                goto fin;
        }
    }
    iVar3 = func_ov007_0215ecd8();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov007_0215d940()) {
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
    func_ov007_0215ee30();
fin:;
}
