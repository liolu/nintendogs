/* compiler: 1.2/base */
/* func_ov028_0215cde8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov028_02160d84[];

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

extern void func_ov028_0215fdfc(void);
extern void func_ov028_02160c68(u8 *p, u32 *a);
extern u32 func_020869ec(u8 *p, u32 n);
extern u32 func_02086994(u8 *p, u32 a, u32 b);
extern void func_02089834(u32 a, u32 b);

void func_ov028_0215fce8(u8 *p, u32 p2, u32 p3) {
    s32 i;
    u32 za;
    u32 zb;
    u32 uVar8;
    u32 uVar6;
    u32 t;
    u32 q3;

    q3 = p3;
    func_ov028_02160c68(p, data_ov028_02160d84);
    t                                      = func_020869ec(p, 0x120);
    data_ov028_02160e14                    = (u8 *) t;
    ((Obj *) data_ov028_02160e14)->unk_11c = p2;
    i                                      = 0;
    ((Obj *) data_ov028_02160e14)->unk_110 = q3;
    ((Obj *) data_ov028_02160e14)->unk_106 = 1;
    ((Obj *) data_ov028_02160e14)->unk_114 = 0;
    ((Obj *) data_ov028_02160e14)->unk_118 = 0;
    za                                     = i;
    zb                                     = i;
    do {
        *(u32 *) (data_ov028_02160e14 + (u32) i * 4 + 0x3c) = za;
        t                                                   = func_020869ec(p, 40);
        *(u32 *) (data_ov028_02160e14 + (u32) i * 4 + 0x7c) = t;
        uVar8                                               = zb;
        uVar6                                               = ((((Obj *) data_ov028_02160e14)->unk_110 + 17) / 18u + 31) & ~3u;
        if (uVar6 != 0) {
            uVar8 = uVar6;
        }
        t                                                      = func_020869ec(p, uVar8);
        *(u32 *) (data_ov028_02160e14 + ((u32) i << 2) + 0xbc) = t;
        i                                                      = i + 1;
    } while (i < 9);
    t                                     = func_02086994(p, 0x80, 0x20);
    ((Obj *) data_ov028_02160e14)->unk_38 = t;
    func_02089834(11, (u32) func_ov028_0215fdfc);
}
