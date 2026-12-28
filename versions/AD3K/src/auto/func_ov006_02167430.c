/* compiler: 1.2/base */
/* func_ov006_02164530_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02168e38[];
extern u32 data_ov006_02168e34;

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

extern u32 data_ov006_021690c0[];
extern s16 data_02128a88[];

extern void func_ov006_0216742c(void);
extern void func_ov006_021675a4(u8 *p);
extern void func_0205a120();
extern u32 func_020869ec(u8 *p, u32 n);
extern u32 func_02079698(u8 *buf);
extern u32 func_0208fc3c(u8 *p, u32 a);
extern u32 func_02090300(u8 *p, u32 a, u32 b);
extern void func_0208ffe4(u8 *p, u32 a);
extern void func_02090020(u8 *p, u32 a);
extern void func_0208ffd0(u8 *p, u32 a);
extern void func_0208fd88(u8 *p, u8 *q);
extern void func_01ffdadc(u8 *p, s32 a, s32 b);

void func_ov006_02167430(Obj *p1, u8 *p2, Unk1 *p3) {
    u8 buf[64];
    u8 *obj;

    func_ov006_021675a4((u8 *) p1);
    p1->unk_28 = (u32) func_ov006_0216742c;
    p1->unk_1c = 0;
    p1->unk_20 = (u32) (u8 *) p3;
    p1->unk_2c = func_020869ec(p2, 4);
    obj        = (u8 *) p1->unk_2c;
    if (obj == 0) {
        return;
    }
    func_0205a120(buf, 64, data_ov006_02168e38, data_ov006_02168e34);
    *(u32 *) obj = func_02090300(p2, 0x88, func_0208fc3c(p2, func_02079698(buf)));
    func_0208ffe4(*(u8 **) obj, 0x39ce);
    func_02090020(*(u8 **) obj, 0x7fff);
    func_0208ffd0(*(u8 **) obj, 3);
    func_0208fd88(*(u8 **) data_ov006_021690c0 + 4, *(u8 **) obj);
    *(T3 *) (*(u8 **) obj + 0x30) = *(T3 *) ((u8 *) p3 + 8);
    *(T3 *) (*(u8 **) obj + 0x24) = *(T3 *) ((u8 *) p3 + 0x14);
    func_01ffdadc(*(u8 **) obj + 60, data_02128a88[(p3->unk_04 >> 4) * 2], data_02128a88[(p3->unk_04 >> 4) * 2 + 1]);
}
