/* compiler: 1.2/base */
/* func_ov012_0215c188 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov012_0215a7c0;
extern u8 data_0214d624[];
extern void func_020ca618(u32 a);
extern void func_0206cbf8(u32 a, u32 b, u32 c);
extern void func_020d6a50(void);
extern void func_02080df4(u32 *a);

void func_ov012_0215a228(void) {
    u32 auStack_18[2];
    vu32 local_10;
    vu32 local_c;
    u8 *puVar4;
    s32 iVar3;
    u8 bVar1;

    func_020ca618(*(u32 *) data_ov012_0215a7c0);
    puVar4                = *(u8 **) (data_ov012_0215a7c0 + 0x1c);
    *(u16 *) (puVar4 + 2) = 0;
    local_10              = 0xc0;
    func_0206cbf8(local_10, *(u32 *) (puVar4 + 4), (u32) * (u16 *) puVar4 << 3);
    puVar4                = *(u8 **) (data_ov012_0215a7c0 + 0x20);
    *(u16 *) (puVar4 + 2) = 0;
    local_c               = 0xc0;
    func_0206cbf8(local_c, *(u32 *) (puVar4 + 4), (u32) * (u16 *) puVar4 << 3);
    func_020d6a50();
    iVar3                                = (*(u16 *) (data_0214d624 + 2) & 1) != 0;
    *(s32 *) (data_ov012_0215a7c0 + 0xc) = iVar3;
    if (*(s32 *) (data_ov012_0215a7c0 + 0xc) != 0) {
        bVar1                                 = *(vu8 *) (data_0214d624 + 1);
        *(u32 *) (data_ov012_0215a7c0 + 0x10) = *(vu8 *) data_0214d624;
        *(u32 *) (data_ov012_0215a7c0 + 0x14) = bVar1;
    }
    func_02080df4(auStack_18);
}
