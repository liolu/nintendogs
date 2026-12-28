/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02164cc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov005_02167d44[];
extern u8 data_ov005_02167d48[];
extern u8 data_ov005_02167d60[];
extern u8 data_ov005_02167d74[];
extern u8 data_ov005_02167d78[];
extern u8 data_ov005_02167d8c[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u8 data_ov005_02167e24[];
extern u8 *func_02003928(u8 *p, u32 n);
extern void func_0208ef00(u8 *p);
extern void func_0208f498(u8 *p, u32 fn);
extern void func_ov005_02163550(u8 *p);
extern u8 *func_0208c674(u8 *p, u32 a, u32 b);
extern void func_0205f0c0(u8 *dst, u32 n, u8 *src, u8 *src2);
extern u32 func_0207e638(u8 *p);
extern u8 *func_0208f390(u8 *p, u32 a);
extern u32 func_02078cac(u32 a, u32 b);
extern void func_0207e68c(u8 *p);
extern u8 *func_0208fa54(u8 *p, u32 a, u32 b);
extern void func_0208f4dc(u8 *p, u32 a);
extern void func_02078854(u32 a, u32 b, u32 c);
extern void func_0208f92c(u8 *p, u8 *q, u32 a);
extern void func_0208e3bc(u8 *p, u32 a);
extern void func_02006770(u32 idx, u32 fn);
extern void func_ov005_0216419c(void);
extern void func_ov005_02164188(void);

s32 func_ov005_02164be0(u8 *param_1) {

    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar7;
    s32 iVar9;
    u8 acStack_50[64];
    if (*(u8 **) data_ov005_02167e24 != 0) {
        return (s32) * (u8 **) data_ov005_02167e24;
    }
    puVar3                       = func_02003928(param_1, 0x90);
    *(u8 **) data_ov005_02167e24 = puVar3;
    func_0208ef00(puVar3);
    func_0208f498(*(u8 **) data_ov005_02167e24, (u32) func_ov005_0216419c);

    *(s16 *) (*(u8 **) data_ov005_02167e24 + 0x24) = -1;
    iVar9                                          = 0;
    do {
        *(u32 *) (*(u8 **) data_ov005_02167e24 + iVar9 * 4 + 0x60) = 0;
        iVar9                                                      = (s16) (iVar9 + 1);
    } while (iVar9 < 6);
    func_ov005_02163550(param_1);
    puVar4 = func_0208c674(param_1, (u32) data_ov005_02167d44, (u32) data_ov005_02167d48);
    func_0205f0c0(acStack_50, 0x40, data_ov005_02167d60, data_ov005_02167d74);
    iVar9                                          = (s32) func_0207e638(acStack_50);
    puVar5                                         = func_0208f390(param_1, (u32) iVar9);
    *(u8 **) (*(u8 **) data_ov005_02167e24 + 0x7c) = puVar5;
    func_0205f0c0(acStack_50, 0x40, data_ov005_02167d78, data_ov005_02167d8c);
    iVar9                                          = (s32) func_0207e638(acStack_50);
    iVar9                                          = (s32) func_02078cac((u32) iVar9, 0);
    *(s32 *) (*(u8 **) data_ov005_02167e24 + 0x80) = iVar9;
    func_0207e68c(puVar4);
    puVar7 = func_0208fa54(param_1, 0x88, (u32) * (u8 **) (*(u8 **) data_ov005_02167e24 + 0x7c));
    *(u8 **) (*(u8 **) data_ov005_02167e24 + 0x84) = puVar7;
    func_0208f4dc(*(u8 **) data_ov005_02167e24, (u32) * (u8 **) (*(u8 **) data_ov005_02167e24 + 0x84));
    func_02078854((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_02167e24 + 0x84) + 0x1c) + 8), 1, 0x1f0000);
    func_02078854((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_02167e24 + 0x84) + 0x1c) + 8), 1, 0x3f000000);
    func_0208f92c(*(u8 **) (*(u8 **) data_ov005_02167e24 + 0x84), param_1, 1);
    puVar3 = *(u8 **) (*(u8 **) (*(u8 **) data_ov005_02167e24 + 0x84) + 0x78);
    func_0208e3bc(puVar3, (u32) * (u8 **) (*(u8 **) data_ov005_02167e24 + 0x80));
    SwapByte(0, (u8 *) puVar3);
    ((Obj *) puVar3)->unk_08 = 0x1000;
    func_02006770(0xb, (u32) func_ov005_02164188);
    return (s32) * (u8 **) data_ov005_02167e24;
}
