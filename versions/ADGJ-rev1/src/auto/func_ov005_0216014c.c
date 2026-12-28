/* compiler: 1.2/base */
/* func_ov005_02164530 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02161b38[];
extern u32 data_ov005_02161b34;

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

extern u32 data_ov005_02161dc0[];
extern s16 data_02124ae0[];

extern void func_ov005_02160148(void);
extern void func_ov005_021602c0(u8 *p);
extern void func_0205e950();
extern u32 func_02003844(u8 *p, u32 n);
extern u32 func_0207e718(u8 *buf);
extern u32 func_020c4da4(u8 *p, u32 a);
extern u32 func_020c5468(u8 *p, u32 a, u32 b);
extern void func_020c514c(u8 *p, u32 a);
extern void func_020c5188(u8 *p, u32 a);
extern void func_020c5138(u8 *p, u32 a);
extern void func_020c4ef0(u8 *p, u8 *q);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov005_0216014c(Obj *p1, u8 *p2, Unk1 *p3) {
    u8 buf[64];
    u8 *obj;

    func_ov005_021602c0((u8 *) p1);
    p1->unk_28 = (u32) func_ov005_02160148;
    p1->unk_1c = 0;
    p1->unk_20 = (u32) (u8 *) p3;
    p1->unk_2c = func_02003844(p2, 4);
    obj        = (u8 *) p1->unk_2c;
    if (obj == 0) {
        return;
    }
    func_0205e950(buf, 64, data_ov005_02161b38, data_ov005_02161b34);
    *(u32 *) obj = func_020c5468(p2, 0x88, func_020c4da4(p2, func_0207e718(buf)));
    func_020c514c(*(u8 **) obj, 0x39ce);
    func_020c5188(*(u8 **) obj, 0x7fff);
    func_020c5138(*(u8 **) obj, 3);
    func_020c4ef0(*(u8 **) data_ov005_02161dc0 + 4, *(u8 **) obj);
    *(T3 *) (*(u8 **) obj + 0x30) = *(T3 *) ((u8 *) p3 + 8);
    *(T3 *) (*(u8 **) obj + 0x24) = *(T3 *) ((u8 *) p3 + 0x14);
    func_01ff8020(*(u8 **) obj + 60, data_02124ae0[(p3->unk_04 >> 4) * 2], data_02124ae0[(p3->unk_04 >> 4) * 2 + 1]);
}
