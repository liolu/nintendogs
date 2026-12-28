/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_loop_invariants off" */
/* func_02089464 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021520e4[];
extern u8 data_021520d4[];
extern u16 data_021520d0;
extern u16 data_021520e6;
extern u32 data_02152124;
extern u16 data_021520e6;
extern u8 func_02088c30(void);
extern void func_0206c414(u16 *a, u16 *b, u32 c);
extern void func_02064f88(u32 a);
extern void func_0207e88c(u32 a);
extern void func_02088b34(int a);
extern void func_0207e778(u32 a);
extern void func_02064f78(u32 a);
extern void func_02088b80(void);

u32 func_02088cec(u16 *param_1, u32 param_2) {
    u32 uVar7;
    u32 z;

    if ((func_02088c30() & 1) != 0) {
        return 0;
    }
    z = 0;
    {
        u8 *pb;
        u32 pq;
        pb                           = data_021520e4;
        pq                           = (u32) &data_02152124;
        *(u8 **) (data_021520d4 + 4) = pb;
        *(u32 *) (data_021520d4 + 8) = pq;
        pb[0]                        = 2;
        pb[1]                        = z;
    }
    func_0206c414(param_1, (u16 *) &data_021520e6, param_2);
    func_02064f88(data_021520d0);
    func_0207e88c(data_021520d0);
    *(vu16 *) 0x040001a0 = 0xa040;
    func_02088b34((int) data_021520d4);
    func_02088b34((int) data_021520d4);
    uVar7 = z;
    if (uVar7 < param_2) {
        do {
            if (uVar7 == param_2 - 1) {
                *(vu16 *) 0x040001a0 = 0xa000;
            }
            func_02088b34((int) data_021520d4);
            uVar7 = uVar7 + 1;
        } while (uVar7 < param_2);
    }
    func_0207e778(data_021520d0);
    func_02064f78(data_021520d0);
    func_02088b80();
    return 1;
}
