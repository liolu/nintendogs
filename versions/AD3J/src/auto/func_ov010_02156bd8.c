/* compiler: 1.2/base */
/* func_ov011_0215c188 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov010_021570e0;
extern u8 data_02149e64[];
extern void func_020ff16c(u32 a);
extern void func_0209dc08(u32 a, u32 b, u32 c);
extern void func_020dee00(void);
extern void func_020b104c(u32 *a);

void func_ov010_02156bd8(void) {
    u32 auStack_18[13];
    vu32 local_10;
    vu32 local_c;
    u8 *puVar4;
    s32 iVar3;
    u8 bVar1;

    func_020ff16c(*(u32 *) data_ov010_021570e0);
    puVar4                = *(u8 **) (data_ov010_021570e0 + 0x1c);
    *(u16 *) (puVar4 + 2) = 0;
    local_10              = 0xc0;
    func_0209dc08(local_10, *(u32 *) (puVar4 + 4), (u32) * (u16 *) puVar4 << 3);
    puVar4                = *(u8 **) (data_ov010_021570e0 + 0x20);
    *(u16 *) (puVar4 + 2) = 0;
    local_c               = 0xc0;
    func_0209dc08(local_c, *(u32 *) (puVar4 + 4), (u32) * (u16 *) puVar4 << 3);
    func_020dee00();
    iVar3                                = (*(u16 *) (data_02149e64 + 2) & 1) != 0;
    *(s32 *) (data_ov010_021570e0 + 0xc) = iVar3;
    if (*(s32 *) (data_ov010_021570e0 + 0xc) != 0) {
        bVar1                                 = *(vu8 *) (data_02149e64 + 1);
        *(u32 *) (data_ov010_021570e0 + 0x10) = *(vu8 *) data_02149e64;
        *(u32 *) (data_ov010_021570e0 + 0x14) = bVar1;
    }
}
