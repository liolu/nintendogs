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
extern void *func_020955c0(s32 arg0);
extern void func_0200719c(void *arg0, void *arg1);
extern s32 func_020927e0(void *arg0);
extern s64 func_02092140(void *arg0, void *arg1, void *arg2);
extern void func_020971e8(void);
extern s32 func_02093e58(void);
extern void func_020ae674(void);
extern void func_0209320c(s32 arg0);
extern u8 func_02093d68(void);
extern void func_020df53c(s32 arg0);
extern s32 func_02093c2c(void);
extern s32 func_0209531c(void);
void func_020a9b88(Unk1 *arg0) {
    s16 i;
    u8 a[0x10];
    u8 b[0x10];
    u8 *r9;
    u16 *p;

    for (i = 0; i < 3; i++) {
        r9 = (u8 *) func_020955c0(i);
        if (*(u16 *) r9 == 0xFFFF) {
            continue;
        }
        func_0200719c(a, b);
        if (func_020927e0(r9 + 0x7F8) != 0) {
            func_02092140(r9 + 0x7F8, a, b);
        }
        if (func_020927e0(r9 + 0x834) != 0) {
            func_02092140(r9 + 0x834, a, b);
        }
        if (func_020927e0(r9 + 0x848) != 0) {
            func_02092140(r9 + 0x848, a, b);
        }
    }
    func_020971e8();
    if (func_02093e58() != 0) {
        func_020ae674();
    }
    func_0209320c(data_02159070);
    func_020df53c(func_02093d68());
    if (func_02093c2c() != 0) {
        p = ((u16 *) data_02159064);
        *p |= 1;
        ((Obj *) ((u16 *) data_02159064))->unk_08 = 0;
    } else {
        p = ((u16 *) data_02159064);
        *p &= ~1;
    }
    arg0->unk_28 = func_0209531c();
    arg0->unk_04 = 0xD;
    arg0->unk_06 = 0;
}
