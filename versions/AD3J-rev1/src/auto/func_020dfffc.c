/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfffc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214664c[];
extern u8 data_0214665c[];
extern u8 data_0214666c[];
extern u8 data_02146684[];
extern u8 data_02146698[];
extern u8 data_021466ac[];
extern u8 data_021466c0[];
extern u8 data_021466c4[];
extern u16 data_0212fca4[];

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    u8 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_c[0xf0];
    Vec2 unk_fc[4];
    Vec2 unk_11c[4];
    s32 unk_13c[4];
    s32 unk_14c;
    u8 pad_150[0x7b0];
    s32 unk_900;
} Unk1;

typedef struct {
    u8 pad_0[0xbc];
    s32 unk_bc;
    u8 pad_c0[0xb3e8];
    s32 unk_b4a8;
    s32 unk_b4ac;
} Obj;

extern Obj *data_02153740;
extern u32 data_0212fcac[];

extern void func_020b50fc(u32 a);
extern u32 func_020b5024(u32 a, void *b);
extern void func_020b93d4(u32 a, u32 b);
extern void func_020b9408(u32 a, u32 b);
extern void func_020b9218(u32 a, u32 b);
extern void func_020b91bc(u32 a, u32 b);
extern void func_020a3c40(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_020b8f2c(u32 a, u32 b);
extern void func_020b8ce8(u32 a, u32 b, s16 c, s16 d);
extern void func_020af8cc(void);
extern void func_020af988(void);
extern void func_020af728(u32 a);
extern void func_020f07b4(u32 a);

void func_020dfffc(Unk1 *p) {
    s32 *cur;
    s32 a, b, c, d;
    s32 i;
    s32 off;

    cur = &p->unk_900;
    func_020b50fc(0x11);
    a = func_020b5024(0x11, data_0214664c);
    b = func_020b5024(0x11, data_0214665c);
    c = func_020b5024(0x11, data_0214666c);
    d = func_020b5024(0x11, data_02146684);
    func_020b93d4(2, a);
    func_020b9408(2, b);
    func_020b9218(2, c);
    func_020b91bc(2, d);
    data_02153740->unk_b4a8 = 1;
    data_02153740->unk_b4ac = 1;
    func_020a3c40(0x11, data_02146698, data_021466ac, data_021466c0, data_021466c4);
    p->unk_04  = 0;
    p->unk_00  = 0;
    p->unk_14c = func_020b8f2c(2, 4);
    for (i = 0; i < 4; i++) {
        p->unk_13c[i] = func_020b8f2c(2, data_0212fca4[i]);
    }
    if (data_02153740->unk_bc == 5) {
        *cur = -2;
    }
    for (i = 0; i < 4; i++) {
        if (i == *cur) {
            p->unk_fc[i].x  = 0;
            p->unk_fc[i].y  = p->unk_14c - p->unk_13c[i];
            p->unk_11c[i].x = 0;
            p->unk_11c[i].y = data_0212fcac[i];
        } else {
            p->unk_fc[i].x  = -0x100 - i * 0x40;
            p->unk_fc[i].y  = 0;
            p->unk_11c[i].x = 16;
            p->unk_11c[i].y = 0;
        }
        func_020b8ce8(2, data_0212fca4[i], (s16) p->unk_fc[i].x, (s16) p->unk_fc[i].y);
    }
    *cur      = -2;
    p->unk_08 = -2;
    func_020af8cc();
    func_020af988();
    func_020af728(0);
    func_020f07b4(0x2b);
}
