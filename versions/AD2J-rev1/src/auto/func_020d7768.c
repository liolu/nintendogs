/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020e9a54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b150;
extern u8 data_027c0458[];
extern u8 data_027c0468[];
extern u8 data_027c0464[];
extern u8 data_027c045c[];
extern u8 data_027c0454[];
extern void func_020ef6c4(s32 a);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

static inline u32 SwapByteU(u32 v, vu8 *p) {
    u32 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_020d7768(void) {
    u8 cVar1;
    u32 uVar4;
    u32 uVar6;
    s32 iVar5;

    iVar5                  = (s32) data_0214b150;
    cVar1                  = *(u8 *) data_027c0458;
    uVar6                  = *(u32 *) (iVar5 + 0x2c);
    *(u32 *) data_027c0468 = uVar6;
    uVar4                  = *(u32 *) (iVar5 + 0x30);
    *(u32 *) data_027c0464 = uVar4;
    if (cVar1 == 0) {
        goto c0;
    }
    if (cVar1 == 1) {
        goto c1;
    }
    if (cVar1 == 2) {
        SwapByte(1, (vu8 *) data_027c045c);
    }
    goto tail;
c0:
    if (uVar6 < 6) {
        SwapByte(3, (vu8 *) data_027c045c);
    } else if (uVar6 < 7) {
        SwapByte(0, (vu8 *) data_027c045c);
    } else if (uVar6 < 0x12) {
        SwapByte(1, (vu8 *) data_027c045c);
    } else if (uVar6 < 0x13) {
        SwapByte(2, (vu8 *) data_027c045c);
    } else {
        SwapByte(3, (vu8 *) data_027c045c);
    }
    goto tail;
c1:
    if (uVar6 < 6) {
        SwapByte(3, (vu8 *) data_027c045c);
    } else if (uVar6 < 7 && uVar4 < 0x1e) {
        SwapByte(3, (vu8 *) data_027c045c);
    } else if (uVar6 < 0x12) {
        SwapByte(1, (vu8 *) data_027c045c);
    } else if (uVar6 < 0x13 && *(u32 *) data_027c0464 < 0x1e) {
        SwapByte(1, (vu8 *) data_027c045c);
    } else {
        SwapByte(3, (vu8 *) data_027c045c);
    }
tail:
    if (*(s8 *) data_027c045c == *(s8 *) data_027c0454) {
        (u32)(s32) * (s8 *) data_027c0454;
        return;
    }
    func_020ef6c4((s32) (u16) (s32) * (s8 *) data_027c045c);
    SwapByteU(*(s8 *) data_027c045c, (vu8 *) data_027c0454);
    return;
}
