#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
    u8 unk_0c[0xc];
    u8 *unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u8 unk_24[0x10];
    u8 *unk_34;
} Obj;
void func_020c0f98(u32 arg0);
void func_020c0f94(u32 arg0);
void func_020c1314(u8 *arg0, u8 *arg1);
void func_020c20f0(u8 *arg0, u8 *arg1);
void func_020c19d4(u8 *arg0, u8 *arg1);
void func_020c0540(Obj *arg0) {
    Unk1 *p;
    u8 *cur;
    u8 *node;
    void (*fn)(u8 *, u8 *) = 0;
    void (*fn2)(u32);

    p   = (Unk1 *) (arg0->unk_34);
    cur = *(u8 **) (p->unk_18);

    func_020c0f98(arg0->unk_20 + cur[0x43] * 0x14);

    switch ((*(u32 *) cur << 26) >> 30) {
        case 0:
            fn = func_020c20f0;
            break;
        case 1:
            fn = func_020c19d4;
            break;
        case 2:
            fn = func_020c1314;
            break;
    }

    if ((*(volatile u32 *) cur << 20) >> 31) {
        fn2 = func_020c0f98;
    } else {
        fn2 = func_020c0f94;
    }

    node = p->unk_08;
    while (node != 0) {
        fn2(arg0->unk_20 + node[0x42] * 0x14);
        fn((u8 *) arg0, node);
        node = *(u8 **) node;
    }
}
