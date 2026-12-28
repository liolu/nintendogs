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
extern void *func_02095378(s32 arg0);
extern void func_0200719c(void *arg0, void *arg1);
extern s32 func_02092598(void *arg0);
extern s64 func_02091ef8(void *arg0, void *arg1, void *arg2);
extern void func_02097068(void);
extern s32 func_02093c10(void);
extern void func_020ae7a8(void);
extern void func_02092fc4(s32 arg0);
extern u8 func_02093b20(void);
extern void func_020df598(s32 arg0);
extern s32 func_020939e4(void);
extern s32 func_020950d4(void);
void func_020a9cfc(Unk1 *arg0) {
    s16 i;
    u8 a[0x10];
    u8 b[0x10];
    u8 *r9;
    u16 *p;

    for (i = 0; i < 3; i++) {
        r9 = (u8 *) func_02095378(i);
        if (*(u16 *) r9 == 0xFFFF) {
            continue;
        }
        func_0200719c(a, b);
        if (func_02092598(r9 + 0x7F8) != 0) {
            func_02091ef8(r9 + 0x7F8, a, b);
        }
        if (func_02092598(r9 + 0x834) != 0) {
            func_02091ef8(r9 + 0x834, a, b);
        }
        if (func_02092598(r9 + 0x848) != 0) {
            func_02091ef8(r9 + 0x848, a, b);
        }
    }
    func_02097068();
    if (func_02093c10() != 0) {
        func_020ae7a8();
    }
    func_02092fc4(data_02158ed4);
    func_020df598(func_02093b20());
    if (func_020939e4() != 0) {
        p = ((u16 *) data_02158ec8);
        *p |= 1;
        ((Obj *) ((u16 *) data_02158ec8))->unk_08 = 0;
    } else {
        p = ((u16 *) data_02158ec8);
        *p &= ~1;
    }
    arg0->unk_28 = func_020950d4();
    arg0->unk_04 = 0xD;
    arg0->unk_06 = 0;
}
