/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02166a80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov005_02167c84[];
extern u8 data_ov005_02167c88[];
extern u8 data_ov005_02167ca0[];
extern u8 data_ov005_02167cb4[];
extern u8 data_ov005_02167cb8[];
extern u8 data_ov005_02167ccc[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u8 data_ov005_02167d64[];
extern u8 *func_02003928(u8 *p, u32 n);
extern void func_020b5a94(u8 *p);
extern void func_020b602c(u8 *p, u32 fn);
extern void func_ov005_02163490(u8 *p);
extern u8 *func_020b31fc(u8 *p, u32 a, u32 b);
extern void func_0205f0c0(u8 *dst, u32 n, u8 *src, u8 *src2);
extern u32 func_0207e638(u8 *p);
extern u8 *func_020b5f24(u8 *p, u32 a);
extern u32 func_02078cac(u32 a, u32 b);
extern void func_0207e68c(u8 *p);
extern u8 *func_020b65e8(u8 *p, u32 a, u32 b);
extern void func_020b6070(u8 *p, u32 a);
extern void func_02078854(u32 a, u32 b, u32 c);
extern void func_020b64c0(u8 *p, u8 *q, u32 a);
extern void func_020b4f50(u8 *p, u32 a);
extern void func_02006770(u32 idx, u32 fn);
extern void func_ov005_021640dc(void);
extern void func_ov005_021640c8(void);

s32 func_ov005_02164b20(u8 *param_1) {

    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar7;
    s32 iVar9;
    u8 acStack_50[64];
    if (*(u8 **) data_ov005_02167d64 != 0) {
        return (s32) * (u8 **) data_ov005_02167d64;
    }
    puVar3                       = func_02003928(param_1, 0x90);
    *(u8 **) data_ov005_02167d64 = puVar3;
    func_020b5a94(puVar3);
    func_020b602c(*(u8 **) data_ov005_02167d64, (u32) func_ov005_021640dc);

    *(s16 *) (*(u8 **) data_ov005_02167d64 + 0x24) = -1;
    iVar9                                          = 0;
    do {
        *(u32 *) (*(u8 **) data_ov005_02167d64 + iVar9 * 4 + 0x60) = 0;
        iVar9                                                      = (s16) (iVar9 + 1);
    } while (iVar9 < 6);
    func_ov005_02163490(param_1);
    puVar4 = func_020b31fc(param_1, (u32) data_ov005_02167c84, (u32) data_ov005_02167c88);
    func_0205f0c0(acStack_50, 0x40, data_ov005_02167ca0, data_ov005_02167cb4);
    iVar9                                          = (s32) func_0207e638(acStack_50);
    puVar5                                         = func_020b5f24(param_1, (u32) iVar9);
    *(u8 **) (*(u8 **) data_ov005_02167d64 + 0x7c) = puVar5;
    func_0205f0c0(acStack_50, 0x40, data_ov005_02167cb8, data_ov005_02167ccc);
    iVar9                                          = (s32) func_0207e638(acStack_50);
    iVar9                                          = (s32) func_02078cac((u32) iVar9, 0);
    *(s32 *) (*(u8 **) data_ov005_02167d64 + 0x80) = iVar9;
    func_0207e68c(puVar4);
    puVar7 = func_020b65e8(param_1, 0x88, (u32) * (u8 **) (*(u8 **) data_ov005_02167d64 + 0x7c));
    *(u8 **) (*(u8 **) data_ov005_02167d64 + 0x84) = puVar7;
    func_020b6070(*(u8 **) data_ov005_02167d64, (u32) * (u8 **) (*(u8 **) data_ov005_02167d64 + 0x84));
    func_02078854((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_02167d64 + 0x84) + 0x1c) + 8), 1, 0x1f0000);
    func_02078854((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_02167d64 + 0x84) + 0x1c) + 8), 1, 0x3f000000);
    func_020b64c0(*(u8 **) (*(u8 **) data_ov005_02167d64 + 0x84), param_1, 1);
    puVar3 = *(u8 **) (*(u8 **) (*(u8 **) data_ov005_02167d64 + 0x84) + 0x78);
    func_020b4f50(puVar3, (u32) * (u8 **) (*(u8 **) data_ov005_02167d64 + 0x80));
    SwapByte(0, (u8 *) puVar3);
    ((Obj *) puVar3)->unk_08 = 0x1000;
    func_02006770(0xb, (u32) func_ov005_021640c8);
    return (s32) * (u8 **) data_ov005_02167d64;
}
