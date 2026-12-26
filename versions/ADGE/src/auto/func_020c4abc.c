/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020daf54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140c34[];
extern u8 data_02140c44[];
extern void func_020a7924(u8 *p, s32 a);
extern u32 func_020038a8(u8 *p, u32 n);
extern u32 func_02102fd0(u32 a);
extern void func_02102f2c(u32 a, u8 *p);
extern void func_020ca9b8(u8 *p, u8 *q, u32 a);
extern void func_020ca970(u8 *p, u8 *q, u32 a);
extern void func_0205ece8(u8 *dst, u32 n, u8 *src, u32 v);
extern s32 func_0207e0d0(u8 *p);
extern u32 func_02078714(s32 a, u32 b);
extern void func_020c95fc(u8 *p, u32 q);
extern void func_020c93d4(u8 *p, u32 q);
extern void func_020c4938(void);
extern void func_020c4408(void);
extern void func_020c4ab0(void);

void func_020c4abc(u8 *param_1, u8 *param_2)
{
    u8 buf1[64];
    u8 buf2[64];
    u8 *p1c;
    u32 *p5;
    u8 *p2c;
    u8 *p4;
    u32 z;
    u32 r;

    p2c = param_2;
    p1c = param_1;
    func_020a7924(param_1, 0x4d);
    *(u32 *)(p1c + 0x1f4) = (u32)func_020c4938;
    *(u32 *)(p1c + 0x1f8) = (u32)func_020c4408;
    *(u32 *)(p1c + 0x1f0) = (u32)func_020c4ab0;
    *(u32 *)(p1c + 0x214) = func_020038a8(p2c, 8);
    p5 = *(u32 **)(p1c + 0x214);
    *p5 = func_02102fd0(0x1f);
    func_02102f2c(0x1f, p1c);
    func_020ca9b8(p1c, p2c, 1);
    func_0205ece8(buf1, 0x40, data_02140c34, *(u32 *)(p1c + 0x1ec));
    r = func_02078714(func_0207e0d0(buf1), 0);
    p5 = *(u32 **)(p1c + 0x74);
    func_020c95fc((u8 *)p5, r);
    z = 0;
    *((u8 *)p5 + 0x14) = (u8)z;
    p5[7] = z;
    p5[8] = z;
    func_020ca970(p1c, p2c, 1);
    func_0205ece8(buf2, 0x40, data_02140c44, *(u32 *)(p1c + 0x1ec));
    r = func_02078714(func_0207e0d0(buf2), 0);
    p4 = *(u8 **)(p1c + 0x7c);
    func_020c93d4(p4, r);
    z = 0;
    *p4 = (u8)z;
    *(u32 *)(p4 + 8) = z;
    *(u32 *)(p4 + 0xc) = z;
}
