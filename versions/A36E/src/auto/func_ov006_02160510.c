/* compiler: 1.2/base */
/* func_ov006_02164530 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02161ef8[];
extern u32 data_ov006_02161ef4;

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

extern u32 data_ov006_02162180[];
extern s16 data_02123800[];

extern void func_ov006_0216050c(void);
extern void func_ov006_02160684(u8 *p);
extern void func_0205ebd4();
extern u32 func_020038a8(u8 *p, u32 n);
extern u32 func_0207d86c(u8 *buf);
extern u32 func_0208cb54(u8 *p, u32 a);
extern u32 func_0208d218(u8 *p, u32 a, u32 b);
extern void func_0208cefc(u8 *p, u32 a);
extern void func_0208cf38(u8 *p, u32 a);
extern void func_0208cee8(u8 *p, u32 a);
extern void func_0208cca0(u8 *p, u8 *q);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov006_02160510(Obj *p1, u8 *p2, Unk1 *p3) {
    u8 buf[64];
    u8 *obj;

    func_ov006_02160684((u8 *) p1);
    p1->unk_28 = (u32) func_ov006_0216050c;
    p1->unk_1c = 0;
    p1->unk_20 = (u32) (u8 *) p3;
    p1->unk_2c = func_020038a8(p2, 4);
    obj        = (u8 *) p1->unk_2c;
    if (obj == 0) {
        return;
    }
    func_0205ebd4(buf, 64, data_ov006_02161ef8, data_ov006_02161ef4);
    *(u32 *) obj = func_0208d218(p2, 0x88, func_0208cb54(p2, func_0207d86c(buf)));
    func_0208cefc(*(u8 **) obj, 0x39ce);
    func_0208cf38(*(u8 **) obj, 0x7fff);
    func_0208cee8(*(u8 **) obj, 3);
    func_0208cca0(*(u8 **) data_ov006_02162180 + 4, *(u8 **) obj);
    *(T3 *) (*(u8 **) obj + 0x30) = *(T3 *) ((u8 *) p3 + 8);
    *(T3 *) (*(u8 **) obj + 0x24) = *(T3 *) ((u8 *) p3 + 0x14);
    func_01ff8020(*(u8 **) obj + 60, data_02123800[(p3->unk_04 >> 4) * 2], data_02123800[(p3->unk_04 >> 4) * 2 + 1]);
}
