/* compiler: 1.2/base */
/* func_ov006_02164530 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_ov006_02163fd4;
extern u32 data_ov006_02163fd8[];
extern u32 data_ov006_02164260[];
extern s16 data_02124e68[];

extern void func_ov006_021625cc(void);
extern void func_ov006_02162744(u8 *p);
extern void func_0205ece8();
extern u32 func_020038a8(u8 *p, u32 n);
extern u32 func_0207e0d0(u8 *buf);
extern u32 func_020ca3a8(u8 *p, u32 a);
extern u32 func_020caa6c(u8 *p, u32 a, u32 b);
extern void func_020ca750(u8 *p, u32 a);
extern void func_020ca78c(u8 *p, u32 a);
extern void func_020ca73c(u8 *p, u32 a);
extern void func_020ca4f4(u8 *p, u8 *q);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov006_021625d0(u8 *p1, u8 *p2, u8 *p3) {
    u8 buf[64];
    u8 *obj;

    func_ov006_02162744(p1);
    *(u32 *) (p1 + 0x28) = (u32) func_ov006_021625cc;
    *(u32 *) (p1 + 0x1c) = 0;
    *(u32 *) (p1 + 0x20) = (u32) p3;
    *(u32 *) (p1 + 0x2c) = func_020038a8(p2, 4);
    obj                  = *(u8 **) (p1 + 0x2c);
    if (obj == 0) {
        return;
    }
    func_0205ece8(buf, 64, data_ov006_02163fd8, data_ov006_02163fd4);
    *(u32 *) obj = func_020caa6c(p2, 0x88, func_020ca3a8(p2, func_0207e0d0(buf)));
    func_020ca750(*(u8 **) obj, 0x39ce);
    func_020ca78c(*(u8 **) obj, 0x7fff);
    func_020ca73c(*(u8 **) obj, 3);
    func_020ca4f4(*(u8 **) (data_ov006_02164260) + 4, *(u8 **) obj);
    *(T3 *) (*(u8 **) obj + 0x30) = *(T3 *) (p3 + 8);
    *(T3 *) (*(u8 **) obj + 0x24) = *(T3 *) (p3 + 0x14);
    func_01ff8020(*(u8 **) obj + 60, data_02124e68[(*(u16 *) (p3 + 4) >> 4) * 2],
                  data_02124e68[(*(u16 *) (p3 + 4) >> 4) * 2 + 1]);
}
