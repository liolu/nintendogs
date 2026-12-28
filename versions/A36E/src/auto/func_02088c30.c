/* compiler: 1.2/base */
/* func_020893a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021520d0;
extern u8 data_021520e4[];
extern u8 data_021520d4[];
extern u8 data_02152124;
extern void func_02064f88(u32 a);
extern void func_0207e88c(u32 a);
extern void func_02088b34(void *a);
extern void func_02088af0(void *a);
extern void func_0207e778(u32 a);
extern void func_02064f78(u32 a);

u8 func_02088c30(void) {
    u16 uVar1;

    uVar1                        = data_021520d0;
    *(u32 *) (data_021520d4 + 4) = (u32) data_021520e4;
    *(u32 *) (data_021520d4 + 8) = (u32) &data_02152124;
    data_021520e4[0]             = 3;
    data_021520e4[1]             = 3;
    data_02152124                = 0;
    func_02064f88(uVar1);
    func_0207e88c(data_021520d0);
    *(vu16 *) 0x040001a0 = 0xa040;
    func_02088b34(data_021520d4);
    func_02088b34(data_021520d4);
    *(vu16 *) 0x040001a0 = 0xa000;
    func_02088af0(data_021520d4);
    func_0207e778(data_021520d0);
    func_02064f78(data_021520d0);
    return data_02152124;
}
