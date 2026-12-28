/* compiler: 1.2/base */
/* func_ov028_0215cde8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov028_0215dce4[];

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

extern void func_ov028_0215cd5c(void);
extern void func_ov028_0215dbc8(u8 *p, u32 *a);
extern u32 func_020038b8(u8 *p, u32 n);
extern u32 func_02003860(u8 *p, u32 a, u32 b);
extern void func_02006700(u32 a, u32 b);

void func_ov028_0215cc48(u8 *p, u32 p2, u32 p3) {
    s32 i;
    u32 za;
    u32 zb;
    u32 uVar8;
    u32 uVar6;
    u32 t;
    u32 q3;

    q3 = p3;
    func_ov028_0215dbc8(p, data_ov028_0215dce4);
    t                                      = func_020038b8(p, 0x120);
    data_ov028_0215dd74                    = (u8 *) t;
    ((Obj *) data_ov028_0215dd74)->unk_11c = p2;
    i                                      = 0;
    ((Obj *) data_ov028_0215dd74)->unk_110 = q3;
    ((Obj *) data_ov028_0215dd74)->unk_106 = 1;
    ((Obj *) data_ov028_0215dd74)->unk_114 = 0;
    ((Obj *) data_ov028_0215dd74)->unk_118 = 0;
    za                                     = i;
    zb                                     = i;
    do {
        *(u32 *) (data_ov028_0215dd74 + (u32) i * 4 + 0x3c) = za;
        t                                                   = func_020038b8(p, 40);
        *(u32 *) (data_ov028_0215dd74 + (u32) i * 4 + 0x7c) = t;
        uVar8                                               = zb;
        uVar6                                               = ((((Obj *) data_ov028_0215dd74)->unk_110 + 17) / 18u + 31) & ~3u;
        if (uVar6 != 0) {
            uVar8 = uVar6;
        }
        t                                                      = func_020038b8(p, uVar8);
        *(u32 *) (data_ov028_0215dd74 + ((u32) i << 2) + 0xbc) = t;
        i                                                      = i + 1;
    } while (i < 9);
    t                                     = func_02003860(p, 0x80, 0x20);
    ((Obj *) data_ov028_0215dd74)->unk_38 = t;
    func_02006700(11, (u32) func_ov028_0215cd5c);
}
