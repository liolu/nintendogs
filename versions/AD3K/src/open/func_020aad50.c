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
extern void *func_020964d0(s32 arg0);
extern void func_0208a2d0(void *arg0, void *arg1);
extern s32 func_020936f0(void *arg0);
extern s64 func_02093050(void *arg0, void *arg1, void *arg2);
extern void func_020981e0(void);
extern s32 func_02094d68(void);
extern void func_020af7fc(void);
extern void func_0209411c(s32 arg0);
extern u8 func_02094c78(void);
extern void func_020e05e4(s32 arg0);
extern s32 func_02094b3c(void);
extern s32 func_0209622c(void);
void func_020aad50(Unk1 *arg0) {
    s16 i;
    u8 a[0x10];
    u8 b[0x10];
    u8 *r9;
    u16 *p;

    for (i = 0; i < 3; i++) {
        r9 = (u8 *) func_020964d0(i);
        if (*(u16 *) r9 == 0xFFFF) {
            continue;
        }
        func_0208a2d0(a, b);
        if (func_020936f0(r9 + 0x7F8) != 0) {
            func_02093050(r9 + 0x7F8, a, b);
        }
        if (func_020936f0(r9 + 0x834) != 0) {
            func_02093050(r9 + 0x834, a, b);
        }
        if (func_020936f0(r9 + 0x848) != 0) {
            func_02093050(r9 + 0x848, a, b);
        }
    }
    func_020981e0();
    if (func_02094d68() != 0) {
        func_020af7fc();
    }
    func_0209411c(data_0215c67c);
    func_020e05e4(func_02094c78());
    if (func_02094b3c() != 0) {
        p = ((u16 *) data_0215c670);
        *p |= 1;
        ((Obj *) ((u16 *) data_0215c670))->unk_08 = 0;
    } else {
        p = ((u16 *) data_0215c670);
        *p &= ~1;
    }
    arg0->unk_28 = func_0209622c();
    arg0->unk_04 = 0xD;
    arg0->unk_06 = 0;
}
