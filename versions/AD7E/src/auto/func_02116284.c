/* compiler: 1.2/base */
/* func_02120c48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 f18;
    u8 unk_1a[2];
    u32 f1c;
    u8 unk_20[0x1e];
    s16 f3e;
} GA;

typedef struct {
    u32 f00;
    u8 unk_04[8];
    s16 f0c;
    u16 f0e;
    u16 f10;
    u8 unk_12[6];
    u16 f18;
    u16 f1a;
    u32 f1c;
    u8 unk_20[2];
    s16 f22;
    u16 f24;
    u8 unk_26[0xe6];
    u32 f10c;
} GB;

typedef struct {
    u32 f00;
} GC;

extern GA data_0215ba8c;
extern GB data_0215bbb4;
extern s16 data_0215bb64;
extern GC data_0215bbb8;
extern void func_021189f0(int a);
extern void func_02071234(void *p, int a, int b);

void func_02116284(void) {
    GB *pB;
    GB *pg;
    u16 r5;
    s32 iVar6;
    s32 iVar7;

    pB = &data_0215bbb4;
    r5 = data_0215ba8c.f18;
    if (data_0215ba8c.f1c == 0) {
        func_021189f0(8);
    }
    if (data_0215ba8c.f3e == 3) {
        return;
    }
    if (data_0215ba8c.f1c != 0) {
        return;
    }
    if (r5 == 29) {
        return;
    }
    if (r5 == 30) {
        return;
    }
    if (data_0215bb64 == 100) {
        return;
    }
    pg      = &data_0215bbb4;
    pg->f0e = 100;
    iVar7   = 60;
    if (pg->f00 != 0) {
        if (pg->f1c != 0) {
            iVar7             = pg->f1a - pg->f18;
            *(u16 *) &pg->f18 = 0;
            *(u32 *) &pg->f1c = 0;
        }
        iVar6 = pg->f0c * 100;
        func_02071234(pg, iVar6 / 100, iVar7);
    }
    {
        GB *pb             = &data_0215bbb4;
        *(vu16 *) &pb->f24 = 100;
        if (*(vu32 *) &data_0215bbb8.f00 != 0) {
            iVar6 = pb->f22 * 100;
            func_02071234(&data_0215bbb8, iVar6 / 100, 60);
        }
    }
    data_0215bbb4.f10 = 100;
    pB->f10c          = 0;
}
