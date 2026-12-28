/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020daf54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u32 *unk_74;
    u8 unk_78[0x4];
    u8 *unk_7c;
    u8 unk_80[0x16c];
    u32 unk_1ec;
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u8 unk_1fc[0x18];
    u32 unk_214;
} Obj;

extern void func_02107ca4(u8 *p, s32 a);
extern u32 func_02003844(u8 *p, u32 n);
extern u32 func_020defa0(u32 a);
extern void func_020deefc(u32 a, u8 *p);
extern void func_020c53b4(u8 *p, u8 *q, u32 a);
extern void func_020c536c(u8 *p, u8 *q, u32 a);
extern void func_0205e950(u8 *dst, u32 n, u8 *src, u32 v);
extern s32 func_0207e718(u8 *p);
extern u32 func_02078f8c(s32 a, u32 b);
extern void func_020c3ff8(u8 *p, u32 q);
extern void func_020c3dd0(u8 *p, u32 q);
extern void func_0212423c(void);
extern void func_02123d0c(void);
extern void func_021243b4(void);

void func_021243c0(u8 *param_1, u8 *param_2) {
    u8 buf1[64];
    u8 buf2[64];
    Obj *p1c;
    u32 *p5;
    u8 *p2c;
    Unk1 *p4;
    u32 z;
    u32 r;

    p2c = param_2;
    p1c = (Obj *) param_1;
    func_02107ca4(param_1, 0x4d);
    p1c->unk_1f4 = (u32) func_0212423c;
    p1c->unk_1f8 = (u32) func_02123d0c;
    p1c->unk_1f0 = (u32) func_021243b4;
    p1c->unk_214 = func_02003844(p2c, 8);
    p5           = (u32 *) p1c->unk_214;
    *p5          = func_020defa0(0x1f);
    func_020deefc(0x1f, (u8 *) p1c);
    func_020c53b4((u8 *) p1c, p2c, 1);
    func_0205e950(buf1, 0x40, data_0214a58c, p1c->unk_1ec);
    r  = func_02078f8c(func_0207e718(buf1), 0);
    p5 = p1c->unk_74;
    func_020c3ff8((u8 *) p5, r);
    z                   = 0;
    *((u8 *) p5 + 0x14) = (u8) z;
    p5[7]               = z;
    p5[8]               = z;
    func_020c536c((u8 *) p1c, p2c, 1);
    func_0205e950(buf2, 0x40, data_0214a59c, p1c->unk_1ec);
    r  = func_02078f8c(func_0207e718(buf2), 0);
    p4 = (Unk1 *) (p1c->unk_7c);
    func_020c3dd0((u8 *) p4, r);
    z          = 0;
    *(u8 *) p4 = (u8) z;
    p4->unk_08 = z;
    p4->unk_0c = z;
}
