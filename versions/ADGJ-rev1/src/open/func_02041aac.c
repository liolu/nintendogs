/* compiler: 1.2/base */
/* func_02042100 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern u32 data_02153708;
extern u32 data_02138330;
extern u32 data_0214b480;
extern void func_02041b64(s32 a);
extern void func_0203e2c0(s32 a);
extern void func_020c193c(void);
extern void func_02043874(void);

void func_02041aac(void) {
    s32 i;
    s32 iVar3;

    i = 0;
    do {
        if (i < 0 || i >= 3) {
            iVar3 = 0;
        } else {
            iVar3 = *(s32 *) (*(u8 **) &data_0214b484 + i * 4 + 0x50);
        }
        func_02041b64(i);
        if (iVar3 != 0) {
            func_0203e2c0(iVar3);
        }
        i = (s8) (i + 1);
    } while (i < 3);
    func_020c193c();
    func_02043874();
    if (*(u16 *) *(u8 **) &data_02153708 == 0) {
        data_02138330 = 0;
    }
    data_0214b480 = 0;
    data_0214b484 = 0;
}
