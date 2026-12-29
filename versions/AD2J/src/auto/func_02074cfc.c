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

extern void func_0206d43c(u8 *o, s32 v);
extern void *func_02003844(u32 *a, s32 v);
extern u32 func_020a8868(u32 a, u32 b);
extern void func_020ff330(u8 *o, s32 v, void *p);

extern void func_02074b98(void);
extern void func_02073e2c(void);
extern void func_02074cf8(void);
extern void func_02073dd0(void);
extern void func_02073cbc(void);
extern void func_02075064(void);
extern void func_02075054(void);
extern void func_02075044(void);
extern void func_02075034(void);
extern void func_02075024(void);
extern void func_02075014(void);
extern void func_02075004(void);
extern void func_02074ff4(void);
extern void func_02074fe4(void);
extern void func_02074fd4(void);

void func_02074cfc(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_0206d43c((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_02074b98;
    param_1->unk_1f8 = (u32) func_02073e2c;
    param_1->unk_1f0 = (u32) func_02074cf8;
    param_1->unk_1fc = (u32) func_02073dd0;
    param_1->unk_200 = (u32) func_02073cbc;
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

    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02125ff8);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075064);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02125fe8);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075054);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02126018);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075044);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02125fc8);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075034);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02125fb8);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075024);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02126008);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075014);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02126028);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02075004);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02125fa8);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02074ff4);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02125fd8);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02074fe4);
    v = func_020a8868(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02126038);
    func_020ff330((u8 *) param_1, (s16) v, (void *) func_02074fd4);
}
