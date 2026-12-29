/* compiler: 1.2/b56 */
/* func_0208a374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_0214da60[];
extern u32 data_0214d780;
extern u32 data_0214ea60;
extern u32 data_0214d788;
extern u32 data_0214d78c;
extern u32 data_0214d79c;
extern u32 data_0214d794;
extern u32 data_0214d798;
extern u32 data_0214d784;
extern u32 data_0214f248;
extern u32 data_0214d790;
extern u32 data_0214d7a0;
extern u32 data_0214d7e0;
extern u32 data_0214f2c0;
extern void func_02093868(void);
extern void func_02094108(u32 a);
extern u32 *func_02093d40(u32 a);
extern void func_02093cf8(u32 *a);
extern void func_02093b58(u32 a);

void func_02093f0c(void) {
    s32 i;
    u32 *piVar11;
    func_02093868();
    data_0214d780 = (u32) data_0214da60;
    i             = 0;
    do {
        data_0214da60[i].next = &data_0214da60[i + 1];
        i++;
    } while (i < 255);
    *(u32 *) ((u8 *) &data_0214ea60 + 0x7e8) = 0;
    data_0214d790                            = (u32) &data_0214f248;
    data_0214d788                            = 0;
    data_0214d78c                            = 0;
    data_0214d79c                            = 0;
    data_0214d794                            = 0;
    data_0214d798                            = 0;
    data_0214d7a0                            = 1;
    data_0214d784                            = 0;
    data_0214f2c0                            = (u32) &data_0214d7e0;
    func_02094108((u32) &data_0214d7e0);
    piVar11 = func_02093d40(1);
    if (piVar11 != 0) {
        piVar11[1] = 26;
        piVar11[2] = data_0214f2c0;
        func_02093cf8(piVar11);
        func_02093b58(1);
        return;
    }
}
