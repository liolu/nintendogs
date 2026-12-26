/* compiler: 1.2/base */
/* func_ov006_021626d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov006_0216029c(void);
extern u32 data_ov006_02163eb8;
extern u32 data_ov006_02163ebc;
extern u32 data_ov006_02163ed4;
extern u32 data_ov006_02164260;
extern u32 data_02124e68;

extern void func_ov006_02162744(u8 *p);
extern u32 func_020038a8(u8 *p, u32 a);
extern void func_0205ece8(u8 *p, u32 a, u32 b, u32 c);
extern u32 func_0207e0d0(u8 *p);
extern u8 *func_020ca3a8(u8 *p, u32 a);
extern u8 *func_020caa6c(u8 *p, u32 a, u8 *b);
extern void func_020ca750(u32 a, u32 b);
extern void func_020ca78c(u32 a, u32 b);
extern void func_020ca73c(u32 a, u32 b);
extern void func_020ca4f4(u32 a, u32 b);
extern void func_01ff8020(u8 *p, u32 a, u32 b);
extern u32 func_020446c4(void);
extern void func_02068270(u8 *a, u8 *b, u8 *c);

typedef struct {
    u32 w[3];
} T12;

typedef struct {
    u32 w[12];
} T48;

void func_ov006_02160774(u8 *param_1, u8 *param_2, u8 *param_3) {
    char acStack_58[64];
    u8 *P2;
    u8 *puVar3;
    u8 *puVar4;
    u32 uVar8;
    s32 iv;
    s32 kk;

    func_ov006_02162744(param_1);
    *(u32 *) (param_1 + 0x28) = (u32) func_ov006_0216029c;
    *(u32 *) (param_1 + 0x1c) = 0;
    *(u32 *) (param_1 + 0x20) = (u32) param_3;
    *(u32 *) (param_1 + 0x2c) = func_020038a8(param_2, 48);
    P2                        = *(u8 **) (param_1 + 0x2c);
    if (P2 == 0) {
        return;
    }
    func_0205ece8((u8 *) acStack_58, 64, (u32) &data_ov006_02163ebc, *(u32 *) &data_ov006_02163eb8);
    puVar3 = func_020ca3a8(param_2, func_0207e0d0((u8 *) acStack_58));
    func_0205ece8((u8 *) acStack_58, 64, (u32) &data_ov006_02163ed4, *(u32 *) &data_ov006_02163eb8);
    puVar4               = func_020ca3a8(param_2, func_0207e0d0((u8 *) acStack_58));
    *(u32 *) (P2 + 0x28) = (u32) func_020caa6c(param_2, 0x88, puVar3);
    *(u32 *) (P2 + 0x2c) = (u32) func_020caa6c(param_2, 0x88, puVar4);
    func_020ca750(*(u32 *) (P2 + 0x28), 0x39ce);
    func_020ca78c(*(u32 *) (P2 + 0x28), 0x7fff);
    func_020ca73c(*(u32 *) (P2 + 0x28), 3);
    func_020ca750(*(u32 *) (P2 + 0x2c), 0x39ce);
    func_020ca78c(*(u32 *) (P2 + 0x2c), 0x7fff);
    func_020ca73c(*(u32 *) (P2 + 0x2c), 3);
    func_020ca4f4(*(u32 *) &data_ov006_02164260 + 4, *(u32 *) (P2 + 0x28));
    func_020ca4f4(*(u32 *) &data_ov006_02164260 + 4, *(u32 *) (P2 + 0x2c));
    *(T12 *) (*(u8 **) (P2 + 0x28) + 48) = *(T12 *) (param_3 + 8);
    *(T12 *) (*(u8 **) (P2 + 0x28) + 36) = *(T12 *) (param_3 + 20);
    *(T12 *) (*(u8 **) (P2 + 0x2c) + 36) = *(T12 *) (param_3 + 20);
    iv                                   = (*(u16 *) (param_3 + 4)) >> 4;
    kk                                   = iv * 2;
    func_01ff8020(*(u8 **) (P2 + 0x28) + 60, (u32) * (s16 *) ((u8 *) &data_02124e68 + (kk << 1)),
                  (u32) * (s16 *) ((u8 *) &data_02124e68 + ((kk + 1) << 1)));
    *(T48 *) (*(u8 **) (P2 + 0x2c) + 60) = *(T48 *) (*(u8 **) (P2 + 0x28) + 60);
    P2                                   = *(u8 **) (param_1 + 0x2c);
    uVar8                                = func_020446c4();
    {
        u32 *pv = (u32 *) P2;
        u32 *pv1;
        pv1    = pv + 1;
        pv[1]  = 0;
        pv1[1] = (u32) ((((s64) (s32) uVar8 * 0x1800) + 0x800) >> 12);
        pv1[2] = 0;
        func_02068270(*(u8 **) (P2 + 0x28) + 48, (u8 *) pv1, *(u8 **) (P2 + 0x2c) + 48);
    }
    {
        u32 *q = (u32 *) (P2 + 16);
        q[0]   = 0;
        q[1]   = 0;
        q[2]   = 0;
    }
    *(u32 *) P2          = 0;
    *(u32 *) (P2 + 0x1c) = 0;
    *(u32 *) (P2 + 0x20) = 0;
    *(u32 *) (P2 + 0x24) = 0;
}
