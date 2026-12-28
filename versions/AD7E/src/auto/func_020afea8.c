/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020de198 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02092c80(u8 *p, s32 a);
extern u32 func_02003928(u8 *p, u32 n);
extern u32 func_02106c74(u32 a);
extern void func_02106bd0(u32 a, u8 *p);
extern void func_020b6534(u8 *p, u8 *q, u32 a);
extern void func_020b64ec(u8 *p, u8 *q, u32 a);
extern void func_0205f0c0(u8 *dst, u32 n, u8 *src, u32 v);
extern s32 func_0207e638(u8 *p);
extern u32 func_02078cac(s32 a, u32 b);
extern void func_020b5178(u8 *p, u32 q);
extern void func_020b4f50(u8 *p, u32 q);
extern void func_020afd24(void);
extern void func_020af7f4(void);
extern void func_020afe9c(void);

void func_020afea8(u8 *param_1, u8 *param_2) {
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
    func_02092c80(param_1, 0x4d);
    p1c->unk_1f4 = (u32) func_020afd24;
    p1c->unk_1f8 = (u32) func_020af7f4;
    p1c->unk_1f0 = (u32) func_020afe9c;
    p1c->unk_214 = func_02003928(p2c, 8);
    p5           = (u32 *) p1c->unk_214;
    *p5          = func_02106c74(0x1f);
    func_02106bd0(0x1f, (u8 *) p1c);
    func_020b6534((u8 *) p1c, p2c, 1);
    func_0205f0c0(buf1, 0x40, data_02141358, p1c->unk_1ec);
    r  = func_02078cac(func_0207e638(buf1), 0);
    p5 = p1c->unk_74;
    func_020b5178((u8 *) p5, r);
    z                   = 0;
    *((u8 *) p5 + 0x14) = (u8) z;
    p5[7]               = z;
    p5[8]               = z;
    func_020b64ec((u8 *) p1c, p2c, 1);
    func_0205f0c0(buf2, 0x40, data_02141368, p1c->unk_1ec);
    r  = func_02078cac(func_0207e638(buf2), 0);
    p4 = (Unk1 *) (p1c->unk_7c);
    func_020b4f50((u8 *) p4, r);
    z          = 0;
    *(u8 *) p4 = (u8) z;
    p4->unk_08 = z;
    p4->unk_0c = z;
}
