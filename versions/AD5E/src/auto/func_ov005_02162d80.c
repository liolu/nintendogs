/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02164ce0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov005_02165ee4[];
extern u8 data_ov005_02165ee8[];
extern u8 data_ov005_02165f00[];
extern u8 data_ov005_02165f14[];
extern u8 data_ov005_02165f18[];
extern u8 data_ov005_02165f2c[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u8 data_ov005_02165fc4[];
extern u8 *func_020038a8(u8 *p, u32 n);
extern void func_020c9f18(u8 *p);
extern void func_020ca4b0(u8 *p, u32 fn);
extern void func_ov005_021616f0(u8 *p);
extern u8 *func_020c78f4(u8 *p, u32 a, u32 b);
extern void func_0205ece8(u8 *dst, u32 n, u8 *src, u8 *src2);
extern u32 func_0207e0d0(u8 *p);
extern u8 *func_020ca3a8(u8 *p, u32 a);
extern u32 func_02078714(u32 a, u32 b);
extern void func_0207e124(u8 *p);
extern u8 *func_020caa6c(u8 *p, u32 a, u32 b);
extern void func_020ca4f4(u8 *p, u32 a);
extern void func_020782bc(u32 a, u32 b, u32 c);
extern void func_020ca944(u8 *p, u8 *q, u32 a);
extern void func_020c93d4(u8 *p, u32 a);
extern void func_020066f0(u32 idx, u32 fn);
extern void func_ov005_0216233c(void);
extern void func_ov005_02162328(void);

s32 func_ov005_02162d80(u8 *param_1) {

    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar7;
    s32 iVar9;
    u8 acStack_50[64];
    if (*(u8 **) data_ov005_02165fc4 != 0) {
        return (s32) * (u8 **) data_ov005_02165fc4;
    }
    puVar3                       = func_020038a8(param_1, 0x90);
    *(u8 **) data_ov005_02165fc4 = puVar3;
    func_020c9f18(puVar3);
    func_020ca4b0(*(u8 **) data_ov005_02165fc4, (u32) func_ov005_0216233c);

    *(s16 *) (*(u8 **) data_ov005_02165fc4 + 0x24) = -1;
    iVar9                                          = 0;
    do {
        *(u32 *) (*(u8 **) data_ov005_02165fc4 + iVar9 * 4 + 0x60) = 0;
        iVar9                                                      = (s16) (iVar9 + 1);
    } while (iVar9 < 6);
    func_ov005_021616f0(param_1);
    puVar4 = func_020c78f4(param_1, (u32) data_ov005_02165ee4, (u32) data_ov005_02165ee8);
    func_0205ece8(acStack_50, 0x40, data_ov005_02165f00, data_ov005_02165f14);
    iVar9                                          = (s32) func_0207e0d0(acStack_50);
    puVar5                                         = func_020ca3a8(param_1, (u32) iVar9);
    *(u8 **) (*(u8 **) data_ov005_02165fc4 + 0x7c) = puVar5;
    func_0205ece8(acStack_50, 0x40, data_ov005_02165f18, data_ov005_02165f2c);
    iVar9                                          = (s32) func_0207e0d0(acStack_50);
    iVar9                                          = (s32) func_02078714((u32) iVar9, 0);
    *(s32 *) (*(u8 **) data_ov005_02165fc4 + 0x80) = iVar9;
    func_0207e124(puVar4);
    puVar7 = func_020caa6c(param_1, 0x88, (u32) * (u8 **) (*(u8 **) data_ov005_02165fc4 + 0x7c));
    *(u8 **) (*(u8 **) data_ov005_02165fc4 + 0x84) = puVar7;
    func_020ca4f4(*(u8 **) data_ov005_02165fc4, (u32) * (u8 **) (*(u8 **) data_ov005_02165fc4 + 0x84));
    func_020782bc((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_02165fc4 + 0x84) + 0x1c) + 8), 1, 0x1f0000);
    func_020782bc((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_02165fc4 + 0x84) + 0x1c) + 8), 1, 0x3f000000);
    func_020ca944(*(u8 **) (*(u8 **) data_ov005_02165fc4 + 0x84), param_1, 1);
    puVar3 = *(u8 **) (*(u8 **) (*(u8 **) data_ov005_02165fc4 + 0x84) + 0x78);
    func_020c93d4(puVar3, (u32) * (u8 **) (*(u8 **) data_ov005_02165fc4 + 0x80));
    SwapByte(0, (u8 *) puVar3);
    ((Obj *) puVar3)->unk_08 = 0x1000;
    func_020066f0(0xb, (u32) func_ov005_02162328);
    return (s32) * (u8 **) data_ov005_02165fc4;
}
