/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9ebc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x18];
    u16 unk_18;
    u8 pad_1a[0x2];
    u32 unk_1c;
    u8 pad_20[0x1e];
    s16 unk_3e;
} GA;

typedef struct {
    u32 unk_00;
    u8 pad_4[0x8];
    s16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u8 pad_12[0x6];
    u16 unk_18;
    u16 unk_1a;
    u32 unk_1c;
    u8 pad_20[0x2];
    s16 unk_22;
    u16 unk_24;
    u8 pad_26[0xe6];
    u32 unk_10c;
} GB;

typedef struct {
    u32 unk_00;
} GC;

extern GA data_0214a2c4;
extern GB data_0214a3e4;
extern s16 data_0214a394;
extern GC data_0214a3e8;
extern void func_0200ecb4(int a);
extern void func_020a1e88(void *p, int a, int b);

void func_0200c5dc(void) {
    GB *pB;
    GB *pg;
    u16 r5;
    s32 iVar6;
    s32 iVar7;

    pB = &data_0214a3e4;
    r5 = data_0214a2c4.unk_18;
    func_0200ecb4(8);
    if (data_0214a2c4.unk_3e == 3) {
        return;
    }
    if (r5 == 29) {
        return;
    }
    if (r5 == 30) {
        return;
    }
    if (data_0214a394 == 100) {
        return;
    }
    pg         = &data_0214a3e4;
    pg->unk_0e = 100;
    iVar7      = 60;
    if (pg->unk_00 != 0) {
        if (pg->unk_1c != 0) {
            iVar7                = pg->unk_1a - pg->unk_18;
            *(u16 *) &pg->unk_18 = 0;
            *(u32 *) &pg->unk_1c = 0;
        }
        iVar6 = pg->unk_0c * 100;
        func_020a1e88(pg, iVar6 / 100, iVar7);
    }
    {
        GB *pb                = &data_0214a3e4;
        *(vu16 *) &pb->unk_24 = 100;
        if (*(vu32 *) &data_0214a3e8.unk_00 != 0) {
            iVar6 = pb->unk_22 * 100;
            func_020a1e88(&data_0214a3e8, iVar6 / 100, 60);
        }
    }
    data_0214a3e4.unk_10 = 100;
    pB->unk_10c          = 0;
}
