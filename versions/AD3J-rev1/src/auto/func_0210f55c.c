/* compiler: 1.2/base */
/* func_020c5788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0x4];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x76];
    u16 unk_a6;
    u8 unk_a8[0x7c];
    u32 unk_124;
    u8 unk_128[0xc8];
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u32 unk_1fc;
    u32 unk_200;
    u8 unk_204[0x10];
    void *unk_214;
} Obj;

extern void func_02107c9c(u8 *o, s32 v);
extern void *func_02003844(u32 *a, s32 v);
extern u32 func_02078bf4(u32 a, u32 b);
extern void func_020c51d0(u8 *o, s32 v, void *p);

extern void func_0210f3f8(void);
extern void func_0210e68c(void);
extern void func_0210f558(void);
extern void func_0210e630(void);
extern void func_0210e51c(void);
extern void func_0210f8c4(void);
extern void func_0210f8b4(void);
extern void func_0210f8a4(void);
extern void func_0210f894(void);
extern void func_0210f884(void);
extern void func_0210f874(void);
extern void func_0210f864(void);
extern void func_0210f854(void);
extern void func_0210f844(void);
extern void func_0210f834(void);

void func_0210f55c(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_02107c9c((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_0210f3f8;
    param_1->unk_1f8 = (u32) func_0210e68c;
    param_1->unk_1f0 = (u32) func_0210f558;
    param_1->unk_1fc = (u32) func_0210e630;
    param_1->unk_200 = (u32) func_0210e51c;
    param_1->unk_124 = 0x19a;
    param_1->unk_a6  = 2;
    param_1->unk_214 = func_02003844(param_2, 0x124);

    p = (u32 *) param_1->unk_214;
    i = 0;
    do {
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = i * -0x1000;
        p[0x21] = 0;
        p[0x22] = 0;
        p[0x23] = 0;
        p += 3;
        i = (s16) (i + 1);
    } while (i < 11);

    if ((u8 *) param_1 != 0) {
        param_1->unk_24 = 0x1000;
        param_1->unk_28 = 0x1000;
        param_1->unk_2c = 0x1000;
    }

    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133284);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f8c4);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133274);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f8b4);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_021332a4);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f8a4);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133254);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f894);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133244);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f884);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133294);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f874);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_021332b4);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f864);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133234);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f854);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133264);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f844);
    v = func_02078bf4(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_021332c4);
    func_020c51d0((u8 *) param_1, (s16) v, (void *) func_0210f834);
}
