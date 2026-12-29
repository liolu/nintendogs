#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    u8 *unk_10;
    u8 unk_14[0x4];
    u8 *unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u8 unk_24[0x10];
    u8 *unk_34;
} Obj;
extern void func_020c0f98(s32 arg0);
extern void func_020c1084(u8 *arg0, u8 *arg1);
extern void func_020c1e04(u8 *arg0, u8 *arg1);
extern void func_020c15a4(u8 *arg0, u8 *arg1);

void func_020c047c(Obj *arg0) {
    Unk1 *p;
    Unk2 *q;
    u8 *node;
    void (*fn)(u8 *, u8 *) = 0;

    p = (Unk1 *) (arg0->unk_34);
    q = (Unk2 *) (p->unk_18);
    if (((*(u32 *) (*(u32 *) (u8 *) q) << 15) >> 31) == 0) {
        return;
    }
    func_020c0f98(arg0->unk_20 + (*(u8 *) (q->unk_14 + 0xF)) * 0x14);
    switch (((u32) (*(u16 *) (q->unk_14)) << 23) >> 30) {
        case 2:
            fn = func_020c1084;
            break;
        case 0:
            fn = func_020c1e04;
            break;
        case 1:
            fn = func_020c15a4;
            break;
    }
    node = p->unk_10;
    while (node != 0) {
        fn((u8 *) arg0, node);
        node = *(u8 **) node;
    }
}
