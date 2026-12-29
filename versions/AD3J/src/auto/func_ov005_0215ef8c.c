/* compiler: 1.2/base */
/* func_ov005_02164530 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02160978[];
extern u32 data_ov005_02160974;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u32 unk_20;
    u8 unk_24[0x4];
    u32 unk_28;
    u32 unk_2c;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 data_ov005_02160c00[];
extern s16 data_02126ac0[];

extern void func_ov005_0215ef88(void);
extern void func_ov005_0215f100(u8 *p);
extern void func_0208e568();
extern u32 func_02003844(u8 *p, u32 n);
extern u32 func_020ae38c(u8 *buf);
extern u32 func_020feefc(u8 *p, u32 a);
extern u32 func_020ff5c0(u8 *p, u32 a, u32 b);
extern void func_020ff2a4(u8 *p, u32 a);
extern void func_020ff2e0(u8 *p, u32 a);
extern void func_020ff290(u8 *p, u32 a);
extern void func_020ff048(u8 *p, u8 *q);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov005_0215ef8c(Obj *p1, u8 *p2, Unk1 *p3) {
    u8 buf[64];
    u8 *obj;

    func_ov005_0215f100((u8 *) p1);
    p1->unk_28 = (u32) func_ov005_0215ef88;
    p1->unk_1c = 0;
    p1->unk_20 = (u32) (u8 *) p3;
    p1->unk_2c = func_02003844(p2, 4);
    obj        = (u8 *) p1->unk_2c;
    if (obj == 0) {
        return;
    }
    func_0208e568(buf, 64, data_ov005_02160978, data_ov005_02160974);
    *(u32 *) obj = func_020ff5c0(p2, 0x88, func_020feefc(p2, func_020ae38c(buf)));
    func_020ff2a4(*(u8 **) obj, 0x39ce);
    func_020ff2e0(*(u8 **) obj, 0x7fff);
    func_020ff290(*(u8 **) obj, 3);
    func_020ff048(*(u8 **) data_ov005_02160c00 + 4, *(u8 **) obj);
    *(T3 *) (*(u8 **) obj + 0x30) = *(T3 *) ((u8 *) p3 + 8);
    *(T3 *) (*(u8 **) obj + 0x24) = *(T3 *) ((u8 *) p3 + 0x14);
    func_01ff8020(*(u8 **) obj + 60, data_02126ac0[(p3->unk_04 >> 4) * 2], data_02126ac0[(p3->unk_04 >> 4) * 2 + 1]);
}
