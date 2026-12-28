#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x8];
    s16 unk_30;
    u8 unk_32[0xe];
    s32 unk_40;
    u8 unk_44[0x8];
    s16 unk_4c;
    s16 unk_4e;
    s16 unk_50;
    u8 unk_52[0x1e];
    s16 unk_70;
} Obj;

M2C_UNK func_020d7320(void *, void *);
s32 func_020d7d3c();
M2C_UNK func_0207c164();
extern void func_020d5b74();

void func_020d6704(void) {
    s32 sp0;

    if (((Obj *) data_0215cae0)->unk_30 != 0) {
        if (((Obj *) data_0215cae0)->unk_30 == 1) {
            if (func_020d7320(func_020d5b74, &sp0) != 0) {
                ((Obj *) data_0215cae0)->unk_20 = 4;
            }
        }
    }
    ((Obj *) data_0215cae0)->unk_30 = 0;
    if (((Obj *) data_0215cae0)->unk_50 > 0) {
        ((Obj *) data_0215cae0)->unk_50 = ((Obj *) data_0215cae0)->unk_50 - 1;
    }
    if (((Obj *) data_0215cae0)->unk_40 != 1) {
        return;
    }
    if (((Obj *) data_0215cae0)->unk_20 != 2) {
        return;
    }
    if (func_020d7d3c() != 0) {
        return;
    }
    if (((Obj *) data_0215cae0)->unk_50 > 0) {
        return;
    }
    ((Obj *) data_0215cae0)->unk_70 -= 0x10;
    if (((Obj *) data_0215cae0)->unk_70 >= 0) {
        return;
    }
    ((Obj *) data_0215cae0)->unk_4c += 1;
    if (((Obj *) data_0215cae0)->unk_4c >= 4) {
        ((Obj *) data_0215cae0)->unk_4c = 0;
        ((Obj *) data_0215cae0)->unk_4e = func_0207c164() & 3;
    }
    if (*(u8 *) (((Obj *) data_0215cae0)->unk_4c + ((s8 *) &data_021350a0 + ((Obj *) data_0215cae0)->unk_4e * 4)) != 0) {
        ((Obj *) data_0215cae0)->unk_70 = 0x384;
        return;
    }
    ((Obj *) data_0215cae0)->unk_24 = 3;
    if (((Obj *) data_0215cae0)->unk_30 == 0) {
        ((Obj *) data_0215cae0)->unk_30 = 1;
    }
}
