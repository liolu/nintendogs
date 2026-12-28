#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x20];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern void *func_020955c8(s32 arg0);
extern void func_0200720c(void *arg0, void *arg1);
extern s32 func_02092734(void *arg0);
extern s64 func_02092094(void *arg0, void *arg1, void *arg2);
extern void func_020972d8(void);
extern s32 func_02093dc4(void);
extern void func_020aea28(void);
extern void func_02093160(s32 arg0);
extern u8 func_02093cd4(void);
extern void func_020df828(s32 arg0);
extern s32 func_02093b98(void);
extern s32 func_02095324(void);
void func_020a9f7c(Unk1 *arg0) {
    s16 i;
    u8 a[0x10];
    u8 b[0x10];
    u8 *r9;
    u16 *p;

    for (i = 0; i < 3; i++) {
        r9 = (u8 *) func_020955c8(i);
        if (*(u16 *) r9 == 0xFFFF) {
            continue;
        }
        func_0200720c(a, b);
        if (func_02092734(r9 + 0x7F8) != 0) {
            func_02092094(r9 + 0x7F8, a, b);
        }
        if (func_02092734(r9 + 0x834) != 0) {
            func_02092094(r9 + 0x834, a, b);
        }
        if (func_02092734(r9 + 0x848) != 0) {
            func_02092094(r9 + 0x848, a, b);
        }
    }
    func_020972d8();
    if (func_02093dc4() != 0) {
        func_020aea28();
    }
    func_02093160(data_02159754);
    func_020df828(func_02093cd4());
    if (func_02093b98() != 0) {
        p = ((u16 *) data_02159748);
        *p |= 1;
        ((Obj *) ((u16 *) data_02159748))->unk_08 = 0;
    } else {
        p = ((u16 *) data_02159748);
        *p &= ~1;
    }
    arg0->unk_28 = func_02095324();
    arg0->unk_04 = 0xD;
    arg0->unk_06 = 0;
}
