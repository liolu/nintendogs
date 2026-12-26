/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162588 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


typedef struct { u32 w[3]; } T3;

extern u32 data_02139dd0;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern s32 func_02028120(u8 *p);
extern void func_020093f8(u8 *p, u32 a, u32 b, u32 *c, u32 d);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

void func_ov003_02160628(u8 *p)
{
    u32 pad;
    u32 arr[3];

    *(u16 *)(p + 0x152) = 106;
    *(u16 *)(p + 0x154) = 69;
    *(u8 *)(p + 151) = 4;
    func_02026c14(p);
    func_02025538(p);
    func_0202d6e0(p, *(u32 *)((u8 *)&data_02139dd0 + 0x24));
    *(T3 *)arr = *(T3 *)(p + 0x2dc);
    arr[1] = arr[1] + ((s32)(((s64)(func_02028120(p)) * (0x1ccd) + 0x800) >> 12));
    *(T3 *)(p + 0x490) = *(T3 *)arr;
    func_020093f8(p, 79, 0, arr, 1);
    func_020093f8(p, 73, 0, arr, 1);
    func_020093f8(p, 74, 0, arr, 1);
    func_020093f8(p, 75, 0, arr, 1);
    func_020093f8(p, 76, 0, arr, 1);
    func_020093f8(p, 77, 0, arr, 1);
    func_020093f8(p, 78, 0, arr, 1);
    func_02023580(p);
    func_0208ff8c(69);
}
