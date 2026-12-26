/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162d3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;


extern u8 data_02139dd0[];
extern void func_02026c14(u8 *);
extern void func_02025538(u8 *);
extern void func_0202d6e0(u8 *, u32);
extern u32 func_02028120(u8 *);
extern void func_020093f8(u8 *, s32, s32, u32 *, s32);
extern void func_02023580(u8 *);
extern void func_0208ff8c(s32);

void func_ov003_02160ddc(u8 *p)
{
    u32 L[3];
    s32 iVar;
    u32 uVar1;

    *(u16 *)(p + 256 + 82) = 0x4c;
    *(u16 *)(p + 256 + 84) = 0x43;
    *(u8 *)(p + 151) = 4;
    func_02026c14(p);
    func_02025538(p);
    func_0202d6e0(p, *(u32 *)(data_02139dd0 + 0x10));
    *(T3 *)L = *(T3 *)(p + 0x2dc);
    uVar1 = func_02028120(p);
    iVar = (s32)L[1] + ((s32)((((s64)(s32)(uVar1)) * (s64)(0x1ccd) + 0x800) >> 12));
    L[1] = iVar;
    *(T3 *)(p + 0x490) = *(T3 *)L;
    func_020093f8(p, 0x4f, 0, L, 1);
    func_020093f8(p, 0x49, 0, L, 1);
    func_020093f8(p, 0x4a, 0, L, 1);
    func_020093f8(p, 0x4b, 0, L, 1);
    func_020093f8(p, 0x4c, 0, L, 1);
    func_020093f8(p, 0x4d, 0, L, 1);
    func_020093f8(p, 0x4e, 0, L, 1);
    func_02023580(p);
    func_0208ff8c(0x45);
}
