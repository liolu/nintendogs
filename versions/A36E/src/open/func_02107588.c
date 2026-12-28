#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk3;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

s32 func_0204486c(s16);
s32 func_01ffdb08(s16);
void func_02105724(s32, void *, s32);
void func_020a82c4(s32, void *, void *);
void func_02106130(s32, s32, void *);
void func_02107da4(s32, void *, void *);
void func_021079e8(s32);
s32 func_02033dcc(s32);
s32 func_02033db4(s32);

s32 func_02107588(Obj *arg0) {
    Unk1 *p;
    s32 a;
    s32 b;
    u8 buf0[0xc];
    u8 buf1[0xc];
    u8 buf2[0xc];

    p = (Unk1 *) (arg0->unk_214);
    a = func_0204486c(arg0->unk_9c);
    b = func_01ffdb08(arg0->unk_98);
    func_02105724((s32) arg0, buf2, 0x8000);
    func_020a82c4(a, buf0, buf2);
    func_02106130((s32) arg0, b, buf1);
    if (p->unk_1c == 0) {
        func_02107da4((s32) arg0, buf0, buf1);
    } else {
        func_02107da4((s32) arg0, buf1, buf0);
    }
    func_021079e8((s32) arg0);
    if ((((Unk2 *) data_021538d8)->unk_84 & 1) == 0 || ((Unk3 *) data_02154ae8)->unk_24 != 0) {
        return 1;
    }
    if (func_02033dcc(b) == 0) {
        if (func_02033db4(b) == 0) {
            return 2;
        }
    }
    return 0;
}
