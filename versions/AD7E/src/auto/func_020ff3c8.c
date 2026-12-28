/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020ed6a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_027c0bb4[];

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
    u32 unk_30;
} Obj;

extern u32 data_0214f854;
extern u8 data_027c0bb8[];
extern u8 data_027c0bc8[];
extern u8 data_027c0bc4[];
extern u8 data_027c0bbc[];
extern void func_021178f8(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

static inline u32 SwapByteU(u32 v, u8 *p) {
    u32 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_020ff3c8(void) {
    u8 cVar1;
    u32 uVar4;
    u32 uVar6;
    s32 iVar5;

    iVar5                  = (s32) data_0214f854;
    cVar1                  = *(u8 *) data_027c0bb8;
    uVar6                  = ((Obj *) iVar5)->unk_2c;
    *(u32 *) data_027c0bc8 = uVar6;
    uVar4                  = ((Obj *) iVar5)->unk_30;
    *(u32 *) data_027c0bc4 = uVar4;
    if (cVar1 == 0) {
        goto c0;
    }
    if (cVar1 == 1) {
        goto c1;
    }
    if (cVar1 == 2) {
        SwapByte(1, (u8 *) data_027c0bbc);
    }
    goto tail;
c0:
    if (uVar6 < 6) {
        SwapByte(3, (u8 *) data_027c0bbc);
    } else if (uVar6 < 7) {
        SwapByte(0, (u8 *) data_027c0bbc);
    } else if (uVar6 < 0x12) {
        SwapByte(1, (u8 *) data_027c0bbc);
    } else if (uVar6 < 0x13) {
        SwapByte(2, (u8 *) data_027c0bbc);
    } else {
        SwapByte(3, (u8 *) data_027c0bbc);
    }
    goto tail;
c1:
    if (uVar6 < 6) {
        SwapByte(3, (u8 *) data_027c0bbc);
    } else if (uVar6 < 7 && uVar4 < 0x1e) {
        SwapByte(3, (u8 *) data_027c0bbc);
    } else if (uVar6 < 0x12) {
        SwapByte(1, (u8 *) data_027c0bbc);
    } else if (uVar6 < 0x13 && *(u32 *) data_027c0bc4 < 0x1e) {
        SwapByte(1, (u8 *) data_027c0bbc);
    } else {
        SwapByte(3, (u8 *) data_027c0bbc);
    }
tail:
    if (*(s8 *) data_027c0bbc == *(s8 *) data_027c0bb4) {
        (u32)(s32) * (s8 *) data_027c0bb4;
        return;
    }
    func_021178f8((s32) (u16) (s32) * (s8 *) data_027c0bbc);
    SwapByteU(*(s8 *) data_027c0bbc, (u8 *) data_027c0bb4);
}
