#include "m2c.h"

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
extern s32 data_02154228;
extern u16 *data_02159e68;
extern void *func_020d049c(s32 arg0);
extern void func_0200718c(void *arg0, void *arg1);
extern s32 func_020cd6bc(void *arg0);
extern s64 func_020cd01c(void *arg0, void *arg1, void *arg2);
extern void func_020d218c(void);
extern s32 func_020ced34(void);
extern void func_02117c20(void);
extern void func_020ce0e8(s32 arg0);
extern u8 func_020cec44(void);
extern void func_02096e4c(s32 arg0);
extern s32 func_020ceb08(void);
extern s32 func_020d01f8(void);
void func_021131b8(Unk1 *arg0) {
    s16 i;
    u8 a[0x10];
    u8 b[0x10];
    u8 *r9;
    u16 *p;

    for (i = 0; i < 3; i++) {
        r9 = (u8 *) func_020d049c(i);
        if (*(u16 *) r9 == 0xFFFF) {
            continue;
        }
        func_0200718c(a, b);
        if (func_020cd6bc(r9 + 0x7F8) != 0) {
            func_020cd01c(r9 + 0x7F8, a, b);
        }
        if (func_020cd6bc(r9 + 0x834) != 0) {
            func_020cd01c(r9 + 0x834, a, b);
        }
        if (func_020cd6bc(r9 + 0x848) != 0) {
            func_020cd01c(r9 + 0x848, a, b);
        }
    }
    func_020d218c();
    if (func_020ced34() != 0) {
        func_02117c20();
    }
    func_020ce0e8(data_02154228);
    func_02096e4c(func_020cec44());
    if (func_020ceb08() != 0) {
        p = data_02159e68;
        *p |= 1;
        ((Obj *) data_02159e68)->unk_08 = 0;
    } else {
        p = data_02159e68;
        *p &= ~1;
    }
    arg0->unk_28 = func_020d01f8();
    arg0->unk_04    = 0xD;
    arg0->unk_06    = 0;
}
