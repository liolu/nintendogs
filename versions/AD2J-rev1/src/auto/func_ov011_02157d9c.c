/* compiler: 1.2/base */
/* func_ov012_0215c188 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov011_02158380;
extern u8 data_0214b024[];
extern void func_020c5014(u32 a);
extern void func_0206dff0(u32 a, u32 b, u32 c);
extern void func_020a442c(void);
extern void func_020813d8(u32 *a);

void func_ov011_02157d9c(void) {
    u32 auStack_18[13];
    vu32 local_10;
    vu32 local_c;
    u8 *puVar4;
    s32 iVar3;
    u8 bVar1;

    func_020c5014(*(u32 *) data_ov011_02158380);
    puVar4                = *(u8 **) (data_ov011_02158380 + 0x1c);
    *(u16 *) (puVar4 + 2) = 0;
    local_10              = 0xc0;
    func_0206dff0(local_10, *(u32 *) (puVar4 + 4), (u32) * (u16 *) puVar4 << 3);
    puVar4                = *(u8 **) (data_ov011_02158380 + 0x20);
    *(u16 *) (puVar4 + 2) = 0;
    local_c               = 0xc0;
    func_0206dff0(local_c, *(u32 *) (puVar4 + 4), (u32) * (u16 *) puVar4 << 3);
    func_020a442c();
    iVar3                                = (*(u16 *) (data_0214b024 + 2) & 1) != 0;
    *(s32 *) (data_ov011_02158380 + 0xc) = iVar3;
    if (*(s32 *) (data_ov011_02158380 + 0xc) != 0) {
        bVar1                                 = *(vu8 *) (data_0214b024 + 1);
        *(u32 *) (data_ov011_02158380 + 0x10) = *(vu8 *) data_0214b024;
        *(u32 *) (data_ov011_02158380 + 0x14) = bVar1;
    }
}
