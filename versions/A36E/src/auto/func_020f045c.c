/* compiler: 1.2/base */
/* func_02113e68 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_02143230;
extern u32 data_0214320c;
extern u32 data_0214321c;
extern u32 data_0214322c;
extern void func_020d9c9c(u32, u32, u32, u32, u32);

void func_020f045c(void) {
    u32 *gp = &data_02154940;
    u8 *g;
    g                     = (u8 *) *gp;
    *(u32 *) (g + 0xb65c) = 3;
    g                     = (u8 *) *gp;
    *(u32 *) (g + 0xb660) = 0;
    func_020d9c9c(16, (u32) &data_0214320c, (u32) &data_0214321c, (u32) &data_0214322c, (u32) &data_02143230);
}
