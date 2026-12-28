/* compiler: 1.2/base */
/* func_ov006_02164530_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02165d98[];
extern u32 data_ov006_02165d94;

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

extern u32 data_ov006_02166020[];
extern s16 data_02126f98[];

extern void func_ov006_0216438c(void);
extern void func_ov006_02164504(u8 *p);
extern void func_0205f0c0();
extern u32 func_02003928(u8 *p, u32 n);
extern u32 func_0207e638(u8 *buf);
extern u32 func_020b5f24(u8 *p, u32 a);
extern u32 func_020b65e8(u8 *p, u32 a, u32 b);
extern void func_020b62cc(u8 *p, u32 a);
extern void func_020b6308(u8 *p, u32 a);
extern void func_020b62b8(u8 *p, u32 a);
extern void func_020b6070(u8 *p, u8 *q);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov006_02164390(Obj *p1, u8 *p2, Unk1 *p3) {
    u8 buf[64];
    u8 *obj;

    func_ov006_02164504((u8 *) p1);
    p1->unk_28 = (u32) func_ov006_0216438c;
    p1->unk_1c = 0;
    p1->unk_20 = (u32) (u8 *) p3;
    p1->unk_2c = func_02003928(p2, 4);
    obj        = (u8 *) p1->unk_2c;
    if (obj == 0) {
        return;
    }
    func_0205f0c0(buf, 64, data_ov006_02165d98, data_ov006_02165d94);
    *(u32 *) obj = func_020b65e8(p2, 0x88, func_020b5f24(p2, func_0207e638(buf)));
    func_020b62cc(*(u8 **) obj, 0x39ce);
    func_020b6308(*(u8 **) obj, 0x7fff);
    func_020b62b8(*(u8 **) obj, 3);
    func_020b6070(*(u8 **) data_ov006_02166020 + 4, *(u8 **) obj);
    *(T3 *) (*(u8 **) obj + 0x30) = *(T3 *) ((u8 *) p3 + 8);
    *(T3 *) (*(u8 **) obj + 0x24) = *(T3 *) ((u8 *) p3 + 0x14);
    func_01ff8020(*(u8 **) obj + 60, data_02126f98[(p3->unk_04 >> 4) * 2], data_02126f98[(p3->unk_04 >> 4) * 2 + 1]);
}
