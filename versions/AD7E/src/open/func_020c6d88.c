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
extern void *func_020bc170(s32 arg0);
extern void func_0200720c(void *arg0, void *arg1);
extern s32 func_020b92c8(void *arg0);
extern s64 func_020b8c28(void *arg0, void *arg1, void *arg2);
extern void func_020bde80(void);
extern s32 func_020ba96c(void);
extern void func_020cb834(void);
extern void func_020b9cf4(s32 arg0);
extern u8 func_020ba87c(void);
extern void func_0208d92c(s32 arg0);
extern s32 func_020ba740(void);
extern s32 func_020bbecc(void);
void func_020c6d88(Unk1 *arg0) {
    s16 i;
    u8 a[0x10];
    u8 b[0x10];
    u8 *r9;
    u16 *p;

    for (i = 0; i < 3; i++) {
        r9 = (u8 *) func_020bc170(i);
        if (*(u16 *) r9 == 0xFFFF) {
            continue;
        }
        func_0200720c(a, b);
        if (func_020b92c8(r9 + 0x7F8) != 0) {
            func_020b8c28(r9 + 0x7F8, a, b);
        }
        if (func_020b92c8(r9 + 0x834) != 0) {
            func_020b8c28(r9 + 0x834, a, b);
        }
        if (func_020b92c8(r9 + 0x848) != 0) {
            func_020b8c28(r9 + 0x848, a, b);
        }
    }
    func_020bde80();
    if (func_020ba96c() != 0) {
        func_020cb834();
    }
    func_020b9cf4(data_0215ba88);
    func_0208d92c(func_020ba87c());
    if (func_020ba740() != 0) {
        p = ((u16 *) data_0215b868);
        *p |= 1;
        ((Obj *) ((u16 *) data_0215b868))->unk_08 = 0;
    } else {
        p = ((u16 *) data_0215b868);
        *p &= ~1;
    }
    arg0->unk_28 = func_020bbecc();
    arg0->unk_04 = 0xD;
    arg0->unk_06 = 0;
}
