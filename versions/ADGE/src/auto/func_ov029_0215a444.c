/* compiler: 1.2/base */
/* func_ov029_0215c3a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02005e08(u16 *b);
extern void func_020d4660(u16 *b);
extern u8 *func_0200562c(s32 *p, u16 *b);
extern void func_020075b8(s32 *p);
extern void func_020054cc(u8 *p, u32 a);
extern void func_020055fc(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern void func_020055a4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020d45fc(u8 *p);

u16 *func_ov029_0215a444(s32 *param_1) {
    u32 pad[4];
    u16 b[20];
    u8 *puVar1;

    func_02005e08(b);
    b[1]  = 23;
    b[4]  = 0;
    b[3]  = 1;
    b[5]  = 1;
    b[7]  = 4;
    b[11] = 3;
    b[12] = 16;
    b[8]  = 96;
    b[14] = 384;
    b[15] = 8;
    func_020d4660(b);
    puVar1 = func_0200562c(param_1, b);
    func_020075b8(param_1);
    func_020054cc(puVar1, 0x00200010);
    func_020055fc(puVar1 + 44, 1, 0, 0, 0, 0, 1, 0);
    func_020055a4(puVar1 + 120, 2, 0, 0, 0, 2, 1);
    func_020d45fc(puVar1);
    return (u16 *) puVar1;
}
