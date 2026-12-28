/* compiler: 1.2/base */
/* func_ov003_0218f8bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153720;
extern u32 data_02150330;
extern u32 data_02153708;

typedef struct {
    u32 w[3];
} T3;

s32 func_02035ff4(u8 *p);
void func_01ff832c(s32 a, s32 *b, u8 *c, u8 *d);
void func_02038edc(u8 *p);
void func_02036fbc(u8 *p, s32 a);
void func_020355c8(u8 *p);
s32 func_0210bebc(u8 *p);
void func_0203e2b8(u8 *p, s32 v);
void func_02035e20(u8 *p);
s32 func_01ffda04(s32 a);
void func_ov002_02195f40(u8 *p);
void func_02035e14(u8 *p, s32 a);
void func_0204e4b4(u8 *p);

void func_ov002_0218b660(u8 *param_1) {
    s32 iVar4;
    s32 iVar6;
    s32 bVar2;
    s32 blk[3];
    u8 *o;
    u8 *p4;
    s32 sVar1;

    iVar4 = func_02035ff4(param_1);
    if (iVar4 != 0) {
        o                         = *(u8 **) ((u8 *) (*(u32 *) &data_02153720) + 0x1c);
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (o + 0x30);
        blk[0]                    = *(s32 *) ((u8 *) &data_02150330 + 0x54);
        blk[1]                    = *(s32 *) ((u8 *) &data_02150330 + 0x60);
        blk[2]                    = *(s32 *) ((u8 *) &data_02150330 + 0x6c);
        func_01ff832c(-0x1e000, blk, param_1 + 0x26c, param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x312);
    }
    func_020355c8(param_1);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) (*(u8 **) &data_02153708) == 0x8003) {
        bVar2 = 0;
        goto chk;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
        goto chk;
    }
    if (iVar4 != 0) {
        p4 = (u8 *) iVar4;
        if (*(s16 *) (p4 + 0x90) == 0 || *(s16 *) (p4 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (p4 + 0x94) == 0x35 && (iVar6 = func_0210bebc(p4), iVar6 == 0)) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            goto zz;
        }
    }
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    bVar2 = 1;
    goto chk;
zz:
    bVar2 = 0;
chk:
    if (bVar2) {
        return;
    }
    sVar1 = *(s16 *) ((u8 *) iVar4 + 0x98);
    if ((s32) * (s8 *) (param_1 + 0x88) != sVar1) {
        iVar6 = func_01ffda04(sVar1);
        if (iVar6 == 0) {
            goto zz2;
        }
        func_02035e14(param_1, (s16) sVar1);
        func_0204e4b4(param_1);
        return;
    zz2:
        func_ov002_02195f40(param_1);
        return;
    }
    if (*(s8 *) (param_1 + 0xb9) == 0) {
        func_0203e2b8(param_1, 0x428);
    }
}
