/* compiler: 1.2/base */
/* func_0209b564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0215422c[];
extern u8 data_0213ce60[];
extern u8 data_02154270[];
extern u8 data_0213ce78[];
extern u32 data_02154228;
extern u32 data_02154224;
extern s16 data_02154234[];

extern s32 *func_020038a8(s32 *a, s32 b);
extern void func_0207022c(void);
extern s32 func_02072408(s32 *a, s32 b);
extern void func_02072054(s32 a, s32 b, s32 c, s32 d);
extern void func_02073414(s32 a);
extern s32 func_020722d0(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_02072340(s32 a);
extern s32 func_02072278(s32 a);
extern void func_02070efc(s32 *a);
extern void func_0208e408(void);
extern void func_02090c1c(void);
extern void func_0208c130(void);
extern void func_02091590(void);
extern void func_02091b4c(void);
extern void func_020927e0(void);
extern void func_0207306c(s32 a, s32 b);

void func_02089a4c(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    s32 iVar1;
    u8 *r4;
    u8 *pp;
    u8 *puVar3;
    s16 *puVar4;

    r4 = (u8 *) data_0215422c;
    p1 = func_020038a8(param_1, 0xa0000);
    p2 = func_020038a8(param_1, 0x1b800);
    func_0207022c();
    data_0215422c[0] = func_02072408(p1, 0xa0000);
    data_0215422c[1] = func_02072408(p2, 0x1b800);
    func_02072054((s32) data_02154270, (s32) data_0213ce60, data_0215422c[0], 0);
    func_02073414(data_0215422c[0]);
    data_02154228 = func_020722d0(p1, 0x4e38, 0, 0, 0);
    data_02154224 = func_020722d0(p1, 0x4e38, 0, 0, 0);
    func_02072340(data_0215422c[1]);
    func_02072054((s32) (u32) (void *) data_02154270, (s32) data_0213ce78, data_0215422c[1], 0);
    func_02073414(data_0215422c[1]);
    *(s16 *) ((u8 *) data_0215422c + 20) = (s16) func_02072278(data_0215422c[1]);
    *(s16 *) ((u8 *) data_0215422c + 22) = -1;
    i                                    = 0;
    do {
        pp                = r4 + i * 2;
        i                 = (s16) (i + 1);
        *(s16 *) (pp + 8) = -1;
    } while (i < 5);
    *(s16 *) (r4 + 24)   = 0;
    *(s16 *) (r4 + 26)   = 0;
    *(s32 *) (r4 + 0x1c) = 0;
    func_02070efc((s32 *) (r4 + 32));
    *(s16 *) (r4 + 36)                     = 0;
    *(s32 *) (r4 + 0x28)                   = 0;
    *(s32 *) (r4 + 0x2c)                   = 0;
    *(s32 *) (r4 + 0x30)                   = 0;
    *(s32 *) (r4 + 0x34)                   = 0;
    *(s32 *) (r4 + 0x38)                   = 0;
    *(s16 *) (r4 + 60)                     = 0;
    *(s16 *) ((u8 *) data_0215422c + 62)   = -1;
    *(s32 *) ((u8 *) data_0215422c + 0x40) = 0;
    func_0208e408();
    func_02090c1c();
    func_0208c130();
    func_02091590();
    func_02091b4c();
    func_020927e0();
    func_0207306c(27, *(s32 *) r4);
    puVar4    = (s16 *) data_02154234;
    *puVar4   = (s16) func_02072278(data_0215422c[0]);
    puVar4[5] = 0;
}
