/* compiler: 1.2/base */
/* func_020b0b58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02092c80(u8 *o, s32 v);
extern void *func_02003928(u32 *a, s32 v);
extern u32 func_02078914(u32 a, u32 b);
extern void func_020b6354(u8 *o, s32 v, void *p);

extern void func_0209a588(void);
extern void func_0209981c(void);
extern void func_0209a6e8(void);
extern void func_020997c0(void);
extern void func_020996ac(void);
extern void func_0209aa54(void);
extern void func_0209aa44(void);
extern void func_0209aa34(void);
extern void func_0209aa24(void);
extern void func_0209aa14(void);
extern void func_0209aa04(void);
extern void func_0209a9f4(void);
extern void func_0209a9e4(void);
extern void func_0209a9d4(void);
extern void func_0209a9c4(void);

void func_0209a6ec(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_02092c80((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_0209a588;
    param_1->unk_1f8 = (u32) func_0209981c;
    param_1->unk_1f0 = (u32) func_0209a6e8;
    param_1->unk_1fc = (u32) func_020997c0;
    param_1->unk_200 = (u32) func_020996ac;
    param_1->unk_124 = 0x19a;
    param_1->unk_a6  = 2;
    param_1->unk_214 = func_02003928(param_2, 0x124);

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

    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b614);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209aa54);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b604);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209aa44);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b634);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209aa34);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b5e4);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209aa24);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b5d4);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209aa14);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b624);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209aa04);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b644);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209a9f4);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b5c4);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209a9e4);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b5f4);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209a9d4);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212b654);
    func_020b6354((u8 *) param_1, (s16) v, (void *) func_0209a9c4);
}
