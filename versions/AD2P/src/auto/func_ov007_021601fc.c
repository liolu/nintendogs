/* compiler: 1.2/b56 -pragma "opt_propagation off" */
/* func_ov007_0216039c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160cc0;
extern u32 data_ov007_02160cc8;
extern u32 data_ov007_02160ccc;
extern u32 data_ov007_02160cd0;
extern u32 data_ov007_02160cd4;

s32 func_ov007_0215ec18(void);
s32 func_02093bbc(void);
void func_0206cfc4(u32 a, u32 b, u32 c);
void func_02093540(u32 a);
void func_0209353c(void);
void func_02097b4c(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_02096aa0(u32 a, u32 b, u32 c);
void func_020957c4(void);
void func_02095b48(u32 a, u32 b, u32 c, u32 d);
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
        if (func_02093bbc() == 0) {
            func_0206cfc4(data_ov007_02160cc0, data_ov007_02160cc8, 0x74f8);
            func_02093540(data_ov007_02160cc0);
        }
        func_0209353c();
        func_02097b4c(0, 0x4b1, 0, 0, 0);
        func_02096aa0(0, 0, 0);
        func_020957c4();
        func_02095b48(0, 0, 0, 1);
        sw                            = 0;
        *(u32 *) &data_ov007_02160ccc = sw;
        switch (sw) {
            case 0:
                func_ov007_0215daf0(sw);
                return;
            case 1:
                func_ov007_0215db6c(sw);
                return;
            case 4:
                data_ov007_02160cd4 = sw;
                return;
            case 2:
                func_ov007_0215eeb0(sw);
                func_ov007_0215ee94(data_ov007_02160cc8, 0x74f8);
                data_ov007_02160cd0 = 0;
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
