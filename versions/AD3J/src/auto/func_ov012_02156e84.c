/* compiler: 1.2/base */
/* func_ov014_0215c450 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov012_021571ac(void);
extern u8 data_ov012_021571e0[];
extern s32 data_ov012_02157200;
extern u8 data_ov012_021571c0[];
extern s32 func_02002dec(void);
extern s32 func_02002de4(s32);
extern void func_02006850(s32 *, u16 *);
extern void func_0200684c(s32 *, s32);
extern void func_0200668c(s32, void *);
extern void func_020fc3d0(s32 *, s32);
extern void func_02005da4(u16 *);
extern u16 *func_020055c8(s32 *, u16 *);
extern void func_02005598(void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_02005540(void *, s32, s32, s32, s32, s32, s32);
extern s16 *func_02003844(s32 *, s32);
extern u32 func_020fc380(void *);
extern void func_021004c8(void *, s32);
extern void func_021015d8(void *);
extern void func_021014c8(void *, void *, s32, s32);
extern s32 *func_02007260(s32 *, s32, s32, s32);
extern void func_02004274(void *);
extern u8 *func_ov012_021570dc(s32 *);
extern void func_0209ccc0(void *, s32, s32);
extern void func_020b04cc(void *, s32);
extern u64 func_0209c7fc(void *, s32, s32);
extern void func_0200588c(u32, u32);

static inline void FillTable(void) {
    s32 iVar8, iVar12, iVar11, iVar1;
    iVar11 = 0;
    iVar1  = 0;
    do {
        iVar12 = 0;
        do {
            iVar8                                              = iVar12 + iVar1;
            *(s16 *) (data_ov012_02157200 + iVar8 * 2 + 0x298) = (s16) iVar8;
            iVar12                                             = iVar12 + 1;
        } while (iVar12 < 0x20);
        iVar11 = iVar11 + 1;
        iVar1  = iVar1 + 0x20;
    } while (iVar11 < 0x18);
}

void func_ov012_02156e84(void) {
    s32 *piVar2;
    s16 *puVar4;
    u16 *puVar3;
    s32 *puVar5;
    u8 *puVar6;
    u16 pair[2];
    u16 buf[22];
    u64 uVar13;

    s32 iVar1x;
    iVar1x  = func_02002dec();
    piVar2  = (s32 *) func_02002de4(iVar1x);
    pair[0] = 0xff;
    pair[1] = 0;
    func_02006850(piVar2, pair);
    func_0200684c(piVar2, 4);
    func_0200668c(0, (void *) func_0200682c);
    func_0200668c(1, (void *) func_02006764);
    func_0200668c(2, (void *) func_020066c0);
    func_0200668c(3, (void *) func_ov012_021571ac);
    func_020fc3d0(piVar2, 3);
    func_02005da4(buf);
    buf[1]  = 5;
    buf[3]  = 1;
    buf[5]  = 1;
    buf[4]  = 0;
    buf[7]  = 8;
    buf[11] = 7;
    buf[12] = 16;
    buf[8]  = 64;
    puVar3  = func_020055c8(piVar2, buf);
    func_02005598(puVar3 + 0x16, 2, 0, 0, 1, 5, 1, 0);
    func_02005540(puVar3 + 0x16, 1, 0, 0, 0, 0x18, 1);
    puVar4                = func_02003844(piVar2, 0x898);
    *(s16 *) puVar4       = -1;
    *(s32 *) (puVar4 + 2) = 0;
    *(s32 *) (puVar4 + 4) = func_020fc380(data_ov012_021571e0);
    func_021004c8(puVar4 + 6, *(s32 *) (puVar4 + 4));
    func_021015d8(puVar4 + 0x1c);
    func_021014c8(puVar4 + 0x1c, puVar4 + 6, 0x13f5, 1);
    puVar5                     = func_02007260(piVar2, 0x20, 0x18, 0);
    *(s32 **) (puVar4 + 0x14a) = puVar5;
    data_ov012_02157200        = (s32) puVar4;
    func_02004274(puVar3);
    puVar6                             = func_ov012_021570dc(piVar2);
    *(u8 **) (data_ov012_02157200 + 4) = puVar6;
    func_0209ccc0(data_ov012_021571c0, 0, 0x20);
    FillTable();
    func_020b04cc((void *) (data_ov012_02157200 + 0x298), 0x600);
    uVar13 = func_0209c7fc((void *) (data_ov012_02157200 + 0x298), 0, 0x600);
    func_0200588c((u32) uVar13, (u32) (uVar13 >> 32));
}
