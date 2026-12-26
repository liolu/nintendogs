/* compiler: 1.2/base */
/* func_ov028_0215cde8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    u8 unk_3c[0xca];
    u16 unk_106;
    u8 unk_108[0x8];
    u32 unk_110;
    u32 unk_114;
    u32 unk_118;
    u32 unk_11c;
} Obj;

extern u8 *data_ov028_0215bfb4;
extern void func_ov028_0215af9c(void);
extern void func_ov028_0215be08(u8 *p, u32 *a);
extern u32 func_020038a8(u8 *p, u32 n);
extern u32 func_02003850(u8 *p, u32 a, u32 b);
extern void func_020066f0(u32 a, u32 b);

void func_ov028_0215ae88(u8 *p, u32 p2, u32 p3) {
    s32 i;
    u32 za;
    u32 zb;
    u32 uVar8;
    u32 uVar6;
    u32 t;
    u32 q3;

    q3 = p3;
    func_ov028_0215be08(p, data_ov028_0215bf24);
    t                                               = func_020038a8(p, 0x120);
    data_ov028_0215bfb4                             = (u8 *) t;
    ((Obj *) data_ov028_0215bfb4)->unk_11c          = p2;
    i                                               = 0;
    ((Obj *) data_ov028_0215bfb4)->unk_110          = q3;
    ((Obj *) data_ov028_0215bfb4)->unk_106 = 1;
    ((Obj *) data_ov028_0215bfb4)->unk_114          = 0;
    ((Obj *) data_ov028_0215bfb4)->unk_118          = 0;
    za                                              = i;
    zb                                              = i;
    do {
        *(u32 *) (data_ov028_0215bfb4 + (u32) i * 4 + 0x3c) = za;
        t                                                   = func_020038a8(p, 40);
        *(u32 *) (data_ov028_0215bfb4 + (u32) i * 4 + 0x7c) = t;
        uVar8                                               = zb;
        uVar6                                               = ((((Obj *) data_ov028_0215bfb4)->unk_110 + 17) / 18u + 31) & ~3u;
        if (uVar6 != 0) {
            uVar8 = uVar6;
        }
        t                                                      = func_020038a8(p, uVar8);
        *(u32 *) (data_ov028_0215bfb4 + ((u32) i << 2) + 0xbc) = t;
        i                                                      = i + 1;
    } while (i < 9);
    t                                     = func_02003850(p, 0x80, 0x20);
    ((Obj *) data_ov028_0215bfb4)->unk_38 = t;
    func_020066f0(11, (u32) func_ov028_0215af9c);
}
